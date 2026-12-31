# Hidden and unused content

What the files and the program hold that a player of the disc does not see.

| Item | Where | What it is | In the port |
|---|---|---|---|
| Options group "Printen" | `TfrmOptions`, `grpPrinten`, `chkPrinten`, invisible | left from the drawing games of the series. The choice is stored, but this game has no print button in any window | no, it would do nothing |
| `stamps-xy` in `[Main]` of NIJNTJE.INI | read by the main menu | a developer switch of the stamping window of Nijntje en de Dieren. There is no such window here | no, it does nothing |
| Label "anim" | `TfrmVormVolgen` and `TfrmVormAanwijzen`, `Label1`, invisible | a developer label that starts the small film between two levels | the film itself is seen in normal play |
| "Signaal muiswijzer boven een knop" | `TfrmOptions`, `chkSignaalWijzer`, invisible | stored, never read | no |
| "Uit (Alleen als het toetsenbord aan staat)" and "Toetsenbord uitgeschakeld" | `rdWijzer3`, `rd4`, invisible | older place of the two check boxes "Muis aan" and "Toetsenbord aan" | the check boxes do the same |
| `vr=cddbp`, `Colorcheck=off` in `[Main]` | main menu | skip the check of the CD and of the number of colours | not needed: both checks succeed |
| Captions "nijntje en oma en opa", "dummy" | forms | names left from another title in the series | no |

Unused pictures in `PICS`: KWAST1 to 8 (brushes), VERF1 to 8 (paint pots), PRINT, PRINTD, PLUS, EMPTY and MENU2 to 6, 8 and 10. They belong to the drawing games of the series; no window here shows them.

There is nothing playable to open, so the settings have no developer section. There are no extra levels, rooms or characters.
