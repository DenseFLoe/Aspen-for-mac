// 只在 Node 内存中验证本目录生成的脚本。无浏览器、桌面或网络调用。
const assert=require("node:assert/strict"),fs=require('node:fs'),vm=require('node:vm');
function scene(html,file){
 const cb=()=>{},frames=[];
 const gradient={addColorStop:cb};
 const ctx=new Proxy({createRadialGradient:()=>gradient,createLinearGradient:()=>gradient,measureText:s=>({width:s.length*9})},{get:(t,k)=>t[k]??cb});
 class Element {
  constructor(tag){this.tag=tag;this.style={};this.children=[];this.hidden=false;this.classList={add:cb,remove:cb,toggle:cb};this.dataset={};this.value='';this.textContent='';this.clientWidth=1040;this.clientHeight=650}
  getContext(){return ctx} addEventListener(){} setAttribute(n,v){this[n]=String(v)}
  removeAttribute(n){delete this[n]} querySelector(){return new Element('div')}
  querySelectorAll(){return picks}
  append(...items){this.children.push(...items)}
  prepend(...items){this.children.unshift(...items)}
  replaceChildren(...items){this.children=items;this.value=''}
  add(item){if(!this.children.length)this.value=item.value;this.append(item)}
  getBoundingClientRect(){return {left:0,top:0}}
  focus(){} click(){this.onclick?.()} setPointerCapture(){}
 }
 const elements={},picks=Array.from({length:4},(_,i)=>{const e=new Element('button');e.dataset.pick=String(i+1);return e});
 for(const m of html.matchAll(/<([a-z0-9]+)\b[^<>]*?\bid="([^"]+)"[^<>]*>/gi)){
   const el=elements[m[2]]=new Element(m[1]);el.hidden=/\shidden\b/.test(m[0]);
 }
 for(const m of html.matchAll(/<script[^>]*id="([^"]+)"[^>]*>([\s\S]*?)<\/script>/g))elements[m[1]].textContent=m[2];
 const document={createElementNS:(ns,n)=>new Element(n),createDocumentFragment:()=>new Element('fragment'),body:new Element('body'),createElement:n=>new Element(n),getElementById:id=>elements[id]};
 const env={requestAnimationFrame:f=>frames.push(f),performance:{now:()=>100},matchMedia:()=>({matches:false}),devicePixelRatio:1,document,addEventListener:cb,ResizeObserver:class{observe(){}},Option:class{constructor(t,v){this.text=t;this.value=v}},setTimeout:cb,clearTimeout:cb};
 env.window=env;env.parent=env;
 const context=vm.createContext(env);
 const run=s=>vm.runInContext(s,context,{filename:file,timeout:4000});
 for(const m of html.matchAll(/<script>([\s\S]*?)<\/script>/g))run(m[1]);
 for(let i=1;i<=25&&frames.length;i++)frames.shift()(i*48);
 return {run,elements,picks};
}
function testConnections(child){
 const {elements:e,run}=child;
 const v=run('v'),steps=v.overview.steps;
 assert.equal(run('pick'),0);assert.equal(steps.length,e.atlas.children.length);
 assert.equal(e.disc.dataset.ordered,String(v.overview.ordered));
 assert.equal(e.chain.textContent,v.overview.chain);
 assert(!e.technical.open);
 e.technical.open=true;e.technical.ontoggle();
 assert(run("groups.every(g=>steps.some(s=>s.refs.some(k=>positions.get(k).g===g)))"));
 for(const [i,b] of e.atlas.children.entries()){
  const step=steps[i];assert.equal(b.children[0].children[0].textContent,String(i+1));
  assert.equal(b.children[0].children[1].children[0].textContent,step.title);
  b.click();assert.equal(run('pick'),i+1);assert.equal(b['aria-pressed'],'true');
  assert.equal(e.chain.textContent,step.chain);
  assert.equal(e.atlas.children.filter(v=>v['aria-pressed']==='true').length,1);
  if(step.refs.length)assert.equal(run("groups[+menu.value].samples[+calls.value].at"),step.refs[0]);
  for(const name of ['left','right']){
   const edge=step[name];if(!edge)continue;
   const arm=b.children.find(x=>x.className.split(' ')[0]===name);
   assert.equal(arm.dataset.target,edge.group||edge.misc);
   const flows=arm.children.flatMap(x=>x.className==='pair'?x.children:[x]).map(x=>x.dataset.flow||x.dataset.icon);
   if(edge.file){
    assert.equal(edge.group,'file');
    if(edge.direction==='input')assert.deepEqual(flows,['fileIn','file-service','read','service-component']);
    else assert.deepEqual(flows,['component-service','write','service-file','fileOut'])
   }else{
    assert(flows.includes('component-target'));
    assert.equal(flows.includes('target-component'),!!edge.reply)
   }
  }
  b.click();assert.equal(run('pick'),0);assert.equal(e.chain.textContent,v.overview.chain)
 }
 for(const item of e.group.children){
  e.group.value=item.value;e.group.onchange();
  for(const index of new Set([0,e.call.children.length-1])){
   e.call.value=String(index);e.call.onchange();assert(e.evidence.children.length>0)
  }
 }
 e.pause.click();assert.equal(e.disc.dataset.paused,'true');
 e.pause.click();assert.equal(e.disc.dataset.paused,'false')
}
const html=fs.readFileSync(require('node:path').join(__dirname,'..',process.argv.includes('--公开')?'公开版':'网站','index.html'),'utf8');
const {run,elements}=scene(html,'host');
const entries=run('db.installed');
assert.equal(run('real.size'),entries.length);
const tower=entries.find(item=>item.sha256==='57681dcb6957d0e541f62e0faf038ba9258145dac3841a97f32187772343a980');
if(tower){
 assert.equal(tower.view.kind,'investigation/v1');
 assert.equal(tower.view.title,'塔模型转换');
 assert.equal(tower.view.overview.ordered,false);
 assert.equal(tower.view.overview.steps.length,7);
 assert.equal(tower.view.externalCount,1115);
 assert.equal(tower.links[0].sha256,undefined);
 assert.equal([...tower.view.services,...tower.view.peers].flatMap(g=>g.samples).length,99);
 const edge=run("relations.find(e=>e.src.name==='ColumnConverter.dll')");
 assert.equal(edge.count,18);
 const rows=run("callGroups(relations.find(e=>e.src.name==='ColumnConverter.dll'))");
 assert.deepEqual(Array.from(rows,x=>x.sites.length),[2,2,2,2,2,2,2,2,1,1]);
 assert.equal(new Set(rows.flatMap(x=>x.sites)).size,18);
 assert.equal(rows[0].label,'窗口标题');
 run("inspectLink(relations.find(e=>e.src.name==='ColumnConverter.dll'))");
 const details=elements.detail.children.filter(x=>x.className==='callGroup');
 assert.equal(details.length,10);
 assert.match(details[0].children[1].textContent,/A001-000101、A001-003014/);
 run("showTab('services')");
 for(const suffix of ['','&view=auto']){
  run("window.location={hash:'#component="+tower.sha256+suffix+"'};openLinkedDisc()");
  assert(elements.microPage.srcdoc.endsWith(tower.html.replace(/^<!doctype html>/i,'')));
  run('lens.finish()')
 }
}
if(entries.length){
 run("window.location={hash:'#component='+db.installed[0].name};openLinkedDisc()");
 assert(!run('lens.open'));
 run("window.location.hash='#component='+db.installed.at(-1).sha256;openLinkedDisc()");
 assert(run('lens.open'));
 assert(elements.microPage.srcdoc.endsWith(entries.at(-1).html.replace(/^<!doctype html>/i,'')));
 run('lens.finish()');
}
for(const entry of entries){
 const id=JSON.stringify(entry.sha256);
 assert(run('hasDisc(real.get('+id+'))'));
 run('lens.show('+id+')');
 assert.equal(elements.viewer.hidden,false);
 assert(elements.microPage.srcdoc.endsWith(entry.html.replace(/^<!doctype html>/i,'')));
 const child=scene(elements.microPage.srcdoc,entry.name);
 if(entry.view.kind==='tower-port-v1'){
   for(let i=0;i<4;i++){child.picks[i].click();assert.equal(child.elements.focusTitle.textContent,entry.view.notes[i+1][0])}
 }else if(entry.view.kind==='investigation/v1'){
   const v=entry.view,e=child.elements;
   if(v.peers){
    const groups=[...v.peers,...v.services];
    const samples=groups.flatMap(g=>g.samples);
    assert.equal(new Set(samples.map(a=>a.at)).size,samples.length);
    assert.equal(groups.reduce((n,g)=>n+g.count,0)+v.remaining.reduce((n,g)=>n+g.count,0),v.externalCount);
    if(!process.argv.includes('--公开'))for(const g of groups)assert.equal(g.samples.length,g.count);
    assert.equal(child.run("ctx.incoming.length"),run('nodes.get('+id+').ins.length'));
    if(entry.sha256==='f8d88837c68994a1d06f4ceb5e95c029d1127b8eb1d04cde4116f153c5452866'){
     assert.equal(v.externalCount,7493);
     assert.deepEqual(Object.fromEntries(v.services.map(w=>[w.id,w.count])),{cursor:4,file:55,forms:19,library:1,process:1,registry:3,wpf:356});
     assert.equal(entry.links.length,1);
     assert.equal(entry.links[0].name,'attpsr.dll');
     assert.equal(entry.links[0].sha256,undefined);
     assert.equal(run("nodes.get("+id+").pending.length"),1);
     assert.deepEqual(Array.from(v.overview.steps,s=>s.title),['选择文件','读取文件','转换模型','保存备份','打开结果']);
     assert.equal(v.overview.steps.filter(s=>s.optional).length,1);
     assert(v.overview.steps[4].optional&&v.overview.ordered);
     assert.equal(child.run("steps[2].refs.map(at=>positions.get(at).g.id||positions.get(at).g.name).join(',')"),'registry,library,attpsr.dll,attpsr.dll,attpsr.dll,attpsr.dll,cursor,cursor');
     e.atlas.children[2].click();assert.match(e.uncertain.textContent,/2 个同名版本/);
     assert.match(e.chain.textContent,/注册表.*加载.*查询/);
     e.atlas.children[2].click();
    }
   }
   testConnections(child);
 }
 run('lens.finish()');assert(elements.viewer.hidden);
 console.log('OK',entry.name,entry.windows.length,'services',entry.links.length,'references');
}
// 默认总图的两条跨组件调用要能直接找到，不能把返回当作另一条调用。
if(entries.length===2&&entries.some(v=>v.name==='ConvBspfToBkp.exe')&&entries.some(v=>v.name==='ColumnConverter.dll')){
 assert.equal(run('relations.length'),2);
 assert(run("relations.some(e=>e.name==='attpsr.dll'&&e.src.name==='ConvBspfToBkp.exe'&&e.count===4&&targets(e).length===2)"));
 assert(run("relations.some(e=>e.name==='AspenTech.AspenPlus.Localization'&&e.src.name==='ColumnConverter.dll'&&e.count===18)"));
 assert(run("relations.every(e=>!e.dst)&&edges.every(e=>e.dst.win)"));
 assert(run('[...active.values()].every(c=>sameData(c,validate(exportItem(c))))'));
 for(const [w,h] of [[1040,650],[942,760],[813,604],[660,540],[520,505],[390,620],[320,445],[1320,780],[1024,492],[900,480],[1280,900],[1600,1000]]){
  elements.map.clientWidth=w;elements.map.clientHeight=h;
  run('resize();render(100)');
  assert.equal(run('labels.filter(l=>l.e).length'),2);
  assert(run('labels.filter(l=>l.e).every(l=>at({clientX:l.x,clientY:l.y})===l.e)'));
  assert(run('linkHits.every(l=>{const p=l.points.at(-1);return at({clientX:p.X,clientY:p.Y})===l.e})'));
 }
 run('globalThis.hitLabel=labels.find(l=>l.e);globalThis.ev={clientX:hitLabel.x,clientY:hitLabel.y,pointerId:1};canvas.onpointerdown(ev);canvas.onpointerup(ev)');
 assert(run('selectedLink===hitLabel.e&&!lens.open'));
 elements.relations.click();
 assert.equal(elements.list.children.length,2);
 elements.list.children[0].click();assert(run('selectedLink===relations[0]'));
 run('showTab("services");yaw+=.4;render(200)');
 assert.equal(run('linkHits.length'),2);
 elements.demo.click();run('render(250)');
 assert(run('relations.length===Array.from(active.values()).reduce((a,c)=>a+c.links.length,0)&&linkHits.length===relations.length'));
 elements.demo.click();
 // 只在自检内存中模拟同名异版本先后进场和移出。
 run("globalThis.src=loose.find(e=>e.name==='attpsr.dll');globalThis.twins=targets(src).map(template);globalThis.testSrc={...template(src.src),links:[{name:src.name,count:4,sha256:twins[1].sha256}]};delete testSrc.html;delete testSrc.view;real.set(src.src.id,validate(testSrc));real.set(twins[0].sha256,validate(twins[0]));rebuild()");
 assert(run('loose.some(e=>e.sha256===twins[1].sha256)&&nodes.get(twins[0].sha256).ins.length===0'));
 run('real.set(twins[1].sha256,validate(twins[1]));rebuild();render(300)');
 assert(run('nodes.get(twins[0].sha256).ins.length===0&&nodes.get(twins[1].sha256).ins.length===1'));
 assert(run('linkHits.some(l=>l.e.dst?.id===twins[1].sha256&&l.e.count===4)'));
 run('real.delete(twins[1].sha256);rebuild()');
 assert(run('loose.some(e=>e.sha256===twins[1].sha256)'));
 run('real.delete(twins[0].sha256);real.set(src.src.id,validate(db.installed.find(c=>c.sha256===src.src.id)));rebuild()');
 console.log('OK 组件调用、悬空端点、同名版本、接入和移出');
}
if(entries.length>=2){
 run('globalThis.pair=db.installed.slice(0,2).map(v=>JSON.parse(JSON.stringify(v)));delete pair[0].html;delete pair[0].view;pair[0].links=[{sha256:pair[1].sha256,name:pair[1].name,count:1}];real.clear();real.set(pair[0].sha256,validate(pair[0]));rebuild()');
 assert.equal(run('loose.length'),1);
 run('real.set(pair[1].sha256,validate(pair[1]));rebuild()');
 assert(run('edges.some(e=>e.src.id===pair[0].sha256&&e.dst.id===pair[1].sha256)'));
 assert(run('neighbours(pair[1].sha256).incoming[0].sha256===pair[0].sha256'));
 run('delete pair[1].html;delete pair[1].view;pair[1].links=[{sha256:pair[0].sha256,name:pair[0].name,count:2}];real.set(pair[1].sha256,validate(pair[1]));rebuild();render(400)');
 assert(run('relations.length===2&&relations.every(e=>e.reciprocal)&&linkHits.length===2&&Math.abs(linkHits[0].points[12].Y-linkHits[1].points[12].Y)>5'));
 run('delete pair[0].links[0].sha256;real.set(pair[0].sha256,validate(pair[0]));rebuild()');
 assert(run('neighbours(pair[1].sha256).incoming.length===0&&neighbours(pair[1].sha256).pending.length===1'));
}
console.log('OK');
