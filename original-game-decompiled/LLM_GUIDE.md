# Guide for language models

Read `README.md` first.

- Never change anything under `original/`. `analysis/` and `decompiled/` are generated: change the script and run it again.
- Addresses: `seg:off` with the decimal segment number of the NE file (`analysis/`), `sel:off` with `sel = 0x1000 + 8 × (seg − 1)` in Ghidra's output. Segment 16 = data = `1078`. `scripts/lookup.py NIJNTJE6.EXE 1008:12e7` finds the function.
- Findings belong in `../docs/`, with the address that proves them.

| Question | Place |
|---|---|
| a window, its buttons, sizes and handlers | `analysis/NIJNTJE6.EXE/forms/<FORM>.txt` |
| the code of a handler | `decompiled/game__NIJNTJE6.EXE/functions/*_<Form>_<Handler>.c` |
| who calls a Windows function | `analysis/<module>/fixups.csv` (kind ordinal), `decompiled/<id>/calls.csv` |
| who uses a text | `decompiled/<id>/strings.csv` |
| calls through virtual tables | `analysis/<module>/unresolved.csv` |

## The game program

| Form | Segment | What it is |
|---|---|---|
| TfrmMenu | 1008 | main menu; reads NIJNTJE.INI (`1008:0a66`), checks CD and colours |
| TfrmLees | 1000 | reading: 13 pages; `1000:10aa` leaves words out, component `TNijnText` draws the words |
| TfrmVormAanwijzen | 1000:2a83 and up | point out the shape; `1000:3332` an answer, `1000:2d5e` a new question |
| TfrmVormSchaduwen | 1010:0787 and up | shadows; `1010:1033` a new sheet, `1010:1ebf` picture chosen, `1010:1f76` shadow chosen |
| TfrmVormVolgen | 1008:2575 and up | the path; `1008:31c3` a click on the board, `1008:38df` the small film |
| TfrmOptions, TAboutBox, TAboutBox1, TAboutBox2 | see `analysis/NIJNTJE6.EXE/names.csv` | options window and about boxes |

- `FUN_1020_3cbd` says whether a picture is still sliding in (TImageFX). While it does, buttons and keys do nothing. That is by design.
- Globals: `1078:0fc1` keyboard (0 any key, 1 space, 2 space and arrows, 3 off), `0fc2` words left out while reading, `0fc6` mouse pointer, `0fc9` something is running. The tables of the games are in `../docs/table-limits.md`.
- Segments 1020 to 1070 are component libraries, the Delphi 1 VCL and its run-time system.
