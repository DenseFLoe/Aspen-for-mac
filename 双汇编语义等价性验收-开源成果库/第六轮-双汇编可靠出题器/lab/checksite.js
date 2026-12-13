// Local, non-browser test. Do not use on untrusted pages.
const assert = require('node:assert/strict'), fs=require('node:fs'), vm=require('node:vm')
const html=fs.readFileSync('index.html','utf8')
const rows=[...html.matchAll(/<tr data-c="([^"]+)" data-v="([^"]+)" data-search="([^"]+)"/g)].map(([,c,v,search])=>({dataset:{c,v,search}}))
const panes=Array.from(html.matchAll(/<details open>/g),()=>({open:true}))
const controls={}
function ctrl(name){return controls[name]??={value:'',addEventListener(e,fn){this[e]=fn}}}
const document={getElementById:ctrl,querySelectorAll:s=>s==='tbody tr'?rows:panes}
vm.runInNewContext(html.split('<script>')[1].split('</script>')[0],{document},{timeout:1000})
assert.equal(rows.length,86);assert.equal(panes.length,8)
for(const [key,value,n] of [['q','T086',1],['category','x87',4],['status','正确拒绝',26],['category','调用函数',4],['status','正确条件题',60],['q','c5f858c1_this_is_absent',0],['q','T007',1]]){
 ctrl('reset').onclick();ctrl(key).value=value;ctrl(key).input();assert.equal(ctrl('count').textContent,n+' / 86');assert.equal(rows.filter(r=>!r.hidden).length,n)
}
ctrl('reset').onclick();assert.equal(ctrl('count').textContent,'86 / 86')
ctrl('close').onclick();assert(panes.every(p=>!p.open));ctrl('open').onclick();assert(panes.every(p=>p.open))
console.log('86 rows | 8 stages | 7 filters | reset, expand, collapse OK | Node test using a small local DOM substitute')
