# Play Now vertex program recovery

Two t56 Play Now crashes stopped at SceGxm +0x1fa54 on the render thread. Their saved return addresses both normalize to loader +0x21b26, immediately after the call to sceGxmShaderPatcherCreateVertexProgram. The game stack includes IssueDisplayListCommands and Render. The second dump was saved with a .tmp suffix but the thread, module and relevant stack data were readable.

Both dumps contain a 1,640-byte vertex program near the fault. In the second dump 1,613 bytes match the cached BasicNull character vertex code. Some differences could be runtime changes. Both program records d0635f8abb82da34 and 5219758538cba14e use this code and position, blend weight and bone index attributes. The original cache passed structural validation. A bad cache record, an invalid runtime shader lifetime and memory pressure remain hypotheses. The last sample in the second run reported 248 MB of C heap in use, zero whole MB free, zero whole MB in the largest arena block and 29 MB of video RAM free.

## Device trial

The t56 executable is unchanged. The original v8 menu was restored. The uniform trial remains installed. The two matching shader records and their loose cache copies were backed up to ux0:data/nba2k18/backup_5v5/character-shader-t56. The remaining 2,452 records were verified byte for byte. This requests a fresh compile on a cache miss. Recompilation and a completed game are unverified. For rollback, close the game, preserve the current pack separately, then restore the backed-up pack and two loose .bin files to progcache.pak and progcache/ respectively.

Repeat the same matchup, home 029 and away 004 in the log. Collect log.txt and any new psp2dmp or psp2dmp.tmp before relaunching. Check for new shader records, the last loaded player and the module-relative fault. A matching fault after a fresh compile warrants examining shader ownership, attribute layouts and allocator pressure before any further texture reductions.

## Recovery build R2b

Apply the accompanying patch to Rinnegatamante/vitaGL commit ee075319f1a3220db2fd12f67ff69591e7db2ccc. Build with NO_SPLASHSCREEN=1 and error handling enabled, without SAFE_UNIFORMS. The default recovery configuration now provides 2,048 program slots and 4,096 shader handles. The strict uniform variant retains its 10-bit program index. The existing t56 already exceeded 1,024 handles, so the old recovery limit does not explain the t56 fault.

The patch restores vertex bindings after attachment, limits descriptor counts, checks serialized shader lengths and registration, and stops rejected custom draws before vertex submission. It leaves a VPX2 marker in the stack during GXM vertex program creation. These checks cannot catch every fault inside the driver. R2b is an experimental November-based build without t56 feature parity. Do not substitute its VPK for the working t56 loader.
