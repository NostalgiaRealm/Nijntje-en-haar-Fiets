#!/usr/bin/env node
// Speech on a mobile connection. The page plays each sound whole from memory, so a download cannot make a hole in one.
// What can go wrong is the game standing still for a file: counted in the game thread itself. Two routes at once:
// pages (a page a sound, as the game starts: reading, a clicked word, leafing on quickly) and lines (the option without the
// last words, then "wijs aan" with right and wrong answers). Adapted from Nijntje en de Dieren.
//   quiet-audio node tools/check-slow.mjs [--lines 4g,3g] [--engine chromium] [--site dist]
import { OUT, SITE, browser, game, opt, own, player, pool, ready, results } from './kit/lib.mjs';
import { serve } from './kit/serve.mjs';
import { back, click, open, options, pointOut, st, still, until } from './lib/play.mjs';

const LINES = { wire: {}, '4g': { delay: 70, rate: 12e6 / 8 }, '3g': { delay: 200, rate: 3e6 / 8 } }, NEXT = [452, 433], WORDS = [[45, 105], [45, 139], [105, 139]];
const engine = opt('engine', 'chromium'), names = (r) => r.map((x) => x.path.split('\\').pop()).join(' ');
const routes = {
  async pages(p, part, check) {
    await open(p, 'TfrmLees'); await p.sleep(11000);
    for (const [x, y] of WORDS) { await click(p, x, y); await p.sleep(900); }
    const [words, word] = await part('the first page and words'); check('a word that is clicked speaks at once', words.some((x) => /WOORD/.test(x.path)) && word < 200, `${names(words)} ${word} ms`);
    for (let i = 0; i < 2; i++) { await still(p); await click(p, ...NEXT); await p.sleep(10000); }
    const [pages, calm] = await part('reading'); check('pages were read', pages.filter((x) => /\\PV/.test(x.path)).length >= 2, names(pages)); check('reading never waits for a download', calm < 200, `${calm} ms`);
    for (let i = 0; i < 5; i++) { await click(p, ...NEXT); await p.sleep(1500); }
    await until(p, () => __game.state().talk > 1200, 30000, 'speech after leafing quickly'); const [, quick] = await part('leafing quickly'); check('leafing on quickly goes on', (await st(p)).screen === 'TfrmLees', `waited ${quick} ms`);
  },
  async lines(p, part, check) {
    await options(p); await click(p, 128, 53); await p.sleep(500); await click(p, 79, 373); await p.sleep(300); await click(p, 452, 432); await until(p, () => __game.state().screen === 'TfrmMenu', 10000, 'the menu'); await p.sleep(2500); await part('options');
    await open(p, 'TfrmLees'); await p.sleep(5000);
    for (let i = 0; i < 6; i++) { await still(p); await click(p, ...NEXT); await p.sleep(3000); }
    const [read, calm] = await part('reading line by line'); check('lines were read', read.filter((x) => /\\PL/.test(x.path)).length >= 4, names(read)); check('lines never wait for a download', calm < 200, `${calm} ms`);
    await back(p); await open(p, 'TfrmVormAanwijzen'); const wrong = await pointOut(p, 3);
    const [asked, wait] = await part('wijs aan'); check('"wijs aan" speaks without waiting', asked.length >= 3 && wait < 200, `${names(asked)}, ${wrong} wrong answers, ${wait} ms`);
  },
};
await pool(opt('lines', '4g,3g').split(',').flatMap((line) => Object.entries(routes).map(([route, play]) => async () => {
  const { check, log, finish } = results(`slow ${line} ${route} ${engine}`), server = await serve(SITE, { ...game.host, path: game.path });
  const b = await browser(engine), p = player(b.page, { engine, patience: 4, out: `${OUT}/slow-${line}-${route}` });
  try {
    await b.page.goto(server.url); await ready(p);
    await b.page.evaluate(() => { const C = AudioContext.prototype, make = C.createBufferSource; window.__played = 0; C.createBufferSource = function () { const s = make.call(this), start = s.start.bind(s); s.start = (...a) => { window.__played++; start(...a); }; return s; }; });
    await p.press('#play'); await until(p, () => __game.state().running, 30000, 'the start');
    server.set(LINES[line]);          // from here: the 8 MB program is 0.4 MB on a real host, this server does not pack
    await until(p, () => __game.state().screen === 'TfrmMenu', 30000, 'the menu'); await p.sleep(3000);
    let seen = 0; const part = async (name) => { const r = await b.page.evaluate((n) => __game.reads.slice(n), seen); seen += r.length; const ms = Math.round(r.reduce((a, x) => a + x.waited, 0)); log(`${name}: ${r.length} files, the game waited ${ms} ms`, r.filter((x) => x.waited > 20).map((x) => `${x.path.split('\\').pop()} ${Math.round(x.waited)}`).join(' ')); return [r, ms]; };
    await part('start'); await play(p, part, check); await p.shot('end');
    const a = (await st(p)).audio; check('every sound played', !a.failed && a.waves === (await b.page.evaluate(() => window.__played)), JSON.stringify(a));
    log(`${server.counts.all} requests, ${(server.counts.bytes / 1e6).toFixed(1)} MB in all`);
    const e = own(p.errors); check('no errors', !e.length, e.slice(0, 3).join(' | '));
  } catch (e) { await p.shot('stuck').catch(() => {}); check('run', false, e.message); }
  await b.close(); server.close(); finish({ engine, line, route });
})), 4);
process.exit();
