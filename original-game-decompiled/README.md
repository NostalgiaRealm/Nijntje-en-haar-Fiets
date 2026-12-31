# Nijntje en haar Fiets: decompilation

The program of the Dutch game from 1997, taken apart for the port in this repository. The files come from the collection "Nijntje Verzamelbox 1" (2004), folder `NIJNTJE/NIJNTJE6`: all are dated October 1997, except the readme. The CD of 1997 itself was not found.

| Folder | Content |
|---|---|
| `original/disc/` | the unchanged files; input of every build |
| `analysis/NIJNTJE6.EXE/` | what the project's own disassembler found: functions, jump tables, relocations, imports, classes, published names and forms |
| `decompiled/game__NIJNTJE6.EXE/` | Ghidra 12.1.4 output: one C file per function, `functions.csv`, `calls.csv`, `strings.csv` |
| `scripts/` | everything that made the folders above |
| `COVERAGE_REPORT.md`, `MANIFEST.csv` | numbers; every original file with its SHA-256 |

`NIJNTJE6.EXE` is a 16-bit Windows program made with Borland Delphi 1 (module name NIJNTJEA). Its forms still carry the names of windows, buttons and event handlers, so most of the game's own functions have their original names. The box has no installer or other program that belongs to this game.

The pseudocode is for reading. The port itself runs a direct translation of the machine code (`tools/recomp/`), not this C.

## Make it again

```
PY=python3   # needs the package capstone
$PY scripts/disasm16.py original/disc/NIJNTJE/NIJNTJE6/NIJNTJE6.EXE analysis/NIJNTJE6.EXE
$PY scripts/delphi1.py  original/disc/NIJNTJE/NIJNTJE6/NIJNTJE6.EXE analysis/NIJNTJE6.EXE
$PY scripts/run_ghidra_batch.py .          # Ghidra 12.1.4
$PY scripts/build_inventory.py .; GHIDRA_HOME=... $PY scripts/module_maps.py .; $PY scripts/build_coverage.py .
```

The rights to the game stay with Mercis bv and A.W. Bruna Uitgevers B.V.
