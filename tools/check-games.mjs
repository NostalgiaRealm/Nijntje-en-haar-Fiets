#!/usr/bin/env node
// Plays the shape games of the built port to their end, from the picture alone. Run the parts side by side.
//   quiet-audio node tools/check-games.mjs point|shadow|path|edge [--site DIR] [--browser chromium|firefox|webkit]
//   point: two series of six questions, then the first again; shadow: fourteen sheets, then the menu (5 minutes);
//   path: ten boards, the film between two levels and the first board of the next (3 minutes);
//   edge: a click on the outermost pixels of the path game changes nothing (a fault of the original)
import { OUT, SITE, argv, browser, game, opt, player, ready, results } from './kit/lib.mjs';
import { serve } from './kit/serve.mjs';
import { boot, click, follow, look, open, pointOut, shadows, st, still } from './lib/play.mjs';
const part = argv[0], engine = opt('browser', 'chromium'), { check, finish } = results(`games ${part} ${engine}`), server = await serve(SITE, { ...game.host, path: game.path }), b = await browser(engine), p = player(b.page, { engine, out: `${OUT}/games-${part}-${engine}` });
await b.page.goto(server.url); await ready(p); await boot(p);
const parts = {
  async point() { await open(p, 'TfrmVormAanwijzen'); await pointOut(p, 12); await p.sleep(2500); await p.shot('end'); const all = (await p.page.evaluate(() => __game.sounds)).map((x) => x.split('\\').pop()).filter((x) => /[A-C]\.WAV$/.test(x) && x.length === 11); check('twelve questions in two series, then the first series again', all.slice(0, 13).map((x) => x[3]).join('') === '1111112222221', all.join(' ')); },
  async shadow() { await open(p, 'TfrmVormSchaduwen'); await shadows(p, 14); check('fourteen sheets, then the menu', (await st(p)).screen === 'TfrmMenu'); },
  async path() { await open(p, 'TfrmVormVolgen'); await follow(p, 11); check('ten boards, the film and the next level', true); },
  async edge() { await open(p, 'TfrmVormVolgen'); await still(p, 900); const all = () => look(p, 0, 0, 640, 480), was = await all(); for (const [x, y] of [[232, 0], [312, 0], [392, 0], [472, 0], [32, 120], [32, 200], [32, 280], [32, 360]]) { await click(p, x, y); await p.sleep(300); } await still(p); check('clicks on the edge change nothing', await all() === was); await follow(p, 1); check('the board can still be finished', true); },
};
try { await parts[part](); } catch (e) { check('played', false, e.message); }
await p.shot('last'); check('no errors', !p.errors.length, p.errors.join(' | ')); await b.close(); server.close(); finish(); process.exit();
