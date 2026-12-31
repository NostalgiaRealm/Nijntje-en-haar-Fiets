// This game's steps for the checks, on top of the port kit's player p (tools/kit/lib.mjs): places are in the
// game's own 640x480 pixels. With a finger the cursor is slid there and tapped (the port's default).
import { touchpad } from './touch.mjs';
export const ACTIVITY = { TfrmLees: [245, 227], TfrmVormAanwijzen: [390, 227], TfrmVormSchaduwen: [245, 372], TfrmVormVolgen: [390, 372] };
export const BACK = { TfrmLees: [577, 433], TfrmVormAanwijzen: [605, 341], TfrmVormSchaduwen: [577, 373], TfrmVormVolgen: [577, 373] };
export const st = (p) => p.page.evaluate(() => window.__game.state());
export const until = (p, fn, ms, what) => p.until(fn, null, ms, what);
/** a place in the game -> a place on the page */
export async function at(p, x, y) {
  const b = await p.page.locator('#screen').boundingBox(), s = await p.page.evaluate(() => window.__game.scene());
  return [b.x + s.x + (x + 0.5) * s.w / 640, b.y + s.y + (y + 0.5) * s.h / 480];
}
/** One finger: real touches where the browser takes them (Chromium, Android), pointer events made in the page elsewhere. */
export function finger(p) {
  if (p.finger) return p.finger;
  let cdp;
  p.send = async (type, x, y) => {
    cdp ??= await p.page.context().newCDPSession(p.page).catch(() => false);
    if (cdp) return cdp.send('Input.dispatchTouchEvent', { type: { start: 'touchStart', move: 'touchMove', end: 'touchEnd' }[type], touchPoints: type === 'end' ? [] : [{ x, y }] });
    return p.page.evaluate(([t, clientX, clientY]) => { document.getElementById('screen').dispatchEvent(new PointerEvent({ start: 'pointerdown', move: 'pointermove', end: 'pointerup' }[t], { pointerId: 7, pointerType: 'touch', isPrimary: true, bubbles: true, cancelable: true, clientX, clientY, buttons: t === 'end' ? 0 : 1 })); }, [type, x, y]);
  };
  return p.finger = touchpad(p.page, p.send);
}
export async function click(p, x, y) { if (p.point) await p.point(x, y); else if (p.touch) await finger(p).click(x, y); else { const m = p.page.mouse; await m.move(...await at(p, x, y)); await p.sleep(80); await m.down(); await p.sleep(80); await m.up(); await p.sleep(80); } }
/** The colour of one pixel of the game's picture, '#rrggbb'. */
export const colour = (p, x, y) => p.page.evaluate(([a, b]) => { const f = window.__game.picture(), c = 640 * 480 + f[b * 640 + a] * 3; return '#' + [0, 1, 2].map((k) => f[c + k].toString(16).padStart(2, '0')).join(''); }, [x, y]);
export const isColour = (p, x, y, want, what, ms = 8000) => p.until(([a, b, w]) => { const f = window.__game.picture(), c = 640 * 480 + f[b * 640 + a] * 3; return '#' + [0, 1, 2].map((k) => f[c + k].toString(16).padStart(2, '0')).join('') === w; }, [x, y, want], ms, what);
const screen = (p, name, ms = 40000) => p.until((n) => window.__game.state().screen === n, name, ms, name);
/** Until the picture stands still: while one slides in, the program itself ignores its buttons. */
export async function still(p, quiet = 500) { for (let f = -1, since = Date.now(), t0 = since; Date.now() - since < quiet; await p.sleep(50)) { const n = (await st(p)).frame; if (n !== f) { f = n; since = Date.now(); } if (Date.now() - t0 > 20000) throw new Error('the picture keeps moving'); } }
export async function boot(p) { await p.press('#play'); await screen(p, 'TfrmMenu', 60000); await p.sleep(1200); }
export async function open(p, name) { await still(p); await click(p, ...ACTIVITY[name]); await screen(p, name); await still(p); }
export async function back(p) { await still(p); const s = (await st(p)).screen; await click(p, ...BACK[s]); await screen(p, 'TfrmMenu'); await p.sleep(400); }
/** The game's own options window, by the port's button in the settings (works with mouse, finger and controller). */
export async function options(p) { await p.press('#b-settings'); await p.page.locator('#s-options').scrollIntoViewIfNeeded(); await p.press('#s-options'); await screen(p, 'TfrmOptions'); await p.sleep(400); }
/** One value from the game's .INI file on drive C:. */
export const ini = (p, section, key) => p.page.evaluate(([s, k]) => { const t = window.__game.ini().split(`[${s}]`)[1].split('\n[')[0]; return (new RegExp(`^${k}=(.*)$`, 'im').exec(t) || [])[1]?.trim(); }, [section, key]);

/** A number for what a part of the picture shows. */
export const look = (p, x, y, w, h) => p.page.evaluate(([X, Y, W, H]) => { const f = __game.picture(); let n = 0; for (let y = Y; y < Y + H; y++) for (let x = X; x < X + W; x++) n = (n * 31 + f[y * 640 + x]) | 0; return n; }, [x, y, w, h]);
const away = (p) => (p.touch || p.point ? null : at(p, 620, 460).then((a) => p.page.mouse.move(...a)));
/** Point out the shape that is asked for: tries the three pictures until the next question comes. Twelve right answers end the game in the menu. */
export async function pointOut(p, questions = 12) {
  let wrong = 0;
  for (let q = 0; q < questions; q++) {
    let right = false;
    for (const x of [108, 252, 396]) {
      await until(p, () => !__game.state().audio.playing, 20000, 'the question'); await still(p);
      const n = await p.page.evaluate(() => __game.sounds.length); await click(p, x, 228); await away(p);
      // VA0101A.WAV asks for shape A of series 1, VA0101AB.WAV says that B was pointed at
      const said = await p.until((k) => (__game.state().screen === 'TfrmMenu' ? 'menu' : __game.sounds[k]), n, 15000, 'an answer').then(() => p.page.evaluate((k) => __game.sounds[k] || 'menu', n));
      right = said === 'menu' || /VA\d+[A-C]\.WAV$/i.test(said); if (right) break; wrong++;
    }
    if (!right) throw new Error(`question ${q + 1}: no picture is right`);
  }
  return wrong;
}
/** Bring every picture to its shadow, sheet after sheet. The last of the fourteen ends the game in the menu. */
export async function shadows(p, sheets = 14) {
  const X = [68, 204, 340, 476];
  const outline = (x, y) => p.page.evaluate(([X, Y]) => { const f = __game.picture(), white = f[(Y - 57) * 640 + X - 57], n = []; for (let y = Y - 56; y < Y + 56; y += 3) for (let x = X - 54; x < X + 57; x += 3) n.push(+(f[y * 640 + x] !== white)); return n; }, [x, y]);
  for (let n = 0; n < sheets; n++) {
    await still(p); const low = await Promise.all(X.map((x) => outline(x, 308))), left = [...X];
    for (const x of X) {
      const a = await outline(x, 140), off = (s) => low[X.indexOf(s)].reduce((k, v, i) => k + (v !== a[i]), 0), s = left.sort((u, v) => off(u) - off(v))[0];
      await click(p, x, 140); await p.sleep(150); await click(p, s, 308); await away(p); await p.sleep(400); await still(p, 1500);
      const gone = async () => (await outline(x, 140)).every((v) => !v);
      if (left.length > 1 && !await gone()) throw new Error(`sheet ${n + 1}: the picture at ${x} did not go to the shadow at ${s}`);
      left.splice(left.indexOf(s), 1);
    }
    if (n === 13) await until(p, () => __game.state().screen === 'TfrmMenu', 15000, 'the menu after the last sheet');
  }
}
/** Walk along the shape of the first cell, by the colours in the picture, to the top row; board after board. */
export async function follow(p, boards = 1) {
  const cell = (c, r) => colour(p, 152 + 80 * c, 120 + 80 * r), edge = (c, r) => colour(p, 118 + 80 * c, 154 + 80 * r);
  for (let n = 0; n < boards; n++) {
    await still(p, 800); const g = []; for (let r = 0; r < 5; r++) { g.push([]); for (let c = 0; c < 5; c++) g[r].push(await cell(c, r)); }
    for (const c of [1, 3]) g[0][c] = '';   // no cells there
    const from = { '4,0': null }, todo = [[4, 0]]; let end;
    while (todo.length && !end) { const [r, c] = todo.shift(); if (r === 0) end = [r, c]; else for (const [a, b] of [[r - 1, c], [r, c + 1], [r, c - 1], [r + 1, c]]) if (g[a]?.[b] === g[4][0] && !(`${a},${b}` in from)) { from[`${a},${b}`] = [r, c]; todo.push([a, b]); } }
    if (!end) throw new Error(`board ${n + 1}: no way up in ${JSON.stringify(g)}`);
    const way = []; for (let a = end; a; a = from[a.join()]) way.unshift(a);
    for (const [k, [r, c]] of way.entries()) for (let go = 0; ; go++) {   // clicks are ignored while the rabbit walks
      const was = await edge(c, r); await click(p, 152 + 80 * c, 120 + 80 * r); await away(p); await p.sleep(250); await still(p, 350);
      if (k === way.length - 1 || await edge(c, r) !== was) break; if (go > 8) throw new Error(`board ${n + 1}: the rabbit does not go to ${c},${r}`);
    }
    await until(p, () => { const f = __game.picture(), at = (x, y) => f[y * 640 + x]; return at(118, 474) === at(600, 40) || at(118, 474) === at(124, 474); }, 15000, 'the next board').catch(() => {});
    await still(p, 900);
  }
}
