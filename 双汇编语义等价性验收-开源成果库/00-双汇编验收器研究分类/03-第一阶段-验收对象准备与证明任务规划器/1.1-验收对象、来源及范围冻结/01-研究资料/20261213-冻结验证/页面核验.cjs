// Read-only regression for the two local roadmap entries. Use a new evidence directory.
const fs = require('node:fs');
const assert = require('node:assert/strict');
const path = require('node:path');
const crypto = require('node:crypto');
const { pathToFileURL, fileURLToPath } = require('node:url');
const { chromium } = require('playwright');

const json = file => JSON.parse(fs.readFileSync(file, 'utf8').replace(/^\uFEFF/, ''));
const hash = file => crypto.createHash('sha256').update(fs.readFileSync(file)).digest('hex');
const moduleRoot = path.resolve(__dirname, '..', '..');
const state = json(path.join(moduleRoot, '研究状态.json'));
const official = path.resolve(moduleRoot, '../../../双汇编验收器-交互式研发路线图');
const entry = path.resolve(process.argv[2]);
const dest = path.resolve(process.argv[3]);
assert.equal(state.id, '1.1');
assert.ok(state.checks.every(c => c.kind === 'yes'));
fs.mkdirSync(dest);
const record = { revision: state.revision, offline: true, pages: [], evidence: [], errors: [] };

async function verify(browser, file) {
  const ctx = await browser.newContext({offline: true, viewport: {width: 1440, height: 900}});
  const page = await ctx.newPage();
  page.setDefaultTimeout(8000);
  page.on('pageerror', e => record.errors.push(e.message));
  page.on('request', r => {
    if (!/^(file|blob|data):/.test(r.url())) record.errors.push(r.url());
  });
  const href = pathToFileURL(path.join(entry, file)).href + '#1.1';
  await page.goto(href);
  await page.locator('#sheet .proof').waitFor({state: 'visible'});
  const short = file === 'index.html' ? '普通版' : '自包含版';
  const m = await page.evaluate(() => ROADMAP.modules.find(x => x.id === '1.1'));
  assert.equal(m.researchRevision, state.revision);
  assert.equal(m.status, state.status);
  assert.equal(m.progress, state.progress);
  assert.equal(await page.locator('#sheet .signal.yes').count(), 3);
  const summary = await page.locator('#sheet .proof').innerText();
  for (const value of [state.status, state.win, state.progress, state.impact.note]) {
    assert.ok(summary.includes(value), value);
  }
  const captures = [];
  for (const [width, height] of [[1440,900],[1179,752],[390,844]]) {
    await page.setViewportSize({width,height});
    await page.evaluate(() => document.fonts.ready);
    await page.waitForTimeout(180);
    const info = await page.evaluate(() => {
      const problem = [...document.querySelectorAll('#sheet,.proof,.signal,.consequence,header,body')]
        .filter(el => el.scrollWidth > el.clientWidth + 1).map(el => el.className || el.id || el.tagName);
      const r = document.querySelector('#sheet .consequence').getBoundingClientRect();
      return {overflow:problem, riskBottom:Math.round(r.bottom), riskOnScreen:r.bottom <= innerHeight + 1};
    });
    assert.deepEqual(info.overflow, []);
    await page.screenshot({path:path.join(dest, short + '-' + width + '.png')});
    captures.push({width,height,...info});
  }
  await page.setViewportSize({width:1440,height:900});
  for (const [i,c] of state.checks.entries()) {
    const btn = page.locator('#signal' + i);
    await btn.click();
    const panel = page.locator('#checkPanel');
    assert.ok(await panel.isVisible());
    assert.ok((await panel.innerText()).includes(c.result));
    await page.waitForTimeout(260);
    if (i === 2) await page.screenshot({path:path.join(dest,short + '-来源审计.png')});
    await btn.click();
    assert.ok(!(await panel.isVisible()));
  }
  for (const e of state.evidence) {
    const link = await page.evaluate(id => ROADMAP.evidence.find(e => e.id === id), e.id);
    assert.equal(link.sha,e.sha256);
    const target = fileURLToPath(new URL(link.url,pathToFileURL(path.join(official,file))));
    assert.equal(path.normalize(target),path.resolve(moduleRoot,e.file));
    assert.equal(hash(target),e.sha256);
    assert.ok(fs.readFileSync(target,'utf8').includes(e.key));
    record.evidence.push({file, id:e.id, sha256:e.sha256});
  }
  record.pages.push({file, checks:3, captures});
  await ctx.close();
}

(async () => {
  const browser = await chromium.launch({channel:'msedge', headless:true});
  try {
    record.version = browser.version();
    await verify(browser,'index.html');
    await verify(browser,'自包含.html');
    assert.deepEqual(record.errors,[]);
  } finally {
    await browser.close();
    fs.writeFileSync(path.join(dest,'核对.json'),JSON.stringify(record,null,2)+'\n',{flag:'wx'});
  }
  console.log(JSON.stringify(record.pages));
})().catch(e => { console.error(e); process.exitCode=1; });
