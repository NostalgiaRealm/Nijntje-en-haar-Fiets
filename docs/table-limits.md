# Fixed tables

There were no updates or add-ons, so no numbers beyond the original ones exist. Every number a player can choose, and the tables it goes to:

| What | Values | Goes to |
|---|---|---|
| reading page | 1 to 13 | file names (`LEES<n>`, `PL`/`PR`/`PV<n>`), table A below |
| pointing out: series, question, picture | 1 to 2 (`1078:0d24`), 1 to 6 (`0d26`), 1 to 3 | file names (`VA<series>01<A..C>`), the three pictures from `0d3a` |
| shadows: sheet, picture, shadow | 1 to 14 (`1078:0dd2`), 1 to 4, 1 to 4 | file names (`SV<sheet><n>`), order tables `0dd4` and `0ddc`, eight pictures from `0df0` |
| path: level, board, cell | 1 to 3 (`1078:0d54`), 1 to 20, 5 by 5 | `VOLG<level>.VVD`, tables B and C below |

The saved settings are single values with fixed names; there are no lists of players or scores.

| Table | Address | Rows | Longest use on the disc |
|---|---|--:|---|
| A, words of a reading page | inside the text component `TNijnText`, 36 bytes each | 80 | 25 |
| B, the board | `1078:0d5c`, 5 rows of 5 numbers | 25 | 25; each VVD file holds 20 boards of 25 numbers |
| C, cells already walked | `1078:0d8e` | 25 | 25 |

**One index left its table**, in the original too: a click on the top pixel row or the left pixel column of the board gave row or column -1 (`TfrmVormVolgen.ImageFX1MouseUp`, `1008:31c3`). It coloured a wrong cell, or changed a number in the last column, and could leave a board without a way out. `tools/recomp.json` repairs it at `1008:3231` and `1008:3237` by treating those clicks as the first row or column. `node tools/check-games.mjs edge` fails without the repair.

`node tools/check-tables.mjs` reads all 42 files, checks that they fit, and that every board has a way out.
