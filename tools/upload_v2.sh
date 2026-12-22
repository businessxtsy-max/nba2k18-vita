#!/bin/bash
[ -f "$(dirname "$0")/../vita.env" ] && . "$(dirname "$0")/../vita.env"; : "${VITA_IP:?set VITA_IP in vita.env (see vita.env.example)}"
# Upload converted archives that aren't on the Vita yet (by name+size), within a time budget.
V=${VITA_IP:-${VITA_IP}}; D=$(cd "$(dirname "$0")/.." && pwd); BUDGET=${1:-150}; T0=$(date +%s)
remote=$(curl -s --max-time 20 "ftp://$V:1337/ux0:/data/nba2k18/override2/" | awk '{print $NF" "$5}')
n=0; left=0
for f in "$D"/override_v2/out/*.IFF; do
  b=$(basename "$f"); s=$(stat -c %s "$f")
  echo "$remote" | grep -qx "$b $s" && continue
  if [ $(( $(date +%s) - T0 )) -ge $BUDGET ]; then left=$((left+1)); continue; fi
  curl -s --max-time 120 -T "$f" "ftp://$V:1337/ux0:/data/nba2k18/override2/$b" && n=$((n+1))
done
echo "uploaded $n this round; $left still to go; $(( $(date +%s) - T0 ))s"
