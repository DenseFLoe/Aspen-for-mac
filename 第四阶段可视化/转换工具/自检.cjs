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
 assert(e.detail.hidden&&!e.overview.hidden);
 assert(run("groups.every(g=>routes.some(r=>r.g===g))"));
 assert(run("routes.every(r=>r.p.class==='route')"));
 const edges=run('routes');
 assert.equal(edges.length,e.routes.children.length);
 for(const edge of edges){
  const tracks=edge.p.children.filter(el=>el.class==='track');
  const file=edge.spec.file,read=edge.spec.direction==='input';
  assert.equal(tracks.length,file?(read?3:2):edge.spec.reply?2:1);
  for(const [i,path] of tracks.entries()){
   const coords=path.d.match(/-?[\d.]+/g).map(Number);
   const x=coords[0],y=coords[1],u=coords.at(-2),w=coords.at(-1);
   const dir=edge.side==='left'?-1:1;
   assert(edge.p.children.find(el=>el.class==='dot'&&el.d===path.d));
   if(file){
    const [f,service]=edge.p.children.filter(el=>el.tag==='circle');
    const touches=(point,c)=>Math.abs(Math.hypot(point[0]-c.cx,point[1]-c.cy)-c.r)<.001;
    const start=[x,y],end=[u,w],box=500+dir*136;
    // 每一段都必须接触中间服务，禁止文件直连主步骤。
    assert(touches(start,service)||touches(end,service));
    if(i===1){
     assert(touches(read?start:end,f)&&touches(read?end:start,service));
    }else{
     assert.equal(i===0?x:u,box);
     assert(touches(i===0?end:start,service))
    }
    continue
   }
   const toCenter=i>0||edge.spec.incoming;
   assert.equal(toCenter?u:x,500+dir*136);
   const circle=edge.p.children.find(el=>el.tag==='circle');
   const distance=Math.hypot((toCenter?x:u)-Number(circle.cx),(toCenter?y:w)-Number(circle.cy));
   assert(Math.abs(distance-25)<.001);
  }
  edge.p.click();
  assert.equal(e.detail.hidden,false);
  assert.equal(e.routes.children.length,edges.length);
  assert(edge.p.class.includes('selected'));
  if(file){
   const names=read?[file,edge.g.name,'转换器']:['转换器',edge.g.name,file];
   assert.equal(e.trail.textContent,names.join(' → '));
   assert.equal(e.direction.children.map(el=>el.textContent).join(''),e.trail.textContent);
   assert.equal(e.technical.open,false);
   assert.match(e.pathNote.textContent,/窗体控件/);
  }
  if(!edge.spec.incoming&&!edge.spec.misc)assert.equal(run("points[+calls.value].at"),edge.spec.at);
  e.reset.click();
  assert(e.detail.hidden&&edges.every(r=>r.p.class==='route'))
 }
 for(const b of [...e.peers.children,...e.tools.children]){
  b.click();
  if(!b.onclick)continue;
  for(const item of e.call.children){
   e.call.value=item.value;e.call.onchange();
   assert(e.info.children.length>0);
   if(run("routes.some(r=>r.g===selected&&(!r.spec.file||r.spec.operations.includes(points[+calls.value].at)))"))
    assert(run("routes.some(r=>r.g===selected&&r.p.class.includes('selected'))"));
   else assert(run("!routes.some(r=>r.p.class.includes('selected'))"))
  }
 }
 e.pause.click();assert.equal(e.map.class,'pause');
 e.pause.click();assert.equal(e.map.class,'play');
 e.reset.click();
}
const html=fs.readFileSync(require('node:path').join(__dirname,'..',process.argv.includes('--公开')?'公开版':'网站','index.html'),'utf8');
const {run,elements}=scene(html,'host');
const entries=run('db.installed');
assert.equal(run('real.size'),entries.length);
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
     assert.equal(child.run("selected===null&&routes.length===9&&rows.length===6"),true);
     assert.equal(child.run("routes.filter(r=>r.spec.file).length"),2);
     assert.equal(child.run("routes.filter(r=>r.g?.id==='file'&&r.spec.via==='file').length"),2);
     assert.equal(e.filePaths.children.length,2);
     assert.throws(()=>child.run("const broken=v.overview[2].left;broken.via='forms';try{plan()}finally{broken.via='file'}"),/中间服务/);
     assert.equal(child.run("groups.every(g=>routes.some(r=>r.g===g))"),true);
     e.peers.children[0].click();
     assert.equal(child.run('isPending(selected)'),true);
     assert.equal(e.quick.children.length,4);
     for(const b of e.quick.children){b.click();assert.equal(child.run('points[+calls.value].at'),b.dataset.at);assert.equal(child.run('points[+calls.value].flow'),'return')}
     assert.equal(e.boundary.children.length,3);
     for(const b of e.boundary.children){b.click();assert.equal(child.run('points[+calls.value].at'),b.dataset.at)}
     assert.equal(child.run('selected.name'),'进程线程');
     assert.match(child.run('points[+calls.value].result'),/未知/);
    }
   }
   e.reset.click();testConnections(child);
   child.run("v.overview=[];if(!groups.every(g=>plan().some(r=>[r.left,r.right].some(t=>t&&positions.get(t.at)?.g===g))))throw Error('分组遗漏')");
   assert(child.run("remaining.every(g=>plan().some(r=>[r.left,r.right].some(t=>t?.misc===g)))"));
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
