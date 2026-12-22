#!/bin/bash
# bisect.sh "a b" "c d" ... -> screenshot with each draw range hidden, then restore
D=$(cd "$(dirname "$0")/.." && pwd)
for r in "$@"; do set -- $r; bash "$D/tools/step.sh" "skip $1 $2;wait 700" 3 "bs_$1_$2" >/dev/null 2>&1; done
bash "$D/tools/step.sh" "skip -1 -1" 2 bs_none >/dev/null 2>&1
