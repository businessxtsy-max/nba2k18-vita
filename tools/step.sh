#!/bin/bash
[ -f "$(dirname "$0")/../vita.env" ] && . "$(dirname "$0")/../vita.env"; : "${VITA_IP:?set VITA_IP in vita.env (see vita.env.example)}"
# step.sh "<cmds;...>" <sleep> <name>  -> runs commands then saves a screenshot png
V=${VITA_IP}; D=$(cd "$(dirname "$0")/.." && pwd)
printf '%s\n' "$1" | tr ';' '\n' > /tmp/r.txt; echo shot >> /tmp/r.txt
for t in 1 2 3; do curl -s --max-time 20 -T /tmp/r.txt -Q "-RNFR ux0:/data/nba2k18/remote.tmp" -Q "-RNTO ux0:/data/nba2k18/remote.txt" "ftp://$V:1337/ux0:/data/nba2k18/remote.tmp" && break; sleep 2; done; sleep ${2:-8}
rm -f /tmp/shot.raw; for t in 1 2 3 4 5; do curl -s --max-time 30 -o /tmp/shot.raw "ftp://$V:1337/ux0:/data/nba2k18/shot.raw"; [ $(stat -c %s /tmp/shot.raw) -ge 391680 ] && break; sleep 2; done
python3 -c "from PIL import Image; d=open('/tmp/shot.raw','rb').read(); Image.frombytes('RGB',(480,272),d[:391680]).quantize(64).save('$D/shots/$3.png',optimize=True)"
