#!/bin/bash
# work/dist-seed0: dist/ with a program whose Randomize always starts at 0, for the same shuffled boards as an original with
# the same four bytes changed (docs/functional-parity.md). Never for players.
set -e; cd "$(dirname "$0")/.."; rm -rf work/dist-seed0
"${PORT_PYTHON:-python3}" tools/recomp/build.py --config tools/recomp-seed0.json --out work/game-seed0
cp -r --reflink=auto dist work/dist-seed0; g=$(ls -d work/dist-seed0/v/*/game); cp work/game-seed0/*.wasm work/game-seed0/*.meta.json "$g/"
node -e 'const fs=require("fs"),g=process.argv[1],f=g+"/files.json",j=JSON.parse(fs.readFileSync(f));for(const k of Object.keys(j.sizes))j.sizes[k]=fs.statSync(g+"/"+k).size;fs.writeFileSync(f,JSON.stringify(j))' "$g"
