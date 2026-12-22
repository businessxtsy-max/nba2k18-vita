#!/bin/bash
[ -f "$(dirname "$0")/../vita.env" ] && . "$(dirname "$0")/../vita.env"; : "${VITA_IP:?set VITA_IP in vita.env (see vita.env.example)}"
F=ftp://${VITA_IP}:1337/ux0:/data/nba2k18/
N=$1; shift
: > /tmp/rc.txt
for c in "$@"; do echo "$c" >> /tmp/rc.txt; done
echo "wait 1200" >> /tmp/rc.txt; echo "shot" >> /tmp/rc.txt
curl -s --max-time 45 ${F} -l | grep shot_game | sort > /tmp/before.txt
curl -s --max-time 30 -T /tmp/rc.txt ${F}remote.txt
for i in $(seq 1 ${POLL:-45}); do sleep 1; curl -s --max-time 30 ${F} -l | grep shot_game | sort > /tmp/after.txt; NEW=$(comm -13 /tmp/before.txt /tmp/after.txt | head -1); [ -n "$NEW" ] && break; done
[ -z "$NEW" ] && { echo "no new shot"; exit 1; }
sleep 1; curl -s --max-time 60 -o ~/mnt/Downloads/nba2k18_vita/ctl/$N.raw ${F}$NEW && echo "got $N ($NEW)"
