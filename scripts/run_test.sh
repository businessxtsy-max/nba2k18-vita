#!/bin/bash
[ -f "$(dirname "$0")/../vita.env" ] && . "$(dirname "$0")/../vita.env"; : "${VITA_IP:?set VITA_IP in vita.env (see vita.env.example)}"
# Install the newest loader build on the Vita over Wi-Fi, launch it, and
# watch until it crashes, gets stuck, or the time limit is reached.
#   CRASH  - a new crash dump appeared in ux0:data
#   STUCK  - heartbeats keep coming but no new frames for 3 heartbeats
#   NO LOG - the loader stopped writing entirely (boot error dialog etc.)
# Results land next to this script: log.txt and, after a crash, latest.psp2dmp.
V=${VITA_IP:-${VITA_IP}}
D=$(cd "$(dirname "$0")" && pwd)
LIMIT=${1:-150}
ftp() { timeout 20 curl -s --ftp-method nocwd "ftp://$V:1337//$1" "${@:2}"; }
cmd() { (exec 3<>/dev/tcp/$V/1338 && printf '%s\n' "$1" >&3 && timeout 3 cat <&3) >/dev/null 2>&1; }
dumps() { ftp "ux0:/data/" | grep -o 'psp2core-[0-9]*-[^ ]*\.psp2dmp$' | sort; }

cmd "quit all"; sleep 2
ftp "ux0:/app/NBAK00018/eboot.bin" -T "$D/eboot.bin" && echo "installed eboot.bin ($(stat -c %s "$D/eboot.bin") bytes)"
before=$(dumps | tail -1)
cmd "nosleep on"; cmd "screen on"; cmd "launch NBAK00018"
start=$(date +%s); now=""; result="still running at ${LIMIT}s"; last_size=0; quiet=0
while [ $(( $(date +%s) - start )) -lt "$LIMIT" ]; do
  sleep 5
  t=$(( $(date +%s) - start ))
  now=$(dumps | tail -1)
  if [ -n "$now" ] && [ "$now" != "$before" ]; then result="CRASH after ${t}s"; break; fi
  ftp "ux0:/data/nba2k18/log.txt" -o "$D/log.txt"
  size=$(stat -c %s "$D/log.txt" 2>/dev/null || echo 0)
  if [ "$size" = "$last_size" ]; then quiet=$((quiet + 5)); else quiet=0; last_size=$size; fi
  if [ "$quiet" -ge 30 ]; then result="NO LOG (nothing written for 30s) after ${t}s"; break; fi
  frames=$(grep -o 'heartbeat [0-9]*s: [0-9]* frames' "$D/log.txt" | tail -${STUCK_BEATS:-3} | awk '{print $3}' | sort -u | wc -l)
  beats=$(grep -c 'heartbeat' "$D/log.txt")
  if [ "$beats" -ge ${STUCK_BEATS:-3} ] && [ "$frames" = 1 ]; then result="STUCK (no new frames for 3 heartbeats) after ${t}s"; break; fi
done
echo "RESULT: $result"
ftp "ux0:/data/nba2k18/log.txt" -o "$D/log.txt"; echo "log: $(wc -c < "$D/log.txt") bytes"
grep 'heartbeat' "$D/log.txt" | tail -1
if [ -n "$now" ] && [ "$now" != "$before" ]; then
  sleep 2; ftp "ux0:/data/$now" -o "$D/latest.psp2dmp"; echo "dump: $now"
fi
