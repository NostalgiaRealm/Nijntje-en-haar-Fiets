# Differences and tests

State of 1.0.1, 1 January 2027. Reference: `NIJNTJE6.EXE` (1997) in Windows 3.1 in DOSBox Staging. Full parity is not claimed.

## Compared with the original

Every window was photographed in the running original and in the port and compared pixel by pixel: 51 pictures ([screens.json](screens.json), `npm run check`). For the random questions both started their random numbers at 0. All 26 without small Windows text are the same: the menu, pointing out, all 14 sheets of shadows, the three levels of the path, chosen pictures and a wrong step. The other 25 (reading pages, about, options) differ only in letter shapes. The settings file of a new player, and the one after choosing "Laatste woorden weg", are the same.

## Deliberate differences

| Original | Port | Why |
|---|---|---|
| Arial, System, MS Sans Serif | Liberation fonts with the same widths | the Windows fonts may not be shared |
| Red button in the menu closes the program | the port's start page; the desktop app closes with its window | a page cannot close itself |
| "Bescherming" locks the whole computer (system modal) | only the choice is kept | a page may not lock a computer |
| Help opens in WinHelp | the same texts, pictures and links in a window of the port | there is no WinHelp |
| Speech cannot be skipped | E, X / Square, one click or tap | added |
| A click on the outermost edge of the path game damages the board | it counts as the first row or column | a fault of 1997, see below |

Added: touch cursor, controller, pause, volume, fullscreen, F9, the skip button, the settings.

## Behaviour of the original that stays

- Pictures slide in and buttons and keys do nothing meanwhile (`FUN_1020_3cbd`).
- Pointing out has two series of six questions and starts again. A small film passes between series.
- Shadows: after sheet 14 the menu comes back. A wrong shadow goes back after one second.
- The path: three levels of ten random boards from 20 each, with a film between levels, then level 1 again. Clicks while nijntje walks do nothing.
- Nothing is won or kept, apart from the options. The game has no print button.

## Motion and timers

The program moves things in steps of its own: sliding pictures, nijntje's walk and the film. They follow the 18.2 Hz clock of Windows 3.1, in the port too. Measured in both: a new question slides in 1.2 seconds, the film takes 6.3 seconds in the original and 6.4 in the port. There is no movement per picture, no camera and no interpolation, so a faster display changes nothing and there is no frame limit to remove. The page itself draws at the speed of the display.

## Tests of 1.0.1

1.0.1 changes how the page downloads the sounds. Only what that can affect was tested again, on the website build.

How long the game stood still for downloads, on a line simulated on this computer, from an empty cache. No real phone on a mobile network was tried.

| Part | 1.0.0, 4G | 1.0.1, 4G | 1.0.0, 3G | 1.0.1, 3G |
|---|--:|--:|--:|--:|
| First page and three clicked words | 598 ms | 1 ms | 2070 ms | 0 ms |
| Two more pages | 657 ms | 0 ms | 2444 ms | 0 ms |
| Leafing on quickly | 1737 ms | 6 ms | 3878 ms | 9 ms |
| Seven lines, option "Laatste woorden weg" | 875 ms | 1 ms | 2610 ms | 1 ms |
| Pointing out, right and wrong answers | 1003 ms | 3 ms | 3051 ms | 1 ms |

4G is 70 ms delay and 12 Mbit/s, 3G 200 ms and 3 Mbit/s; Chromium, `tools/check-slow.mjs`. The questions are random, so the number of sounds in the last row differs per run. In Firefox and WebKit on 4G the game waited 1 ms or less in every part. The reading mode with rhymes was not played on a slow line; a script checked that each of its sounds is fetched ahead.

| Test | Result |
|---|---|
| The play-through with restart, Chromium, Firefox and WebKit, also at phone size | passed |
| Refused downloads (429 with and without Retry-After, 503) and answers cut in half. Chromium, Firefox, WebKit | passed |
| Website update from 1.0.0: returning player, open tab, new visitor. Chromium | passed; unchanged files are not downloaded again |
| Pointing out: both series and the start of the first again. Chromium | passed |
| Processor time and memory | 3.3 ms per picture on the busiest thread, measured while the computer was in use; memory level at 67 MB |
| Public website, 1 January 2027: 416 file and header checks against the release | passed; not played there again |

Not repeated: the comparison of the 51 pictures, shadows and the path to their end, the controller and touch checks, installed Chrome and Firefox. The desktop packages were built from the tested source but not started again, and Android was not repeated.

## Tests of 1.0.0

| Test | Result |
|---|---|
| Played: two questions of pointing out, one sheet of shadows, one board of the path, reading aloud, options changed, closed and started again. Chromium, Firefox, WebKit, each also at phone size, and installed Chrome and Firefox | passed |
| Pointing out: both series and the start of the first again. Shadows: all 14 sheets. The path: a whole level, the film and the next level. Chromium; all three levels of the path were played during development | passed |
| Touch cursor, simulated controller from start to restart, F9, skip and mute. Chromium, Firefox, WebKit | passed |
| Clicks on the edge of the path. Chromium, WebKit | passed |
| Refused downloads (429 with and without Retry-After, 503) and answers cut in half. Chromium, Firefox, WebKit | passed; 4 requests to the start screen, 15.7 MB in this play-through |
| Website update with a returning player, an open tab and a new visitor (simulated older version) | passed, Chromium |
| Fixed tables ([table-limits.md](table-limits.md)) | 42 files fit, all 60 boards have a way out |
| Fast arrow keys in all four windows | whole pictures, no speech twice |
| The same play-through with restart in the Linux AppImage and folder, and in the Windows installer and zip under Wine 11.23 (new prefixes, two cold starts photographed) | passed |
| Chrome on an Android 15 emulator, real taps, upright and turned, closed and started again | passed |
| Processor time, a phone's screen, boards sliding in one after another | 2.5 ms per picture on the busiest thread, 17 pictures a second as the original draws them; memory level at 67 MB |
| Build from a fresh clone | identical to the release build |
| Public website, 31 December 2026: 414 file and header checks against the release; the play-through with restart in Chromium, Firefox and WebKit, also at phone size; missing files (404), ranges past the end (416) and partial downloads compared, none kept in a cache; card and Play link in four languages | passed; with gzip accepted, a range past the end of a compressed file gets the whole correct file (200) |

Not tested: a real controller, a real iPhone, iPad or Android device, native Windows, and macOS (the two apps were built and signed ad hoc on Linux and their signatures read back, never started). Not every page, word and board was played.

## Found and fixed

| Symptom | Cause | Check |
|---|---|---|
| A click on the top or left edge of the path game coloured a square on the other side, sometimes leaving no way out; also in the original | row or column -1 (`1008:31c3`) | `check-games.mjs edge` |
| The game stood still for every sound it had to download | the game thread fetched files with synchronous requests | `check-slow.mjs`, fails on 1.0.0 |

No defects are open.

The game has no controller vibration: Windows 3.1 has none and there is no console version. The original never asks for a name.
