# ZhenyaClient PE 1.1.5 Android — v1.73

The original ARM32 Minecraft PE 1.1.5 engine, hosted by our Android application.
This is not a native ARM64 recompile of Minecraft.

## Execution mode

- Android can run ARM32 apps: the release manifest prefers a 32-bit process and
  the game executes natively with libzhenyahost.so.
- Android is ARM64-only: the game executes through our ZhenyaRuntime, using our
  ELF loader, Android/JNI adapters and documented Dynarmic changes.
- Selection follows the OS-supported application ABIs, not just whether the CPU
  has a 64-bit instruction set. There is no selectable fallback runtime.

## Own client components

Functions, FPS, input/camera fixes, custom sky, import/update support and the
bundled client UI are under com.zhenyaclient.client. ZhenyaHost prepares the
unchanged original APK, installs its resources and starts the isolated game process.

VSync is player-selectable in Functions, persistent and live in both modes. The default
is ON and requests EGL swap interval 1 at the display refresh rate. The game
cannot override this choice. There is no artificial fixed-60 timer. Saved game options
are preserved except for gfx_max_framerate=0; presentation is controlled separately.

Earlier game worlds/options are copied once from the previous app-data layout,
without overwriting existing files or removing the source. Failed copies are retried.
The original game input is not modified; guarded game fixes apply to an extracted copy.

## v1.73

- Functions links to the ZhenyaPE Telegram bot for account linking.
- Native32 and ZhenyaRuntime apply the selected fog mode, RGB color, and distances to the game.

## v1.72

- Edit Controls opens on the game screen and uses the stock ground controls and flight arrows. Tap or drag a control to open its settings. Done returns to the Controls menu.
- Hearts, hunger and the item bar move together by default. The touch circle retains its size at lower rendering resolutions.
- PvP offers a temporary lock on the touch chat button after attacks on players or damage. Screen recording can hide the Share shortcut after saving a video.
- Nickname checkmarks are verified automatically through the badge service.
- Functions → Root checks the installed root manager asynchronously when opened.
  The public setting is called 120 FPS CPU profile and uses a profile matched to
  the device and firmware. The tested Xperia 5 III XQ-BQ72 profile lowers the
  measured Qualcomm CPU frequency floors during gameplay and releases them on
  exit, loss of focus, or sustained FPS drop. Devices without a tested match
  show the availability status.
- Faster touch response is in Controls on supported devices. The Android
  window requests unbuffered input during gameplay without root.
- Copied diagnostics include the game FPS sample, display refresh, thermal
  status, render scale preference, active recorder configuration, and frame
  submissions to the encoder surface.
- The QA Android property `debug.zc.touch_latency=1` enables native32 measurements
  from event timestamps to the input queue and the next completed EGL swap.
  These measurements exclude the physical sensor and display scanout.

## v1.71

- Fog offers Standard, Off, and Custom. Custom resumes saved RGB colors and distance settings, including those from v1.69.

## v1.70

- Inventory taps keep their mapping through release at custom hotbar sizes. Slot swipes enter the camera at their visible position.
- No Camera Reset preserves angles on local position corrections. Teleports and movement use the game's original physics and interpolation.
- The hotbar reuses its validated GUI pointer, and animation packet handling avoids memory probes. The game handles JSON and UI property strings directly.
- Crosshair and hitbox draws restore state from the GL cache. Hitboxes reuse their vertex buffer, and Hit Color leaves entity fire state intact.
- Replay Buffer and direct recording attach the FMOD audio tap only during audio capture. Touch Diagnostics is available in QA builds.
- Fog offers Standard and Off. Former custom fog settings reopen in Standard. Raw Standard Sensitivity is off by default.
- Chat and pause menus display server-provided names and messages. Client badges remain available on 3D nametags.

## v1.69

- Rapid Sensitivity (`0% Raw` Default), Hotbar Bottom-Edge Swipe & Diagonal `WA`/`WD` Fixes: Restored `0% (Raw)` as the default smoothing for `Rapid Sensitivity` (`rapidSmoothV2`) so enabling Rapid immediately uses the direct, crisp v1.63 turn formula, raised the optional smoothing ramp (`3.5°..9.5°/frame`) to eliminate 120 Hz tracking oscillation, removed the `touch_hook` `raw_d > jump_lim` flick swallower, tracked `hotbar_seen_epoch` / `hotbar_freed_epoch` so camera drags started inside bottom hotbar slots smoothly promote to `MOVING` (`state = 3`) on exit without screen freezes, excluded `dpad_no_turn_interact` / `disable_jump` / `disable_sneak` from `secondary_taps` so `WA`/`WD` (`mAllowOtherControls = 1`) never lose touches under Multi-Touch, and improved `ZhenyaOverlay` D-Pad `WA`/`WD` hysteresis.
- 120 FPS Recorder + Pure Internal FMOD Game Audio: Eliminated per-frame `glGetError()` + `glFlush()` GPU pipeline stalls and `eglQueryContext` / `filter.reset()` overhead in `rec_capture.h`, set `eglSwapInterval(dpy, 0)` on the encoder surface, removed `MediaProjection` / `RECORD_AUDIO` / microphone capture completely (zero Android permission popups or pause-menu kicks), and tapped MCPE 1.1.5's internal `libfmod.so` Master `ChannelGroup` mixer (`fmod_update_hook` / `fmod_tap_read`) for direct AAC game audio.
- Native OpenGL ES Custom Crosshair & Hit Color on Fire: Replaced the `crosshairWindow` `PopupWindow` and 120 ms Java polling loop with a resolution-independent anti-aliased OpenGL ES SDF quad drawn directly inside `HudCursorRenderer::render` (`zhenya_draw_crosshair`), and hooked `EntityShaderManager::_getOverlayColor` across all entity renderer vtables so burning targets never turn pulsing orange or override `Hit Color`.
- Faster Server Join, `getAttributeList` Crash Fix & Function Subtitles: Removed `Json::Value` destructor hooks and full-tree 64-node `mem_readable` kernel-pipe scans on `operator[]`, guarded `mce::RenderDeviceBase::getAttributeList` against out-of-bounds `std::out_of_range` `SIGABRT` aborts during cubemap/shader binding (`crash-153901-1f1486`), and added concise RU/EN subtitles under every setting in `Functions`.

## v1.68

- Original Touch Sensitivity & Butterfly Isolation: Reverted the forced v1.67 linear `x * 0.14` turn formula in `standard_hook` so ordinary MCPE 1.1.5 touch sensitivity and camera curves behave 100% natively again while preserving `Rapid Sensitivity`, `Advanced Sensitivity` (including the 30° rejection-wall bypass), and NaN/Inf spike safety; isolated already-fired Multi-Touch secondary tap fingers from `TouchTurnInteractControl::tick` when the primary finger lifts first during overlapping 2-finger butterfly clicking.
- Combat, Settings & Join Stutter Fixes: Restored vanilla velocity/interpolation preservation on `MovePlayerPacket` `MODE_RESET` (`mode == 1`) so server knockback checks no longer freeze movement on hits; replaced the single global `mem_readable` spinlock with 4 striped pipes and cached `RakPeer` remote-system bounds; replaced the global `LayoutVariable::_invalidate` spinlock with a lock-free per-thread ancestor stack; added an O(1) 4097-bucket `.rel.plt` hash index in `patch_got`; fixed `FPS` and `CPS` `PopupWindow` widths so surfaces stop recreating every 750 ms; parked `ZhenyaOverlay`'s single HUD window with empty `touchableRegion` across chat/inventory/pause transitions instead of destroying and recreating its full-screen surface; hid the `Touch Diagnostics` hotbar box outside live HUD; bundled `pack_icon.png` in `client-ui.zip`; kept `setup_fog_hook` `mLastFogEnd` (`+0x198`) at `vd` and pulsed `+0x32c` only on fog-mode changes; and silenced dead Mojang Maelstrom telemetry (`minecraftprod.rtep.msgamestudios.com`).
- Input Guard & Background CPU De-Bloat: Removed false-positive heuristics (`dev <= 0` suspicion, bogus OEM `0x800` `MotionEvent` flag, generic `CAP_PERFORM_GESTURES + CAP_FILTER_KEYS` capability combo, unnamed virtual touchscreens, `pcount <= 1` partial gesture dropping, and the 3 s `syntheticBlockAt` popup) so 20–30+ CPS butterfly clicking, soft keyboards, antivirus/screen-recorder/gesture-nav apps, and DeX/Link-to-Windows never drop touches or show false modals, while keeping confirmed KeyMapper / auto-clicker AccessibilityService, IME, and named mapper `uinput` device blocking intact. Shared a 120 s `THREAD_PRIORITY_LOWEST` `ClientAudit` verdict cache between the watchdog and `ZhenyaBadge`, and paused UI/audit timers when `MainActivity` is stopped in the background.
- Crash Fixes (#1–#6): Guarded `MinecraftScreenModel::deleteContainerManager` when `LocalPlayer` is already destroyed on server transfer, `GameController::_setConnected` on unaligned/unmapped controller pointers, `RakNetServerLocator::findServers` + `activate` when `RakPeer` is null at startup, `mce::SamplerStateOGL::bindSamplerState` when `mTextureUnit >= 8` (`std::out_of_range`), `ScreenController::bindStringForCollection` / `PauseScreenController::_registerBindings` (`+0x144` hashtable offset + direct registration hook + safe empty `UIPropertyBag` string insertion), and `BlockTextureTessellator::generateUV` on freed/unmapped or truncated `mce::ImageBuffer` backing blobs (`0xc3d0a003` `BackgroundWorker` `SEGV_MAPERR`).

## v1.67

- Full-Atmosphere Custom Fog ("Silent Hill"): `setup_fog_hook` publishes active custom fog state (`zhenya_fog_sky`) to both `zhenya_sky_guest.c` (fog-blended Custom Sky cubemap shader, void plane/sun/moon/stars culling in dense fog) and vanilla sky/cloud hooks (`Dimension::getSkyColor`, `Dimension::getCloudColor`, `LevelRendererCamera::renderClouds`), eliminating sharp sky cutouts while preserving Underwater, Lava, and Blindness fog.
- Camera & Sensitivity Fix: Eliminated vanilla MCPE 1.1.5 20 Hz / 50 ms floating drift in Ordinary Touch Sensitivity (`standard_hook` applies immediate linear frame turns and clears `mTurnAccum`/`a`), fixed Rapid Sensitivity falsely dropping normal swipes at high MCPE in-game sensitivity or Stretched Screen (degree-based `360°/frame` guard and degree-based micro-aim thresholds), and scaled `touch_hook` phantom-jump protection to 65% of touch screen width.
- Butterfly Click, Movement & Hardened Anti-KeyMapper: Removed CPS/tap-cadence heuristics (`TapTracker` and native burst lockouts) that falsely blocked 12+ CPS butterfly clicking or froze movement/camera in v1.66, and added clean 2-finger overlapping LMB butterfly support in `ZhenyaOverlay`. Hardened KeyMapper/auto-clicker blocking with a non-cancelable blocking modal (auto-dismissed once disabled) on confirmed automation services/IMEs, capability-combo (`CAP_PERFORM_GESTURES + CAP_FILTER_KEYS`), localized EN/RU labels, and virtual/uinput mapper `InputDevice` IDs (excluding fingerprint sensors and OEM/system apps), plus `nativeInputGuard` filtering of synthetic `AMotionEvent` (`SOURCE_TOUCHSCREEN`/`SOURCE_MOUSE`, placed before `handle_raw_mouse_event`) and `AKeyEvent` inputs without restricting real fingers or real USB/BT peripherals.
- Stability & Hardened Anti-Tamper: Added null `ANativeWindow*` guards on surface teardown (`android_api.cpp`, `zhenya_native_host.c`), hardened `Json::Value::resolveReference` RB-tree validation (full iterative validation up to 64 nodes + exact `lower_bound` left descent on `cmp == 0`), added `ResourceLocation` COW validation in `ResourcePackStack::loadAllVersionsOf`, added native C `base.apk` APK Signature Block v2/v3 SHA-256 verification inside `guard_native.h` (immune to Java/smali `CertDigest` patching), and added an always-on 30s security watchdog (`tickSecurityWatchdog`) separating hard tamper (modified game code / cert mismatch / Frida / GameGuardian / SignatureKiller / foreign exec → block & exit) from soft root frameworks (badge-strip only).

## v1.66

- Visuals: Custom Crosshair (`HudCursorRenderer::render` hook hides vanilla `+` and auto-syncs visibility via `zhenya_crosshair_seen`; Plus/Cross/Dot/Circle+Cross, size, thickness, gap, dot, outline, colors, opacity, live preview), Overworld Time Changer (`Dimension::getTimeOfDay` override with presets + 0–24000 slider) and Hide Rain/Thunder (`Weather::getRainLevel`/`getLightningLevel`).
- Unified Badges: ZhenyaClient aqua checkmark (`§b✔`) now renders in chat messages (`push_chat_hook`) and Pause player list (`pause_player_name_hook`) in addition to 3D nametags (`render_text_hook`), with anti-double-`✔` protection for server-prefixed badges.
- Overlay & Controls: Overlay slot icons read directly from `.mcpack`/`.zip` archives (including `subpacks/`), F5 button supports Hold-F5 mode (`act 25`), Edit Controls Reset/Paste updates handles in-place without window recreation flicker, and an optional Touch & Sensitivity diagnostic overlay shows native touch trails, hotbar hit-box, and camera turn deltas (`ΔX/ΔY`).
- Recorder: Optional Android 10+ internal Game Audio capture (`AudioPlaybackCapture` via minimal `ZhenyaAudioService`, audio-only with zero `VirtualDisplay` 60 Hz FPS cap) mixed with microphone, plus instant Share Clip pill & menu action.
- Performance & Stability (Crash Fixes #6–#10): Expanded OpenGL redundant-call state filtering in both `ZhenyaRuntime` (`gl.cpp`) and `native32` (`zhenya_native_host.c`), background JIT precompile cache flush on pause/stop (`precompile.cpp`), Ender Pearl double eye-height (+1.62) anti-bounce fix, Link HUD instant sync & Pocket UI bottom-dock armor flip, recorder bottom-right watermark burn-in, generation-checked thread-safe JNI local-frame handle cleanup & null guards (`jni_bridge.cpp`), 32-byte monotonic seqlock `FastEntry` + `InvalidateCacheRanges` successor forwarding in Dynarmic, Android 17 Breakpad `SIGSYS` bypass in `crash_note_handler`, and crash guards for `ResourcePack`/`ResourcePackStack`, `Json::Value::resolveReference`, `LegacyClientNetworkHandler::handle(AnimatePacket)`, and `InputHandler::clearInputDeviceQueues`.
- Anti-Cheat & Hardening: Blocks KeyMapper (`io.github.sds100.keymapper`), auto-clickers, `FLAG_IS_GENERATED_BY_ACCESSIBILITY_SERVICE` (API 34+), virtual touchscreen taps, and robotic macro bursts on both Overlay controls (`ZhenyaInputGuard`) and native `AInputQueue`, plus expanded `/proc/self/maps` / `TracerPid` / `LD_PRELOAD` / foreign-exec / runtime `CertDigest` anti-tamper checks (`guard_native.h` & `ClientAudit`).

## v1.65

- Bottom-strip dead camera fix: `adjusted_area` (`n == 0`, `binding.area.turn_interact`) now unconditionally extends `ymax` to full screen height (`factory+0x68`) instead of leaving the entire horizontal strip beside the hotbar dead at default `dy == 0`. `touch_hook` and `secondary_taps` always mask fingers initiated on the actual hotbar rectangle (with `hotbar_grid` vertical union and `GuiData` stretched-RP width cap), preserving Split Controls, Touch Circle, Multi-Touch, active camera drags across the hotbar, and hotbar/`"..."` taps. `HIDE_MOVE` now also clears oversized `dpad_no_turn_interact` even at 100% vanilla button size.
- Android 14/15 FUSE ANR fix: moved `ZhenyaFunctions.folderImport` (`ZhenyaPacks.folderPack` directory listing on `/storage/emulated/0`) and `ZhenyaImportActivity`'s `ZhenyaPacks.installed` check completely off the Android main UI thread, eliminating 5-second `fuse_simple_request` input-dispatch ANRs.

## v1.64

- Built-in updater (`ZhenyaUpdate` / `ZhenyaDownload`): `Cache-Control: no-cache`, fixed check loop and verification state after forced-update notices (`BUILD = 164`), and server `Accept-Ranges: none` header on static APK files.
- Crash fixes (#1–#5): guarded `cow_text` / `PauseScreenController` player-name binding, `mce::ShaderOGL::refelectShaderAttributes` + `mce::ShaderBase::getAttributeForName` safe builtin attribute lookup, `CraftingContainerManager*::closeCraftingScreen` null-player checks, hardened `Json::Value` / `_Rb_tree` teardown with pointer/cookie validation and double-free poisoning, and `ParticleEngine::instance` / `Level::addParticle` `ParticleType` bounds (`1..44`) + pool vector pointer guard (fixes `SIGSEGV 0xfffffffd` on out-of-range server `LevelEventPacket` particle IDs).
- Visuals & Performance: Custom Fog (`Standard` / `Off` / `Custom` RGB + distance preserving Blindness), Transparent chat background (`No Chat Background`), live in-world refresh for all 16 FPS Boost toggles (including `B_ANIMS` Disable texture animations via `TextureGroup::tick` + `TickingTextureStage::render`, `ParticleEngine::clear`, and `LevelRendererCamera::onViewRadiusChanged`), adaptive RAM limits + `heap_on_low_memory()` trimming in `ZhenyaRuntime`, O(1) default-VAO element buffer tracking in `gl.cpp`, and cached `setup_fog_hook` pointer validation.
- Sensitivity, Controls & PvP: FPS-independent `dt`-based Rapid smoothing (`0%` Raw to `100%`), DPI/resolution-normalized touch thresholds, Overlay Zoom sensitivity multiplier (`15–100%`), optional Edge palm rejection, Touch Circle multi-touch (simultaneous hit + turn), preserved held Overlay RMB for eating/bows, selective pearl-to-sword hotbar rollback guard, and `No Cam Reset` ender-pearl micro-hop removal.
- Overlay & Edit Controls: Snap-to-grid (`2%`), cyan alignment guide lines, exact tap-to-type `X/Y/W/H` & joystick deadzone/sprint tuning, Floating 360° joystick mode, partial dirty-rect HUD invalidation, async background PNG decoding with active resource-pack icon priority and editor preview for hotbar buttons 1–9, `"Apply 1–9"` style copy, element name labels inside Edit Controls handles, micro-nudge (`◀▶▲▼`) + `Center X`, `6dp` tap deadzone, hearts/hunger scaling, `Link HUD`, toolbar flip, and HUD preset copy/paste JSON codes.

## v1.63

Overlay controls share one Android window. The chat pack adds draft copy to the
Android clipboard, Back, Hide, Tab and history arrows. The hotbar supports
50–200% with touch coordinates mapped to the rendered slots and inventory button.
See the [handoff](../HANDOFF-v1.63-wip.md) for live verification and open checks.

## v1.61

- Classic UI & scaled hotbar (`50–200%`): per-panel tracking across all `exp_rend` subtrees, preserved shifted `GuiData.toolbar` box,
  `t.xmin`-relative `press_select` slot math, mixed-batch persistent-mesh invalidation, `InventoryItemRenderer::render` projection scaling,
  and `MinecraftUIRenderContext::drawText` scaling keep the hotbar, XP bar, `"..."` button, 2D/3D item icons, and counts cleanly aligned.
- Controls — Overlay controls: customizable virtual buttons, 360° smooth curvy-square analog joystick with optional Turbo
  Auto-Sprint, individual hotbar slots 1–9, LMB/RMB, F5 camera, Zoom, Jump/Sneak/Sprint, Drop, Inventory, Chat, 3 layout
  profiles, and clipboard layout code import/export (sub-controls shown when enabled; preset selection stays inside the visual editor).
- Recorder: direct OpenGL ES backbuffer capture (`glCopyTexSubImage2D` + shared `EGLContext` + `MediaCodec` input `Surface`,
  no `MediaProjection`/`VirtualDisplay` 60 Hz lock) with live MP4 recording (`REC`) and disk-backed circular Replay Buffer
  (`15s`/`30s`/`60s` clip with 1s IDR sync frames and GOP-safe trimming across pause/menus), custom `PillBadgeView`, 720p/1080p/2K/Native,
  30–120 FPS, 8–50 Mbps, and optional microphone audio, saved to `Movies/ZhenyaClient`.
- Visual: CPS Counter (free drag, 4 corner buttons, same 6 fonts as FPS Counter, dynamic EN/RU localization) and FullBright
  (`Options::getGamma` lightmap saturation without modifying `options.txt` or rebuilding chunks).
- Hardening, crash, ANR & badge-audit guards: APK Signature Scheme v2/v3 block verification (`CertDigest`), native `/proc/self/maps`
  and thread-comm anti-hook scan (`guard_native.h`), `prctl(PR_SET_DUMPABLE, 0)`, `ItemInHandRenderer::tessellateTextureItem` pointer
  validation, Pbuffer GL init fallback, FIFO `ANativeActivityCallbacks` worker in native32 mode (`<2.6 s` UI wait), `PAUSE_LAMBDA`
  exclusion in `guard_manifest.py`, flat direct-indexed GL uniform/sampler state tables, and paired pinned-register `STP`/`LDP` saves in ZhenyaRuntime.

## v1.56

- Lobby transfers (breadix): a deleted player is kept alive and intact instead of clearing the game's references to it
  (v1.55 left a null player while breadix's second loading cycle rebuilt the HUD).
- ZhenyaRuntime: memory copies on unmapped guest memory no longer crash the runtime (zeros/dropped writes, logged).
- Chat with Stretched Screen: the keyboard height is scaled like the screen (the chat flickered, the text field hid).
- Resource packs: sounds are kept in the 1.1.5 copy of a modern pack.
- Stretched Screen applies without a restart in ZhenyaRuntime; Resolution goes down to 37.5%.
- The game window asks for the screen's highest refresh rate (120 Hz); VSync is on by default with a warning.
- FPS Boost also turns off fancy graphics, smooth lighting, fancy leaves and fancy skies.
- Russian/English client language (Russian by default), update notes, crash reports with consent.

## v1.55

- FPS Boost: no particles in the world (none created, none drawn) and render distance at most 4 chunks (also asked
  from the server when entering a world), in addition to no clouds; live while the switch is on.
- Lobby transfers (breadix), the cause itself: when the game destroys the player, the client clears every reference its
  ClientInstance still keeps to it (player, camera entity, camera target), so all paths see "no player" as in menus;
  the destroyed player's memory is kept so that nothing else finds another object's data there. The camera entity
  is checked like the player (v1.54 crashed in the sound engine through it).
- ZhenyaRuntime: a call through a null pointer (a virtual call on a missing object) returns 0 to the caller
  instead of ending the game, like the null-page reads of v1.52; logged once per place; debug.zr.nullpage=0 off.

## v1.54

- The v1.53 changes in a new package: the v1.53 file was refused by the phone installer on HyperOS.

## v1.53

- Lobby transfers on servers (breadix): the game kept using the player it had just deleted for a few frames
  (item drop, music, rendering) and crashed. A deleted player is now reported to the game, and to the client's
  own features, as "no player", as in menus. Both modes (native 32-bit and ZhenyaRuntime).

## v1.52

- ZhenyaRuntime: a game read of a field of a null object (guest address below 0x8000) returns 0 and a
  write there is dropped, instead of ending the game. Fixes the crash on server world transfers (breadix):
  the player has no region yet while the music is chosen (BlockSource::getDimensionId from
  MinecraftGame::getSituationalMusic). Logged once per place; debug.zr.nullpage=0 restores the crash.

## v1.51

- Edit controls: the hotbar/health/hunger (HUD) editing of v1.50 is removed again; a HUD layout file it wrote
  is deleted from the client UI pack.
- The Xbox Live sign-in buttons no longer crash the game: the Microsoft account activities are replaced by an
  activity that closes at once and reports a cancelled sign-in to the game.

## v1.50

- ZhenyaRuntime: jumps that write the PC with arithmetic (the linker's long-branch veneers, jump
  tables) link directly or use the fast lookup instead of returning to the dispatcher (debug.zr.jitoff=8000 off);
  calls into those veneers link straight to their targets.
- Edit controls: the hotbar (position, size, opacity), health with armor and hunger (position), applied at
  restart through the client UI pack's hud_screen.json (removed when default).

## v1.49

- Edit controls: select an element, drag it, Size 50-200% and Opacity 0-100% (d-pad, buttons, chat;
  effect icons position). Stretched Screen: Resolution and Stretch of the game buffer, applied at start
  with a restart button. Functions: circle slider under its switch, FPS row, Rapid slider only when on.

## v1.48

- ZhenyaRuntime: the render thread's Android performance hint target is one refresh period of the
  display (8.3 ms at 120 Hz) instead of a fixed 16.7 ms, so the clocks are raised for 90/120 Hz screens;
  debug.zr.adpf60=1 restores the fixed target.

## v1.47

- ZhenyaRuntime: guest VLDR/VSTR and VPUSH/VPOP/VLDM/VSTM move float and double values straight
  between memory and vector registers (one 64-bit access per D register, no transfer through general
  registers); debug.zr.jitoff=4000 restores the old code.

## v1.46

- ZhenyaRuntime: guest floating point no longer accumulates the FPSCR exception/QC flags
  (an MSR/MRS FPSR pair around almost every FP instruction); debug.zr.jitoff=2000 restores it.
- ZhenyaRuntime: per-thread caches of free small heap blocks (malloc/free without a lock in the
  common case; debug.zr.tcache=0 off).
- After a game session that crashed or stopped responding, the client offers Save log once.
- ZhenyaRuntime: freed memory waits in a quarantine before reuse (the game's use of a just-deleted
  LocalPlayer on lobby servers crashed v1.45; debug.zr.quarantine=0 off); remembered DNS answers
  survive restarts and are served at once while refreshed; a frame watchdog logs thread dumps when
  frames stop for 10 s.

## v1.45

- Watermark: one line pinned to the bottom-right corner of the game window on every screen and
  device (as in the Windows client); rounded display corners only move it enough to stay visible.
  The start screen is shipped unchanged (no native footer label).
- ZhenyaRuntime: calls into sealed PLT entries link straight to the function (debug.zr.jitoff=1000
  turns it off); JNI handles carry a generation, and a stale handle or null receiver is reported
  instead of aborting the process; the precompiler leaps ahead of the game's main thread
  (debug.zr.preleap=0); recently freed large heap blocks keep their RAM (debug.zr.heaphot=0).

## Own-code hardening (v1.44)

R8 shrinks/optimizes/renames implementation classes while retaining manifest/JNI contracts.
Native host/runtime export only the Android/JNI boundary; private symbols and mappings stay
outside the APK. Our native components use AES-256-GCM containers bound to component IDs.
Decrypted private copies are SHA-256 checked and atomically replaced; failed updates preserve
the previous file, and unchanged copies are not rewritten. This is not game encryption or
a claim of unextractable code. Game/FMOD assets and authentication are unchanged.

Save log retains bounded presentation-counter windows even when OEM logcat filters app logs.
The render telemetry uses fixed histograms and records successful presents in both modes.

## Building and checking

- [Build and qualification](../RUNTIME_BUILD.md)
- [v1.63 handoff and APK hashes](../HANDOFF-v1.63-wip.md)
- [Local dependencies and source recovery](../SOURCE-RECOVERY.md)
- [ZhenyaRuntime architecture](../zhenya-runtime/README.md)

QA is a separate test package. Normal phone testing uses the release's automatic
ABI selection; forced ARM64 on ARM32-capable phones is not representative of release FPS.

## Licensing and scope

Own client code retains LICENSE. Third-party components retain their original
licences under assets/licenses and in the runtime source tree. Minecraft and FMOD
remain the original game input; game authentication, licences and encryption are retained.

Input APK SHA-256:
e185e3a5d36e0fafab4a745544a1cb37e65a38583aa9f5d8a3cbfaac9d1c7a8b
