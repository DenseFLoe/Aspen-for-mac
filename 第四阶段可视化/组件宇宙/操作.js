'use strict';
const $=id=>document.getElementById(id);
const paths={search:'M16 16L21 21 M18 10A8 8 0 1 0 2 10A8 8 0 0 0 18 10',plus:'M4 12H20 M12 4V20',minus:'M4 12H20',more:'M4 12h1 M12 12h1 M20 12h1',home:'M5 8H2V3 M2 8A10 10 0 1 1 3 17 M12 7V12L16 14',pan:'M2 12H22 M12 2V22 M9 5L12 2L15 5 M9 19L12 22L15 19 M5 9L2 12L5 15 M19 9L22 12L19 15',links:'M10 13A5 5 0 0 0 17 13L21 9A5 5 0 0 0 14 2L11 5 M14 11A5 5 0 0 0 7 11L3 15A5 5 0 0 0 10 22L13 19',rotate:'M20 12A8 8 0 1 1 4 12A8 8 0 1 1 20 12 M4 10Q-5 14 12 15Q29 14 20 10 M12 4Q6 12 12 20Q18 12 12 4',close:'M5 5L19 19 M19 5L5 19',back:'M20 12H4 M11 5L4 12L11 19',full:'M3 9V3H9 M15 3H21V9 M21 15V21H15 M9 21H3V15'};
for(let btn of document.querySelectorAll('[data-icon]')){
 let svg=document.createElementNS('http://www.w3.org/2000/svg','svg'),path=document.createElementNS(svg.namespaceURI,'path');
 for(let [k,v] of Object.entries({viewBox:'0 0 24 24',width:18,height:18,fill:'none',stroke:'currentColor','stroke-width':btn.id==='more'?3:1.7,'stroke-linejoin':'round','stroke-linecap':'round'}))svg.setAttribute(k,v);
 path.setAttribute('d',paths[btn.dataset.icon]);svg.append(path);btn.prepend(svg)
}
const colors={win:'#c1fc70',verified:'#64f8df',candidate:'#bda0ff',ambiguous:'#ffd181',missing:'#94b9ff',gap:'#ff995f'};
const names={win:'Win 服务',verified:'已确认',candidate:'候选',ambiguous:'待区分',missing:'待接入',gap:'缺口'};
let skyMode=true;
let services=[],serviceSet=new Set(),mine=[],balls=[],byId,lookup,records=[],viewing,noticeTimer;
const panel=$('panel');
function el(parent,tag,text,cls){
 let e=document.createElement(tag);if(text)e.textContent=text;if(cls)e.className=cls;parent.append(e);return e
}
function btn(to,text,fn,cls){let b=el(to,'button',text,cls);b.onclick=fn;return b}
function show(title){closeDrawer();$('drawer').hidden=false;$('heading').textContent=title;panel.replaceChildren();panel.scrollTop=0;$('tip').hidden=true}
function closeDrawer(){
 const d=$('drawer');d.hidden=true;
 if(d.classList.contains('local')){d.classList.remove('local');d.style.cssText='';stage.selectSky(null)}
}
function displayMode(useSky){
 if(skyMode===useSky)return;
 skyMode=useSky;enter()
}
$('dome').onclick=()=>displayMode(true);
$('separate').onclick=()=>displayMode(false);
$('skyTitle').onclick=winList;
function locateObject(s){
 closeDrawer();
 if(skyMode&&serviceSet.has(s)){
   stage.highlightService(s.id);note(s.file+' · 已高亮相关组件，点击空白处恢复')
 }else stage.locate(s.id)
}
function localSky(h){
 const src=byId.get(h.source),drawer=$('drawer');
 show('Windows · '+h.services.length+' 项服务');stage.selectSky(h);
 drawer.classList.add('local');
 el(panel,'h3',src.file);
 el(panel,'p',h.records.length+' 条记录汇入同一个天球接点');
 const workers=new Map(src.workers.map(w=>[w.id,w]));
 for(const part of h.services){
   const svc=byId.get(part.target),rows=part.records;
   const first=src.ports[rows[0].index],w=workers.get(first.from);
   let token=btn(panel,'',()=>listEdges(rows,src.file+' → '+svc.file),'evidence');
   const heading=el(token,'strong',svc.file);el(heading,'span',rows.length+' 条  ›');
   el(token,'small',(rows.length>1?'首条 · ':'')+(w?.name||'工作者待查'));
   el(token,'small','→ '+first.module+' · '+first.symbol,'api');
 }
 btn(panel,'查看此组件的全部 Windows 调用',()=>listEdges(h.records,src.file+' · Windows'));
 const pin=h.pin;
 if(pin){
   const w=drawer.offsetWidth,limit=innerWidth-w-12;
   const x=pin.x<innerWidth*.5?Math.min(limit,Math.max(pin.x+28,h.a.x+h.a.r+85)):Math.max(12,Math.min(pin.x-28,h.a.x-h.a.r-85)-w);
   const y=Math.max(12,Math.min(innerHeight-drawer.offsetHeight-12,Math.max(72,pin.y-drawer.offsetHeight*.38)));
   drawer.style.cssText='left:'+x+'px;top:'+y+'px;right:auto'
 }
}
window.addEventListener('resize',()=>{if($('drawer').classList.contains('local'))closeDrawer()});
function note(text){clearTimeout(noticeTimer);$('notice').textContent=text;$('notice').hidden=false;noticeTimer=setTimeout(()=>$('notice').hidden=true,4500)}
const stage=Universe($('sky'),{
 colors,names,blur:closeDrawer,
 click(h){if(h.skyShell)winList();else if(h.sky)localSky(h);else if(h.s)openSphere(h.s);else listEdges(h.records,h.b?h.a.s.file+' 与 '+h.b.s.file:'悬空接点')},
 state(z,s,p,scale,lo,hi){
  const bar=$('range'),v=Math.log(scale/lo)/Math.log(hi/lo);
  bar.value=Math.round(v*1000);bar.style.setProperty('--amount',v*100+'%');bar.setAttribute('aria-valuetext',z+'%');
  $('zoom').textContent=z>=10000?+(z/100).toFixed(1)+'×':z+'%';$('rotate').setAttribute('aria-pressed',s);$('pan').setAttribute('aria-pressed',p)},
 tip(h,x,y){
  const t=$('tip');t.hidden=!h;if(!h)return;
  t.textContent=h.skyShell?'Windows 天球 · 点击查看服务':h.sky?h.a.s.file+' → Windows\n'+h.services.map(g=>byId.get(g.target).file).join(' · ')+'\n'+h.records.length+' 条记录 · 点击展开':serviceSet.has(h.s)?'Windows · '+h.s.file+'\n'+h.s.name+' · '+h.edges.length+' 个调用方\n'+lookup.get(h.s.id).length+' 条记录 · 点击查看接口':h.s?[h.s.file,h.s.name,h.s.placeholder?'仅有清单，等待球包':h.s.workers.length+' 位工作者 · '+h.edges.length+' 个接点 · '+lookup.get(h.s.id).length+' 条记录'].filter(Boolean).join('\n'):
    (h.reverse?h.a.s.file+' ↔ '+h.b.s.file:edgeTitle(h.records[0]))+'\n'+names[h.type]+' · '+h.records.length+' 条记录'+(h.reverse?' · 正向 '+h.forward+' / 反向 '+h.reverse:'')+' · 点击查看';
  t.style.left=Math.max(5,Math.min(innerWidth-t.offsetWidth-8,x+14))+'px';
  t.style.top=Math.max(5,Math.min(innerHeight-t.offsetHeight-8,y+17))+'px'
 }
});
function enter(){
 const list=mine,derived=Spheres.windows(list),result=derived.records,all=derived.all;
 services=derived.services;serviceSet=new Set(services);
 balls=list;records=result;byId=new Map(all.map(s=>[s.id,s]));lookup=new Map(all.map(s=>[s.id,[]]));
 const stats={};for(let r of result){
   (stats[r.status]??=[]).push(r);lookup.get(r.source).push(r);if(r.target)lookup.get(r.target).push(r)
 }
 closeDrawer();$('empty').hidden=!!balls.length;
 $('count').textContent=list.length.toLocaleString('en-US')+' 个组件';
 $('stats').replaceChildren();
 $('dome').setAttribute('aria-pressed',skyMode);$('separate').setAttribute('aria-pressed',!skyMode);
 const raw=Spheres.connections(all,result),groups=skyMode?Spheres.skyConnections(raw):raw;
 btn($('stats'),groups.length+' 组连线',()=>groupList(groups)).style.setProperty('--tone','#83f2e1');
 for(let key in names){
   let rows=stats[key]||[];
   if(!rows.length)continue;
   const b=btn($('stats'),names[key]+' '+rows.length,()=>key==='win'?winList():listEdges(rows,names[key]));
   b.style.setProperty('--tone',colors[key])
 }
 stage.load(skyMode?balls:all,groups,serviceSet,skyMode)
}
function winList(){
 const rows=records.filter(r=>r.status==='win');
 show((skyMode?'Windows 天球':'Windows 服务')+' · '+services.length+' 项');
 el(panel,'p',skyMode?'每个有 Windows 依赖的组件伸出一根黄绿色触手。点触手查看该组件的服务与接口，点下方的「高亮」查看哪些组件依赖某项服务。':'黄绿色连线标出 Windows 接口和桌面框架。服务球汇总调用记录，不计入已调查的组件数。');
 for(const s of services){
   const records=lookup.get(s.id),count=new Set(records.map(r=>r.source)).size;
   const row=el(panel,'div','','item'),b=btn(row,'',()=>serviceInfo(s));
   el(b,'strong',s.file).style.color=colors.win;
   el(b,'small',s.name+' · '+count+' 个组件 · '+records.length+' 条');
   btn(row,skyMode&&serviceSet.has(s)?'高亮':'定位',()=>locateObject(s))
 }
 btn(panel,'查看全部 '+rows.length+' 条 Win 记录',()=>listEdges(rows,'Windows 服务'))
}
function serviceInfo(s){
 const rows=lookup.get(s.id),callers=new Map(),apis=new Set(),modules=new Set();
 for(const r of rows){
   const src=byId.get(r.source),p=src.ports[r.index];
   if(!callers.has(src))callers.set(src,[]);
   callers.get(src).push(r);apis.add(p.module+' · '+p.symbol);modules.add(p.module)
 }
 show('Win · '+s.file);
 el(panel,'span',s.name,'badge').style.setProperty('--tone',colors.win);
 el(panel,'p',s.description);
 el(panel,'small','接口来源');
 el(panel,'p',[...modules].join(' · '));
 el(panel,'h3',callers.size+' 个调用组件 · '+apis.size+' 种接口');
 for(const [src,rs] of callers){
   let row=el(panel,'div','','item'),b=btn(row,'',()=>listEdges(rs,src.file+' → '+s.file));
   el(b,'strong',src.file);el(b,'small',rs.length+' 条记录 · 点击查看原始接口');
   btn(row,'进入球体',()=>openSphere(src))
 }
 btn(panel,'查看全部 '+rows.length+' 条记录',()=>listEdges(rows,s.file));
 btn(panel,'全部 Windows 服务',winList)
}
function groupList(groups){
 show('组件连线 · '+groups.length+' 组');
 el(panel,'p',skyMode?'有 Windows 依赖的组件各用一根主线接入天球。点对应行可查看具体服务。其他连线按对端组件分组。':'两个组件之间只画一根线。悬空接点按目标组件分组，组件未知时保留工作者名称。');
 pageRows(panel,groups,(row,g)=>{
   const a=byId.get(g.source),b=byId.get(g.target);
   let label=g.sky?a.file+' → Windows · '+g.services.length+' 项服务':b?a.file+(g.reverse?' ↔ ':' → ')+b.file:edgeTitle(g.records[0]);
   let entry=btn(row,'',()=>g.sky?localSky(g):listEdges(g.records,label));
   el(entry,'strong',label);el(entry,'small',g.records.length+' 条记录 · '+(g.reverse?'正向 '+g.forward+' · 反向 '+g.reverse:names[g.type]));
   btn(row,'查看球体',()=>openSphere(a))
 })
}
function pageRows(parent,rows,render){
 let i=0;
 function next(){
   const end=Math.min(i+60,rows.length);
   for(;i<end;i++)render(el(parent,'div','','item'),rows[i]);
   if(i<rows.length){let more=btn(parent,'继续显示 · 余 '+(rows.length-i)+' 条',()=>{more.remove();next()})}
 }
 next()
}
function edgeTitle(r){
 const s=byId.get(r.source),p=s.ports[r.index];
 return s.file+' → '+(byId.get(r.target)?.file||p.module||p.symbol||'未知目标')
}
function searchList(){
 show('组件目录');
 let input=el(panel,'input');input.placeholder='查找组件名、中文名或工作者';input.type='search';
 let out=el(panel,'div');
 input.oninput=()=>{
   let q=input.value.trim().toLowerCase();out.replaceChildren();
   let rows=[...balls,...services].filter(s=>!q||[s.name,s.file].some(t=>t.toLowerCase().includes(q))||s.workers.some(w=>[w.name,w.symbol].some(t=>t.toLowerCase().includes(q))));
   el(out,'small','找到 '+rows.length+' 个组件或服务');
   pageRows(out,rows,(row,s)=>{
     let b=btn(row,'',()=>info(s));el(b,'strong',s.file);
     el(b,'small',serviceSet.has(s)?'Win 服务 · '+s.name:[s.name,s.placeholder?'等待球包':s.workers.length+' 位工作者',lookup.get(s.id).length+' 根相关外线'].filter(Boolean).join(' · '));
     btn(row,skyMode&&serviceSet.has(s)?'高亮':'定位',()=>locateObject(s))
   })
 };input.oninput();input.focus()
}
function listEdges(rows=records,title='接线表'){
 if(rows.length===1)return edge(rows[0]);
 show(title+' · '+rows.length);
 let input=el(panel,'input');input.type='search';input.placeholder='查找组件或目标工作者';
 let tabs=el(panel,'div','','row'),out=el(panel,'div'),kind='';
 const refresh=()=>{
   let q=input.value.toLowerCase().trim();
   out.replaceChildren();
   let selected=rows.filter(r=>(!kind||kind===r.status)&&(!q||(edgeTitle(r)+' '+byId.get(r.source).ports[r.index].symbol+' '+byId.get(r.source).ports[r.index].module).toLowerCase().includes(q)));
   if(!selected.length)el(out,'p','没有符合条件的外线');
   pageRows(out,selected,(row,r)=>{
    let b=btn(row,'',()=>edge(r));el(b,'strong',edgeTitle(r));
    let p=byId.get(r.source).ports[r.index];
    el(b,'small',r.status==='win'?(byId.get(r.source).workers.find(w=>w.id===p.from)?.name||'工作者待查')+' → '+p.module+' · '+p.symbol:p.symbol||p.label||'目标未明');
    const status=btn(row,names[r.status],()=>edge(r),'badge');status.style.setProperty('--tone',colors[r.status])
   })
 };
 for(let key of ['',...Object.keys(names)]){
   if(key&&!rows.some(r=>r.status===key))continue;
   let b=btn(tabs,names[key]||'全部',()=>{
    kind=key;for(let v of tabs.children)v.setAttribute('aria-pressed',v===b);refresh()
   });b.setAttribute('aria-pressed',!key)
 }
 input.oninput=refresh;refresh()
}
function edge(r){
 let s=byId.get(r.source),p=s.ports[r.index],dst=byId.get(r.target),w=s.workers.find(w=>w.id===p.from);
 show('外线详情');el(panel,'span',names[r.status],'badge').style.setProperty('--tone',colors[r.status]);
 el(panel,'h3',edgeTitle(r));el(panel,'p',r.reason);
 el(panel,'small','发出端');btn(panel,s.file+'  ·  '+(w?.name||'工作者待查'),()=>info(s));
 el(panel,'small',r.status==='win'?'原始声明方与接口':'目标工作者');el(panel,'p',[p.module,p.symbol].filter(Boolean).join(' · ')||'暂无线索');
 if(p.label)el(panel,'p',p.label);
 if(p.at)el(panel,'small','首处调查行 '+p.at);
 if(dst)btn(panel,'查看 '+dst.file,()=>info(dst),'solid');
 else if(r.candidates.length){
   el(panel,'h3','符合线索的组件');pageRows(panel,r.candidates,(row,id)=>btn(row,byId.get(id).file,()=>info(byId.get(id))))
 }
 if(records.length>1)btn(panel,'返回全部接线',()=>listEdges())
 else btn(panel,'查看调用方',()=>info(s))
}
function info(s){
 if(serviceSet.has(s))return serviceInfo(s);
 show(s.file);
 el(panel,'p',[s.name,s.placeholder?'清单占位，尚无调查内容':s.workers.length+' 位工作者 · '+s.links.length+' 条内线 · '+lookup.get(s.id).length+' 条外部记录'].filter(Boolean).join('\n'));
 if(!s.placeholder)btn(panel,'打开组件透视',()=>openSphere(s),'solid');
 btn(panel,'在空间中定位',()=>{stage.locate(s.id);closeDrawer()});
 btn(panel,'导出这个球',()=>download(s,s.file+'.json'));
 const rows=lookup.get(s.id);
 el(panel,'h3','相关接线 · '+rows.length);
 pageRows(panel,rows,(row,r)=>{
   let b=btn(row,'',()=>edge(r));el(b,'strong',edgeTitle(r));el(b,'small',byId.get(r.source).ports[r.index].symbol||'未知目标');
   el(row,'span',names[r.status],'badge').style.setProperty('--tone',colors[r.status])
 })
}
function openSphere(s){
 if(serviceSet.has(s))return serviceInfo(s);
 if(s.placeholder)return info(s);
 closeDrawer();stage.pause(true);viewing=s;$('viewTitle').textContent=s.file;$('viewer').hidden=false;
 $('sphere').src='球模板.html'
}
window.addEventListener('message',e=>{
 if(e.source!==$('sphere').contentWindow||!viewing||e.data?.type!=='sphere-ready')return;
 const sphere=Spheres.perspective(viewing,lookup.get(viewing.id),byId);
 e.source.postMessage({type:'show-sphere',sphere},'*')
});
function back(){viewing=null;$('viewer').hidden=true;$('sphere').src='about:blank';stage.pause(false)}
$('inspect').onclick=()=>{let s=viewing;back();info(s)};
$('back').onclick=back;

function download(obj,name){
 let a=document.createElement('a');a.href=URL.createObjectURL(new Blob([JSON.stringify(obj,null,2)],{type:'application/json'}));a.download=name;
 a.click();setTimeout(()=>URL.revokeObjectURL(a.href),30000)
}
function importMenu(){
 show('导入本地空间');
 btn(panel,'选择球包或组件清单',()=>$('files').click(),'solid');
 el(panel,'p','可多选 JSON 球包、工具生成的单球 HTML 或 UTF-8 CSV 清单。也可拖进空间。');
 el(panel,'p','清单包含原文件名、原件SHA256，可选中文名。灰球等待同一指纹的球包补齐。');
 el(panel,'small','粘贴 JSON 或 CSV');
 let t=el(panel,'textarea');t.placeholder='粘贴球数据或带表头的清单';
 let row=el(panel,'div','','row');
 btn(row,'确认导入',()=>{try{insert(parseInput(t.value))}catch(e){note(e.message)}},'solid');
 el(panel,'p','此处导入只在当前页面保留。关闭前可从空间工具导出整个球库。生成脚本接入的本地库可长期保留。')
}
function parseInput(text){return /^[{<\[]/.test(text.trim())?Spheres.parse(text):parseManifest(text)}
function insert(rows){
 let old=mine,next=mergeSpheres(mine,rows);
 mine=next;
 try{enter()}catch(e){mine=old;throw e}
 note('本地空间共 '+mine.length+' 个组件 · 已重新匹配')
}
async function readFiles(files){
 try{
  let batch=[];
  for(let f of files){let data=parseInput(await f.text());for(let s of data)batch.push(s)}
  if(batch.length)insert(batch)
 }catch(e){note(e.message)}
}
$('files').onchange=async e=>{await readFiles(e.target.files);e.target.value=''};
window.ondragover=e=>e.preventDefault();
window.ondrop=e=>{e.preventDefault();if(viewing)back();readFiles(e.dataTransfer.files)};
$('importBtn').onclick=$('add').onclick=importMenu;
$('more').onclick=()=>{
 show('空间工具');
 btn(panel,'导出当前空间 · JSON',()=>download({schema:'universe/1',spheres:balls},'组件空间.json'));
 btn(panel,'导出接线报告 · JSON',()=>download({schema:'connections/1',space:'components',connections:records.map(r=>({...r,fromFile:byId.get(r.source).file,toFile:byId.get(r.target)?.file||'',port:byId.get(r.source).ports[r.index]}))},'接线报告.json'));
 el(panel,'h3','如何读图');
 el(panel,'p','实线代表身份吻合，紫色虚线代表名称候选。箭头从调用方指向目标。悬空端点保留待区分、待接入和缺口。');
 el(panel,'p','两个组件共享一根主线，双向调用显示两个箭头。「虚假之天」将 Windows 依赖汇入外壳，点黄绿色接点可看服务、接口和工作者。「服务球」会单独展示每项服务。每个对端共用一个球壳接点，点开可查全部记录。橙色是缺口，蓝色是待接入。使用搜索定位可突出相关连线。接线表保留完整记录。');
 el(panel,'p','拖动旋转，Shift 加拖动平移。对准组件滚动滚轮，或拖动底部滑条，改变球心间距。所有球在屏幕上的大小保持不变，悬空触手会随间距展开。点读数恢复原始间距。按 / 搜索，按 Esc 返回。远景显示全部星点。出现「连线抽样」时，画面按类别抽取约 1,600 组主线。悬停或定位组件可展开相关连线，接线表始终保留全部记录。');
};
$('close').onclick=closeDrawer;$('audit').onclick=()=>listEdges();
$('lookup').onclick=$('count').onclick=searchList;
$('home').onclick=()=>{closeDrawer();stage.home()};$('pan').onclick=stage.pan;$('rotate').onclick=stage.spin;
$('range').oninput=e=>{closeDrawer();stage.setZoom(Number(e.target.value)/1000)};
$('minus').onclick=()=>stage.zoom(.8);$('plus').onclick=()=>stage.zoom(1.25);$('zoom').onclick=stage.resetZoom;
$('full').onclick=async()=>{try{await(document.fullscreenElement?document.exitFullscreen():document.documentElement.requestFullscreen())}catch{note('当前预览不支持全屏')}};
window.onkeydown=e=>{
 if(e.key==='Escape'){if(viewing)back();else closeDrawer()}
 if(viewing||['INPUT','TEXTAREA','SELECT'].includes(e.target.tagName))return;
 if(e.key==='/'){e.preventDefault();searchList()}
};
try{mine=mergeSpheres([],window.LOCAL_SPHERES.map(Spheres.validate))}catch(e){note('本地库读取失败，'+e.message)}
enter();
