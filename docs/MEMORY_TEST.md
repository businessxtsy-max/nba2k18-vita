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
