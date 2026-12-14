'use strict';
(()=>{
const D=window.ROADMAP,$=s=>document.querySelector(s),$$=s=>[...document.querySelectorAll(s)],map=$('#map'),vp=$('#viewport'),side=$('aside'),article=$('article');
const M=Object.fromEntries([...D.modules,...D.groups,...D.stages,...D.packs,...D.common].map(m=>[m.id,m])),T=Object.fromEntries(D.tools.map(t=>[t.id,t])),E=Object.fromEntries(D.evidence.map(e=>[e.id,e]));
const icons={down:'M6 9l6 6 6-6',star:'M12 2l3 6.3 7 1-5 5 1.2 7-6.2-3.4-6.2 3.4 1.2-7-5-5 7-1z',incoming:'M3 12h13m-5-5 5 5-5 5M16 3h5v18h-5',outgoing:'M8 3H3v18h5M8 12h13m-5-5 5 5-5 5',bars:'M4 20V10h3v10zM11 20V4h3v16zM18 20v-7h3v7z',check:'M3 12a9 9 0 1 0 18 0 9 9 0 0 0-18 0m5 0 3 3 5-6',half:'M3 12a9 9 0 1 0 18 0 9 9 0 0 0-18 0m9-9v18m-4-2V5m-3 12V7',alert:'M12 3L2 21h20zM12 10v4m0 3v.4',clock:'M3 12a9 9 0 1 0 18 0 9 9 0 0 0-18 0m9-5v5l4 2',search:'M16 16l5 5M18 10a8 8 0 1 1-16 0 8 8 0 0 1 16 0',reset:'M3 4v6h6M4 9a9 9 0 1 1 1 9',download:'M12 3v12m-5-5 5 5 5-5M4 15v5h16v-5',print:'M6 9V3h12v6M6 17H3V9h18v8h-3M6 14h12v7H6zM17 11h1',filter:'M3 6h6m4 0h8M3 17h10m4 0h4M9 4h4v4H9zM13 15h4v4h-4z',grid:'M3 3h7v7H3zM14 3h7v7h-7zM3 14h7v7H3zM14 14h7v7h-7z',box:'M3 7l9-5 9 5v10l-9 5-9-5zM3 7l9 5 9-5M12 12v10M7.5 4.5l9 5',layers:'M2 7l10-5 10 5-10 5zM2 12l10 5 10-5M2 17l10 5 10-5',book:'M12 6Q8 3 2 4v15q6-1 10 2 4-3 10-2V4Q16 3 12 6v15',back:'M15 5l-7 7 7 7',close:'M5 5l14 14M19 5 5 19',fit:'M3 9V3h6m6 0h6v6m0 6v6h-6m-6 0H3v-6',lock:'M5 10h14v11H5zM8 10V7a4 4 0 0 1 8 0v3m-4 5v2',db:'M3 6a9 3.5 0 1 0 18 0 9 3.5 0 1 0-18 0m0 0v12a9 3.5 0 0 0 18 0V6M3 12a9 3.5 0 0 0 18 0',chev:'M10 6l6 6-6 6'};
const icon=(id,size=16)=>'<svg width="'+size+'" height="'+size+'" viewBox="0 0 24 24" fill="none" stroke="currentColor" stroke-width="1.7" stroke-linecap="round" stroke-linejoin="round"><path d="'+icons[id]+'"/></svg>';
$$('[data-ic]').forEach(el=>el.innerHTML=icon(el.dataset.ic));
$('#version').textContent='v'+D.version;
const esc=x=>String(x).replaceAll('&','&amp;').replaceAll('<','&lt;').replaceAll('>','&gt;').replaceAll('"','&quot;');
const c=['#1e60cf','#bd510b','#087956','#7240c4'],lite=['#edf4ff','#fff2e5','#e7f7f0','#f3edff'],line=['#bdd4fa','#f5c9a2','#a8deca','#d6c1f9'],bg=['#f7faff','#fffbf6','#f6fcf9','#fbf9ff'];
const ink='#1b2a40',muted='#586a81',X=i=>10+376*i,W=356;
const rect=(x,y,w,h,fill,stroke='none',r=9,extra='')=>`<rect x="${x}" y="${y}" width="${w}" height="${h}" rx="${r}" fill="${fill}" stroke="${stroke}" ${extra}/>`;
const txt=(x,y,s,size=15,fill=ink,bold=400,an='start')=>`<text x="${x}" y="${y}" text-anchor="${an}" font-size="${size}" fill="${fill}" font-weight="${bold}">${esc(s)}</text>`;
const ic=(name,x,y,sz=18,color=muted)=>`<path transform="translate(${x} ${y}) scale(${sz/24})" stroke="${color}" stroke-width="1.8" fill="none" stroke-linecap="round" stroke-linejoin="round" d="${icons[name]}"/>`;
const button=(id,html,cl='',label='')=>`<g class="${cl}" tabindex="0" role="button" data-act="${id}" aria-label="${esc(label||M[id]?.name||id)}"><title>${esc(label||M[id]?.name||id)}</title>${html}</g>`;
const wire=(path,color='#8c9cb1',both=false)=>`<path data-wire="1" d="${path}" stroke="${color}" stroke-width="1.65" stroke-linejoin="round" fill="none" marker-end="url(#arr)" ${both?'marker-start="url(#arr)"':''}/>`;
let xml='<defs><marker id="arr" markerWidth="7" markerHeight="8" refX="6" refY="4" orient="auto-start-reverse" markerUnits="userSpaceOnUse"><path d="M0 0L7 4 0 8z" fill="#8295ad"/></marker></defs>';
function node(id,y,h=58,opts={}){
 const m=M[id],i=+id[0]-1,x=opts.x??X(i)+21,w=opts.w||314;
 let g=rect(x,y,w,h,'white',line[i],9,'class="hit body"');
 if(opts.split){
   g+=txt(x+w/2,y+24,opts.split,14,c[i],700,'middle')+txt(x+w/2,y+52,id+'  '+m.short,15.5,ink,650,'middle')+txt(x+w/2,y+76,m.duty,13,muted,400,'middle');
 }else if(opts.mini){
   g+=txt(x+10,y+21,id,14,c[i],700)+txt(x+10,y+42,m.short,14.6,ink,600);
 }else{
   g+=rect(x+11,y+(h-27)/2,39,27,lite[i],'none',6)+txt(x+30.5,y+h/2+5,id,15,c[i],700,'middle')+txt(x+61,y+h/2-3,m.short,16.3,ink,650)+txt(x+61,y+h/2+17,m.duty,13,muted);
 }
 xml+=button(id,g,'node',id+' '+m.name+' · '+m.duty);
}
function zone(i,y,end){
 let j=D.groups[i],x=X(i)+10;
 xml+=button(j.id,rect(x,y,336,end-y,lite[i],c[i],13,'stroke-dasharray="5 4" class="hit"')+txt(x+13,y+24,'联合区 0'+(i+1),13,c[i],700)+txt(x+91,y+24,j.short,15,c[i],650)+ic('chev',x+306,y+9,18,c[i]),'zone',j.name);
}
function draw(){
 xml+='<g font-family="Segoe UI, PingFang SC, Microsoft YaHei, sans-serif">';
 D.common.forEach((a,i)=>{
 let y=i?718:5;
 xml+=button(a.id,rect(10,y,1484,46,'#f6f8fb','#dce3eb',10,'class="hit"')+ic(i?'db':'lock',27,y+12,22,'#475975')+txt(60,y+29,a.name,16.5,'#38485e',650)+txt(302,y+29,a.desc,15,muted)+txt(1378,y+28,'跨阶段机制',14,muted)+ic('chev',1460,y+14,18),'common')
 });
 D.stages.forEach((s,i)=>{
 const x=X(i),p=D.packs[i],cnt=D.modules.filter(m=>m.id[0]==i+1).length;
 xml+=rect(x,73,W,625,bg[i],line[i],16);
 xml+=button(s.id,rect(x,73,W,60,lite[i],line[i],15,'class="hit"')+rect(x+1,104,W-2,28,lite[i],'none',0)+rect(x+14,86,35,34,c[i],'none',9)+txt(x+31.5,109,'0'+(i+1),17,'white',700,'middle')+txt(x+60,110,s.name,i?19:17.4,c[i],700)+ic('chev',x+324,93,21,c[i]),'stage',s.name+' · 展开 '+cnt+' 个模块');
 xml+=button(p.id,rect(x+12,649,332,38,'white',line[i],8,'class="hit"')+ic('layers',x+24,658,19,c[i])+txt(x+52,674,p.name,15,c[i],600)+txt(x+175,673,'P0'+(i+1)+'  ·  '+p.badge,13,muted)+ic('chev',x+316,660,16,c[i]),'pack');
 if(i<3) xml+=wire('M'+(x+357)+' 103 h18');
 });
 const a=X(0)+178,b=X(1)+178,g=X(2)+178,f=X(3)+178;
 zone(0,445,635);
 [145,222,299,376,481,562].forEach((y,i)=>node('1.'+(i+1),y));
 [204,281,358].forEach(y=>xml+=wire('M'+a+' '+y+'v16'));
 xml+=wire('M'+a+' 435v9')+wire('M'+a+' 541v19',c[0],true);
 zone(1,145,456);
 xml+=button('J2',D.groups[1].lanes.map((l,i)=>txt(b-153,199+i*25,l.name,14,c[1],650)+txt(b-78,199+i*25,l.summary,14,ink)+ic('chev',b+136,185+i*25,16,c[1])).join(''),'lanes','查看工程分析和形式语义分工');
 for(let i=0;i<6;i++)node('2.'+(i+1),237+Math.floor(i/2)*70,59,{x:b-157+i%2*161,w:153,mini:true});
 xml+=wire('M'+b+' 457v21')+wire('M'+b+' 540v20');
 node('2.7',480);node('2.8',562);
 node('3.1',145);
 zone(2,226,437);node('3.2',266,65);node('3.3',356,65);
 xml+=wire('M'+g+' 204v20')+wire('M'+g+' 333v21',c[2],true)+wire('M'+g+' 438v22');
 xml+=txt(g-151,481,'差异存在式的求解结果',15,muted,600);
 D.routes.forEach(({result:r,label,to:t},i)=>{
 let y=493+i*47;xml+=button(t,rect(g-157,y,314,38,'white',line[2],8,'class="hit"')+txt(g-145,y+25,r,14,i===2?muted:c[2],700)+txt(g-43,y+25,label,14.5,ink,500)+txt(g+85,y+25,'→  '+t,15,c[3],650),'routebox',r+' → '+M[t].name)
 });
 node('4.1',145,94,{x:f-160,w:155,split:D.routes[0].result});node('4.2',145,94,{x:f+5,w:155,split:D.routes[1].result});
 xml+=wire('M'+(f-82)+' 240v16H'+f+'v21')+wire('M'+(f+82)+' 240v16H'+f+'v21');
 node('4.3',279,68);xml+=wire('M'+f+' 348v26');node('4.4',376,64);
 xml+=wire('M'+f+' 441v21');
 xml+=button('4.4',rect(f-157,464,314,159,'white',line[3],10,'class="hit"')+txt(f-142,490,'验收结论',15,c[3],650)+txt(f+140,490,'回读 P01 – P03',13,muted,500,'end')+D.outcomes.map((v,i)=>rect(f-142,502+i*36,284,31,i===2?'#f2f5f8':lite[3],'none',6)+txt(f,523+i*36,v,15,i===2?muted:c[3],550,'middle')).join(''),'outcome','三态结论及未决规则');
 map.innerHTML=xml+'</g>';
}
draw();
const win=$('#win'),state=$('#state'),tool=$('#tool'),q=$('#q');
function options(el,label,opts){el.innerHTML='<option value="">'+label+'</option>'+opts.map(x=>'<option value="'+esc(x.id||x)+'">'+esc(x.name||x)+'</option>').join('')}
options(win,'Windows 原生情况',D.win);options(state,'全部研究状态',D.states);options(tool,'全部工具',D.tools.slice().sort((a,b)=>a.name.localeCompare(b.name,'zh-CN')));
let active='',stack=[],scale=1,left=0,topY=0,manual=false;
const tone=id=>c[+id[0]-1]||muted;
const matches=(obj,k=q.value.trim().toLowerCase())=>JSON.stringify(obj).toLowerCase().includes(k);
const involved=(m,k)=>m.main.includes(k)||m.watch.includes(k);
function hit(m){
 return (!win.value||m.win===win.value)&&(!state.value||m.status===state.value)&&(!tool.value||involved(m,tool.value))&&matches([m,D.progress.checks[m.id],...[...m.main,...m.watch].map(k=>D.guides[k].uses[m.id]),...m.refs.map(k=>E[k]),...[...m.main,...m.watch].map(k=>T[k]),...D.edges.filter(e=>[e.from,e.to].includes(m.id))])
}
const chip=(k,name,cl='')=>'<button data-act="'+k+'" class="'+cl+'">'+esc(name)+'</button>';
const tag=(s)=>'<span class="tag '+(s==='已发现缺陷'?'warn':'')+'">'+esc(s)+'</span>';
const note=s=>'<div class="note">'+esc(s)+'</div>';
const jump=(id,name)=>'<button class="jump" data-act="'+id+'"><b style="color:'+tone(id)+'">'+esc(id)+'</b>'+esc(name||M[id]?.name)+'<span>›</span></button>';
const chips=arr=>arr.map(k=>chip('t:'+k,T[k].name)).join('');
const refs=arr=>arr.map(k=>chip('e:'+k,k+' · '+E[k].title)).join('');
const key=s=>'<div class="k">'+s+'</div>';
function routing(m,dir){
 let from=dir?'from':'to',other=dir?'to':'from';
 return D.edges.filter(e=>e[from]===m.id).map(e=>{
 let id=e[other];return '<div class="route">'+(M[id]?chip(id,(dir?'→ ':'← ')+id+' '+M[id].short):tag(D.terminals[id]))+' '+esc(e.payload)+'</div>'
 }).join('')
}
function card(m){
 let history=m.refs.map(k=>'<p>'+chip('e:'+k,k+' · '+E[k].title)+tag(E[k].status)+'<br>'+esc(E[k].note)+'</p>').join('');
 return '<section class="card" style="--tone:'+tone(m.id)+'">'+chip(m.id,m.id+'　'+m.name,'title')+'<p>'+esc(m.duty)+'</p>'+key('首选工具与规则')+chips(m.main)+key('值得调查')+chips(m.watch)+key('Windows 原生情况')+tag(m.win)+key('输入及来源')+routing(m,false)+key('输出及接收方')+routing(m,true)+
 '<details><summary>研究进度、缺陷与证据（'+m.refs.length+'）</summary>'+key('研究状态')+tag(m.status)+'<p>'+esc(m.progress)+'</p>'+key('技术限制')+esc(m.risk)+key('待查疑点')+esc(m.open)+key('历史记录与实验成绩')+history+'</details></section>'
}
const cards=arr=>arr.map(m=>card(m)).join('');
function jointResearch(g){
 if(!g.checks)return '';
 const states=g.checks.map(h=>'<p>'+esc(h.label)+'　'+tag(D.checkKinds[h.kind])+(h.ref?chip('e:'+h.ref,h.ref):'')+'</p>').join('');
 return '<section class="jointState"><h3>联合研究进度</h3>'+tag(g.status)+tag(g.win)+'<p>'+esc(g.progress)+'</p>'+states+
 '<p><strong>'+esc(D.impactKinds[g.impact.kind])+'</strong>　'+esc(g.impact.note)+'</p><details><summary>待查问题与证据 · 第 '+g.researchRevision+' 版</summary><p>'+esc(g.risk)+'</p><p>'+esc(g.open)+'</p>'+refs(g.refs)+'<p>'+esc(g.researchDate)+'</p></details></section>'
}
function panel(id){
 let m=M[id],title='',html='',mods=D.modules.filter(hit);
 const section=(name,body)=>body?'<h3>'+name+'</h3>'+body:'';
 if(m?.members){
  title='联合工作区 0'+id[1];html='<h2>'+esc(m.name)+'</h2>'+note(m.note)+jointResearch(m)+(m.lanes||[]).map(l=>'<div class="card"><strong>'+l.name+'</strong><p>'+esc(l.detail)+'</p>'+chips(l.tools)+'</div>').join('')+cards(m.members.map(k=>M[k]));
 }else if(m?.purpose){
  title='阶段 0'+id[1];html='<h2>'+esc(m.name)+'</h2><p>'+esc(m.purpose)+'</p>'+chip('P'+id[1],D.packs[id[1]-1].name)+D.groups.filter(j=>j.members[0][0]===id[1]).map(j=>chip(j.id,j.name)).join('')+'<h3>阶段内全部模块</h3>'+cards(D.modules.filter(a=>a.id[0]===id[1]));
 }else if(id==='packs'||m?.to){
  title='跨阶段证据包';
  html=note('第四阶段直接回读前三个阶段的原始证据。图中底部包名可分别查看接口。')+D.packs.filter(p=>id==='packs'||id===p.id).map(p=>'<div class="card">'+chip(p.id,p.id+'　'+p.name,'title')+'<p>阶段 0'+p.id[1]+' → '+p.to+'</p>'+p.items.map(x=>'<p>· '+esc(x)+'</p>').join('')+'<details><summary>逐项接口</summary>'+D.edges.filter(e=>e.pack===p.id).map(e=>'<div class="route">'+chip(e.from,e.from)+' → '+(M[e.to]?chip(e.to,e.to):tag(D.terminals[e.to]))+' '+esc(e.payload)+'</div>').join('')+'</details></div>').join('')+(id==='packs'?'':chip('packs','查看四个证据包'));
 }else if(m?.desc){
  title='跨阶段公共机制';html='<h2>'+m.name+'</h2>'+m.items.map((s,i)=>'<div class="card"><b>0'+(i+1)+'</b>　'+esc(s)+'</div>').join('')+D.common.filter(t=>t!==m).map(t=>jump(t.id)).join('')+chip('packs','查看证据包');
 }else if(id==='all'){
  title='模块详卡 · '+mods.length;html=cards(mods)||note('没有匹配模块，请调整筛选条件。');
 }else if(id==='tools'){
  title='工具登记 · '+D.tools.length;html=note('包括自建规则、参考项目与工具组件。运行范围按各项证据单独标记。点击名称可查看职责和关联模块。')+localLink(D.catalog.tools,'工具分类目录')+D.types.map(s=>section(s,chips(D.tools.filter(t=>t.type===s).map(t=>t.id)))).join('');
 }else if(id.startsWith('t:')){
  let t=T[id.slice(2)];title='工具与职责';html=registryTool(t);
 }else if(id==='evidence'){
  title='研究证据 · '+D.evidence.length;html=note('由归档原文定位。独立复制页面后仍可查看摘要和指纹，打开原件需要保留相对目录。')+D.evidence.map(e=>'<button class="jump" data-act="e:'+e.id+'">'+esc(e.id+'　'+e.title)+tag(e.status)+'</button>').join('');
 }else if(id.startsWith('e:')){
  let e=E[id.slice(2)];title='研究证据';html='<h2>'+e.id+'　'+esc(e.title)+'</h2>'+tag(e.status)+'<p>'+esc(e.note)+'</p>'+key('归档定位')+'<a target="_blank" rel="noopener" href="'+e.url+'">打开原件 ↗</a><p>'+esc(decodeURIComponent(e.url))+'</p>'+note('第 '+e.line+' 行附近，检索「'+e.key+'」')+key('SHA-256')+'<code>'+e.sha+'</code>'+section('关联模块与研究目录',D.modules.filter(m=>m.refs.includes(e.id)).map(m=>'<div class="eDir">'+jump(m.id)+localLink(D.catalog.modules[m.id].study,m.id+' 资料')+'</div>').join(''))+section('工具与参考',chips(D.tools.filter(t=>t.refs.includes(e.id)).map(t=>t.id)))+chip('evidence','全部研究证据');
 }else{
  title='筛选与搜索';
  let ts=D.tools.filter(t=>(!state.value||state.value===t.status)&&(!win.value||win.value===t.win)&&(!tool.value||tool.value===t.id)&&matches([t,D.guides[t.id]]));
  html=note('模块按自身状态筛选。本机运行仅指有记录的环节。工具按自身标签另列，证据按关键词和状态检索。')+section('模块 · '+mods.length,mods.map(m=>jump(m.id)).join('')||'<p>无匹配模块</p>')+section('工具与规则',chips(ts.map(t=>t.id)))+section('研究证据',refs(D.evidence.filter(e=>(!state.value||e.status===state.value)&&matches(e)).map(e=>e.id)))+(q.value?section('架构与机制',Object.values(M).filter(m=>!m.main&&matches(m)).map(m=>jump(m.id)).join('')):'');
 }
 $('#cap').textContent=title;article.innerHTML=html;article.scrollTop=0;$('#back').hidden=!stack.length;
}
function focus(){
 let m=M[active],fil=win.value||state.value||tool.value||q.value.trim();
 let up=[],down=[],sel=[];
 if(m?.main){sel=[m.id];up=D.edges.filter(e=>e.to===m.id).map(e=>e.from);down=D.edges.filter(e=>e.from===m.id).map(e=>e.to)}
 else if(m?.members)sel=m.members;
 else if(m?.purpose)sel=D.modules.filter(n=>n.id[0]===active[1]).map(n=>n.id);
 else if(m?.to)sel=D.edges.filter(e=>e.pack===active).flatMap(e=>[e.from,e.to]);
 else if(active.startsWith('t:'))sel=D.modules.filter(n=>involved(n,active.slice(2))).map(n=>n.id);
 else if(active.startsWith('e:'))sel=D.modules.filter(n=>n.refs.includes(active.slice(2))).map(n=>n.id);
 else if(fil)sel=D.modules.filter(hit).map(n=>n.id);
 let scoped=sel.length||fil||active.startsWith('e:');
 $$('.node').forEach(el=>{
 let id=el.dataset.act,r=el.querySelector('.body'),color=sel.includes(id)?tone(id):up.includes(id)&&down.includes(id)?'#7d44be':up.includes(id)?'#2270e7':down.includes(id)?'#00846a':'';
 el.setAttribute('opacity',scoped&&!color?'.34':'1');r.setAttribute('stroke',color||line[id[0]-1]);r.setAttribute('stroke-width',m?.main&&m.id===id?'3.8':color?'2.6':'1');
 r.setAttribute('stroke-dasharray',m?.main&&m.id!==id&&color?'7 3':'none');
 r.setAttribute('fill',!color?'white':sel.includes(id)?lite[id[0]-1]:up.includes(id)&&down.includes(id)?'#f3eaff':up.includes(id)?'#eef6ff':'#e7fbf3');
 });
 $$('.pack,.common,.zone,.stage').forEach(el=>el.querySelector('.hit').setAttribute('stroke-width',active===el.dataset.act?'2.5':'1'));
 $('#legend').innerHTML=m?.main?'<span style="color:#2270e7">● 上游输入</span><span style="color:#00846a">● 下游输出</span><span style="color:#7d44be">● 双向反馈</span>':'<span><i></i>联合工作区</span><span><b>↕</b>双向反馈</span><span><b>→</b>主流程</span>';
 $('#count').textContent=(fil?D.modules.filter(hit).length+' / ':'')+D.modules.length+' 个模块';
 [tool,state,win].forEach(e=>e.classList.toggle('active',!!e.value));
}
const rail=$('#rail'),reader=$('#reader'),sheet=$('#sheet'),menu=$('#menu'),menuBtn=$('#menuBtn');
function toggleMenu(on){menu.hidden=!on;menuBtn.setAttribute('aria-expanded',String(on))}
menuBtn.onclick=()=>toggleMenu(menu.hidden);
document.addEventListener('pointerdown',e=>{if(!e.target.closest('#menu,#menuBtn'))toggleMenu(false)});
function goHome(){toggleMenu(false);clear();stack=[];close()}
$('#home').onclick=goHome;$('#start').onclick=()=>show('1.1');
function directory(m){
 const links=D.edges.filter(e=>e.from===m.id||e.to===m.id);
 function item(n){
 const up=links.some(e=>e.from===n.id),down=links.some(e=>e.to===n.id);
 const kind=n===m?'':up&&down?'双向':up?'上游':down?'下游':'';
 return '<button data-act="'+n.id+'" '+(n===m?'aria-current="page"':'')+'><b>'+n.id+'</b><span>'+esc(n.name)+'</span>'+(kind?'<em class="'+(up?'from':'to')+'">'+kind+'</em>':n===m?icon('chev',18):'')+'</button>'
 }
 rail.innerHTML='<div class="railhead">模块导航 <span>'+D.modules.length+' 个模块</span></div>'+D.stages.map((s,i)=>{
 let nodes=D.modules.filter(n=>n.id[0]===s.id[1]);
 return '<details style="--color:'+c[i]+';--pale:'+lite[i]+'" '+(i+1==m.id[0]?'open':'')+'><summary><b>0'+(i+1)+'</b>'+esc(s.name)+icon('down')+'</summary><div>'+nodes.map(item).join('')+'</div></details>'
 }).join('')+'<label class="mobileSelect">切换模块<select aria-label="切换模块">'+D.modules.map(n=>'<option value="'+n.id+'" '+(m===n?'selected':'')+'>'+n.id+' '+esc(n.name)+'</option>').join('')+'</select></label>';
 rail.querySelector('select').onchange=e=>show(e.target.value);
 rail.scrollTop=0;
 let current=rail.querySelector('[aria-current]');if(current.getBoundingClientRect().bottom>rail.getBoundingClientRect().bottom-30)current.scrollIntoView({block:'nearest'});
}
function localLink(url,title,cls=''){
 return '<a class="'+cls+'" href="'+esc(url)+'" target="_blank" rel="noopener" title="'+esc(decodeURIComponent(url))+'">'+esc(title)+' ↗</a>'
}
function archiveBlock(m){
 const a=D.catalog.modules[m.id];
 return '<section class="archiveBox"><h4>'+m.id+' · 分类目录</h4><div class="archiveLinks">'+
   localLink(a.study,'研究资料','study')+localLink(a.note,'模块说明','moduleNote')+localLink(a.work,'模块研发成果','work')+
   (a.joint?localLink(a.joint,'联合研究资料')+localLink(a.jointWork,'联合研发成果'):'')+'</div>'+
   '<div class="archiveExtra">'+a.extra.map(r=>localLink(r.url,'补充资料 · '+r.title)).join('')+'</div>'+
   '<p>目录链接需要保留本地资料库。下方可直接打开原件。</p></section>'
}
function evidenceBlock(m){
 const a=D.catalog.modules[m.id];
 return archiveBlock(m)+m.refs.map(k=>'<section class="sourceRow"><div>'+chip('e:'+k,k+' · '+E[k].title)+localLink(a.sources[k],'打开原件','sourceFile')+'</div><p>'+esc(E[k].note)+'</p></section>').join('')
}
function toolIntro(t,m){
 const g=D.guides[t.id],use=m&&g.uses[m.id],prime=use&&m.main.includes(t.id);
 const section=(head,body,kind)=>'<section class="guidePoint '+kind+'"><h4>'+esc(head)+'</h4><p>'+esc(body)+'</p></section>';
 return '<div class="guideHeader"><h3>'+esc(t.name)+'</h3>'+(use?tag(prime?'推荐工具与规则':'备选与参考'):'')+
 (use?'<button class="hideGuide" aria-label="收起工具介绍">收起 '+icon('close',15)+'</button>':'')+'</div>'+
 '<p class="guideLead">'+esc(g.what)+'</p>'+
 '<div class="guidePoints">'+(use?section('在 '+m.id+' 做什么',use.job,'job')+section(prime?'为什么推荐它':'为什么值得参考',use.why,'why'):'')+
 section('实际测到哪一步',g.test,(['尚待调查','公开资料确认'].includes(t.status)?'pending':'tested'))+section('还有哪些问题',g.limit,'problem')+'</div>'+
 '<details class="guideTech"><summary>'+icon('book',16)+'技术细节与依据'+icon('down',15)+'</summary><div class="guideMeta">'+tag(t.type)+tag(t.win)+tag(t.status)+'</div><p>'+esc(t.role)+'</p>'+(use&&!prime&&m.altNote?'<p>'+esc(m.altNote)+'</p>':'')+
 '<p>测试范围以归档记录为准。工具在别处运行过，不代表已经通过当前模块的整体验收。</p>'+
 '<div class="refTools">'+t.refs.map(k=>chip('e:'+k,k+' · '+E[k].title)).join('')+'</div>'+
 '<div class="archiveLinks">'+localLink(D.catalog.register,'工具登记表')+localLink(D.catalog.tools,'工具分类目录')+'</div></details>'
}
function toggleGuide(key,restore=false){
 const el=$('#toolGuide');if(!el)return;
 const m=M[active],id=el.dataset.id===key?'':key;
 const all=$$('.toolcell button');
 all.forEach(b=>b.setAttribute('aria-expanded',String(b.dataset.act==='t:'+id)));
 $$('#rail button').forEach(b=>b.classList.toggle('involved',!!id&&involved(M[b.dataset.act],id)));
 el.dataset.id=id;el.hidden=!id;
 if(!id){el.innerHTML='';return}
 const t=T[id],g=D.guides[id];
 el.innerHTML=toolIntro(t,m)+'<div class="also"><span>涉及模块</span>'+Object.keys(g.uses).map(n=>n===m.id?'<strong>'+n+'</strong>':'<button data-act="'+n+'" data-follow="'+id+'" title="'+esc(M[n].name)+'">'+n+'</button>').join('')+
 '<button data-act="t:'+id+'" class="onMap">在总览中查看'+icon('chev',15)+'</button></div>';
 el.querySelector('.hideGuide').onclick=()=>{toggleGuide('');all.find(b=>b.dataset.act==='t:'+id)?.focus({preventScroll:true})};
 if(!restore){
 const s=sheet.getBoundingClientRect(),r=el.getBoundingClientRect();
 if(r.bottom>s.bottom||r.top<s.top)sheet.scrollTop+=r.top-s.top-12;
 }
}
function registryTool(t){
 const g=D.guides[t.id];
 return '<div class="registryGuide">'+toolIntro(t).replace('<h3>','<h2>').replace('</h3>','</h2>')+'</div><h3>各模块如何使用</h3>'+Object.entries(g.uses).map(([id,u])=>'<div class="registryUse">'+jump(id)+tag(M[id].main.includes(t.id)?'推荐':'备选')+' '+esc(u.job)+'<p>'+esc(u.why)+'</p></div>').join('')+chip('tools','完整工具登记')
}
function toolCell(list,label,primary){
 return '<section class="toolcell"><h3>'+icon(primary?'star':'box',18)+label+'</h3><div>'+list.map(id=>{
 const t=T[id];
 return '<button data-act="t:'+id+'" aria-controls="toolGuide" aria-expanded="false" title="'+esc(D.guides[id].what)+'"><strong>'+esc(t.name)+'</strong><span>'+esc(t.brief)+'</span></button>'
 }).join('')+'</div>' + '</section>'
}
function flowCell(m,out){
 const side=out?'from':'to',target=out?'to':'from',edges=D.edges.filter(e=>e[side]===m.id);
 const dir=out?'out':'in',f=m.flow,tagId='tech-'+dir;
 const pins=e=>e.items.map(n=>'<i class="pin">'+n+'</i>').join('');
 const heading=out?'输出内容':'输入内容';
 const tech='<div class="technical" id="'+tagId+'" hidden><p>'+esc(out?f.techOut:f.techIn)+'</p>'+
 edges.map(e=>{
   const k=e[target],title=M[k]?k+' '+M[k].name:D.terminals[k];
   return '<div><b>'+(out?pins(e)+' → ':'')+esc(title)+'</b><p>'+esc(e.payload)+'</p></div>';
 }).join('')+'</div>';
 const badges=out?'<div class="parcelList">'+f.items.map((name,i)=>'<span><i class="pin">'+(i+1)+'</i>'+esc(name)+'</span>').join('')+'</div>':'';
 const rows=edges.map(e=>{
  const id=e[target],dest=M[id],title=dest?id+' '+dest.name:D.terminals[id],el=dest?'button':'div';
  const text=out?e.purpose:e.plain;
  const refs=e.items.map(n=>M[e.from].flow.items[n-1]).join('、');
  const help=title+' · '+(refs?refs+' · ':'')+e.plain+' · '+e.purpose;
  return '<'+el+' class="handoff" '+(dest?'data-act="'+id+'" ':'')+'title="'+esc(help)+'" aria-label="'+esc(help)+'">'+
    (out?'<span class="keys">'+pins(e)+'</span>':'')+
    '<span class="peer">'+(dest?'<b>'+id+'</b>'+esc(dest.flow.title):esc(title))+'</span>'+
    '<span class="use">'+esc(text)+'</span>'+(dest?icon('chev',14):'')+'</'+el+'>';
 }).join('');
 return '<section class="flowcell '+dir+'"><div class="goods"><div class="goodsHead"><h3>'+icon(out?'outgoing':'incoming',19)+heading+'</h3>'+
 '<button class="techToggle" aria-controls="'+tagId+'" aria-expanded="false" aria-label="展开'+heading+'的技术说明">技术说明'+icon('down',14)+'</button></div><p class="plain">'+esc(out?f.output:f.input)+'</p>'+badges+tech+'</div>'+
 '<div class="dest"><h4>'+(out?'送往哪里':'来自哪里')+'<span>'+(out?'用途':'提供的资料')+'</span></h4><div class="connections">'+rows+'</div></div></section>'
}
sheet.addEventListener('click',event=>{
 const btn=event.target.closest('.techToggle');if(!btn)return;
 const box=document.getElementById(btn.getAttribute('aria-controls')),open=box.hidden;
 box.hidden=!open;btn.setAttribute('aria-expanded',String(open));
 btn.setAttribute('aria-label',(open?'收起':'展开')+btn.closest('.goods').querySelector('h3').textContent+'的技术说明');
 btn.innerHTML=(open?'收起说明':'技术说明')+icon('down',14);
});
const rawChecks=Object.fromEntries([...D.evidence,...D.progress.records].map(e=>[e.id,e]));
function progressCards(m){
 return m.checks.map((h,i)=>'<button type="button" class="signal '+h.kind+'" id="signal'+i+'" data-check="'+i+'" aria-controls="checkPanel" aria-expanded="false"><span>'+esc(h.label)+'</span><b>'+icon({yes:'check',part:'half',wait:'clock',fail:'alert'}[h.kind],16)+esc(D.checkKinds[h.kind])+icon('down',14)+'</b></button>').join('')
}
function checkRecord(k){
 const r=rawChecks[k],pos=r.key?'第 '+r.line+' 行附近，检索「'+r.key+'」':'从文件开头查阅';
 return '<section class="rawCheck"><div><strong>'+esc(r.title)+'</strong>'+localLink(r.url,'打开原件','recordLink')+'</div><div class="locator">'+esc(pos)+'</div><details><summary>文件位置与 SHA-256</summary><p>'+esc(decodeURIComponent(r.url))+'</p><code>'+esc(r.sha)+'</code></details></section>'
}
function toggleCheck(i,restore=false){
 const panel=$('#checkPanel');if(!panel)return;
 const buttons=$$('.signals button'),open=i!==''&&String(i)!==panel.dataset.index;
 buttons.forEach((b,k)=>b.setAttribute('aria-expanded',String(open&&k===Number(i))));
 panel.hidden=!open;panel.dataset.index=open?String(i):'';
 if(!open){panel.innerHTML='';return}
 const r=D.progress.checks[active][+i],wait=r.kind==='wait';
 panel.className='checkReading '+r.kind;
 panel.setAttribute('aria-labelledby','signal'+i);
 const pair=(title,body,kind)=>'<section class="point '+kind+'"><h4>'+title+'</h4><p>'+esc(body)+'</p></section>';
 panel.innerHTML='<div class="checkTopic"><span>'+esc(D.checkKinds[r.kind])+'</span><button class="shutCheck" aria-label="收起研究说明">收起 '+icon('close',14)+'</button></div>'+
 '<h3>'+esc(r.what)+'</h3>'+
 (wait?'<p class="notTested">尚未找到这项完整验证的记录。下面列出已做的相关检查和仍缺的证据。</p>':'')+
 '<div class="pointGrid">'+pair(wait?'已有研究查了什么':'怎么测的',r.method,'method')+pair(wait?'还缺什么':'结果怎么样',r.result,'result')+pair('能说明什么',r.can,'can')+pair('不能证明什么',r.cannot,'cannot')+pair('还要防什么风险',r.risk,'danger')+pair('下一步建议',r.next,'next')+'</div>'+
 '<details class="checkTech"><summary>'+icon('book',17)+(wait?'技术细节与相关研究记录':'技术细节与原始记录')+'<span>'+r.refs.length+' 份</span>'+icon('down',16)+'</summary>'+
 '<p>'+esc(r.tech)+'</p>'+(wait?'<p class="contextOnly">这些资料只说明已有研究的范围，不能当成本项已通过的证据。</p>':'')+
 '<div class="rawGrid">'+r.refs.map(checkRecord).join('')+'</div><div class="archiveLinks">'+localLink(D.catalog.modules[active].study,'本模块研究目录')+'</div></details>';
 panel.querySelector('.shutCheck').onclick=()=>{toggleCheck('');buttons[+i].focus({preventScroll:true})};
 if(!restore){
  const top=$('.signals').getBoundingClientRect().top-sheet.getBoundingClientRect().top;
  if(panel.getBoundingClientRect().bottom>sheet.getBoundingClientRect().bottom-10||top<0)sheet.scrollTop+=top-14;
 }
}
sheet.addEventListener('click',e=>{const b=e.target.closest('button[data-check]');if(b)toggleCheck(b.dataset.check)});
function detail(m){
 const idx=D.modules.indexOf(m),i=+m.id[0]-1;
 const prevNext=delta=>{let dest=D.modules[idx+delta];return '<button '+(dest?'data-act="'+dest.id+'" title="'+esc(dest.name)+'"':'disabled')+'>'+(delta===1?'下一个'+icon('chev',15):icon('back',15)+'上一个')+'</button>'};
 reader.style.setProperty('--tone',c[i]);reader.style.setProperty('--light',lite[i]);
 const indicators=progressCards(m);
 const severity=m.impact.kind;
 const facts='<section class="proof"><div class="prooftop"><h3>'+icon('bars',19)+'研究进度与可靠性</h3><span>'+esc(m.status)+'</span><small>Windows · '+esc(m.win)+'</small></div><p>'+esc(m.progress)+'</p><div class="signals">'+indicators+'</div><section id="checkPanel" role="region" aria-live="polite" hidden></section><div class="consequence '+severity+'">'+icon('alert',18)+'<strong>'+D.impactKinds[severity]+'</strong><span>'+esc(m.impact.note)+'</span></div></section>';
 sheet.innerHTML='<div class="sheetWrap"><div class="hd"><h2><span>'+m.id+'</span>'+esc(m.name)+'</h2><div class="pn">'+prevNext(-1)+prevNext(1)+'</div></div><p class="meaning">'+esc(m.meaning)+'</p>'+
 '<div class="pair toolsrow">'+toolCell(m.main,'推荐工具与规则',true)+toolCell(m.watch,'备选与参考',false)+'</div>'+
 '<section id="toolGuide" hidden aria-live="polite"></section><div class="pair streams">'+flowCell(m,false)+flowCell(m,true)+'</div>'+facts+
 '<details class="more"><summary>'+icon('book',17)+'研究证据、待查问题与接口明细<span>'+m.refs.length+' 条证据</span>'+icon('down')+'</summary>'+(m.researchRevision?'<p>研究记录 · 第 '+m.researchRevision+' 版　'+esc(m.researchDate)+'</p>':'')+evidenceBlock(m)+'<h4>具体职责</h4>'+esc(m.duty)+'<h4>技术限制</h4>'+esc(m.risk)+'<h4>还需要确认什么</h4>'+esc(m.open)+'<h4>输入与输出逐项对应</h4>'+routing(m,false)+routing(m,true)+'</details>'+
 '<div class="aux">'+(stack.length?'<button id="returnLast">'+icon('back',14)+'返回上一页</button>':'')+chip('S'+m.id[0],'查看本阶段')+D.groups.filter(j=>j.members.includes(m.id)).map(j=>chip(j.id,j.name)).join('')+chip('packs','查看证据包')+'</div></div>';
 if($('#returnLast'))$('#returnLast').onclick=()=>$('#back').click();
 sheet.scrollTop=0;directory(m);
}
function show(id,push=true){
 if(push&&id&&active&&active!==id)stack.push([active,reader.hidden?article.scrollTop:sheet.scrollTop,$('#toolGuide')?.dataset.id,$('#toolGuide details')?.open,$('.more')?.open,$('#checkPanel')?.dataset.index,$('.checkTech')?.open]);
 const isReader=!!M[id]?.main;
 active=id;reader.hidden=!isReader;document.body.classList.toggle('reading',isReader);$('#home').hidden=!isReader;$('#start').hidden=!!id;
 side.hidden=!id||isReader;
 if(isReader)detail(M[id]);else if(id)panel(id);
 if(!isReader){rail.innerHTML='';sheet.innerHTML=''}
 focus();fit();
 const filters=[win.value,state.value,T[tool.value]?.name,q.value.trim()].filter(Boolean);
 $('#applied').hidden=isReader||!filters.length;
 $('#applied').innerHTML='<span>'+esc(filters.join(' · '))+'</span><button id="clearFilter">清除筛选 '+icon('close',14)+'</button>';
 $('#clearFilter').onclick=goHome;
 if(history.replaceState){try{history.replaceState(null,'',location.href.split('#')[0]+(isReader?'#'+id:''))}catch{}}
}
function close(){if(stack.length&&reader.hidden&&M[stack.at(-1)[0]]?.main){$('#back').click();return}stack=[];show('',false)}
function clear(){win.value=state.value=tool.value=q.value=''}
$('#close').onclick=close;
$('#back').onclick=()=>{if(!stack.length)return;let [id,scroll,tid,expanded,more,idx,technical]=stack.pop();show(id,false);if(tid){toggleGuide(tid,true);$('#toolGuide details').open=!!expanded}if(idx&&$('#checkPanel')){toggleCheck(idx,true);$('.checkTech').open=!!technical}if(more&&$('.more'))$('.more').open=true;(reader.hidden?article:sheet).scrollTop=scroll};
$('#reset').onclick=goHome;
function search(){
 stack=[];show(tool.value&&!q.value&&!win.value&&!state.value?'t:'+tool.value:(tool.value||q.value||win.value||state.value)?'search':'',false)
}
q.oninput=search;win.onchange=state.onchange=tool.onchange=search;
let suppress=false;
document.addEventListener('click',e=>{let b=e.target.closest('[data-act]');if(b&&!suppress){toggleMenu(false);if(b.closest('.toolcell')){toggleGuide(b.dataset.act.slice(2));return}const follow=b.dataset.follow,context=b.closest('article .card')?.querySelector('.title')?.dataset.act;if(context&&M[context]?.main&&b.dataset.act.startsWith('t:')){show(context);toggleGuide(b.dataset.act.slice(2));return}show(b.dataset.act);if(follow)toggleGuide(follow)}});
document.addEventListener('keydown',e=>{
 if(e.key==='Escape'){if(!menu.hidden)toggleMenu(false);else if($('#checkPanel:not([hidden])'))$('.shutCheck').click();else if($('#toolGuide:not([hidden])'))toggleGuide('');else if(reader.hidden&&stack.length&&M[stack.at(-1)[0]]?.main)$('#back').click();else close()}
 if(!reader.hidden&&menu.hidden&&!e.target.matches('input,select,summary,button')&&['ArrowLeft','ArrowRight'].includes(e.key)){
 const n=D.modules[D.modules.indexOf(M[active])+(e.key==='ArrowLeft'?-1:1)];if(n)show(n.id)
 }
 if(e.key.toLowerCase()==='k'&&(e.ctrlKey||e.metaKey)){e.preventDefault();q.focus();q.select()}
 if(['Enter',' '].includes(e.key)&&e.target.matches('#map [data-act]')){e.preventDefault();show(e.target.dataset.act)}
});
function paint(){map.style.width='1504px';map.style.height='770px';map.style.transform='translate('+left+'px,'+topY+'px) scale('+scale+')';$('#pct').textContent=Math.round(scale*100)+'%'}
function fit(){manual=false;scale=Math.min((vp.clientWidth-22)/1504,(vp.clientHeight-12)/770);scale=Math.max(.05,scale);left=(vp.clientWidth-scale*1504)/2;topY=(vp.clientHeight-scale*770)/2;paint()}
function zoom(k,x=vp.clientWidth/2,y=vp.clientHeight/2){manual=true;let s=Math.min(4,Math.max(.12,scale*k));left=x-(x-left)*s/scale;topY=y-(y-topY)*s/scale;scale=s;paint()}
$('#fit').onclick=fit;$('#pct').onclick=()=>zoom(1/scale);$('#minus').onclick=()=>zoom(1/1.2);$('#plus').onclick=()=>zoom(1.2);
vp.addEventListener('wheel',e=>{e.preventDefault();let r=vp.getBoundingClientRect();zoom(Math.exp(-Math.max(-200,Math.min(e.deltaY,200))*.0016),e.clientX-r.left,e.clientY-r.top)},{passive:false});
let drag=null;
vp.onpointerdown=e=>{if(e.button!==0)return;drag=[e.clientX,e.clientY,left,topY];suppress=false};
vp.onpointermove=e=>{if(!drag)return;let x=e.clientX-drag[0],y=e.clientY-drag[1];if(Math.abs(x)+Math.abs(y)<5&&!suppress)return;vp.setPointerCapture(e.pointerId);suppress=manual=true;vp.classList.add('drag');left=drag[2]+x;topY=drag[3]+y;paint()};
vp.onpointerup=vp.onpointercancel=()=>{drag=null;vp.classList.remove('drag');setTimeout(()=>suppress=false,0)};
new ResizeObserver(()=>{if(!manual)fit()}).observe(vp);window.addEventListener('resize',fit);
$('#print').onclick=()=>{toggleMenu(false);window.print()};
$('#export').onclick=()=>{
 toggleMenu(false);let svg=map.cloneNode(true);svg.removeAttribute('style');svg.setAttribute('width','1504');svg.setAttribute('height','770');
 svg.insertAdjacentHTML('afterbegin',rect(0,0,1504,770,'white','none',0));
 let url=URL.createObjectURL(new Blob([new XMLSerializer().serializeToString(svg)],{type:'image/svg+xml;charset=utf-8'})),a=document.createElement('a');a.href=url;a.download='双汇编研发路线图-v'+D.version+'.svg';a.click();setTimeout(()=>URL.revokeObjectURL(url),5000);
};
function hashOpen(){const id=location.hash.slice(1);if(M[id]?.main)show(id);else close()}
window.addEventListener('hashchange',hashOpen);hashOpen();
})();
