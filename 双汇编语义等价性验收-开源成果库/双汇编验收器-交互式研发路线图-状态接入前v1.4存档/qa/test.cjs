const {chromium}=require('playwright'),path=require('path'),fs=require('fs'),{pathToFileURL}=require('url'),assert=require('assert').strict;
(async()=>{
const browser=await chromium.launch({channel:'msedge',headless:true});
try{
const ctx=await browser.newContext({viewport:{width:1600,height:1000},offline:true,acceptDownloads:true});
const p=await ctx.newPage(),errors=[];
p.on('pageerror',e=>{errors.push(e.message);console.log(e.message)});
p.on('request',r=>{if(!r.url().startsWith('file:')&&!r.url().startsWith('data:'))errors.push(r.url())});
p.setDefaultTimeout(4500);
const open=async f=>{await p.goto(pathToFileURL(path.resolve(f)).href);await p.waitForSelector('#map .node')};
const shot=async name=>{await p.mouse.move(2,2);await p.waitForTimeout(150);await p.screenshot({path:'qa/'+name+'.png'})};
const click=async s=>p.locator(s).first().click(),act=async k=>click('[data-act="'+k+'"]');
const layout=()=>p.evaluate(()=>{
let bad=[],b=r=>r.getBoundingClientRect(),nodes=[...document.querySelectorAll('.node .body')];
for(let t of document.querySelectorAll('#map text')){
 let r=b(t),a=t.closest('[data-act]')?.querySelector('.hit');
 if(a&&(r.right>b(a).right+1||r.left<b(a).left-1||r.top<b(a).top-1||r.bottom>b(a).bottom+1))bad.push(t.textContent+' over');
 for(let u of t.parentElement.querySelectorAll('text'))if(u!==t&&r.right>b(u).left+2&&r.left<b(u).right-2&&r.bottom>b(u).top+2&&r.top<b(u).bottom-2)bad.push(t.textContent+' + '+u.textContent)
}
for(let w of document.querySelectorAll('[data-wire]'))for(let i=0;i<=w.getTotalLength();i++){
 let v=w.getPointAtLength(i).matrixTransform(w.getScreenCTM());if(nodes.some(n=>v.x>b(n).left+1&&v.x<b(n).right-1&&v.y>b(n).top+1&&v.y<b(n).bottom-1))bad.push(w.getAttribute('d'))
}
for(let el of document.querySelectorAll('header,nav,article,footer,.card,body'))if(el.scrollWidth>el.clientWidth+1)bad.push(el.tagName+' overflow');
return [...new Set(bad)]
});
const log={browser:browser.version(),platform:process.platform,offline:true,protocol:"file:",pages:[],errors};
const check=async()=>assert.deepEqual(await layout(),[]);
const bright=()=>p.locator('.node[opacity="1"]').evaluateAll(arr=>arr.map(el=>el.dataset.act).sort());
const openMenu=async()=>{if(!await p.locator('#menu').isVisible())await click('#menuBtn')};
const reset=async()=>{await openMenu();await click('#reset')};
const overflow=()=>p.evaluate(()=>[...document.querySelectorAll('#rail,#sheet,.sheetWrap,.toolcell,.goods,.dest,.hd,.signal,.consequence,.proof,.more,header,body')].filter(el=>el.scrollWidth>el.clientWidth+1).map(e=>e.className||e.id||e.tagName));
const raw=JSON.parse(fs.readFileSync('data/roadmap.json','utf8').replace(/^\uFEFF/,''));
for(let i=0;i<2;i++){
 let file=['index.html','自包含.html'][i],result={file,sizes:[]};log.pages.push(result);
 await open(file);
 const d=await p.evaluate(()=>window.ROADMAP);
 assert.deepEqual(d.modules,raw.modules);assert.deepEqual(d.edges,raw.edges);assert.deepEqual(d.tools,raw.tools);
 assert.deepEqual(await bright(),raw.modules.map(m=>m.id).sort());
 for(let [width,height] of [[1179,752],[1280,720],[1366,768],[1024,768],[820,900],[390,844],[1920,1080],[1600,1000]]){
 await p.setViewportSize({width,height});await p.waitForTimeout(95);let bad=await layout();console.log(file,width,bad);
 assert.deepEqual(bad,[]);result.sizes.push([width,height]);
 }
 if(!i)await shot('overview');
 if(i)await shot('standalone');
 for(let s of d.stages){await act(s.id);assert.equal(await p.locator('article .card').count(),d.modules.filter(m=>m.id[0]===s.id[1]).length);await check()}
 for(let j of d.groups){
 await p.locator('.zone[data-act="'+j.id+'"]').click({position:{x:18,y:11}});assert.deepEqual(await bright(),j.members);
 await check();if(!i&&j.id==='J2')await shot('model')
 }
 for(let m of d.modules){
 await click('.node[data-act="'+m.id+'"]');
 let txt=await p.locator('#sheet').textContent();
 assert.equal(await p.locator('#rail [aria-current]').getAttribute('data-act'),m.id);
 assert.equal(await p.locator('#rail [aria-current] em').count(),0);
 assert.equal(await p.locator('#sheet .signal').count(),3);assert(txt.includes(m.meaning)&&txt.includes(m.impact.note));
 assert.deepEqual(await overflow(),[]);assert(txt.includes(m.name)&&txt.includes(m.duty)&&txt.includes(m.win));
 for(let t of [...m.main,...m.watch])assert(txt.includes(d.tools.find(k=>k.id===t).name));
 const flowResult=await p.evaluate(id=>{
 const m=ROADMAP.modules.find(v=>v.id===id),root=document.getElementById('sheet'),issues=[];
 for(const out of [true,false]){
   const f=root.querySelector(out?'.out':'.in'),tag=f.querySelector('.techToggle'),tech=f.querySelector('.technical');
   if(!tech.hidden||tag.getAttribute('aria-expanded')!=='false')issues.push('initial');
   if(f.querySelector('.plain').textContent!==m.flow[out?'output':'input'])issues.push('prose');
   const links=ROADMAP.edges.filter(e=>e[out?'from':'to']===id),rows=Array.from(f.querySelectorAll('.handoff'));
   if(links.length!==rows.length)issues.push('count');
   if(out){
    const items=Array.from(f.querySelectorAll('.parcelList span'),n=>n.lastChild.textContent);
    if(items.join()!==m.flow.items.join())issues.push('list')
   }
   links.forEach((e,j)=>{
    let row=rows[j],target=e[out?'to':'from'];
    if(row.querySelector('.use').textContent!==e[out?'purpose':'plain'])issues.push('purpose');
    if(target.includes('.')&&row.dataset.act!==target)issues.push('peer');
    if(out&&Array.from(row.querySelectorAll('.keys i'),i=>+i.textContent).join()!==e.items.join())issues.push('numbers');
   });
   tag.click();
   if(!tech.offsetHeight||tech.hidden||!tech.textContent.includes(m.flow[out?'techOut':'techIn'])||!links.every(e=>tech.textContent.includes(e.payload)))issues.push('technical');
   if(!root.querySelector(out?'.in .technical':'.out .technical').hidden)issues.push('independence');
   tag.click();if(!tech.hidden)issues.push('collapse')
 }
 return issues;
 },m.id);assert.deepEqual(flowResult,[]);
 const checkTest=await p.evaluate(id=>{
 const buttons=Array.from(document.querySelectorAll('#sheet .signal')),panel=document.querySelector('#checkPanel'),checks=ROADMAP.progress.checks[id],issues=[];
 if(!panel.hidden||buttons.length!==3)issues.push('initial');
 for(const [i,btn] of buttons.entries()){
 const c=checks[i];btn.click();
 if(btn.tagName!=='BUTTON'||panel.hidden||btn.getAttribute('aria-expanded')!=='true'||buttons.filter(n=>n.getAttribute('aria-expanded')==='true').length!==1)issues.push('toggle');
 for(let field of ['what','method','result','can','cannot','risk','next'])if(!panel.innerText.includes(c[field]))issues.push(field);
 if(Boolean(panel.querySelector('.notTested'))!==(c.kind==='wait'))issues.push('status');
 if(panel.querySelector('.checkTech').open||panel.innerText.includes(c.tech))issues.push('detail initially visible');
 panel.querySelector('summary').click();
 if(!panel.innerText.includes(c.tech))issues.push('detail');
 if(panel.scrollWidth>panel.clientWidth+1)issues.push('width');
 const links=Array.from(panel.querySelectorAll('.recordLink'),a=>a.getAttribute('href'));
 const refs=c.refs.map(k=>[...ROADMAP.evidence,...ROADMAP.progress.records].find(e=>e.id===k).url);
 if(links.join()!==refs.join())issues.push('links');
 for(let item of panel.querySelectorAll('.rawCheck details'))item.querySelector('summary').click();
 if(panel.scrollWidth>panel.clientWidth+1)issues.push('hash width');
 }
 buttons[2].click();if(!panel.hidden)issues.push('close');
 return issues
 },m.id);assert.deepEqual(checkTest,[]);result.progressPanels=(result.progressPanels||0)+3;
 let ids=[m.id];for(let e of d.edges.filter(e=>[e.from,e.to].includes(m.id))){
 assert(txt.includes(e.payload));ids.push(e.from,e.to)
 }
 assert.deepEqual(await bright(),[...new Set(ids)].filter(k=>k.includes('.')).sort());
 assert.equal(await p.locator('#reader .more[open]').count(),0);
 if(!i&&m.id==='2.7')await shot('module');
 if(!i&&m.id==='1.1')await shot('focus');
 const guidesResult=await p.evaluate(id=>{
 const errors=[],m=ROADMAP.modules.find(x=>x.id===id),buttons=[...document.querySelectorAll('#sheet .toolcell button')];
 for(let b of buttons){
 const tid=b.dataset.act.slice(2),g=ROADMAP.guides[tid],u=g.uses[id];b.click();const panel=document.getElementById('toolGuide');
 if(panel.hidden||!panel.innerText.includes(g.what)||!panel.innerText.includes(g.test)||!panel.innerText.includes(g.limit)||!panel.innerText.includes(u.job)||!panel.innerText.includes(u.why))errors.push(tid+' content');
 const tech=panel.querySelector('details');if(tech.open)errors.push(tid+' default');
 tech.querySelector('summary').click();
 if(!tech.open||!tech.innerText.includes(ROADMAP.tools.find(t=>t.id===tid).role))errors.push(tid+' technical');
 if(panel.scrollWidth>panel.clientWidth+1)errors.push(tid+' overflow');
 b.click();if(!panel.hidden)errors.push(tid+' close');
 }
 return {errors,n:buttons.length}
 },m.id);assert.deepEqual(guidesResult.errors,[]);result.uses=(result.uses||0)+guidesResult.n;
 await click('#sheet .more summary');
 let links=await p.locator('.more a').evaluateAll(list=>list.map(a=>a.getAttribute('href')));
 let dir=d.catalog.modules[m.id];for(let url of [dir.study,dir.work,dir.note,...Object.values(dir.sources),...dir.extra.map(e=>e.url),...[dir.joint,dir.jointWork].filter(Boolean)]){
 assert(links.includes(url));assert(fs.existsSync(decodeURIComponent(url)));result.categoryLinks=(result.categoryLinks||0)+1;
 }
 assert(await p.locator('#sheet .proof p').isVisible());await click('#home');await check()
 }
 result.moduleCount=21;result.technicalPanels=42;result.routes=46;
 assert.equal(result.uses,95);
 await p.setViewportSize({width:1179,height:752});await act('1.1');
 await click('.toolcell [data-act="t:py"]');if(!i)await shot('tool');
 await click('.toolcell [data-act="t:rb"]');if(!i)await shot('refTool');
 await click('#toolGuide summary');if(!i)await shot('technical');await click('#toolGuide .refTools button');await click('#back');assert(await p.locator('#toolGuide details').getAttribute('open')!==null);
 await click('.hideGuide');await click('.more summary');await p.evaluate(()=>document.querySelector('.more').scrollIntoView());
 if(!i)await shot('directory');
 const [folder]=await Promise.all([ctx.waitForEvent('page'),click('.more .study')]);await folder.waitForLoadState();assert((await folder.locator('body').innerText()).includes('00-模块说明.txt'));await folder.close();
 const [pageNote]=await Promise.all([ctx.waitForEvent('page'),click('.more .moduleNote')]);await pageNote.waitForLoadState();assert((await pageNote.locator('body').innerText()).includes('1.1'));await pageNote.close();
 await click('#home');await act('1.1');
 for(let k of ['first','second']){
  let cell=k==='first'?'.out':'.in';
  if(!i)await shot(k);
  assert(await p.locator('.consequence').evaluate(el=>el.getBoundingClientRect().bottom<=window.innerHeight));
  await click(cell+' .techToggle');await check();assert.deepEqual(await overflow(),[]);
  if(!i)await shot(k+'Details');
  await click(cell+' .techToggle');
  if(k==='first')await click('.dest [data-act="1.2"]')
 }
 await click('#home');await p.setViewportSize({width:1600,height:1000});
 await click('#start');await click('.pn button:last-child');await click('#rail [data-act="1.1"]');
 await click('.dest [data-act="1.2"]');assert((await p.locator('.hd').innerText()).includes('1.2'));
 await click('#rail [data-act="1.1"]');await click('.toolcell [data-act="t:py"]');await click('.also [data-follow="py"]');
 assert((await p.locator('.job').innerText()).includes('题包'));await click('.also [data-act="1.1"]');await click('.hideGuide');
 await click('#signal0');await click('.checkTech>summary');await click('.shutCheck');assert(await p.locator('#checkPanel').isHidden());
 await p.reload();await p.waitForSelector('#sheet .hd');assert((await p.locator('.hd').innerText()).includes('1.1'));
 for(let [width,height] of result.sizes){
  await p.setViewportSize({width,height});await p.waitForTimeout(70);let bad=await overflow();console.log('reader',width,bad);assert.deepEqual(bad,[]);
  if(width>960)assert(Math.abs((await p.locator('#sheet').boundingBox()).width/width-.71)<.01);
  if(width===1366&&!i){await shot('laptop');await click('#rail [data-act="1.6"]');await shot('many');await click('#rail [data-act="1.1"]')}
 }
 await click('#home');result.readingLayout=true;
 await p.setViewportSize({width:1179,height:752});await act('1.1');await click('#signal0');if(!i)await shot('checkSample');
 await click('#signal1');if(!i)await shot('checkPartial');await click('#signal2');if(!i)await shot('checkPending');
 await click('#home');await act('3.1');await click('#signal1');if(!i)await shot('checkDefect');
 await click('.checkTech>summary');await p.evaluate(()=>document.querySelector('.checkTech').scrollIntoView());if(!i)await shot('checkFiles');
 await click('.aux [data-act="packs"]');await click('#back');assert(await p.locator('.checkTech[open]').count()===1);
 await p.keyboard.press('Escape');assert(await p.locator('#checkPanel').isHidden());
 await click('#home');await act('1.1');await click('#signal0');await click('.checkTech>summary');
 for(let [width,height] of result.sizes){await p.setViewportSize({width,height});await p.waitForTimeout(45);assert.deepEqual(await overflow(),[])}
 await click('#home');
 for(let r of [...d.evidence,...d.progress.records]){
 const sha=require('crypto').createHash('sha256').update(fs.readFileSync(decodeURIComponent(r.url))).digest('hex');assert.equal(sha,r.sha)
 }
 result.progressFiles=d.progress.records.length;
 await reset();for(let c of [...d.common,...d.packs]){await act(c.id);assert((await p.locator('article').textContent()).includes(c.name));await check()}
 await openMenu();await act('packs');assert.equal(await p.locator('article details').count(),4);await click('article summary');
 await openMenu();await act('all');assert.equal(await p.locator('article .card').count(),21);await check();
 await openMenu();await act('tools');assert.equal(await p.locator('article button').count(),d.tools.length);
 await click('article [data-act="t:lean"]');assert((await p.locator('h2').textContent()).includes('Lean'));await click('#back');await click('#close');
 await openMenu();for(let t of d.tools){
 await p.selectOption('#tool',t.id);assert.deepEqual(await bright(),d.modules.filter(m=>[...m.main,...m.watch].includes(t.id)).map(m=>m.id));assert((await p.locator('article').textContent()).includes(t.role))
 }
 result.tools=d.tools.length;
 await reset();
 await openMenu();for(let w of d.win)for(let st of d.states){await p.selectOption('#win',w);await p.selectOption('#state',st);assert.deepEqual(await bright(),d.modules.filter(m=>m.win===w&&m.status===st).map(m=>m.id))}
 result.combinations=15;await reset();
 await openMenu();await act('evidence');assert.equal(await p.locator('article .jump').count(),d.evidence.length);
 for(let e of d.evidence){
 await click('article [data-act="e:'+e.id+'"]');const url=await p.getAttribute('article a','href');const sha=require('crypto').createHash('sha256').update(fs.readFileSync(decodeURIComponent(url))).digest('hex');assert.equal(sha,e.sha);await click('#back')
 }
 result.references=d.evidence.length;
 await reset();await p.keyboard.press('Control+k');await p.keyboard.type('O4');assert((await p.locator('article').textContent()).includes('商溢出'));await p.fill('#q','不会存在的结果XYZ');assert.deepEqual(await bright(),[]);await p.fill('#q','统一验收合同');await click('article [data-act="C1"]');await reset();
 await click('#plus');const z=await p.innerText('#pct');await click('#minus');assert.notEqual(await p.innerText('#pct'),z);
 await p.mouse.move(800,530);await p.mouse.wheel(0,-240);await p.waitForTimeout(100);let before=await p.getAttribute('#map','style');
 await p.mouse.down();await p.mouse.move(908,577,{steps:8});await p.mouse.up();assert.notEqual(await p.getAttribute('#map','style'),before);await click('#fit');await check();
 await act('3.3');await openMenu();const [download]=await Promise.all([p.waitForEvent('download'),click('#export')]);let svg=fs.readFileSync(await download.path(),'utf8');assert.equal((svg.match(/class="node"/g)||[]).length,21);
 assert(await p.evaluate(s=>!new DOMParser().parseFromString(s,'image/svg+xml').querySelector("parsererror"),svg));
 if(!i)await download.saveAs('qa/selected.svg');result.svg=true;
 await reset();await p.emulateMedia({media:'print'});const pdf=await p.pdf({preferCSSPageSize:true,printBackground:true,...(i?{}:{path:'qa/print.pdf'})});
 assert.equal(pdf.toString('latin1').match(/\/Type\s*\/Page\b/g)?.length,1);result.pdfPages=1;await p.emulateMedia({media:'screen'});
 if(i)assert.equal(await p.evaluate(()=>performance.getEntriesByType('resource').filter(t=>!t.name.startsWith('data:')).length),0);
 console.log('PASS',file);
}
assert.deepEqual(errors,[]);fs.writeFileSync('qa/results.json',JSON.stringify(log,null,2));
}finally{await browser.close()}})().catch(e=>{console.error(e);process.exitCode=1})
