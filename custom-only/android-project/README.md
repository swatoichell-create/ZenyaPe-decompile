# Gradle-каркас ZhenyaClient 1.1.5

Этот проект — **заготовка для редактирования**, а не гарантированно собираемый
исходник. Причина: Java-код получен декомпилятором jadx из обфусцированного dex,
поэтому часть синтетики и имён не компилируется без ручной правки.

## Что уже внутри

- `app/src/main/java` — декомпилированный Java (84 класса)
- `app/src/main/res` — ресурсы
- `app/src/main/AndroidManifest.xml` — манифест (атрибут `package` убран, namespace в Gradle)
- `app/src/main/jniLibs` — `libzhenyaboot.so` для arm64-v8a и armeabi-v7a
- `settings.gradle.kts`, `build.gradle.kts`, `app/build.gradle.kts`

## Чего не хватает

1. **Android SDK** (compileSdk 35, build-tools) и Gradle 8.9+.
2. **Ассеты игры и рантайма.** Скопируйте их из apktool-проекта:
   ```powershell
   powershell -ExecutionPolicy Bypass -File .\sync-assets.ps1
   ```
   Это добавит `assets/` (включая `game/base.apk`, ~55 МБ) и нативные библиотеки.
3. **Компиляция Java.** Ожидаются ошибки из-за декомпиляции: анонимные классы,
   synthetic-поля, обращения к скрытым API. Их нужно править вручную либо
   использовать smali-проект.

## Важно про «1 в 1»

Точная копия рабочего кода — это **`../apktool`** (smali). Проверено: пересборка
`apktool b` даёт 137/137 идентичных smali-файлов. Для переноса поведения
используйте именно её.

Для запуска пересобранного APK нужен **исходный keystore**: код проверяет
SHA-256 сертификата подписи и без него падает с `SecurityException`
(а нативные `.bin` не расшифровываются).
