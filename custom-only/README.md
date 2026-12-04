# ZhenyaClient 1.1.5 (v1.73) — только кастомные файлы

Эта папка содержит **исключительно файлы, принадлежащие ZhenyaClient**, извлечённые
из `ZhenyaClient1.1.5-v1.73.apk`. Файлы Minecraft (игра `assets/game/base.apk` и её
метаданные) сюда намеренно **не включены**.

## Что внутри

| Путь | Что это | Файлов |
|---|---|---|
| `smali/` | Точный байткод клиента (smali). Это эталон «1 в 1». | 137 |
| `assets/` | Кастомные ассеты: зашифрованный рантайм `.bin`, `client-ui.zip`, небо, иконки предметов, лицензии | 84 |
| `lib/` | Кастомные нативные загрузчики `libzhenyaboot.so` (arm64-v8a, armeabi-v7a) | 2 |
| `res/` | Ресурсы оболочки: иконка лаунчера, строки, `public.xml` | 7 |
| `AndroidManifest.xml` | Манифест оболочки (host-activity, провайдеры, permissions) | 1 |
| `apktool.yml` | Конфиг сборки apktool (versionCode 1073, versionName 1.73) | 1 |
| `java-src/` | Java-декомпиляция кастомных классов (jadx) — **только для чтения/справки** | 84 |
| `native/decrypted/` | Расшифрованные нативные `.so` клиента — эталон поведения | 3 |
| `overlay-ui/` | Распакованный `client-ui.zip` — runtime-форма пака, который клиент кладёт в папку игры (4 файла + 2 генерируемых `manifest.json`/`.client-version`) | 6 |
| `original/` | Бинарные файлы клиента побайтово: `classes.dex`, `resources.arsc`, бинарный `AndroidManifest.xml`, подпись `META-INF/*`, `assets/game/info.properties` | 7 |
| `native/decompiled/` | Псевдокод Hex-Rays всех 4 библиотек: `decompiled.c`, `functions.txt`, `exports.txt`, `strings.txt`, `meta.txt`, `state.txt` + `HOOKS.md`, `matched-*.txt` | 30 |
| `native/ida/` | База IDA `libzhenyaboot.so.i64` | 1 |
| `android-project/` | Gradle-каркас Android Studio: `build.gradle.kts`, `proguard-rules.pro`, 84 java, `sync-assets.ps1` | 101 |
| `tools/` | `Decrypt.java` (расшифровка `.bin`), `elfinfo.py`, `ida_export.py` | 3 |
| `original-signing/` | Публичный сертификат клиента `certificate.pem` + README | 2 |
| `game-data/` | Карта файлов, которые клиент создаёт в папке игры + точный `global_resource_packs.json` (71 Б) | 2 |

Итого: 483 файла (вместе с README/CHECKSUMS и скриптами `build-apk.ps1`, `sign-with-original.ps1`, `verify-1to1.ps1`, `merge-with-game.ps1`, `VERIFIED-1TO1.txt`, `SHA256SUMS-native.txt`).

### Что НЕ входит (принадлежит Minecraft)

- `assets/game/base.apk` — сама игра Minecraft Bedrock 1.21.73 (≈55 MB); проверена
  по v1-подписи Mojang: 3909/3909 digest, 0 расхождений, кастомного кода внутри нет;
- `build/`, `apktool/original/` — служебные артефакты apktool (пересобираемые);
- `minecraft-java/` (2 139 файлов) и `minecraft-symbols/` (63 477 экспортов) —
  декомпиляция и символы самой игры, лежат в `recovered/`, не в `custom-only/`;
- `libminecraftpe.so`, `libfmod.so`, `assets/game/base.apk` — файлы Minecraft.

`assets/game/info.properties` **входит** в `original/`: это метаданные, которые
пишет сам клиент (`package`/`sha256`/`versionName` игры), а не файл Minecraft.

## Доказательство «1 в 1»

Проверено на этой папке (см. `CHECKSUMS.sha256`, `VERIFY.txt`):

- `smali/` — **137 из 137** файлов побайтово совпадают с эталонным apktool-проектом;
  ранее подтверждено round-trip: `apktool b` → повторный `apktool d` → **0 отличий**.
- `assets/` + `lib/` — **86 из 86** файлов побайтово совпадают с записями внутри
  оригинального APK (SHA-256 каждого файла сверен с ZIP-записью).
- `overlay-ui/` — 4 записи `client-ui.zip` распакованы побайтово, 2 файла
  (`manifest.json`, `.client-version`) восстановлены по коду `AbstractC0090l.m218e`;
  см. `overlay-ui/README.md` и `overlay-ui/CHECKSUMS.sha256`.
- `res/` и `AndroidManifest.xml` — декодированные apktool ресурсы; при сборке
  возвращаются в бинарный формат, эквивалентный оригиналу.
- `original/` — **7 из 7** файлов побайтово совпадают с записями оригинального APK;
  `classes.dex` содержит ровно **137 классов** — столько же, сколько `.smali`.

## Как переносить / собирать

### Вариант A. Правим только клиент, собираем полный APK

1. Скопируйте эту папку, например в `C:\build\zhenya`.
2. Добавьте файлы игры из оригинала (они не входят сюда):

   ```powershell
   .\merge-with-game.ps1 -OriginalApk "C:\Users\Swc\Documents\ZhenyaClient1.1.5-v1.73.apk" `
                         -ProjectDir "C:\build\zhenya" `
                         -OutApk     "C:\build\zhenya-full.apk"
   ```

   Скрипт сам распакует `assets/game/*` из оригинального APK и вызовет `apktool b`.
3. Подпишите **оригинальным keystore** (см. `../sign-with-original.ps1`).
   Любая другая подпись ломает расшифровку `.bin` и вызывает
   `SecurityException("Install ZhenyaClient from zhenyape.ru")`.

### Вариант B. Ручная сборка apktool

```powershell
java -jar apktool.jar b <эта-папка> -o out.apk
```

Без `assets/game/base.apk` APK соберётся, но игра запускаться не будет —
это ожидаемо, здесь только клиент.

### Вариант C. Правки Java-логики

`java-src/` — это результат jadx, а не оригинальные исходники: имена классов
(`p000a.a`, `p000a.b`, …) обфусцированы, код не компилируется «как есть».
Переносить правки нужно **в smali** (`smali/`), сверяясь с `java-src/` как со
справочником. Это единственный путь, дающий «1 в 1» поведение.

## Нативная часть

`native/decrypted/*.so` — точная рабочая нативная часть клиента (расшифрована из
`assets/client-runtime/*.bin`, SHA-256 совпали с `index.properties`).
Псевдокод Hex-Rays лежит в `../native/decompiled/` и служит только картой
функций/хуков, а не компилируемым исходником.

## Ограничения (важно)

1. **Точный исходный C++/Java вернуть нельзя**: DEX обфусцирован, ELF stripped,
   debug-инфо отсутствует. `java-src/` и `native/decompiled/` — читаемые
   реконструкции, а не оригинальные исходники.
2. **Рабочая подпись** возможна только оригинальным keystore: ключ расшифровки
   рантайма = `hardcoded[] XOR SHA-256(сертификата подписи APK)`.
3. Эталон «1 в 1» — `smali/` + `assets/` + `lib/` + `original/` (dex/arsc/манифест/
   подпись) + расшифрованные `.so` из `native/decrypted/`.
