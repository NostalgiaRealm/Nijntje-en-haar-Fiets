#!/usr/bin/env node
// Writes docs/screens.json (checked by tools/screens.mjs): every window of NIJNTJE6.EXE. The pictures come from
// docs/screen-steps.txt, played in the original (tools/original/win31.py) and in the port (tools/explore.mjs).
import fs from 'node:fs';
const LETTERS = 'letter shapes only: the port draws with the free Liberation fonts, the original with the Windows 3.1 fonts Arial, System and MS Sans Serif, which may not be shared. Places, sizes and line breaks are the same';
const corner = { box: [600, 460, 40, 20], why: 'the mouse pointer, parked here in the original; the port draws it outside the picture' };
const s = (id, source, how, o = {}) => ({ id, source, how, reference: `screens/original/${id}.png`, port: `screens/port/${id}.png`, ignore: [corner], ...o });
const text = { difference: LETTERS }, n = (a, b) => Array.from({ length: b - a + 1 }, (_, i) => a + i);
const screens = [
  s('menu', 'TfrmMenu', 'the first screen'),
  ...n(1, 13).map((i) => s(`lees-${i}`, 'TfrmLees, 1000:097d', `reading, page ${i}`, text)),
  s('lees-rhyme', 'TfrmLees, 1000:10aa', 'reading with "Rijmwoord weg" chosen: the rhyme word is left out', text), s('lees-last', 'TfrmLees, 1000:10aa', 'reading with "Laatste woorden weg" chosen', text),
  ...n(1, 4).map((i) => s(`aanw-${i}`, 'TfrmVormAanwijzen, 1000:2a83', `point out the shape, question ${i}`)), s('aanw-chosen', 'TfrmVormAanwijzen, 1000:3759', 'point out the shape: a picture chosen'),
  ...n(1, 14).map((i) => s(`scha-${i}`, 'TfrmVormSchaduwen, 1010:1033', `shadows, sheet ${i}`)), s('scha-chosen', 'TfrmVormSchaduwen, 1010:1ebf', 'shadows: a picture chosen'),
  ...n(1, 3).map((i) => s(`volg-${i}`, 'TfrmVormVolgen, 1008:2575', `follow the shape, level ${i}`)), s('volg-step', 'TfrmVormVolgen, 1008:31c3', 'follow the shape: one step walked'), s('volg-wrong', 'TfrmVormVolgen, 1008:31c3', 'follow the shape: a wrong cell clicked'),
  s('about', 'TAboutBox', 'the "i" in the menu', text), s('about-1', 'TAboutBox1', 'about: the first picture button', text), s('about-2', 'TAboutBox2', 'about: the second picture button', text),
  ...[['1', 'Algemeen'], ['2', 'Toetsenbord'], ['3', 'Muis']].flatMap(([i, tab]) => [s(`options-${i}`, 'TfrmOptions', `Alt+Shift+F1 in the menu, tab ${tab}`, text), s(`options-${i}-off`, 'TfrmOptions', `tab ${tab} with its check boxes clicked off`, text)]),
  s('options-rhyme', 'TfrmOptions', 'the choice "Rijmwoord weg"', text),
];
const all = (p) => screens.map((x) => x.id).filter((x) => x.startsWith(p));
fs.writeFileSync('docs/screens.json', JSON.stringify({
  reference: 'NIJNTJE6.EXE (October 1997 data, program file of the 2004 box) in Windows 3.1 in DOSBox Staging, 640x480, 256 colours, steps by tools/original/win31.py; Randomize starts at 0 on both sides, so the boards are the same',
  port: 'the browser build in Playwright Chromium, the game picture itself (640x480), steps by tools/explore.mjs', gamma: 1, screens,
  replaced: [
    { original: 'GDI TextOut, ExtTextOut, GetTextExtent and the font choice of Windows', port: 'source/host/text16.js', screens: ['lees-1', 'options-1', 'about'] },
    { original: 'GDI BitBlt, StretchDIBits, palettes and regions', port: 'source/host/gdi16.js, source/host/gdiapi16.js', screens: ['aanw-2', 'scha-2', 'volg-step'] },
    { original: 'USER check boxes, radio buttons and push buttons', port: 'source/host/controls16.js', screens: ['options-1', 'options-1-off', 'options-2-off', 'options-3', 'options-rhyme'] },
  ],
  behavior: [{ id: 'new-save', source: 'TfrmOptions OK button and FUN_1020_021c, NIJNTJE.INI on drive C', how: 'the settings file of a new player, and the same file after choosing "Laatste woorden weg" with OK; read from both programs', reference: 'behavior/original/settings.json', port: 'behavior/port/settings.json' }],
  cases: {
    'first-start': ['menu'], 'every-menu': ['menu', ...all('about')], settings: all('options'), 'in-game-menu': { none: 'the original has no pause menu' }, quit: { none: 'the original closes at once with the red button; the port then shows its own start page' },
    failure: ['volg-wrong'], result: ['volg-step', 'scha-chosen'], 'finished-game': { none: 'after the last sheet of shadows the menu comes back; the other games start again. Nothing is kept' }, reward: { none: 'the game gives no prizes; between two series a small film passes (docs/functional-parity.md)' },
    'full-list': { none: 'there are no lists' }, 'longest-text': all('lees'), 'control-states': ['aanw-chosen', 'scha-chosen', ...all('options')],
    'new-save': ['new-save'], 'player-name': { none: 'the game never asks for a name and shows none' }, sounds: { none: 'the translated program starts its own sound files by name; a missing one is reported by the checks as an error' },
    'given-once': { none: 'nothing is won' }, 'every-win': { none: 'nothing is won' }, 'shop-and-locks': { none: 'nothing is sold or locked' }, 'old-save': { none: 'this is the first release' }, 'unused-files': { none: 'the files the port never loads are not named in the original program either (docs/hidden-content.md)' },
  },
}, null, 1) + '\n');
