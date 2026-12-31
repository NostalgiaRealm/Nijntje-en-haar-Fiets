#!/usr/bin/env node
// The data files must fit the fixed tables of the program, which it fills without a check (docs/table-limits.md),
// and every board of the path game must have a way from the bottom left cell to the top row.
import fs from 'node:fs';
const dir = 'original-game-decompiled/original/disc/NIJNTJE/NIJNTJE6'; let seen = 0, bad = 0;
const no = (what) => { bad++; console.log(what); };
for (const f of fs.readdirSync(`${dir}/LEES`)) if (f.endsWith('.VLD')) { const n = fs.statSync(`${dir}/LEES/${f}`).size / 36; seen++; if (n > 80 || n % 1) no(`${f}: ${n} words, room for 80`); }
for (const f of ['VOLG1.VVD', 'VOLG2.VVD', 'VOLG3.VVD']) {
  const b = fs.readFileSync(`${dir}/VOLG/${f}`); seen++; if (b.length !== 1000) no(`${f}: ${b.length} bytes, 20 boards of 25 words are 1000`);
  for (let k = 0; k < 20; k++) {
    const at = (c, r) => (c < 0 || c > 4 || r < 0 || r > 4 || (r === 0 && c % 2) ? -1 : b.readUInt16LE(k * 50 + c * 10 + r * 2)), shape = at(0, 4), done = new Set(['0,4']), todo = [[0, 4]]; let up = false;
    for (const [c, r] of todo) { if (r === 0) up = true; for (const [x, y] of [[c, r - 1], [c + 1, r], [c - 1, r], [c, r + 1]]) if (at(x, y) === shape && !done.has(`${x},${y}`)) { done.add(`${x},${y}`); todo.push([x, y]); } }
    if (!up || shape < 1 || shape > 3) no(`${f}, board ${k + 1}: no way up`);
  }
}
console.log(`${seen} files, ${bad} faults`); process.exit(bad || seen !== 42 ? 1 : 0);
