# Оригинальные бинарные файлы клиента (1 в 1)

Файлы, которые apktool не сохраняет в декодированном проекте, но которые
принадлежат **ZhenyaClient**, а не Minecraft. Скопированы побайтово из
`ZhenyaClient1.1.5-v1.73.apk`
(SHA-256 `F78ECD038E0E86C41D7991C68B346B99962D240EBC7A92285C8DF2B8083EA606`).

| Файл | Размер | SHA-256 | Что это |
|---|---:|---|---|
| `classes.dex` | 275 840 | `0efe743f…858998` | Исходный DEX клиента: ровно **137 классов** — столько же, сколько `.smali` в `../smali/`. Это байткод, из которого собран smali-проект; dex-заголовок `dex\n039`. |
| `resources.arsc` | 1 376 | `d57336b3…9073ab` | Таблица ресурсов оболочки (id иконок, строки). `res/` + `apktool.yml` собираются обратно в эквивалент, но точный байт-эталон — этот файл. |
| `AndroidManifest.xml` | 14 604 | `91457560…dd160` | Бинарный (скомпилированный) манифест. Декодированный лежит в `../AndroidManifest.xml` (12 574 Б). |
| `META-INF/MANIFEST.MF` | 10 162 | `372e9309…f22064` | V1-манифест подписи **клиента** (`Created-By: 1.0 (Android)`), SHA-1 digest всех записей APK. |
| `META-INF/ZHENYACL.SF` | 10 289 | `4b4bceed…f97924` | V1 signature file: digest манифеста и digest `META-INF/MANIFEST.MF`. |
| `META-INF/ZHENYACL.RSA` | 1 535 | `87163fc6…413fa4` | PKCS#7 блок с сертификатом подписи. SHA-256 DER сертификата = `ec88c2a77a335fcf8a7cbc2d6f545d7788760214d79c5e029772bc2eecac2bd4` — именно он участвует в ключе расшифровки `client-runtime/*.bin`. |
| `assets/game/info.properties` | 126 | `c7d78956…5cf29c` | Метаданные игры, **которые пишет клиент** (`package`, `sha256`, `versionName`), а не файл Minecraft. Значения: `com.mojang.minecraftpe`, `e185e3a5…d1c7a8b`, `1.1.5.0`. |

## Зачем они здесь

- `classes.dex` — настоящий «1 в 1» код. `smali/` пересобирается в рабочий dex, но
  только этот файл гарантирует побайтовое совпадение с оригиналом.
- `resources.arsc` + бинарный `AndroidManifest.xml` — точные байты ресурсов и
  манифеста; полезны при сверке после `apktool b` и при отладке `aapt2`.
- `META-INF/*` — оригинальная подпись клиента. Нужна для проверки, что сборка
  подписана тем же сертификатом (без него рантайм не расшифруется:
  `SecurityException("Install ZhenyaClient from zhenyape.ru")`).
- `assets/game/info.properties` — единственный файл «про игру», созданный
  клиентом; `base.apk` рядом сознательно отсутствует (это Minecraft).

## Проверка

```bash
cd recovered/custom-only && sha256sum -c CHECKSUMS.sha256   # включает и original/
```

Сверка dex ↔ smali: 137 классов в dex против 137 `.smali`-файлов, имена
совпадают (`com/zhenyaclient/*`, `p000a/*`, `org/lsposed/*`, `a/*`).

## Чего здесь нет

- `assets/game/base.apk` — официальный Minecraft Bedrock 1.21.73 (55 480 572 Б),
  проверен по v1-подписи Mojang: 3 909/3 909 digest, 0 расхождений, кастомного
  кода внутри нет. Берётся из оригинала при сборке полного APK.
- `build/`, `apktool/original/` — служебный кэш apktool (пересобираемые артефакты).
