# Working on this port — start here

This is a loader that runs the Android NBA 2K18 on a PS Vita from the owner's own copy of
the game. Nothing from the game itself is in this repo (no APK, game library, IFF archives,
textures or firmware) — keep it that way.

Goal order: **MyCareer**, then **Play Now** (5v5). Blacktop 1v1 on the Rooftop court is the
test bench because it loads fastest.

## Where things stand (December 2026)

Working: boot, menus, Blacktop matches (1v1–3v3 tested), controls, pause menu, players,
jerseys and logos, most scenery (VC Square, Shanghai), press camera.

Last reference build: `t57`. A 1v1 frame takes about 20 ms (131 draws); the render thread
runs 92–97% of one core and is the bottleneck. CPU is already at 444 MHz. Moving threads
between cores made no difference.

The owner's Vita is on firmware **3.74**. Kernel plugins that only know 3.65 addresses
(DMR, CapUnlocker, vita-agent-use) do nothing on it — don't install them without porting
their offsets first.

### Source recovery (in progress)

The loader source written after the Nov 10 snapshot (`loader/`) was lost when a build
workspace was reset. The compiled builds t25–t57 were kept unchanged on the owner's machine
(`reference_builds/`, checksums in `recovered/reference_builds_SHA256SUMS.txt`).
`recovered/` holds the decompiled t57 loader functions and the tools that produced them.
The plan: move recovered functions back into `loader/` one fix at a time, building and
checking each on the Vita against the matching reference build.

## Open bugs, most important first

1. **Memory for MyCareer / 5v5.** Only ~3 MB free while a match loads. Plan in
   `docs/ROADMAP_MYCAREER.md` (16-bit textures like the NBA 2K16 Vita port, LODs, loading).
2. **Frame rate.** About 11 ms per frame inside the game's display-list loop is still
   unexplained. 230-draw scenes drop to 15–20 fps.
3. **Hoop net "beam".** Cause found: the net's 552-byte index list (276 entries) is uploaded
   from a heap block that was never filled. The game creates it through
   `VCDisplayList_InitIndexData(d, bits, count, data)` (game+0x1714ac4), which copies `data`
   right away when CPU copies are kept. t57 records each source buffer and refreshes the copy
   at upload if it went stale — built but **not yet tested on the Vita**.
4. Scoreboard digits blink, black box, one logo missing.
5. Rooftop default camera: black background / missing scenery. Short freezes.

Full history: `docs/BUGS.md`.

## How a test cycle works

- Build: `mkdir build && cd build && cmake .. && make` (VitaSDK + the vitaGL patch below).
- The Vita runs vitacompanion (FTP on port 1337, commands on port 1338). Put your Vita's
  address in `vita.env` (copy `vita.env.example`; it is not committed).
- `scripts/vctl.sh NAME "cmd" ...` sends a list of commands the loader reads from
  `ux0:data/nba2k18/remote.txt` (`tap x y ms`, `press key ms`, `wait ms`, `shot`, `dump`,
  `skip a b`, `skiptag NAME`, `prof 1/0`) and pulls back a 480x272 screenshot.
- Send one menu step per call; taps get lost while the game is loading.
- **Always reset debug skips** after a test: `skip -1 -1` and `skiptag -`.
- Crash dumps land in `ux0:data/psp2core-*.psp2dmp`; parse with vita-parse-core.
- During a match the Vita's FTP server can run out of memory. Download big files in
  128 KB ranges.

## House rules

- Verify before deploying: check the eboot's checksum after every upload.
- Warn the owner before restarting the game on the Vita.
- Never delete files on the Vita or the owner's machine; move them aside instead.
- No Sony firmware dumps, no game files in the repo, no personal info (addresses, IDs).
- Every build gets a commit here. Nothing should live only in one workspace again.

## vitaGL patch (needs re-applying)

In `VGL_MODE_SHADER_PAIR` vitaGL flips `glsl_is_first_shader` on every compile, which goes
out of step when only one half of a program is compiled. The fix adds
`vglPairPrepare(GLuint vs)` to `source/custom_shaders.c` (load the compiled vertex shader's
varying map, or start a fresh pair), and the loader calls it before every program compile.
The patched source was lost with the workspace; it will be rewritten and committed under
`third_party/vitagl-patches/`.
