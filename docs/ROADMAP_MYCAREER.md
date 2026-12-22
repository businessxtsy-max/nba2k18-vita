# NBA 2K18 Vita — road to MyCareer / Play Now
Goal (from you, 2026-12-06): play MyCareer and Play Now on the Vita. Blacktop 1v1 is only the test bench.
Visual target: Madden 13 Vita level (owned; use it as a reference).

## 1. Stability + speed (now)
- Frame rate fell to ~15–23 fps (43–67 ms/frame) on builds t42–t45. GL draw calls are only ~3.5 ms;
  the game's render pass (issueDL) is ~50 ms/frame. Next: compare against an older fast build
  (log_press4, ~16 ms/frame) to find which change caused it (near-cut discard, more scenery draws,
  or loader per-call overhead).
- Short freezes in play: check [hitch] lines for live shader compiles / asset loads.
- Hoop net "beam" + "Jello" jerseys = the game's cloth physics (ClothMesh_*_Neon, ClothThread).
  Time steps are fine (~0.04 s). Next: check the cloth vertex-buffer upload and the rim-attached points.
- Scoreboard: missing digits / black box / missing logo. Likely the scorebug is rendered off-screen
  then pasted (render-to-texture). Next: trace the scorebug draws.

## 2. Memory (the big wall for 5v5 / MyCareer)
- Measure first: per-archive texture + model memory during a 5v5 Play Now load (log already counts
  KB per IFF). Rank the biggest offenders.
- Textures: convert the biggest to 16-bit formats (RGB565 / RGBA4444) or lower mip levels, the way the
  2K16 Vita port does (Downloads/NBA 2K16 Vita: prepared textures + ~2,500-file startup cache).
  Rule: verify every converted batch decodes correctly, test a small batch on the Vita first.
- Models: use lower-detail player LODs at distance; cap crowd density.
- Loading: free menu art before matches; stream arena assets instead of loading all at once.

## 3. Modes
- Play Now 5v5: memory + fps targets first.
- MyCareer: menus, saves, story scenes (videos won't play — plan a skip), then games.

## 4. Known-good fixes to keep
- zfix (depth range) on scenery only; near-plane cut with vglPairPrepare (vitaGL pairing fix).
- Players/jerseys stay on the original depth path (logos broke otherwise).

## Update 2026-12-06 04:10 — frame rate finding
- NOT a regression: the older build t37 shows the same cost per scene. ~130 draws = ~16 ms/frame;
  190–230 draws (default camera, full scenery) = 45–50 ms/frame (~20 fps).
- The render thread is CPU-bound in the game's display-list pass (issueDL ≈ 0.2 ms CPU per draw);
  GL draw calls themselves are only ~3.5 ms/frame. A 5v5 arena will have far more draws -> top priority.
- Plan: (1) profile inside issueDL (game code vs loader wrappers per GL call); (2) draw less:
  merge/drop tiny scenery draws, lower LODs, cheaper crowd.
