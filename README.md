# NBA 2K18 Vita (loader, early test build)

A loader that runs the Android version of NBA 2K18 on a PS Vita, the same
way gtasa_vita runs GTA: San Andreas. It loads the game's own ARMv7 library
from **your** copy of the APK and provides the Android pieces it expects.
No game code or data is included here.

**Status (December 2026):** boots, menus and Blacktop matches run on real hardware.
**New collaborators: read [`docs/HANDOFF.md`](docs/HANDOFF.md) first.** It covers the
current state, open bugs, the test loop and the house rules.

The code in `loader/` is the November 10 snapshot. Later work is being recovered from
the t57 build (see `recovered/`), so parts of the description below are out of date.
Each run writes `ux0:data/nba2k18/log.txt`.

## Requirements

- A Vita running HENkaku/Ensō with taiHEN
- [kubridge](https://github.com/TheOfficialFloW/kubridge/releases) in
  `ux0:tai/config.txt` under `*KERNEL`:
  ```
  *KERNEL
  ux0:tai/kubridge.skprx
  ```
- `libshacccg.suprx` installed
  ([guide](https://samilops2.gitbook.io/vita-troubleshooting-guide/shader-compiler/extract-libshacccg.suprx))
- Your own NBA 2K18 Android files: the APK (`com.t2ksports.nba2k18and`) and its OBB

## Setup

1. Create `ux0:data/nba2k18/`.
2. Open your APK as a zip. From `lib/armeabi-v7a/`, copy
   `libnba2k18_clean_opt.so` and `libgnustl_shared.so` to `ux0:data/nba2k18/`.
3. Copy the APK's whole `assets/` folder to `ux0:data/nba2k18/assets/`.
4. Make `ux0:data/nba2k18/obb/` and copy your `.obb` file(s) into it,
   **unchanged** (don't extract them).
5. Install `NBA2K18.vpk` with VitaShell and launch it.
6. After it exits or freezes, copy `ux0:data/nba2k18/log.txt` off the Vita.

Folder layout:
```
ux0:data/nba2k18/
  libnba2k18_clean_opt.so
  libgnustl_shared.so
  assets/        (from the APK)
  obb/           (your .obb files)
  log.txt        (written on each run)
```

## Controls

| Vita | Sent to the game as |
|---|---|
| ✕ ○ □ △ | A B X Y |
| L / R | L1 / R1 |
| Rear touch, left / right half | L2 / R2 triggers |
| Left / right stick | Left / right stick |
| D-pad, START, SELECT | D-pad, Start, Select |
| Front touchscreen | Touchscreen |

Button mapping lives in `button_map[]` in `loader/android.c`.

## What's implemented

| Part | File | Notes |
|---|---|---|
| ELF loading | `so_util.c` | From gtasa_vita (MIT), plus C++ exception tables |
| Android libc compatibility | `bionic.c` | stat/dirent layouts, open() flags, pthreads, ctype, pipes, path redirection |
| NativeActivity host | `android.c` | Lifecycle callbacks, ALooper, input queue, APK assets |
| Graphics | `egl.c` | EGL on vitaGL |
| Java layer | `jni.c` | Fake JavaVM/JNIEnv; every Java call is logged |
| Import table | `imports.c` (generated) | 396 imports mapped |
| Float calling convention | `float_abi.c` (generated) | softfp wrappers for 40 math/GL functions |

**Not yet done:** audio (OpenSL ES returns "unsupported", so the game should
start without sound), online features (turned off on purpose), and the
store and Google Play calls (they return empty results).

## Likely first problems, and what the log will show

- **Shaders.** The game's GLSL shaders go through vitaGL's runtime
  compiler. If some fail to compile, the log shows it, and they'll need
  manual fixes or replacements.
- **Java calls.** Lines starting `JNI call` list every Java method the game
  uses. A missing answer usually shows up as the last JNI line before a hang.
- **Files.** `fopen`/`open` lines show every path the game tries and
  whether it was found. A `FAIL` on an OBB or asset path means a file is in
  the wrong place.
- **Memory.** If it crashes while loading data, it may be running out of
  the Vita's RAM.

## Building

Requires VitaSDK with vitaGL, vitaShaRK, SceShaccCgExt, libmathneon,
kubridge and taihen installed.

```
tools/list_imports.sh <folder with lib/armeabi-v7a from your APK> $VITASDK
python3 gen_imports.py system_imports.txt vitasdk_defs.txt
mkdir build && cd build && cmake .. && make
```

## Credits

- `so_util.c`/`elf.h` and the general so-loader approach: Andy Nguyen
  (TheOfficialFloW), gtasa_vita, MIT license (see `third_party/`)
- vitaGL: Rinnegatamante
