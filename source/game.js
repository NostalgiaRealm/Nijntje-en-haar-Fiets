// Everything the page and the game thread know about this game; the rest of source/ knows no game.
const DIR = 'D:\\NIJNTJE\\NIJNTJE6\\';
const INI = 'C:\\WINDOWS\\NIJNTJE.INI';

export const GAME = {
  id: 'nijntjeenhaarfiets',                      // name of the browser storage: settings, drive C:
  title: 'nijntje en haar fiets',
  programFile: 'NIJNTJE/NIJNTJE6/NIJNTJE6.EXE',  // on the disc
  program: 'nijntje6',                           // public/game/<program>.wasm
  dir: DIR,                                      // folder of the program on the CD (D:)
  readme: 'NIJNTJE/NIJNTJE6/leesmij.txt',
  help: 'nijn6',                                 // name of the converted help file, game/help/<help>.json
  helpFile: 'NIJNTJE/NIJNTJE6/nijn6.hlp',        // WinHelp file on the disc
  ini: INI,
  /** NIJNTJE.INI as the installer of the 2004 box writes it (table IniFile of "Nijntje verzamel cd 1.msi"), for a CD in D: */
  freshDrive() {
    const six = (key) => [1, 2, 3, 4, 5, 6].map((n) => `${key}${n}=D:\\NIJNTJE\\NIJNTJE${n}`);
    return { [INI]: ['[Main]', 'CD-ROM=D:', ...six('Data'), ...six('InstallDir'), '',
      '[Algemeen]', 'Stoppen=1', 'Printen=0', 'PrintVertraging=0', 'Geluid=1', '',
      '[Toetsenbord]', 'Aan=1', 'bediening=2', '',
      '[Muis]', 'SignaalWijzer=1', 'SignaalKnop=1', 'Aan=1', 'Wijzer=1', 'LinksRechts=1', ''].join('\r\n') };
  },
  /** disc files the program reads that belong in the one download at the start; the others are fetched when opened */
  inPack: rel => /^NIJNTJE\/NIJNTJE6\/(PICS|ANIM|VOLG)\//i.test(rel) || /^NIJNTJE\/NIJNTJE6\/LEES\/.*\.(DBP|VLD)$/i.test(rel),
  /** the rest of the disc the program can open (sounds, and the program itself for its CD check) */
  onSite: rel => /^NIJNTJE\/NIJNTJE6\//i.test(rel),
  /** what the program itself still has for its makers: a line in its .INI file, for one visit only (docs/hidden-content.md) */
  devTools: [],
  menuScreen: 'TfrmMenu',                         // window class of the main menu
  /** Alt+Shift+F1 opens the original's own options window (TfrmMenu.FormKeyUp) */
  optionsKeys: [0x12, 0x10, 0x70],
  /** window class of a screen -> where its own stop or back button is (controller B) */
  back: { TfrmMenu: [577, 400], TfrmLees: [577, 433], TfrmVormAanwijzen: [605, 341], TfrmVormSchaduwen: [577, 373], TfrmVormVolgen: [577, 373],
    TfrmOptions: [548, 432], TAboutBox: [445, 419], TAboutBox1: [492, 347], TAboutBox2: [452, 310] },
  /** the program enlarges a picture by whole numbers only: at 300 dpi it fills the width of a page as in 1997 */
  printerDpi: 300,
};
