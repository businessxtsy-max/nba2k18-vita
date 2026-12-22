# Recovered from build t57

The loader source written after the Nov 10 snapshot was lost when a build workspace was reset.
The compiled builds were kept unchanged (see `reference_builds_SHA256SUMS.txt`, files live on the
owner's machine in `reference_builds/`).

This folder is the starting point for recovering the source:

- `t57_decompiled/` — every function in eboot_t57 that references a debug string (671 functions),
  decompiled to C with angr. Names are generic (`sub_<address>`); use `t57_function_strings.txt`
  to see which log messages each function prints.
- `tools/recovery/` — how this was produced: `unfself.py` (eboot -> ELF), `cfg.py`/`decomp.py`
  (angr), `strrefs.py` (string -> function map).

Recovered functions get cleaned up and moved into `loader/` one fix at a time, then checked on the
Vita against the matching reference build.
