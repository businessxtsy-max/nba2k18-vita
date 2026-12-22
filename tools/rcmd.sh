#!/bin/bash
[ -f "$(dirname "$0")/../vita.env" ] && . "$(dirname "$0")/../vita.env"; : "${VITA_IP:?set VITA_IP in vita.env (see vita.env.example)}"
# usage: rcmd.sh "<commands separated by ;>" <wait_s> <shotname>
V=${VITA_IP}; D=$(cd "$(dirname "$0")/.." && pwd)
printf '%s\n' "$1" | tr ';' '\n' > /tmp/remote.txt
curl -s --max-time 20 -T /tmp/remote.txt "ftp://$V:1337/ux0:/data/nba2k18/remote.txt"
sleep ${2:-5}
curl -s --max-time 30 -o /tmp/shot.raw "ftp://$V:1337/ux0:/data/nba2k18/shot.raw"; python3 -c "from PIL import Image; d=open('/tmp/shot.raw','rb').read(); Image.frombytes('RGB',(480,272),d[:391680]).quantize(64).save('$D/shots/$3.png',optimize=True)"; ls -l "$D/shots/$3.png" | awk '{print $5}'
curl -s --max-time 20 "ftp://$V:1337/ux0:/data/nba2k18/log.txt" | grep -a "remote\|heartbeat" | tail -3
