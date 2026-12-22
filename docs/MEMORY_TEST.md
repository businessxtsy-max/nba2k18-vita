# MyCareer and Play Now memory tests

Use Python 3.10 or newer. These tools run offline. Keep logs, game archives, and generated files outside Git.

1. Record the build checksum, mode, teams, arena, camera and last screen reached. Leave assets and settings unchanged for the baseline.
2. Copy log.txt before relaunching. Run `python3 tools/game_log.py /path/to/log.txt`. Identify the scene from the scene and scoreboard list. If the load failed early, inspect the last load started and the log tail.
3. Compare two captures with `python3 tools/game_log.py --from-load s614_lo before.txt after.txt`, substituting the actual arena. This includes everything from the first matching load to the end of each log. Use one match per capture. Heartbeats may miss peaks and a zero result for an optional asset can be normal. The draw threshold doesn't identify gameplay.
4. For a separate experimental trial run `python3 tools/arena_mips.py --source /path/to/override_v8/out s614_lo`. The default dry run selects existing lower mip levels in the primary scene and validates the rebuilt archive in memory. Add `--out /path/to/new-folder` to write a new copy. Existing files are never overwritten.
5. Check the device's active override against the local input before testing a single archive. Keep a backup. Compare geometry, lighting, court markings, the per-archive pixel log and free memory under the same camera. Stop on visual corruption. Restore the original between trials.

The tool preserves the decompressed GPU section byte for byte. Its skipped-byte estimate only describes the mip levels excluded by the changed descriptors. Runtime savings depend on the loader. No reduction in the size of the decompressed arena allocation is expected.

## Optional menu trial

With Pillow 13 available, run `python3 tools/menu_memory.py /path/to/override_v8/out`. The tool only accepts the known v8 frontend_sync archive and does not write files by default. Use `--out /path/to/separate-folder` to produce a trial. The default halves eight square 512-pixel BC3 images. The optional `--minimum 256` also halves 65 square 256-pixel images. The decompressed graphics section shrinks by 1.5 or 4.55 MiB respectively. Check menu readability, player selection and MyCareer screens before evaluating gameplay. Only compare one change at a time.

The heap report distinguishes C heap usage, largest free arena block and video memory. Whole-MB values are coarse and periodic samples can miss short peaks. Check whether frontend_sync is still resident at match load before counting any savings toward the 5v5 budget.

## Packed texture streams

`compact_stream.py` reads original local OBB files and writes a new directory per group. Start with a dry run. Use a separate output directory for each command.

```sh
python3 tools/compact_stream.py "$MAIN_OBB" uniforms --group uniforms --limit 64
python3 tools/compact_stream.py "$MAIN_OBB" main-other --group other --limit 64
python3 tools/compact_stream.py "$PATCH_OBB" players --group players --limit 64
OBB_DIR="$LOCAL_OBB_DIRECTORY" python3 tools/test_compact_stream.py
```

Use --dry-run to generate only a manifest. Choose 128 or 256 for a less aggressive limit. The limit is a target for eligible mip chains. The converter stops before compact tails, small dimensions and incomplete levels. It leaves the original pixel format intact. The 64 profile can visibly soften jerseys and faces.

There are N stream records after the count, including the first record. The uncompressed stream stores the payloads in table order. The offsets refer to the aligned destination. Prefix data and tail levels are preserved. Every generated file is parsed again and retained levels are compared with the input. These are offline checks. A device test must verify that the renderer uses the intended levels.

Start with the home and away uniforms for one matchup. Record the original overrides and hashes first. Keep unclassified files and player trials separate. The reference Blacktop run reported zero active patch overrides. Confirm a nonzero patch override count and actual reads before attributing changes to player trials. Do not add the savings across every team when estimating one match. Manifest deltas compare to the original OBB entries and may overstate the gain where earlier overrides exist. Never commit the generated archives.

### Stronger menu profiles

Use the original v8 frontend_sync as the source. The optional --cap 64 and --cap 128 profiles process the standalone square BC3 images and a verified 98-entry texture container. The 64 profile reduces 144 images and removes 10,174,464 decompressed bytes compared with v8. The 128 profile reduces 131 images and removes 8,404,992 bytes. Both preserve strips and irregular images. The smallest profile can noticeably soften menu art. Check legibility and team selection on hardware. The graphics-section delta is not a measurement of free memory during a match.
