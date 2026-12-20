'use strict';
// 只在内存中构造样本，运行 node 匹配测试.cjs 即可。
const assert = require('node:assert/strict');
const {parse, validate, match} = require('./匹配.js');
const ball = (id, file, extras = {}) => ({schema: 'sphere/1', id, file, ...extras});
const batch = (...spheres) => JSON.stringify({schema: 'universe/1', spheres});
const worker = (id, symbol = 'Probe', exported = true) => ({id, symbol, exported});
const provider = (id, file = 'Probe.dll') => ball(id, file, {workers: [worker('read')]});
const caller = (ports, id = 'demo-app') => ball(id, 'App.exe', {ports});
const port = {symbol: 'Probe', module: 'Probe'};
const first = provider('demo-a');
const second = provider('demo-b');
const sha = 'ac'.repeat(32);
const real = provider(sha);
const encoded = JSON.stringify(first);
const block = '<script type="application/json" id="sphere-data">' + encoded + '</script>';
const html = '<!doctype html><script>throw new Error()</script>' + block;

assert.deepEqual(parse(html), parse('\uFEFF' + encoded));
assert.deepEqual(parse(batch(first, second)), [validate(first), validate(second)]);
assert.equal(parse(JSON.stringify(ball('one', 'model.f.obj')))[0].workers.length, 0);
assert.equal(parse(batch(provider(sha.toUpperCase())))[0].id, sha);
assert.throws(() => parse(block + block), /唯一/);
assert.throws(() => parse('<html><script>alert(1)<\/script></html>'), /sphere-data/);
assert.throws(() => parse('{'), /JSON/);
assert.throws(() => parse(batch(real, provider(sha.toUpperCase()))),
  e => e.message.includes('重复') && !e.message.includes(sha));
assert.throws(() => validate(caller([{from: 'absent'}])), /不存在/);
assert.throws(() => validate({...first, links: [{from: 'read'}]}), /不能为空/);
assert.throws(() => validate({...first, workers: [worker('a'), worker('a')]}), /重复/);
assert.throws(() => validate({...first, workers: [worker('a', 'Probe', 'false')]}), /布尔/);

const requests = caller([
  port, {symbol: 'Probe'}, {module: 'PROBE.DLL'}, {module: 'Probe.exe', symbol: 'Probe'},
  {module: 'probe.dll', symbol: 'probe'}, {symbol: ' Probe '}, {gap: true, ...port}, {},
  {...port, targetId: 'demo-a'}, {...port, targetId: 'demo-b'}, {targetId: 'demo-a'},
  {module: 'Other.dll', targetId: 'demo-a'}, {symbol: 'Other', targetId: 'demo-a'},
  {targetId: sha}, {targetId: 'demo-app'}
]);
const rows = match([first, requests, real]);
assert.deepEqual(rows.map(row => row.status), [
  'candidate', 'candidate', 'candidate', 'missing', 'missing', 'missing', 'gap', 'gap',
  'verified', 'missing', 'verified', 'missing', 'missing', 'missing', 'gap'
]);
rows.forEach((row, index) => {
  assert.equal(row.source, requests.id);
  assert.equal(row.index, index);
  assert.ok(row.reason && !row.reason.includes(sha));
  if (!['verified','candidate'].includes(row.status)) assert.equal(row.target, null);
});
assert.equal(rows[0].worker, 'read');
assert.equal(rows[2].worker, null);
assert.equal(rows[8].target, 'demo-a');
assert.equal(rows[10].worker, null);
assert.deepEqual(match([requests, real, first]), rows);
const both = match([requests, first, second, real]);
assert.equal(both[0].status, 'ambiguous');
assert.equal(both[0].target, null);
assert.deepEqual(both[0].candidates, ['demo-a','demo-b']);
assert.equal(both[8].target, first.id);
assert.equal(both[9].target, second.id);
assert.equal(match([requests, second])[8].status, 'missing');
assert.equal(match([requests, real])[0].status, 'missing');
const repeats = {...first, workers: [worker('read'), worker('other')]};
assert.equal(match([requests, repeats])[8].status, 'ambiguous');
const privateOnly = {...first, workers: [worker('read', 'Probe', false)]};
assert.equal(match([requests, privateOnly])[0].status, 'missing');
assert.equal(match([requests, privateOnly])[8].status, 'missing');
const exact = caller([{targetId: sha.toUpperCase(), ...port}], 'other');
assert.equal(match([first, real, exact])[0].target, sha);
const trap = provider('__proto__', 'Constructor.dll');
assert.equal(match([trap, caller([{module: 'constructor'}], 'toString')])[0].target, trap.id);

const size = 5000;
const sample = Array.from({length: size}, (_, i) => {
  const next = (i + 1) % size;
  return ball('demo-n' + i, 'Worker' + i + '.dll', {
    workers: [worker('read', 'Op' + i)],
    ports: [{from: 'read', symbol: 'Op' + next}, {module: 'worker' + next, targetId: 'demo-n' + next}]
  });
});
const started = performance.now();
const linked = match(sample);
const elapsed = Math.round(performance.now() - started);
assert.equal(linked.length, size * 2);
linked.forEach((edge, i) => {
  assert.equal(edge.target, 'demo-n' + ((Math.floor(i / 2) + 1) % size));
  assert.equal(edge.status, i % 2 ? 'verified' : 'candidate');
});
console.log('读取、校验、重名、缺口、模拟隔离及批量匹配测试通过');
console.log(size + ' 球，' + linked.length + ' 个端口，校验及匹配耗时 ' + elapsed + ' ms');
