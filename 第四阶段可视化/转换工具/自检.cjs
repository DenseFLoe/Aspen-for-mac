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
 const document={createDocumentFragment:()=>new Element('fragment'),body:new Element('body'),createElement:n=>new Element(n),getElementById:id=>elements[id]};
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
 // 用两套不同的框、偏移和球半径检查实际写入 SVG 的路径端点。
 for(const k of [1,.5]){
  for(const [id,x,y,w,h] of [
   ['chart',0,0,800,560],['sourceStep',100,100,360,90],['callStep',70,235,420,90],
   ['resultStep',100,370,360,90],['orb',668,236,88,88]
  ])e[id].getBoundingClientRect=()=>({left:31+x*k,top:83+y*k,width:w*k,height:h*k});
  for(const b of [...e.peers.children,...e.tools.children]){
   b.click();
   for(const item of e.call.children){
    e.call.value=item.value; e.call.onchange();
    const mode=e.chart.dataset.mode;
    assert.equal(e.feedPath.d,'M'+280*k+' '+190*k+' V'+235*k);
    assert.equal(e.callPath.d,['none','internal'].includes(mode)?undefined:'M'+490*k+' '+280*k+' H'+668*k);
    if(mode==='return'){
     assert(e.returnPath.d.startsWith('M'+712*k+' '+324*k+' V'));
     assert(e.returnPath.d.endsWith(' '+415*k+' H'+460*k));
    }else if(['effect','internal'].includes(mode))assert.equal(e.returnPath.d,'M'+280*k+' '+325*k+' V'+370*k);
    else assert.equal(e.returnPath.d,undefined);
    assert.equal(e.returnTag.hidden,mode!=='return');
    assert.equal(e.callTag.hidden,e.target.hidden);
    for(const line of ['feed','call','return'])assert.equal(e[line+'Pulse'].d,e[line+'Path'].d);
   }
  }
 }
 assert.equal(run("flowMode({internal:true,result:'数据'})"),'internal');
 assert.equal(run("flowMode({result:'无栈返回'})"),'effect');
 assert.equal(run("flowMode({result:'确定或取消',flow:'return'})"),'return');
 assert.equal(run("flowMode({result:'有说明但缺乏返回证据'})"),'unknown');
 assert.equal(run("flowMode({result:''})"),'unknown');
}
const html=fs.readFileSync(require('node:path').join(__dirname,'..',process.argv.includes('--公开')?'公开版':'网站','index.html'),'utf8');
const {run,elements}=scene(html,'host');
const entries=run('db.installed');
assert.equal(run('real.size'),entries.length);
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
     assert.equal(e.targetName.textContent,'attpsr.dll');
     assert.equal(child.run('isPending(selected)'),true);
     assert.equal(e.quick.children.length,4);
     for(const b of e.quick.children){b.click();assert.equal(e.location.textContent,b.dataset.at);assert.equal(e.chart.dataset.mode,'return')}
     assert.equal(e.boundary.children.length,3);
     for(const b of e.boundary.children){b.click();assert.equal(e.location.textContent,b.dataset.at)}
     assert.equal(e.targetName.textContent,'进程线程');
     assert.match(e.result.textContent,/未知/);
    }
   }
   testConnections(child);
   assert(child.elements.info.children.length>0);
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
