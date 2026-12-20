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
 const child=scene(entry.html,entry.name);
 if(entry.view.kind==='tower-port-v1'){
   for(let i=0;i<4;i++){child.picks[i].click();assert.equal(child.elements.focusTitle.textContent,entry.view.notes[i+1][0])}
 }else if(entry.view.kind==='investigation/v1'){
   for(const b of child.elements.tools.children)b.click();
   assert(child.elements.info.children.length>0);
 }
 run('lens.finish()');assert(elements.viewer.hidden);
 console.log('OK',entry.name,entry.windows.length,'services',entry.links.length,'references');
}
if(entries.length>=2){
 run('globalThis.pair=db.installed.slice(0,2).map(v=>JSON.parse(JSON.stringify(v)));delete pair[0].html;pair[0].links=[{sha256:pair[1].sha256,name:pair[1].name,count:1}];real.clear();real.set(pair[0].sha256,validate(pair[0]));rebuild()');
 assert.equal(run('loose.length'),1);
 run('real.set(pair[1].sha256,validate(pair[1]));rebuild()');
 assert(run('edges.some(e=>e.src.id===pair[0].sha256&&e.dst.id===pair[1].sha256)'));
}
console.log('OK');
