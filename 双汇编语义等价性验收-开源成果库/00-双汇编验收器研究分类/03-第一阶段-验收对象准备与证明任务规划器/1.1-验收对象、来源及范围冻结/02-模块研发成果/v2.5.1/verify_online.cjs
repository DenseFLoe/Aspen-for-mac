// Use this for the live site. check_page.cjs is the pinned local test.
// node verify_online.cjs NEW_LOG_JSON MERGED_SHA REFERENCE_DIRECTORY
// Build the reference with build_site.py from the merged tree, the same snapshot and MERGED_SHA.
const {chromium}=require('playwright');
const fs=require('node:fs'),path=require('node:path'),assert=require('node:assert/strict');
const {pathToFileURL,fileURLToPath}=require('node:url');
const hash=b=>require('node:crypto').createHash('sha256').update(b).digest('hex');
const load=p=>JSON.parse(fs.readFileSync(p,'utf8').replace(/^\uFEFF/,''));
const [out,commit,referenceDir]=process.argv.slice(2);
const mod=path.resolve(__dirname,'../..'), lib=path.resolve(mod,'../../..');
const road=path.join(lib,'双汇编验收器-交互式研发路线图');
const history=path.join(lib,'00-双汇编验收器研究分类','07-整体','02-统一证据与版本管理','状态更新记录');
const pointer=load(path.join(history,'已发布.json'));
const snapshot=path.join(history,pointer.batch,'状态快照.json');
assert.equal(hash(fs.readFileSync(snapshot)),pointer.sha256);
const state=load(snapshot)['1.1'];
assert.deepEqual(state,load(path.join(mod,'研究状态.json')));
const online=!!commit, site='https://densefloe.github.io/Aspen-for-mac/';
const results={batch:pointer.batch,revision:state.revision,snapshot:pointer.sha256,online,pages:[],errors:[]};
const deadline=45000;
async function run(browser,doc) {
 const ctx=await browser.newContext({offline:!online,viewport:{width:1440,height:900}});
 const page=await ctx.newPage();
 page.setDefaultTimeout(deadline);
 if(online){
   const get=async key=>{
    const res=await ctx.request.get(site+key+'?commit='+commit,{timeout:deadline,headers:{'Cache-Control':'no-cache'}});
    assert.equal(res.status(),200);return await res.body();
   };
   const info=JSON.parse(await get('version.json'));
   assert.equal(info.commit,commit);
   assert.equal(info.batch,pointer.batch);
   assert.equal(info.snapshot_sha256,pointer.sha256);
   assert.equal(info.source_roadmap_sha256,hash(fs.readFileSync(path.join(road,'data/roadmap.js'))));
   const names=['index.html','style.css','app.js','version.js','data/roadmap.js'];
   // Build the reference with the deployed commit's reviewed Pages builder, not a local draft.
   assert.ok(referenceDir,'provide the independently reconstructed Pages output');
   assert.deepEqual(info,load(path.join(referenceDir,'version.json')));
   if(Object.hasOwn(info,'artifact_sha256'))assert.deepEqual(Object.keys(info.artifact_sha256).sort(),[...names].sort());
   results.served={};
   for(const name of names){
     const file=path.join(referenceDir,name);
     // Linux writes LF for generated text. The style sheet is copied byte-for-byte.
     const local=name==='style.css'?fs.readFileSync(file):Buffer.from(fs.readFileSync(file,'utf8').replace(/\r\n/g,'\n'));
     const actual=hash(await get(name));
     assert.equal(actual,hash(local),name);
     if(Object.hasOwn(info,'artifact_sha256'))assert.equal(actual,info.artifact_sha256[name],name);
     results.served[name]=actual;
   }
   results.release=info;
 }
 page.on('pageerror',e=>results.errors.push(e.message));
 page.on('request',r=>{if(!online&&!/^(file|blob|data):/.test(r.url()))results.errors.push(r.url())});
 const url=online?site+'?batch='+pointer.batch+'#1.1':pathToFileURL(path.join(road,doc)).href+'#1.1';
 await page.goto(url,{waitUntil:'load'});
 await page.locator('#sheet .proof').waitFor();
 const row=await page.evaluate(()=>ROADMAP.modules.find(r=>r.id==='1.1'));
 assert.equal(row.researchRevision,state.revision);
 for(const k of ['status','win','risk','progress','open'])assert.equal(row[k],state[k]);
 if(online) {
    const label=await page.locator('#site-release').innerText();
    assert(label.includes(pointer.batch)&&label.includes(commit.slice(0,12)));
    assert.equal(await page.evaluate(()=>ROADMAP.version),results.release.architecture);
 }
 const info={url,displays:[],checks:[],evidence:[]};
 for(const [width,height] of [[1440,900],[390,844]]){
    await page.setViewportSize({width,height}); await page.evaluate(()=>document.fonts.ready);
    const overflow=await page.evaluate(()=>[...document.querySelectorAll('#sheet,.proof,.signal,.consequence,body')].filter(el=>el.scrollWidth>el.clientWidth+1).map(el=>el.id||el.className));
    assert.deepEqual(overflow,[]);
    info.displays.push({width,height,overflow});
 }
 await page.setViewportSize({width:1440,height:900});
 const text=await page.locator('#sheet .proof').innerText();
 assert(text.includes(state.progress)&&text.includes(state.impact.note));
 for(const [i,c] of state.checks.entries()){
   const button=page.locator('#signal'+i);
   await button.click();
   const panel=page.locator('#checkPanel');
   await panel.waitFor();
   const actual=await panel.innerText();
   assert(actual.includes(c.result));
   info.checks.push({id:i,label:c.label,result:c.result});
   await button.click();
 }
 for(const e of state.evidence){
   const obj=await page.evaluate(id=>ROADMAP.evidence.find(x=>x.id===id),e.id);
   assert.equal(obj.sha,e.sha256);assert.equal(obj.note,e.note);
   if(!online) {
      const target=fileURLToPath(new URL(obj.url,pathToFileURL(path.join(road,doc))));
      assert.equal(path.normalize(target),path.resolve(mod,e.file));
      assert.equal(hash(fs.readFileSync(target)),e.sha256);
   }
   info.evidence.push({id:e.id,sha:obj.sha,link:!!obj.url});
 }
 results.pages.push(info);
 await ctx.close();
}
(async()=>{
 const browser=await chromium.launch({channel:'msedge',headless:true});
 try{
  results.browser=browser.version();
  for(const name of online?['index.html']:['index.html','自包含.html'])await run(browser,name);
  assert.deepEqual(results.errors,[]);
  fs.writeFileSync(out,JSON.stringify(results,null,2)+'\n',{flag:'wx'});
  console.log(results.batch,results.pages.length,results.pages.map(p=>[p.checks.length,p.evidence.length]));
 } finally {await browser.close()}
})().catch(e=>{console.error(e);process.exitCode=1});

