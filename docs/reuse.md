# For the next port

The base is Nijntje en de Dieren 1.0.0; its `docs/reuse.md` describes the general parts. This port took all of it and changed what is below. Work needed for this game, in order: the files, `tools/recomp.json`, `source/game.js`, the help file, `tools/lib/play.mjs`, `docs/screen-steps.txt`, `tools/game.mjs`, texts. The component `TNijnText` (reading with words to click, also in the games Zomer/Winter and Opa en Oma) ran without any change.

| Part | New here |
|---|---|
| `tools/recomp/loader16.py` | a repair in `recomp.json` for a module or segment that does not exist stops the build. It used to be skipped in silence. Mind the name: it is the module name inside the program (here NIJNTJEA), not the file name |
| `tools/build-seed0.sh`, `tools/recomp-seed0.json` | a second build for tests whose random numbers start at 0 (Delphi 1 `Randomize`, `mov ah,2Ch / int 21h` replaced by zeros). Change the same four bytes in a copy of the disc image and original and port deal the same questions, so every random screen can be compared pixel by pixel |
| `tools/original/win31.py` | refuses a display that another program already uses; before, two chats could photograph each other's game |
| `tools/explore.mjs --site DIR` | plays the steps on another build |
| `tools/check-games.mjs`, `pointOut`, `shadows`, `follow` in `tools/lib/play.mjs` | examples of playing games with random questions from the picture alone |
| `package.json` | `"${PORT_PYTHON:-python3}"` in quotes, for a project folder with spaces |
| `GAME.ahead`, `GAME.setOf` in `source/game.js`, `tools/check-slow.mjs` | the loader is the one of Nijntje en de Dieren 1.0.2. What to fetch next depends here on the reading mode in the .INI file, so the page also looks when that file changes. Fetch the first line of the coming pages before a large bundle: downloads go one after another, and on 3G the bundle of words holds up the rest for 10 seconds |

Taken from sister ports: the 18.2 Hz `GetTickCount` (Zomer/Winter), drawing a still picture once more for WebKit and hiding an empty developer section (Feest, School), `e.cancelable` (Opa en Oma).

## Worth knowing

- The box of 2004 has no installed settings file on the disc. What its installer writes is in the table `IniFile` of the MSI; `freshDrive()` in `source/game.js` has it.
- The options group "Voorleesboekje" works in this game. In Nijntje en de Dieren it does nothing.
- Fast arrow keys (option "Toetsenbord", space and arrows) were tried in all four windows: whole pictures, no speech twice. The fault of Tellen in the school game is not here.
- Clicks at the very edge of a picture that is divided into cells can give index -1 (`docs/table-limits.md`). Try the first row and column of pixels in a sister game.
- `module_maps.py` needs `GHIDRA_HOME`; without it the coverage report stops on a missing `segments.csv`.
