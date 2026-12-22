#!/bin/bash
[ -f "$(dirname "$0")/../vita.env" ] && . "$(dirname "$0")/../vita.env"; : "${VITA_IP:?set VITA_IP in vita.env (see vita.env.example)}"
# relaunch, wait for title, send navigation script
V=${VITA_IP}; D=$(cd "$(dirname "$0")/.." && pwd)
(printf "quit all\n" | nc -w 3 $V 1338; true); sleep 3; curl -s --max-time 10 -Q "DELE ux0:/data/nba2k18/remote.txt" "ftp://$V:1337/" >/dev/null 2>&1
printf 'launch NBAK00018\n' | nc -w 3 $V 1338; sleep 20
for i in $(seq 1 30); do h=$(curl -s --max-time 10 "ftp://$V:1337/ux0:/data/nba2k18/log.txt" | grep -a "^heartbeat" | tail -1 | awk '{print $2}' | tr -d 's:'); [ -n "$h" ] && [ "$h" -ge 95 ] && break; sleep 5; done
curl -s --max-time 20 -T "$D/tools/${1:-to_blacktop2.txt}" -Q "-RNFR ux0:/data/nba2k18/remote.tmp" -Q "-RNTO ux0:/data/nba2k18/remote.txt" "ftp://$V:1337/ux0:/data/nba2k18/remote.tmp"; echo "script sent at ${h}s"
