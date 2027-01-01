# Hosting

The site is the folder `dist/`, made by `npm run recompile && npm run build`. It runs from any HTTPS address, at the root or in a folder.

```text
dist/
├── index.html, coi-sw.js     the page (names the release it loads) and the isolation fallback
├── licenses/                 the licence of the fonts
├── v/1.0.1/                  one folder per release, never changed after it is published
│   ├── src/web/              main.js, worker.js, style.css, icon.png
│   └── game/                 nijntje6.wasm, start.pack (pictures and texts), woord.pack, vraag.pack and antwoord.pack (small sounds), files.json, fonts, help
└── disc/                     the sounds of the CD, unchanged
```

| The server must send | Why |
|---|---|
| HTTPS, or `localhost` | browsers give shared memory only to secure pages |
| `Cross-Origin-Opener-Policy: same-origin` and `Cross-Origin-Embedder-Policy: require-corp` | the game thread shares memory with the page. Without them `coi-sw.js` adds them and reloads the page once |
| `application/wasm`, `application/json`, `text/javascript`, `text/css`, `audio/wav` | browsers refuse other types for modules |
| `Cache-Control: no-cache` on `index.html` | the page names the release. `v/<version>/` and `disc/` may be cached for a long time |

Use gzip for scripts, JSON, `nijntje6.wasm` (8.3 MB becomes 0.4 MB) and `start.pack` (5.4 MB becomes 0.3 MB), with `Vary: Accept-Encoding`. Leave the sounds in `disc/` uncompressed. Whole files are fetched, never ranges.

## Your own copy

No CD is needed. Clone the repository, build it as in the [README](../README.md#build) and upload the content of `dist/`, or unpack the web zip of the release page. `deploy/nginx-nijntjeenhaarfiets.conf` is an example for Nginx; change its path. Check your copy with:

```bash
node tools/site-check.mjs --plain-host --url https://example.org/nijntje/
```

## Hosts that limit requests

The start screen takes 4 requests. During play the page asks for the coming sounds and three bundles of small ones, one after another; a play-through of pointing out, shadows, the path and reading made 21 requests in all, and reading line by line about 80. On `429` or `503` all downloads wait together, for the `Retry-After` time or 1 to 30 seconds, and the page says so. An answer that ends early is asked for again: `files.json` holds the size of every file. After the last try a button offers another. `tools/kit/check-limit.mjs` tests this.

## Updates

Only `index.html` changes. Older `v/` folders stay on the server for tabs that are still open. The settings are in the browser (`localStorage`). For `games.nostalgiarealm.com`: once `deploy/install-on-server.sh` with root rights, afterwards `deploy/deploy-site.sh`, which also checks the public address. The snippet has no `error_page` of its own, so the site's shared 404 and 416 answers stay in force. Going back: put the previous `index.html` back.
