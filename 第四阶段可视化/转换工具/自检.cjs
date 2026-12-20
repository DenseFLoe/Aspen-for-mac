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
if(process.argv.includes('--公开')){
 assert.equal(run('autoDiscs.size'),1);
 const variant=run('[...autoDiscs.values()][0]');
 const primary=entries.find(item=>item.sha256===variant.sha256);
 assert.equal(primary.view.kind,'tower-port-v1');
 assert.equal(variant.view.overview.ordered,false);
 assert.equal(variant.view.externalCount,1115);
 assert.equal(variant.links[0].sha256,undefined);
 assert.equal([...variant.view.services,...variant.view.peers].flatMap(g=>g.samples).length,99);
 run("window.location={hash:'#component='+[...autoDiscs.keys()][0]+'&view=auto'};openLinkedDisc()");
 const shows=item=>assert(elements.microPage.srcdoc.endsWith(item.html.replace(/^<!doctype html>/i,'')));
 shows(variant);
 assert(!elements.discVersions.hidden);
 assert.equal(elements.viewAuto['aria-pressed'],'true');
 const child=scene(elements.microPage.srcdoc,variant.name);
 assert.equal(child.elements.atlas.children.length,7);
 testConnections(child);
 elements.viewHand.click();shows(primary);
 assert.equal(elements.viewHand['aria-pressed'],'true');
 elements.viewAuto.click();shows(variant);
 run("window.location.hash=window.location.hash.split('&')[0];openLinkedDisc()");
 shows(primary);
 run('lens.finish()');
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
 if(process.argv.includes('--公开'))assert.equal(elements.discVersions.hidden,!run('autoDiscs.has('+id+')'));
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
if(entries.length>=2){
 run('globalThis.pair=db.installed.slice(0,2).map(v=>JSON.parse(JSON.stringify(v)));delete pair[0].html;delete pair[0].view;pair[0].links=[{sha256:pair[1].sha256,name:pair[1].name,count:1}];real.clear();real.set(pair[0].sha256,validate(pair[0]));rebuild()');
 assert.equal(run('loose.length'),1);
 run('real.set(pair[1].sha256,validate(pair[1]));rebuild()');
 assert(run('edges.some(e=>e.src.id===pair[0].sha256&&e.dst.id===pair[1].sha256)'));
 assert(run('neighbours(pair[1].sha256).incoming[0].sha256===pair[0].sha256'));
 run('delete pair[0].links[0].sha256;real.set(pair[0].sha256,validate(pair[0]));rebuild()');
 assert(run('neighbours(pair[1].sha256).incoming.length===0&&neighbours(pair[1].sha256).pending.length===1'));
}
console.log('OK');
