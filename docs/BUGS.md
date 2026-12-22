# NBA 2K18 Vita — bug log

Status: OPEN / TESTING / FIXED. Newest notes at the bottom of each entry.

## Rendering
- OPEN — White/orange light beam drawn solid across the court (from the top light toward the hoop). Seen in screenshots + IMG_5863. Testing whether texture conversion causes it (court/scorebug archives swapped back to originals on 2026-11-12).
- OPEN — Score bug: frame and logos draw, numbers/time blank.
- OPEN — Shot meter not drawn.
- OPEN — Some player faces / heads don't load; players look grainy.
- OPEN — Blank tiles in Blacktop mode select (1v1..5v5 columns are black) and facial-hair / hair / tattoo / headshot icons blank.
- OPEN — "Black shaders" reported by user (which objects: TBD).

## Input / UI
- OPEN — D-pad does nothing in the pause menu (pause menu is touch-only; plan: snap cursor between cards).
- OPEN — Home menu / most Gooey menus ignore D-pad (game only sends events, layout ignores them). Workaround in place: stick/D-pad cursor + X taps.
- FIXED — First tap after any button press was ignored (controller-mode flag switched too late).
- FIXED — On-screen movement stick hidden in matches (buttons stay).

## Stability
- TESTING — Crash while loading a match (memory corruption at 0x62000010 with DXT data). GPU async texture copies disabled; survived 87+ min since.
- FIXED — Crash in AI_GetAngleFromNBAActorToBasket (null actor) — guarded.
- FIXED — Hang: log writes on the memory card stalled game threads (logging now async).
- OPEN — Occasional freezes/hitches during play (user report). Suspects: CPU texture uploads, memory pressure.
- OPEN — Memory is near zero free in matches; frame rate degraded after 20+ min in one long session.

## Performance
- FIXED — ~25 idle threads polling for pthread cancel (ate ~1 core).
- FIXED — Render targets rebuilt ~4x per frame (32-70 ms stall). Blacktop 1v1 now ~32-38 fps.
- OPEN — Measure 3v3/4v4/5v5.
- OPEN — Remove profiling instrumentation (small cost).

## Features requested
- OPEN — Excellent (green) shot release = automatic make.
- IDEAS — 2K19 soundtrack, FPS counter toggle, quick Blacktop button, custom button config, custom textures folder.

## Reference: iOS 1v1 Blacktop (youtu.be/IS72-xcnQn8, saved in ref/)
What the correct game shows, to compare against the Vita build:
- Scorebug top-right: RGR / BLR with score digits in blue boxes next to them (Vita: digits missing).
- After each shot, a banner appears at the top center: 2K ball icon + "TIMING: EXCELLENT / SLIGHTLY EARLY ... QUALITY: n". Check whether the Vita shows it at all (it's the shot feedback, not the meter).
- Hoop stanchion is a plain dark pole; no white or orange beam (Vita: thin white line remains with the original archives).
- Court has warm sunset lighting with yellow wall lights; players are lit, not black.
- Defender ring under the player is blue; the player's name shows under his feet when he gets the ball (e.g. "Porzingis", "Durant").
- Pause menu has cards: GAME STATS / CONTROLLER / OPTIONS / CAMERA / QUIT, highlighted card in light blue (the D-pad should step between these).
- Controller settings include CONTROLLER SIZE, LOCK L-STICK, CONTROLLER TYPE, OFFBALL FREELANCE MODE, WHO TO GUARD.

## Green shots (fixed in eboot 4e0a12)
- Release timing values: 0 = layup/no meter, 2 = slightly early, 3 = EXCELLENT, 4 = slightly late, 5 = very late.
- The game gave an Excellent jumper only a 40.8% make chance (modifier x1.13), which is why greens missed.
- Fix: when the timing is 3, the shot's make chance is forced to 100%. AI shots don't go through the user-release path.
- Freeze seen 2026-11-12: the log stopped at 680s, right after MENU and D-pad-right presses on the pause menu. Watch for this.

## 2026-11-12 session 2
### Freezes / controls cutting out
- FIXED: vitaGL slept a flat 1 s whenever it ran short of memory (gpu_utils.c). Now it retries the allocation every 2 ms.
- FIXED: the runtime ETC->DXT converter used a slow encoder. It now uses a fast bounding-box encoder (512x512: about 70 ms).
- FIXED (needs a 2nd match to show): a 2048x2048 HUD texture took about 1 s to convert at tip-off. It's now cached in ux0:data/nba2k18/txcache.
- REMOVED: the periodic screenshot every 600 frames (it stalled a frame each time).
- OPEN: occasional ~1.3 s stall where the render thread sleeps. One happened when the pause menu opened. Sleep logging is in the next build to find which game code sleeps.
- Menu/loading stalls of 1.1-1.4 s are the render thread waiting on the loader thread (loading), not a bug.
### Pause menu
- FIXED (testing): pause is detected via CAMERA_SYSTEM::HandlePause/HandleUnpause. D-pad left/right snaps between the 5 cards, the stick moves the cursor, X selects.
### Missing draws (still open)
- Draw dump tool: remote "dump" logs each draw (program, texture, format, state, attributes); "skip a b" hides draws.
- Score boxes = program 305: 3 triangle draws per team, position-only vertices, depth ALWAYS. They are submitted but nothing shows.
- Score digits are most likely drawn by the "Font_Shrink" text shader, which reads positions from a 180-entry uniform array indexed in the vertex shader. Suspected to be broken in the translation.
- Uniform lookups: only "NormalSampler" is missing (harmless), so array-name lookups are fine.
- Pause button draws as a solid white disc (icon missing); the player ring is white (should be blue); the clearing ring is black (should be red); the sky is black.

## 2026-11-13
- FIXED: pause menu. Matches run the game in controller mode, where the touch-only pause menu ignored both fingers and the D-pad. The game now switches to touch mode while paused. D-pad left/right selects cards, up/down swipes lists, X taps, Circle taps BACK. Injected taps now use finger id 0 like a real touch.
- ADDED: the menu pointer is a basketball.
- TESTING: L = hold the on-screen "Def Assist / Player Switch" button (briefly flips to touch mode while held).
- FOUND: the white beam/hoop streaks are the player shadow pass (ShadowToTexture shader) landing in the main scene. No floor shadows as a result. Fix still open.
- FOUND: score digits/boxes use the Font_Shrink shader, which places glyphs from a 180-entry uniform array. Fix still open.

## 2026-11-13 (later)
- FIXED: pause menu. Touch mode while paused; D-pad picks cards, D-pad up/down swipes lists, X taps, Circle = BACK.
- ADDED: basketball menu pointer.
- L = defensive assist. In this version that's a per-controller strength the game checks while guarding, not a button signal. Holding L sets it to max; releasing restores it. Needs testing.
- Shadow streaks: shadow-pass draws that land in the full-screen scene are dropped. Needs testing.
- Score digits/boxes: the Font_Shrink vertex shader gets position w forced to 1 (it is fed 3 floats). Needs testing.
- NEW Vita shader layer: replacement files in ux0:data/nba2k18/shader_override/<hash>.glsl, plus "lite" mode (create ux0:data/nba2k18/shader_lite.txt) that strips the projected spotlight lookups from the heaviest materials (player skin, court ProjectTexture, hair).
- Heaviest shaders (per pixel): Skin_2k10 Skin Vegas (6 tex, 12 pow), Basic ProjectTexture (3 projected spotlights), HairShader.

## 2026-11-13 evening - 3v3
- SOLVED "players missing in 3v3": not a rendering bug. The saved camera was "Press" with Height 1, a floor-level angle behind the fence that keeps the players out of view. Switching to the "2K" camera (Height 10) in Pause > Camera > Change Camera and saving shows all six players. The game was drawing them all along: a frame capture showed 3v3 player draws identical to 1v1.
- Memory fixes that stay in: vertex/fragment buffers back to full size (cutting them broke nothing visible but wasn't worth the risk), parameter buffer 16 MB, texture shrink for 512-1024 px runtime textures (13 textures, ~1.9 MB saved in one session).
- Patch OBB (1068 archives, 480 MB): never converted. Its archives use a newer header/object-table layout that iffconv8 misparses (every one failed). TODO: support that layout.
- Still open: score digits/boxes, hoop pole white line, ~1.2 s stalls, lighting/darkness.

## 2026-11-18 engine pass (build t26 d805c2, untested on device)
- FREEZES: cause = restoring ~30 cached shader programs at once when a new area loads; each was its own file in a 1000+ file folder (slow lookups on the memory card), plus a debug file check on every link. Fix: all programs packed into one file (progcache.pak) with an in-memory index; old folder migrated automatically on first launch. Hitch log now shows "shader programs linked/restored: N (X ms)".
- OVERRIDES CAP: 1191 converted main archives exist but the loader read only the first 1024 (167 ignored -> slow runtime transcoding / bad textures). Cap raised to 4096.
- OPEN FILES: loader kept every override file open; now a 16-file LRU pool. Lookup per read is now a binary search.
- PATCH OBB: all 1068 patch archives converted (override_patch_full, 63 MB smaller, all pass structure check, output identical to a fresh re-encode). Not yet tested in game.

## 2026-12-06 — depth / near-plane pass (build t40, eboot_t40_ncfirst.bin)
- ROOT CAUSE (confirmed): the Vita GPU handles the depth range and near plane differently from Android GL.
  - Fix part 1 ("zfix", switched on by ux0:data/nba2k18/zfix.txt): every 3D vertex shader remaps z to (z+w)/2,
    with a per-draw depth range so stored depth is unchanged. Menu/HUD shaders (frontend, Font_, VCScreen,
    CrossFade, Gooey, Overlay, Movie, Splash) are left alone (patching them hid all text).
  - Fix part 2: environment + crowd shaders get a GL-style near-plane cut (varying vgl_nc, discard if < 0).
    The varying MUST be declared first in both halves (declared last, it landed in a different slot per half
    and wiped out the fence, lights and signs).
  - Results: Blacktop panel pictures appeared (zfix test), score digits show in-game, fence/lights/signs render.
- Press camera: players were hidden by the chain-link fence material (environment_lightmap.fx_copy#27).
  Near-plane cut should fix it — NOT yet re-tested by user on t40.
- OPEN: big translucent orange slab = wall between camera and players that the game should fade out fully;
  on Vita it only fades halfway. Material environment_lightmap copy#27 (blended draw). Next lead: the fade
  value in DiffuseColorLinear.w not reaching the shader / uniform dedupe. Possibly same bug as the hoop "beam".
- OPEN: score digits still blink in/out (text shader untouched by zfix).
- OPEN (rare): one boot hung on the loading screen for hours retrying the online check instead of moving on
  to the save files. Relaunch fixed it. Not graphics-related.
- Boot: shader pack check is skipped after the first full pass (zfix3g_scan.txt). A full rebuild takes ~5.5 min.
- Tools: remote.txt commands now include "skiptag <name>" / "skiptag -" (hide draws by material name).
  ALWAYS reset skips afterwards ("skip -1 -1" + "skiptag -") — a leftover skip caused fake "blinking" players.

## 2026-12-06 (later) — vitaGL shader-pair fix, build t42 (eboot_t42_pairfix.bin)
- ROOT CAUSE of scenery vanishing / flaky near-cut: in VGL_MODE_SHADER_PAIR vitaGL just flips
  glsl_is_first_shader on every compile. The loader compiles only the fragment half when a program's
  vertex shader was already compiled for another program, which threw the flip out of step for every
  later compile in the session (varyings bound to mismatched TEXCOORD slots). Broken programs then got
  saved to progcache.pak and stayed broken.
- FIX: added vglPairPrepare(vs) to vitaGL (custom_shaders.c, end of file): loads the compiled vertex
  shader's varying map, or starts a fresh pair. The loader calls it before every program compile
  (bx_glLinkProgram and precompile_programs). The near-cut varying was renamed vgl_nc -> vgl_ncz so all
  scenery programs rebuilt cleanly (316, ~5.5 min once). vitaGL lib backup: /root/libvitaGL.a.bak_nov13.
- RESULT: VC Square renders fully (buildings, billboards, signs, truck), no orange slab.
- This pairing bug may be behind older glitches too (black sky, missing shadows) — re-check those.
- OPEN: white diagonal beam (old). Black rectangle top-right on VC Square (scoreboard box or video screen?).
- NOTE: the first t42 boot vanished mid-rebuild with no crash dump (relaunched?); second boot finished fine.
