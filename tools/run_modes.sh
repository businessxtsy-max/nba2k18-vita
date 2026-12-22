#!/bin/bash
[ -f "$(dirname "$0")/../vita.env" ] && . "$(dirname "$0")/../vita.env"; : "${VITA_IP:?set VITA_IP in vita.env (see vita.env.example)}"
# deploy eboot, launch, wait for title, run the Blacktop flow
V=${VITA_IP}; D=$(cd "$(dirname "$0")/.." && pwd)
(printf "quit all\n" | nc -w 3 $V 1338; true); sleep 4
curl -s --max-time 120 -T "$D/eboot.bin" "ftp://$V:1337/ux0:/app/NBAK00018/eboot.bin" && echo up
curl -s --max-time 10 -Q "DELE ux0:/data/nba2k18/remote.txt" "ftp://$V:1337/" >/dev/null 2>&1
printf 'launch NBAK00018\n' | nc -w 3 $V 1338; sleep 50
for i in $(seq 1 20); do h=$(curl -s --max-time 10 "ftp://$V:1337/ux0:/data/nba2k18/log.txt" | grep -a "^heartbeat" | tail -1 | awk '{print $2}' | tr -d 's:'); [ -n "$h" ] && [ "$h" -ge 75 ] && [ "$h" -lt 200 ] && break; sleep 5; done
curl -s --max-time 20 -T "$D/tools/bt_to_modes.txt" -Q "-RNFR ux0:/data/nba2k18/remote.tmp" -Q "-RNTO ux0:/data/nba2k18/remote.txt" "ftp://$V:1337/ux0:/data/nba2k18/remote.tmp"; echo "flow sent at ${h}s"
