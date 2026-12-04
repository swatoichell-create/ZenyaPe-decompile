# Что клиент создаёт в папке игры (runtime)

Это **не** файлы из APK: их клиент создаёт на устройстве при первом запуске.
Поэтому «перенести» их можно только вместе с кодом, который их пишет; здесь —
точная карта путей и содержимого, чтобы ничего не потерялось.

## Регистрация UI-пака

`global_resource_packs.json` в этой папке — ровно те байты (71), которые клиент
пишет в `<game data>/minecraftpe/global_resource_packs.json`:

```json
[{"pack_id":"f75602b4-4584-4cb8-9ec5-03e99cf950be","version":[1,0,18]}]
```

Код: `com.zhenyaclient.client.AbstractC0090l.m218e` (`smali/com/zhenyaclient/client/l.1.smali`,
метод `e`). Логика: прочитать существующий JSON-массив, выкинуть из него все
записи с `pack_id` = `f75602b4-…950be`, добавить свою, записать обратно
(`JSONArray.toString()`, без перевода строки).

## Полный список runtime-путей

| Путь | Что появляется | Источник |
|---|---|---|
| `<game data>/resource_packs/ZhenyaClientUI-v1.17/` | 4 файла пака | `assets/client-ui.zip` → распаковано в `../overlay-ui/` |
| `<game data>/resource_packs/ZhenyaClientUI-v1.17/manifest.json` | 275 Б, генерируется | код `m218e` → `../overlay-ui/manifest.json` |
| `<game data>/resource_packs/ZhenyaClientUI-v1.17/.client-version` | 64 Б | `assets/client-ui.version` → `../overlay-ui/.client-version` |
| `<game data>/minecraftpe/global_resource_packs.json` | 71 Б, дописывается запись | этот файл |
| `<game data>/resource_packs/…/ui/hud_screen.json` | **удаляется** как устаревший (v1.50) | код `m218e` |
| `files/zhenya-host/` | распакованные `libminecraftpe.so`, `libfmod.so` из `assets/game/base.apk` | `p000a.a` (`a/a.smali`, `zhenya-host`, флаг `ready`) |
| `files/runtime-libs/libzhenyahost.so` | расшифрованный host | `native/decrypted/libzhenyahost-*.so` |
| `files/runtime-libs/libzrgame.so` | 32-битная обёртка игры | `native/decrypted/libzhenyahost-armeabi-v7a.so` |
| `files/zr/libzhenyafeatures.so` | расшифрованные features | `native/decrypted/libzhenyafeatures-armeabi-v7a.so` |
| `files/runtime-current.log`, `files/runtime-previous.log` | логи рантайма | `com.zhenyaclient.client.A`, `f.1` |
| `files/native-crash.txt` | отчёт о падении нативки | `f.1` |
| `files/zhenya-import/pending.txt` | очередь импорта (временный) | `P0`, `ZhenyaFunctions`, `ZhenyaImportActivity` |
| `files/zhenya-hud.properties` | legacy-конфиг, **удаляется** при старте | `l.1` (`m218e`) |

## Чего здесь нет и почему

- `assets/game/base.apk` — сама игра Minecraft (55 480 572 Б), не кастомный файл;
- `minecraft-java/` (2 139 файлов) и `minecraft-symbols/` (63 477 экспортов) —
  декомпиляция/символы **Minecraft**, лежат в `recovered/`, но не в `custom-only/`;
- `.so` игры (`libminecraftpe.so`, `libfmod.so`) — тоже Minecraft.
