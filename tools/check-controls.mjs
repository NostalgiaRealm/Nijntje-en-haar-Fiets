#!/usr/bin/env node
// pad:     a simulated standard controller only (no real hardware) from launch to relaunch
// overlay: F9, three fingers, Select held and "Toon knop Overslaan" with E, X, a click and the button itself
// touch:   the finger as a touchpad, and the setting that turns it off
//   quiet-audio node tools/check-controls.mjs pad|overlay|touch [--browser chromium|firefox|webkit]
import { OUT, SITE, browser, game, opt, player, ready, results } from './kit/lib.mjs';
import { serve } from './kit/serve.mjs';
import { ACTIVITY, at, boot, click, finger, follow, ini, open, back, st, still, until } from './lib/play.mjs';

const part = process.argv[2], engine = opt('browser', 'chromium'), { check, finish } = results(`controls ${part} ${engine}`), server = await serve(SITE, { ...game.host, path: game.path });
const fake = () => {
  const buttons = Array.from({ length: 17 }, () => ({ pressed: false, value: 0 })), gp = { id: 'test pad', index: 0, connected: true, mapping: 'standard', axes: [0, 0, 0, 0], buttons, timestamp: 0 }; let there = true;
  window.__pad = (k, on) => { buttons[k].pressed = on; buttons[k].value = +on; }; window.__axes = (a) => { gp.axes = a; }; window.__plug = (on) => { there = on; }; navigator.getGamepads = () => [there ? gp : null, null, null, null];
};
let b, p;
const start = async (profile) => { b = await browser(engine, { profile, phone: part === 'touch' }); if (part !== 'touch') await b.context.addInitScript(fake); p = player(b.page, { engine, touch: part === 'touch', out: `${OUT}/controls-${part}-${engine}` }); await b.page.goto(server.url); await ready(p); };
const pad = async (k, hold = 110) => { await b.page.evaluate((x) => __pad(x, true), k); await p.sleep(hold); await b.page.evaluate((x) => __pad(x, false), k); await p.sleep(150); };
const stick = async (x, y, right = true) => {
  for (let k = 0; k < 260; k++) {
    const [mx, my] = await b.page.evaluate(() => __game.pointer()), dx = x - mx, dy = y - my; if (Math.hypot(dx, dy) < 5) break;
    const f = (d) => (Math.abs(d) < 2 ? 0 : Math.sign(d) * Math.min(1, 0.4 + Math.abs(d) / 160)); await b.page.evaluate((a) => __axes(a), right ? [0, 0, f(dx), f(dy)] : [f(dx), f(dy), 0, 0]); await p.sleep(25);
  }
  await b.page.evaluate(() => __axes([0, 0, 0, 0])); await p.sleep(120); return b.page.evaluate(() => __game.pointer());
};
const screen = (name, ms = 20000) => p.until((n) => __game.state().screen === n, name, ms, name);
const shown = (sel) => b.page.locator(sel).isVisible(), speech = () => until(p, () => __game.state().talk > 1200, 25000, 'speech');
const set = (id, value) => b.page.evaluate(([i, v]) => { const e = document.getElementById(i); if (typeof v === 'boolean') e.checked = v; else e.value = v; e.dispatchEvent(new Event('change', { bubbles: true })); }, [id, value]);
const parts = { async pad() {
  await start(); await pad(0); await screen('TfrmMenu'); await p.sleep(1000); check('A starts the game', true);
  let left = false; p.point = async (x, y) => { await stick(x, y, left = !left); await pad(0); };
  await open(p, 'TfrmVormVolgen'); await follow(p, 1); check('both sticks and A walk a path', true); await p.shot('path');
  const [from] = await b.page.evaluate(() => __game.pointer()); for (let k = 0; k < 3; k++) await pad(15, 60); const d = await b.page.evaluate(() => __game.pointer()); await pad(1); await screen('TfrmMenu'); check('the D-pad moves in small steps, B leads back to the menu', d[0] > from && d[0] < from + 60, [from, d]); await p.sleep(500);
  // the game's own options with Y: hold A on "Annuleren", slide off it and release: the window stays, as in Windows
  await pad(3); await screen('TfrmOptions'); await p.sleep(400); await stick(79, 373); await pad(0);
  await stick(548, 432); await b.page.evaluate(() => __pad(0, true)); await p.sleep(250); await stick(400, 250); await b.page.evaluate(() => __pad(0, false)); await p.sleep(600); await p.shot('options'); const stays = (await st(p)).screen === 'TfrmOptions';
  await stick(452, 432); await pad(0); await screen('TfrmMenu'); await p.sleep(500); const words = await ini(p, 'Voorleesboekje', 'rijmen');
  check('Y opens the options, A can be held and slid off a button, OK saves', stays && words === '3', `stays ${stays}, rijmen=${words}`);
  await b.page.evaluate(() => __pad(0, true)); await p.sleep(150); await b.page.evaluate(() => __plug(false)); await p.sleep(400); const paused = (await st(p)).paused; await b.page.evaluate(() => { __pad(0, false); __plug(true); }); await p.sleep(300); await pad(0); await p.sleep(400); if ((await st(p)).paused) await pad(0); await p.sleep(400);
  check('unplugging pauses, A on the pause card goes on', paused && !(await st(p)).paused, JSON.stringify(await st(p)));
  const s0 = (await st(p)).screen; if (s0 !== 'TfrmMenu') { await still(p); await pad(1); await screen('TfrmMenu'); }
  await stick(...ACTIVITY.TfrmLees); await pad(0); await screen('TfrmLees'); await speech(); await pad(2); await p.sleep(300); check('X skips the reading', !(await st(p)).audio.playing);
  const vol = () => b.page.evaluate(() => Number(document.getElementById('s-vol').value)), a = await vol(); await pad(9); const on = (await st(p)).paused && await shown('#settings'); await pad(14, 60); await pad(14, 60); const c = await vol(); await pad(9); await p.sleep(300);
  check('Start pauses with the settings, the D-pad changes the volume, Start goes on', on && c < a && !(await st(p)).paused, `${a} > ${c}`);
  await pad(1); await screen('TfrmMenu'); await p.sleep(500); await pad(1); await until(p, () => !__game.state().running, 10000, 'the end'); check('B in the menu stops the game', true);
  const e = p.errors, dir = b.dir; await b.close(true); await start(dir); await pad(0); await screen('TfrmMenu'); check('kept after a restart', await vol() === c && await ini(p, 'Voorleesboekje', 'rijmen') === '3'); check('no errors', !e.length && !p.errors.length, [...e, ...p.errors].join(' | '));
}, async overlay() {
  await start(); await boot(p); await open(p, 'TfrmLees');
  const fresh = async () => { await click(p, 513, 433); await speech(); await p.sleep(400); };       // yellow: read this page again
  const ways = { E: () => b.page.keyboard.press('KeyE'), X: () => pad(2), click: () => click(p, 60, 400) };
  for (const button of [true, false]) {
    await set('s-skip', button);
    for (const clean of [false, true]) {
      if (clean) await b.page.keyboard.press('F9'); const name = `button ${button ? 'on' : 'off'}, overlays ${clean ? 'hidden' : 'shown'}`;
      await fresh(); check(name + ': what is visible', await shown('#b-skip') === (button && !clean) && await shown('#b-mute') === !clean); await p.shot(name.replace(/\W+/g, '-'));
      for (const [way, act] of Object.entries({ ...ways, ...(button && !clean ? { button: () => p.press('#b-skip') } : {}) })) { await fresh(); await act(); check(`${name}: ${way} skips`, await until(p, () => !__game.state().audio.playing, 1500, 'the skip').then(() => true, () => false)); }
      if (clean) { await pad(8, 1200); check('Select held brings the overlays back', await shown('#b-mute')); }
    }
  }
  const dir = b.dir; check('no errors', !p.errors.length, p.errors.join(' | ')); await b.close(true); await start(dir); check('the choice is kept after a restart', !await b.page.evaluate(() => document.getElementById('s-skip').checked));
}, async touch() {
  await start(); await boot(p); const f = finger(p);
  const [x, y] = await at(p, ...ACTIVITY.TfrmVormVolgen); await p.send('start', x, y); await p.sleep(80); await p.send('end', x, y); await p.sleep(800);
  check('before the first slide a tap only explains', (await st(p)).screen === 'TfrmMenu' && await shown('#note')); await p.shot('hint');
  await open(p, 'TfrmVormVolgen'); await follow(p, 1); check('slides and taps walk a path', true); await p.shot('path');
  const before = await b.page.evaluate(() => __game.pointer()); await p.send('start', ...await at(p, 320, 240)); await p.sleep(700); await p.send('end', ...await at(p, 320, 240)); check('the cursor stays where it was between touches', String(before) === String(await b.page.evaluate(() => __game.pointer())));
  await back(p); await p.press('#b-settings'); await p.page.locator('#s-options').scrollIntoViewIfNeeded(); await p.press('#s-options'); await screen('TfrmOptions'); await p.sleep(400);
  await click(p, 79, 373); await f.drag(548, 432, 400, 250); await p.sleep(600); await p.shot('options'); const stays = (await st(p)).screen === 'TfrmOptions'; await click(p, 452, 432); await screen('TfrmMenu'); await p.sleep(400);
  check('holding still and sliding is a drag', stays && await ini(p, 'Voorleesboekje', 'rijmen') === '3', `stays ${stays}`);
  await set('s-touch', false); await p.send('start', x, y); await p.sleep(80); await p.send('end', x, y); await screen('TfrmVormVolgen'); check('with the setting off a tap hits the picture itself', true); check('no errors', !p.errors.length, p.errors.join(' | '));
} };
try { await parts[part](); } catch (e) { check('run', false, e.message); await p.shot('stuck').catch(() => {}); }
await b.close(); server.close(); finish(); process.exit();
