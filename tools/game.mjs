// How the port kit's checks (tools/kit/) play this game: recompiled code in a worker, mouse or finger.
import { at, still, back, boot, click, follow, ini, look, open, options, pointOut, shadows, st, until } from './lib/play.mjs';
export default {
  title: 'Nijntje en haar Fiets', github: 'NostalgiaRealm/Nijntje-en-haar-Fiets', gitlab: 'Nostalgia_Realm/Nijntje-en-haar-Fiets',
  site: 'dist', path: '/nijntjeenhaarfiets/', live: 'https://games.nostalgiarealm.com/nijntjeenhaarfiets/', locale: 'nl-NL',
  host: { isolate: true, immutable: /\/(v|disc)\// },
  app: { linux: 'nijntje-en-haar-fiets', windows: 'NijntjeEnHaarFiets.exe', scheme: 'nijntje', profile: 'NIJNTJE_USER_DATA' },
  ready: () => window.crossOriginIsolated && !document.getElementById('play').disabled && !document.getElementById('start').hidden,
  version: () => /v\/([\d.]+)\//.exec(document.documentElement.innerHTML)[1],
  busy: () => /druk/i.test(document.getElementById('net-text')?.textContent || ''),
  pictures: () => __game.state().frame, // the game's own pictures, counted by its thread
  memory: () => __game.memory(),
  async first(p, check) {
    await boot(p); await p.shot('menu');
    // the three shape games: two questions (every picture is tried until the right one), one sheet of shadows, one board
    await open(p, 'TfrmVormAanwijzen'); await pointOut(p, 2); check('point out the shape: two questions answered', true); await p.shot('point-out');
    if (p.turn) { await p.turn(); await pointOut(p, 1); check('after turning the phone it still answers', true); await p.shot('point-out-turned'); }
    await still(p); const one = await look(p, 60, 180, 384, 96); await click(p, 605, 149); await still(p); const next = await look(p, 60, 180, 384, 96);
    check('the next pictures', next !== one); await back(p);
    await open(p, 'TfrmVormSchaduwen'); await shadows(p, 1); check('four pictures brought to their shadows', true); await p.shot('shadows'); await back(p);
    await open(p, 'TfrmVormVolgen'); await follow(p, 1); check('the way to the top row walked', true); await p.shot('path'); await back(p);
    // reading: speech
    await open(p, 'TfrmLees'); await until(p, () => __game.state().talk > 1200, 20000, 'speech'); await p.sleep(700);
    const a = (await st(p)).audio; check('the page is read aloud', a.playing && a.context === 'running' && !a.failed, JSON.stringify(a)); await p.shot('lees'); await back(p);
    // the original's options window: the arrow instead of the hand; the port's own volume
    await options(p); await click(p, 508, 53); await p.sleep(500); await click(p, 83, 153); await p.sleep(300); await p.shot('options'); await click(p, 452, 432); await until(p, () => __game.state().screen === 'TfrmMenu', 10000, 'the menu');
    await p.sleep(500); check('the options window saves', await ini(p, 'Muis', 'Wijzer') === '2', await ini(p, 'Muis', 'Wijzer'));
    await p.page.evaluate(() => { const v = document.getElementById('s-vol'); v.value = '70'; v.dispatchEvent(new Event('input', { bubbles: true })); });
    return { wijzer: '2', volume: 70 };
  },
  async again(p, check, was) {
    await boot(p); const v = await p.page.evaluate(() => Number(document.getElementById('s-vol').value)), w = await ini(p, 'Muis', 'Wijzer');
    check('the options and the volume are kept', w === was.wijzer && v === was.volume, `Wijzer=${w}, volume ${v}`);
  },
  // the busiest moment: boards of the path game that slide in one after another (the reading page stands still)
  async scene(p) {
    await boot(p); await open(p, 'TfrmVormVolgen'); const [clientX, clientY] = await at(p, 577, 188);
    await p.page.evaluate(([x, y]) => { const send = (t, b) => document.getElementById('screen').dispatchEvent(new PointerEvent(t, { pointerId: 1, pointerType: 'mouse', isPrimary: true, bubbles: true, cancelable: true, clientX: x, clientY: y, button: 0, buttons: b })); window.__turn = setInterval(() => { send('pointermove', 0); send('pointerdown', 1); setTimeout(() => send('pointerup', 0), 60); }, 400); }, [clientX, clientY]);
    await p.sleep(3000);
  },
  async repeat(p) { await p.page.evaluate(() => clearInterval(window.__turn)); await back(p); await open(p, 'TfrmLees'); await until(p, () => __game.state().talk > 1200, 20000, 'speech'); await p.sleep(1500); },
};
