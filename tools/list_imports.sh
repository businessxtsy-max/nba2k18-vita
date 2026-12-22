#!/bin/sh
# Usage: list_imports.sh <dir containing lib/armeabi-v7a from your APK> <VITASDK>
# Writes system_imports.txt and vitasdk_defs.txt for gen_imports.py.
set -e
LIB="$1/lib/armeabi-v7a"
SDK="${2:-$VITASDK}"
readelf --dyn-syms -W "$LIB/libnba2k18_clean_opt.so" | awk '$7=="UND" && $8!=""{print $8}' | sed 's/@.*//' | sort -u > imports.txt
for b in libgnustl_shared libcurl libssl libcrypto; do
  readelf --dyn-syms -W "$LIB/$b.so" | awk '$7!="UND"{print $8}' | sed 's/@.*//'
done | sort -u > bundled.txt
# gnustl itself needs a few system symbols too
readelf --dyn-syms -W "$LIB/libgnustl_shared.so" | awk '$7=="UND" && $8!=""{print $8}' | sed 's/@.*//' | sort -u > stl_imports.txt
comm -23 imports.txt bundled.txt | sort -u - stl_imports.txt | sort -u > system_imports.txt
L="$SDK/arm-vita-eabi/lib"
for f in "$L/libc.a" "$L/libm.a" "$L/libz.a" "$L/libvitaGL.a" "$L/libpthread.a"; do
  arm-vita-eabi-nm -g --defined-only "$f" 2>/dev/null | awk 'NF==3{print $3}'
done | sort -u > vitasdk_defs.txt
wc -l system_imports.txt
