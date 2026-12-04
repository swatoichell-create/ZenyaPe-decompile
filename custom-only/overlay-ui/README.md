# Кастомный UI-пак клиента — runtime-форма (1 в 1)

Здесь лежит распакованный `assets/client-ui.zip` — единственная часть клиента,
которая **вшивается в папку Minecraft** при запуске.

## Откуда и куда

| Шаг | Значение |
|---|---|
| Источник | `assets/client-ui.zip` (4 записи, 117 243 байта) |
| Код распаковки | `com.zhenyaclient.client.AbstractC0090l.m218e(Context, File)` (smali: `l.1.smali`, метод `e`) |
| Префикс записей | `assets/resource_packs/vanilla/` — отрезается (`substring(30)`) |
| Куда | `<game data>/resource_packs/ZhenyaClientUI-v1.17/` |
| Метка версии | `<pack>/.client-version` = содержимое `assets/client-ui.version` (64 байта ASCII) |
| Регистрация пака | `<game data>/minecraftpe/global_resource_packs.json` — дописывается `{"pack_id":"f75602b4-4584-4cb8-9ec5-03e99cf950be","version":[1,0,18]}`, старые `f75602b4-...` версии вычищаются |

`manifest.json` и `.client-version` клиент **генерирует сам** (файлов в zip нет).
Здесь они восстановлены байт-в-байт по коду `m218e`:

- `manifest.json` — 275 байт, компактный JSON без пробелов:
  `{"format_version":1,"header":{"name":"ZhenyaClient UI","description":"Native footer and client server entries","uuid":"f75602b4-4584-4cb8-9ec5-03e99cf950be","version":[1,0,18]},"modules":[{"type":"resources","uuid":"492d79ae-36eb-402a-94cf-05ece8384936","version":[1,0,18]}]}`
- `.client-version` — те же 64 байта, что в `assets/client-ui.version`.

## Что из этого действительно кастомное

| Файл | Размер | Статус |
|---|---:|---|
| `ui/chat_screen.json` | 16 711 | **кастомный**; ванильный в 1.21.73 — 15 174 байта |
| `ui/start_screen.json` | 17 808 | побайтово равен ванильному (клиент кладёт полный оверрайд) |
| `ui/play_screen.json` | 82 135 | побайтово равен ванильному (полный оверрайд) |
| `pack_icon.png` | 589 | побайтово равен ванильному `resource_packs/vanilla/pack_icon.png` |
| `manifest.json` | 275 | генерируется клиентом (см. выше) |
| `.client-version` | 64 | генерируется клиентом |

Правка в `chat_screen.json` (структурный diff против ванильного файла):

- добавлен контрол `zc_button@chat.base_button`;
- в `chat_screen_content` добавлена панель `zc_chat_buttons` (`anchor_from/to: top_right`,
  `offset: [-8, 4]`, `size: [44, 107]`, `layer: 12`) — это клиентские кнопки в чате;
- остальные 29 ключей и все прочие контролы не изменены (файл просто минифицирован:
  переносов строк нет).

## SHA-256

См. `CHECKSUMS.sha256` в этой папке. Проверка:

```bash
cd recovered/custom-only/overlay-ui && sha256sum -c CHECKSUMS.sha256
```

Сверка с zip (все 4 записи совпадают побайтово):

```python
import zipfile, hashlib
z = zipfile.ZipFile('recovered/apktool/assets/client-ui.zip')
for n in z.namelist():
    rel = n[len('assets/resource_packs/vanilla/'):]
    a = z.read(n)
    b = open('recovered/custom-only/overlay-ui/' + rel, 'rb').read()
    print(rel, a == b)
```

## Как это переносится на другую версию игры

1. Взять `chat_screen.json` из `resource_packs/vanilla/ui/` целевой версии.
2. Перенести в него `zc_button@chat.base_button` и панель `zc_chat_buttons`
   из `chat_screen_content`.
3. Пересобрать `client-ui.zip` с теми же именами записей
   (`assets/resource_packs/vanilla/ui/*.json`, `assets/resource_packs/vanilla/pack_icon.png`).
4. Пересчитать `assets/client-ui.version` (клиент сравнивает его с `.client-version`
   и при отличии перезаписывает пак).
