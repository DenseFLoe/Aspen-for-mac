// 在断网的 Edge 会话中检查普通版和单文件版。只读取本批预览，不写入正式网页。
const fs=require('fs'),path=require('path'),{pathToFileURL}=require('url'),{chromium}=require('playwright'),assert=require('assert/strict');
const stage=process.argv[2],json=name=>JSON.parse(fs.readFileSync(path.join(stage,name),'utf8').replace(/^\uFEFF/,''));
(async()=>{
 const data=json('data/roadmap.json'),progress=json('data/progress.json'),issues=[],report={offline:true,pages:[]};
 const browser=await chromium.launch({channel:'msedge',headless:true});
 try{
  report.version=browser.version();
  for(const file of ['index.html','自包含.html']){
   const ctx=await browser.newContext({offline:true,viewport:{width:1179,height:752}});
   const page=await ctx.newPage();page.setDefaultTimeout(7000);
   page.on('pageerror',e=>issues.push(e.message));
   page.on('request',r=>{if(!/^(file|data|blob):/.test(r.url()))issues.push(r.url())});
   await page.goto(pathToFileURL(path.join(stage,file)).href);
   await page.waitForSelector('.node');
   const d=await page.evaluate(()=>window.ROADMAP);
   assert.deepEqual(d.modules,data.modules);assert.deepEqual(d.groups,data.groups);
   assert.deepEqual(d.progress.checks,progress.checks);
   if(file==='自包含.html')assert.equal(await page.locator('script[src],link[rel="stylesheet"]').count(),0);
   const problems=await page.evaluate(()=>{
    let errors=[];
    for(const m of ROADMAP.modules){
     document.querySelector('.node[data-act="'+m.id+'"]').dispatchEvent(new MouseEvent('click',{bubbles:true}));
     let proof=document.querySelector('#sheet .proof');
     if(!proof||![m.progress,m.win,m.status,m.impact.note].every(s=>proof.textContent.includes(s)))errors.push(m.id);
     for(const [i,btn] of [...document.querySelectorAll('#sheet .signal')].entries()){
      const c=ROADMAP.progress.checks[m.id][i]; btn.click();
      let pane=document.querySelector('#checkPanel');
      if(!btn.classList.contains(c.kind)||!btn.textContent.includes(c.label)||pane.hidden||!pane.textContent.includes(c.result))errors.push(m.id+'/'+i);
      btn.click();
     }
     if(document.querySelectorAll('#sheet .signal').length!==3)errors.push(m.id+'/count');
     document.querySelector('#home').click();
    }
    for(const g of ROADMAP.groups){
     document.querySelector('.zone[data-act="'+g.id+'"]').dispatchEvent(new MouseEvent('click',{bubbles:true}));
     const panel=document.querySelector('.jointState');
     if(!panel||![g.progress,g.open,g.status,...g.checks.map(c=>c.label)].every(x=>panel.textContent.includes(x)))errors.push(g.id);
     document.querySelector('#close').click();
    }
    return errors;
   });
   assert.deepEqual(problems,[]);
   await page.locator('.zone[data-act="J2"]').click({position:{x:18,y:12}});
   await page.locator('.jointState').waitFor();
   if(file==='index.html')await page.screenshot({path:path.join(stage,'联合进度.png')});
   report.pages.push({file,modules:21,checks:63,joints:3,references:d.evidence.length+d.progress.records.length});
   await ctx.close();
  }
  assert.deepEqual(issues,[]);
  fs.writeFileSync(path.join(stage,'浏览器核验.json'),JSON.stringify(report,null,2));console.log('Edge 两版检查通过',report.version);
 }finally{await browser.close()}
})().catch(e=>{console.error(e);process.exitCode=1});

