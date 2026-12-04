# FIXES — что исправлено и что осталось

Файлы здесь — **исправленные копии**, `custom-only/` (эталон 1:1) не тронут.
Применение: скопировать `fixed/java/...` поверх `custom-only/java-src/...` (и в
`android-project/app/src/main/java/...`), затем пересобрать. Для оригинального APK
правки нужно повторить в smali или пересобрать dex из этих java-файлов.

---

## 1. `C0074d1` — поток запуска xperia-скрипта (исправлено)

**Было:** `Thread.sleep(2000L)` внутри цикла по строкам вывода процесса, плюс
`BufferedReader.ready()` и внешний `while (true)`.

```java
while (bufferedReader.ready() && (line2 = bufferedReader.readLine()) != null) {
    ...
    Thread.sleep(2000L);   // 2 секунды НА КАЖДУЮ строку
    ...
}
```

10 строк вывода = 20 секунд, и «окно 5 секунд» (`elapsedRealtime() - f465b < 5000`)
проверялось только снаружи цикла, поэтому фактически не работало.

**Стало:** чтение без двухсекундных пауз, пауза 20 мс только когда данных нет,
один выход с закрытием всех потоков:

```java
private void pump(java.lang.Process process, BufferedReader reader, OutputStream stdin)
        throws IOException, InterruptedException {
    long deadline = SystemClock.elapsedRealtime() + OUTPUT_WINDOW_MS;
    while (this.f464a && process.isAlive()) {
        if (reader.ready()) {
            String line = reader.readLine();
            if (line == null) return;
            handle(line, stdin);
            continue;
        }
        if (SystemClock.elapsedRealtime() >= deadline) return;
        Thread.sleep(IDLE_BACKOFF_MS); // 20 мс
    }
}
```

Плюс `drainRemaining()` для остатка после `waitFor(10 s)` и `closeQuietly()` вместо
ручных `addSuppressed`-лестниц. Контракт прежний: `m197a(...)` на статусах,
`tick\n` в stdin только после `READY`.

---

## 2. `AbstractC0069c.m172x` — античит-проверка (исправлено)

**Было:** при каждом вызове — `nativeAudit()`, открытие `/proc/self/maps`,
**13 `Class.forName`**, `AbstractC0000a.m5f(context)` (диджст APK) и `m171w(context)`
(через binder: `AccessibilityManager`, `InputMethodManager`, `InputDevice`,
`SharedPreferences`). Всё это на каждой проверке целостности.

Отдельно: цикл по `/proc/self/maps` на самом деле читал **одну строку** и сразу
делал `return` — лимит 8 МиБ и цикл были мёртвым кодом, но 13 загрузок классов
и `m5f`/`m171w` выполнялись всегда.

**Стало:** дорогая часть кэшируется на 30 секунд, быстрые флаги — как раньше:

```java
public static int m172x(Context context) {
    try {
        int flags = m175a(context);
        if (context != null) {
            m171w(context);
        }
        return (!f430d || f429c) ? (flags | 8) : flags;
    } catch (Throwable unused) {
        return 4;
    }
}
```

`m175a(context)` = `nativeAudit` + одна строка maps + 13 `Class.forName` + `m5f`,
с полями `f447v` (метка времени) и `f448w` (флаги). `m171w(context)` остаётся на
каждый вызов, потому что он обновляет `f429c` (active automation tool) для UI.

Компромисс: детект подмены/хуков может отставать до 30 с. Это осознанно — античит
не требует секундной точности, а binder-вызовы на каждом кадре — это jank.

---

## 3. Потоки: `Executor` вместо `new Thread` (частично)

Новый класс `ZhenyaExecutors` (рядом): пул на 2 демон-потока `zhenya-io`.
Заменено 3 из 31 мест в `RunnableC0012A`:

```java
// было
new Thread(new RunnableC0012A(zhenyaFunctions3, 6), "client-save-log").start();
// стало
ZhenyaExecutors.io(new RunnableC0012A(zhenyaFunctions3, 6));
```

Заменены: `client-save-log` (дважды) и `client-diagnostics`. Остальные места —
тот же паттерн, список: `grep -Rn 'new Thread(' java-src`. Начинать стоит с
`RunnableC0093m0` (`zhenya-rec-*`, 6 мест) и `C0054V0` (`zhenya-rec-video`).

---

## 4. Аудио `Thread.sleep(6L)` — не применял (объяснение)

`C0054V0:1010/1150` — это пейсинг записи аудио: `nativeRecorderAudio` неблокирующий,
поэтому 6 мс — нормальный «такт» (~166 раз в секунду). Замена на блокирующее чтение
возможна только в нативной части (`read()` с блокировкой), в Java это будет тот же
`sleep`. `LockSupport.parkNanos(6_000_000L)` убирает обработку `InterruptedException`,
но семантику не меняет. Не трогал, чтобы не ломать тайминг записи.

---

## 5. Цикл 120 мс (`ZhenyaFunctions.m77a`) — сниппет

Сейчас в конце метода безусловно:

```java
zhenyaFunctions.f354e.postDelayed(new RunnableC0012A(zhenyaFunctions, 10), 120L);
```

Это 8,3 тика в секунду на главном потоке навсегда. После первого кадра частоту
можно снизить (первый кадр определяется через `f338S < 0`):

```java
long delay = zhenyaFunctions.f338S < 0 ? 120L : 500L;
zhenyaFunctions.f354e.postDelayed(new RunnableC0012A(zhenyaFunctions, 10), delay);
```

Компромисс: обновление состояния UI после старта — с задержкой до 0,5 с.

---

## 6. Отладочные дампы `nativeStats()` — сниппет

В `ZhenyaFunctions.m135y` `Arrays.toString(nativeStats())` вызывается 4 раза
(строки ~5452, ~5515, ~5568, ~5577). Достаточно одного вызова на отчёт:

```java
int[] stats = nativeStats();
String frameStats = stats == null ? "null" : Arrays.toString(stats);
```

и подставить `frameStats` во все четыре `return`. Это отчёт по кнопке диагностики,
не горячий путь, поэтому в код не применял.

---

## Проверки

- `C0074d1`: баланс скобок 28/28, `sleep(2000)` больше нет.
- `AbstractC0069c`: заменён только `m172x`, добавлены `f447v`/`f448w` и `m175a`.
- Java здесь **не компилировался**: нужен Android SDK (`android.*`, `org.json`);
  синтаксис проверен только по скобкам и diff.
- `custom-only/CHECKSUMS.sha256` по-прежнему соответствует эталону: правки лежат
  только в `fixed/`.
