/* 离线单球与球库的数据接口。导入 HTML 时只读取其中的 JSON 文本。 */
(function (root) {
  'use strict';

  function fail(message) { throw new Error(message); }
  function record(value, at) {
    if (!value || typeof value !== 'object' || Array.isArray(value)) fail(at + '应为对象');
  }
  function string(value, at, required = false) {
    if (value == null) value = '';
    if (typeof value !== 'string') fail(at + '应为字符串');
    if (!value.trim()) {
      if (required) fail(at + '不能为空');
      return '';
    }
    return value;
  }
  function flag(value, at) {
    if (value == null) return false;
    if (typeof value !== 'boolean') fail(at + '应为布尔值');
    return value;
  }
  function identity(value, at, required = false) {
    const id = string(value, at, required).trim();
    return /^[0-9a-f]{64}$/i.test(id) ? id.toLowerCase() : id;
  }
  function validate(ball) {
    record(ball, '球数据');
    if (ball.schema !== 'sphere/1') fail('单球格式应为 sphere/1');
    const id = identity(ball.id, '组件身份', true);
    const file = string(ball.file, '文件名', true).trim();
    const name = string(ball.name, '组件中文名');
    const workerIds = new Set();
    const rows = (key, convert) => {
      const values = ball[key] ?? [];
      if (!Array.isArray(values)) fail(file + ' 的 ' + key + ' 应为数组');
      return values.map((row, index) => {
        const at = file + ' · ' + key + '[' + index + '] ';
        record(row, at);
        return convert(row, at);
      });
    };
    const workers = rows('workers', (w, at) => {
      const id = string(w.id, at + '工作者标识', true);
      if (workerIds.has(id)) fail(at + '工作者标识重复');
      workerIds.add(id);
      const symbol = string(w.symbol, at + '符号');
      return {...w, id, symbol, name: string(w.name, at + '名称') || symbol || id,
        exported: flag(w.exported, at + 'exported'), detail: string(w.detail, at + '说明')};
    });
    const endpoint = (value, at, required = true) => {
      const key = string(value, at, required);
      if (key && !workerIds.has(key)) fail(at + ' 引用了不存在的工作者');
      return key;
    };
    const links = rows('links', (l, at) => ({...l,
      from: endpoint(l.from, at + 'from'), to: endpoint(l.to, at + 'to'),
      label: string(l.label, at + '说明')}));
    const ports = rows('ports', (p, at) => ({...p,
      from: endpoint(p.from, at + 'from', false), module: string(p.module, at + '模块').trim(),
      symbol: string(p.symbol, at + '符号'), targetId: identity(p.targetId, at + '目标身份'),
      gap: flag(p.gap, at + 'gap'), label: string(p.label, at + '说明')}));
    return {...ball, id, file, name, workers, links, ports};
  }

  function normalized(items) {
    if (!Array.isArray(items)) fail('球库需要 spheres 数组');
    const seen = new Set();
    return items.map((item, i) => {
      let sphere;
      try { sphere = validate(item); }
      catch (error) { fail('第 ' + (i + 1) + ' 个球无法读取，' + error.message); }
      if (seen.has(sphere.id)) fail('组件身份重复，请核对 ' + sphere.file);
      seen.add(sphere.id);
      return sphere;
    });
  }
  function parse(text) {
    let payload = string(text, '导入内容', true).trim();
    if (payload.startsWith('<')) {
      // 仅识别生成器的独立球数据块。禁止执行脚本或将导入内容挂载进文档。
      const blocks = [];
      const tag = /<script\b([^>]*)>([\s\S]*?)<\/script\s*>/gi;
      for (const [, attrs, body] of payload.matchAll(tag)) {
        if (/\sid\s*=\s*["']sphere-data["']/i.test(attrs) &&
            /\stype\s*=\s*["']application\/json["']/i.test(attrs)) blocks.push(body);
      }
      if (blocks.length !== 1) fail('独立球 HTML 必须包含唯一的 sphere-data 数据块');
      payload = blocks[0];
    }
    let data;
    try { data = JSON.parse(payload); }
    catch { fail('无法解析球数据，请检查 JSON 格式'); }
    return normalized(data?.schema === 'universe/1' ? data.spheres : [data]);
  }

  const isDemo = id => /^demo-/i.test(id);
  const basename = file => file.split(/[\\/]/).pop().toLowerCase();
  const stem = file => file.replace(/\.(dll|exe|ocx|obj|lib|so|dylib)$/, '');
  function getOrAdd(index, key, make) {
    if (!index.has(key)) index.set(key, make());
    return index.get(key);
  }
  // 每个桶按组件 ID 去重。相同符号有多个导出者时，不挑第一个。
  function bucket() { return {entries: new Map(), ids: null}; }
  function add(group, id, worker) {
    group.entries.set(id, group.entries.has(id) ? null : worker);
  }
  function scope() { return {files: bucket(), symbols: new Map()}; }
  function indexSphere(domain, ball) {
    const file = basename(ball.file);
    const local = scope();
    domain.ids.set(ball.id, local);
    const scopes = [domain.all, local];
    for (const alias of new Set([file, stem(file)])) {
      if (alias) scopes.push(getOrAdd(domain.modules, alias, scope));
    }
    for (const s of scopes) add(s.files, ball.id, null);
    for (const worker of ball.workers) {
      if (!worker.exported || !worker.symbol) continue;
      for (const s of scopes) add(getOrAdd(s.symbols, worker.symbol, bucket), ball.id, worker.id);
    }
  }
  function resolve(domain, source, port, index) {
    const {symbol, module, targetId} = port;
    const result = (status, reason, candidates = [], target = null, worker = null) =>
      ({source, index, status, target, worker, candidates, reason});
    if (port.gap) return result('gap', '原始记录标注缺口，保留待查');
    if (!symbol && !module && !targetId) return result('gap', '缺少目标组件和工作者线索');
    if (targetId === source) return result('gap', '目标是本组件，请核对内部连线');
    const moduleScope = module ? domain.modules.get(basename(module)) : domain.all;
    let lookup = moduleScope;
    if (targetId) {
      lookup = domain.ids.get(targetId);
      if (!lookup) return result('missing', '指定身份的组件未导入当前空间，禁止改接同名件');
      if (!moduleScope?.files.entries.has(targetId)) return result('missing', '指定身份与模块名不符，保留待查');
    }
    if (!lookup) return result('missing', '未导入同名目标模块');
    const group = symbol ? lookup.symbols.get(symbol) : lookup.files;
    if (!group) return result('missing', '未找到精确匹配的公开工作者');
    const ids = group.ids ??= Array.from(group.entries.keys());
    const candidates = group.entries.has(source) ? ids.filter(id => id !== source) : ids;
    if (!candidates.length) return result('missing', '当前仅在本组件中找到线索');
    if (candidates.length > 1) return result('ambiguous', '多个组件符合线索，需进一步确认身份', candidates);
    const target = candidates[0];
    const worker = group.entries.get(target);
    if (symbol && !worker) return result('ambiguous', '目标组件中有多个同名公开工作者', candidates);
    if (targetId) return result('verified', symbol ? '目标身份与公开工作者均吻合' : '目标身份吻合，未指定工作者', candidates, target, worker);
    const reason = !symbol ? '仅模块名称唯一' : module ? '模块与公开工作者名称唯一' : '仅公开工作者符号唯一';
    return result('candidate', reason + '，待核对目标身份', candidates, target, worker);
  }
  function match(spheres) {
    const balls = normalized(spheres);
    const domain = () => ({ids: new Map(), modules: new Map(), all: scope()});
    const demo = domain(), real = domain();
    const select = ball => isDemo(ball.id) ? demo : real;
    for (const ball of balls) indexSphere(select(ball), ball);
    const output = [];
    for (const ball of balls) {
      const space = select(ball);
      ball.ports.forEach((p, i) => output.push(resolve(space, ball.id, p, i)));
    }
    return output;
  }

  // 同一对组件共享一根主线。外部目标未到场时按已知身份、模块或符号分组。
  function socketKey(p) {
    if(p.targetId) return 'id:'+p.targetId;
    if(p.module) return 'module:'+basename(p.module).replace(/\.dll$/,'');
    return p.symbol?'symbol:'+p.symbol:'unknown';
  }
  function connections(balls, records) {
    const map=new Map(balls.map(s=>[s.id,s])), pairs=new Map();
    for(const r of records){
      const p=map.get(r.source).ports[r.index];
      const k=JSON.stringify(r.target?[r.source,r.target].sort():[r.source,socketKey(p),'open']);
      if(!pairs.has(k))pairs.set(k,{source:r.source,target:r.target,records:[],type:r.status,forward:0,reverse:0});
      const e=pairs.get(k);
      e.records.push(r);
      if(r.source===e.source)e.forward++;else e.reverse++;
      if(r.status==='verified'||(e.type!=='verified'&&r.status==='ambiguous'))e.type=r.status;
    }
    return [...pairs.values()];
  }
  // 为看向任一端的视图转换方向。只在匹配器给出目标工作者时把入线接到内部节点。
  function perspective(ball, records, byId) {
    const ports=[];
    for(const r of records){
      const incoming=r.source!==ball.id;
      const source=byId.get(r.source),p=source.ports[r.index];
      const other=incoming?source:byId.get(r.target);
      const caller=incoming?source.workers.find(w=>w.id===p.from):null;
      ports.push({...p,from:incoming?(r.worker||''):p.from,incoming,
        resolvedFile:other?.file||'',status:r.status,
        remoteWorker:caller?.symbol||caller?.name||'',
        socket:other?'peer:'+other.id:socketKey(p)});
    }
    return {...ball,ports};
  }
  const API = Object.freeze({parse,validate,match,connections,perspective});
  if (typeof module !== 'undefined' && module.exports) module.exports = API;
  else root.Spheres = API;
})(globalThis);
