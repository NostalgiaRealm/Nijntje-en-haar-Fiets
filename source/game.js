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
  /** disc files the program reads that belong in the one download at the start: pictures, texts and the program, for its CD check */
  inPack: rel => /^NIJNTJE\/NIJNTJE6\/((PICS|ANIM|VOLG)\/|NIJNTJE6\.EXE$)/i.test(rel) || /^NIJNTJE\/NIJNTJE6\/LEES\/.*\.(DBP|VLD)$/i.test(rel),
  /** small sounds that come in bundles (they stay on the site one by one too, for a click before the bundle is there):
   *  the clicked words; the questions of "wijs aan" VA<series><group><shape>; what it says to an answer, VA…<asked><chosen> */
  setOf: rel => (/\/SOUND\/WOORD\//i.test(rel) ? 'woord' : /\/VA\d{4}[A-C]\.WAV$/i.test(rel) ? 'vraag' : /\/VA\d{4}[A-C]{2}\.WAV$/i.test(rel) ? 'antwoord' : null),
  /** what to fetch ahead once the program has read this file (null: at the start and when the options change), most urgent first.
   *  Reading (1000:0aba, 1000:10aa) goes by "rijmen" in the .INI file (1008:0a66): 3 reads PL<page><line> and its last word
   *  PL<page><line>R, 2 reads PR<page> and its rhyme PR<page>R, anything else PV<page>. A name that does not exist is skipped. */
  ahead(path, ini) {
    const lees = (...names) => names.map(n => `${DIR}LEES\\SOUND\\${n}.WAV`), rhyme = n => [`PR${n}`, `PR${n}R`];
    const lines = (page, line, count) => Array.from({ length: count }, (_, k) => { const i = line - 1 + k, n = `PL${page + (i >> 2)}${i % 4 + 1}`; return [n, n + 'R']; }).flat();
    if (path === null) return [...lees(...({ 2: rhyme(1), 3: lines(1, 1, 2) }[/^rijmen=(\d+)/im.exec(ini)?.[1]] || ['PV1'])), 'vraag'];
    const name = path.split('\\').pop(); let m;
    // the answers of this question first: the whole bundle takes 5 seconds on 3G
    if ((m = /^(VA\d{4}[A-C])/.exec(name))) return [...['A', 'B', 'C'].map(c => path.replace(name, `${m[1]}${c}.WAV`)), 'vraag', 'antwoord'];
    if ((m = /^PV(\d+)\./.exec(name))) return [...lees(`PV${+m[1] + 1}`), 'woord', ...lees(`PV${+m[1] + 2}`)];
    if ((m = /^PR(\d+)R?\./.exec(name))) return [...lees(`PR${m[1]}R`, ...rhyme(+m[1] + 1)), 'woord', ...lees(...rhyme(+m[1] + 2))];
    if ((m = /^PL(\d+)([1-4])R?\./.exec(name))) return [...lees(...lines(+m[1], +m[2], 2), ...[1, 2, 3].flatMap(k => lines(+m[1] + k, 1, 1)), ...lines(+m[1], +m[2], 5)), 'woord'];
    return [];
  },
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
