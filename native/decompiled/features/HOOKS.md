# Карта хуков `libzhenyafeatures` (armv7)

Библиотека — игровая часть клиента: она грузится в процесс Minecraft и
перехватывает функции `libminecraftpe.so`. Ниже — её экспорты и классы игры,
к которым она обращается.

- `minecraft-symbols.txt` — 268 символов, которые ищет клиент (с demangle).
- `matched-game-symbols.txt` — **263** из них найдены в
  `libminecraftpe.so` этой версии, с адресами и размерами.
- `matched-fmod-symbols.txt` — остальные **5** (FMOD) найдены в `libfmod.so`.
- Полная база символов игры: `../../minecraft-symbols/` (63 477 экспортов).

## Экспорты

| Функция | Размер | Назначение (по имени и коду) |
|---|---:|---|
| `zhenya_install` | 13 652 | основной установщик: патчи, регистрация хуков |
| `zhenya_install_sky` | 1 280 | подмена неба/куба |
| `zhenya_draw_hitbox` | 1 680 | отрисовка хитбоксов |
| `zhenya_hud_begin` / `_end` | 1 230 / 40 | начало/конец HUD-прохода |
| `zhenya_hud_begin_at` | 154 | HUD с произвольной позиции |
| `zhenya_hud_proj_begin` / `_end` | 1 188 / 40 | HUD-проекция |
| `zhenya_world_squeeze` | 1 056 | сжатие мира (масштаб) |
| `zhenya_screen_squeeze` / `_end` | 942 / 40 | сжатие экрана |
| `zhenya_ui_size` | 144 | размеры UI |
| `zhenya_patch_got` | 10 | правка GOT |
| `zhenya_install_memory` / `_stream` | 12 / 12 | точки входа рантайма |
| `zhenya_screen_changed` | 12 | уведомление о смене экрана |
| `zhenya_overlay_gl_state` | 12 | состояние GL-оверлея |
| `zr_mem_readable` | 12 | проверка читаемости памяти |

## Зацепленные классы Minecraft (топ по числу символов)

| Класс | Символов |
|---|---:|
| `ClientInstance` | 14 |
| `mce::*` (движок рендера) | 14 |
| `FMOD` | 10 |
| `ParticleEngine` | 8 |
| `ScreenView` | 7 |
| `Options` | 7 |
| `LevelRendererCamera` | 6 |
| `Level` / `Entity` | 6 / 6 |
| `MatrixStack` | 5 |
| `TouchMapper` | 5 |
| `AppPlatform_android` | 5 |
| `HudProgressRenderer` | 5 |
| `LevelRendererPlayer` | 5 |
| `MinecraftUIRenderContext` | 5 |
| `Social` | 5 |
| `LocalPlayer` | 4 |
| `GuiData` | 4 |

Всего задействовано **132 класса**. Это показывает, что `features` — не
отдельный мод, а глубокая интеграция в рендер, HUD, ввод, частицы, звук и UI.

## Как использовать при переносе

1. Начните с `decompiled.c` функций `zhenya_install` и `zhenya_install_sky` —
   там регистрируются хуки.
2. По `minecraft-symbols.txt` видно, какие именно методы игры перехватываются;
   для новой версии игры эти символы нужно найти заново (они меняются).
3. `sub_XXXX` — внутренние функции; их назначение восстанавливается по вызовам
   и строкам (`strings.txt`).
