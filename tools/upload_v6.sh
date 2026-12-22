#!/bin/bash
[ -f "$(dirname "$0")/../vita.env" ] && . "$(dirname "$0")/../vita.env"; : "${VITA_IP:?set VITA_IP in vita.env (see vita.env.example)}"
# Upload v6 archives missing on the Vita (by name+size); 3 parallel streams; time budget.
V=${VITA_IP:-${VITA_IP}}; D=$(cd "$(dirname "$0")/.." && pwd); BUDGET=${1:-160}; T0=$(date +%s)
remote=$(curl -s --max-time 30 "ftp://$V:1337/ux0:/data/nba2k18/override2/" | awk '{print $NF" "$5}')
todo=()
for f in "$D"/override_v6/out/*.IFF; do
  b=$(basename "$f"); s=$(stat -c %s "$f")
  echo "$remote" | grep -qx "$b $s" || todo+=("$f")
done
echo "${#todo[@]} to upload"
up() { for f in "$@"; do [ $(( $(date +%s) - T0 )) -ge $BUDGET ] && return; curl -s --max-time 150 -T "$f" "ftp://$V:1337/ux0:/data/nba2k18/override2/$(basename "$f")"; done; }
n=${#todo[@]}; third=$(( (n+2)/3 ))
up "${todo[@]:0:$third}" & up "${todo[@]:$third:$third}" & up "${todo[@]:$((2*third))}" & wait
echo "done round, $(( $(date +%s) - T0 ))s"
