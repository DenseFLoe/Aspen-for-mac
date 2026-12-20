'use strict';
// 仅用模拟组件和已生成的演示球进行内存检查。
const fs=require('node:fs'),path=require('node:path'),assert=require('node:assert/strict');
const Spheres=require('./匹配.js');
const {parseManifest,mergeSpheres}=Function('Spheres',fs.readFileSync(path.join(__dirname,'名册.js'),'utf8')+';return {parseManifest,mergeSpheres}')(Spheres);
const html=fs.readFileSync(path.join(__dirname,'../公开版/index.html'),'utf8');
const packed=html.match(/atob\('([A-Za-z0-9+/=]+)'\)/)[1];
const spheres=JSON.parse(require('node:zlib').gunzipSync(Buffer.from(packed,'base64')));
assert.equal(spheres.length,10);
assert.equal(new Set(spheres.map(s=>s.id)).size,spheres.length);
for(const s of spheres){
 assert.match(s.id,/^[a-f0-9]{64}$/);
 assert(!s.source&&!s.placeholder&&!s.workers.some(w=>w.detail));
 assert(!s.ports.some(p=>p.sites));
 Spheres.validate(s)
}
const results=Spheres.match(spheres);
assert.equal(results.filter(r=>r.status==='missing').length,3984);
assert.equal(results.filter(r=>r.status==='gap').length,506);
assert.equal(results.length,4490);
for(const [,source] of html.matchAll(/<script>([\s\S]*?)<\/script>/g))new Function(source);
const one='a'.repeat(64),two='b'.repeat(64);
const csv='原件SHA256,原文件名,中文名\r\n'+one+',Sample.dll,模拟甲\r\n'+two+',Sample.dll,模拟乙\r\n';
const pending=parseManifest(csv);
assert.equal(mergeSpheres(pending,pending).length,2);
let caller=Spheres.validate({schema:'sphere/1',id:'c'.repeat(64),file:'Caller.dll',ports:[{symbol:'Run'},{symbol:'Run',targetId:two}]});
let workers=[one,two].map(id=>Spheres.validate({schema:'sphere/1',id,file:'Sample.dll',workers:[{id:'w',symbol:'Run',exported:true}]}));
let m=mergeSpheres(pending,[...workers,caller]);
assert.equal(m.length,3);assert.equal(m[1].name,'模拟乙');assert(!m[1].placeholder);
assert.deepEqual(mergeSpheres(m,workers),m);
assert.deepEqual(Spheres.match(m).map(r=>[r.status,r.target]),[['ambiguous',null],['verified',two]]);
assert.throws(()=>mergeSpheres(m,[{...m[0],file:'Another.dll'}]));
assert.throws(()=>parseManifest('原件SHA256,原文件名\n123,Demo.dll'));
console.log('十件公开摘要、悬空统计、名册占位补全、同名不同版本、重复导入和冲突保护均通过。');
const grouped=Spheres.connections(spheres,results);
assert.equal(grouped.length,71);
assert.equal(grouped.reduce((sum,g)=>sum+g.records.length,0),4490);
assert.equal(Math.max(...spheres.map(s=>grouped.filter(g=>g.source===s.id).length)),16);
const pair=['a','b'].map((id,i)=>Spheres.validate({schema:'sphere/1',file:id+'.dll',id,
 workers:['one','two'].map(w=>({id:w,symbol:w,exported:true})),
 ports:[{from:'one',targetId:i?'a':'b',symbol:'two'},
        {from:'two',targetId:i?'a':'b',symbol:'one'},
        {from:'two',module:i?'a.dll':'b.dll',symbol:'two'}]}));
const both=Spheres.match(pair),pairs=Spheres.connections(pair,both);
assert.equal(pairs.length,1);
assert.deepEqual([pairs[0].forward,pairs[0].reverse],[3,3]);
const byId=new Map(pair.map(s=>[s.id,s]));
const template=fs.readFileSync(path.join(__dirname,'球模板.html'),'utf8');
const bind=Function("T","G","V","WIN",template.slice(template.indexOf("function bindSockets"),template.indexOf("function populate"))+';return bindSockets')("green","orange","purple","lime");
for(const s of pair){
 const p=Spheres.perspective(s,both,byId).ports;
 assert.equal(p.length,6);
 assert.equal(p.filter(w=>w.incoming).length,3);
 const sockets=bind(p.map(t=>({...t,group:t.socket,from:s.workers.find(w=>w.id===t.from)})));
 assert.equal(sockets.length,1);
 assert.equal(sockets[0].members.size,2);
 assert.equal(sockets[0].branches.length,4);
 assert.equal(sockets[0].records.length,6)
}
console.log('按原声明方分组核对、双向共用一条主线、两端共享接点与逐条分支均通过。');
const graph=Spheres.windows(spheres,results);
const winRows=graph.records.filter(r=>r.status==='win');
assert.equal(graph.records.length,4490);
assert.equal(winRows.length,943);
assert.equal(graph.services.length,4);
assert.equal(graph.records.filter(r=>r.status==='gap').length,506);
assert.equal(graph.records.filter(r=>r.status==='missing').length,3041);
const serviceLines=Spheres.connections(graph.all,graph.records);
assert.equal(serviceLines.filter(g=>g.type==='win').length,10);
assert.equal(serviceLines.length,70);
assert.deepEqual(graph.services.map(s=>[s.category,winRows.filter(r=>r.target===s.id).length]),[['wpf',829],['com',2],['graphics',72],['forms',40]]);
const sample=Spheres.validate({schema:'sphere/1',id:'source',file:'test.obj',ports:[
  {module:'KERNEL32.DLL',symbol:'VirtualAlloc'},{module:'USER32',symbol:'MessageBoxW'},
  {module:'Advapi32.dll',symbol:'RegOpenKeyExW'},{module:'kernel32',symbol:'ReadFile'},
  {module:'mscorlib',symbol:'System.Math::Pow'},{module:'mscorlib',symbol:'System.IO.File::Exists'},
  {module:'System.Drawing',symbol:'System.Drawing.Color::GetHashCode'},
  {module:'kernel32',symbol:'HeapAlloc',gap:true},{module:'User32',targetId:'absent',symbol:'ShowWindow'}
]});
const api=Spheres.windows([sample]);
const lookupService=new Map(api.services.map(s=>[s.id,s.category]));
assert.deepEqual(api.records.map(r=>lookupService.get(r.target)||r.status),['memory','windows','registry','files','missing','missing','missing','gap','missing']);
assert.equal(sample.ports[0].status,undefined);
console.log('4 个 Win 服务球、10 组服务连线、总量守恒、通用接口排除、指定目标及缺口保护通过。');
const domeGroups=Spheres.skyConnections(serviceLines);
const trunks=domeGroups.filter(g=>g.sky);
assert.equal(domeGroups.length,65);
assert.equal(trunks.length,5);
assert.equal(new Set(trunks.map(x=>x.source)).size,5);
assert.equal(trunks.reduce((n,g)=>n+g.records.length,0),943);
assert.equal(trunks.reduce((n,g)=>n+g.services.length,0),10);
assert.deepEqual(new Set(domeGroups.flatMap(g=>g.records)),new Set(graph.records));
assert.deepEqual(Spheres.skyConnections(pairs),pairs);
assert.equal(serviceLines.length,70);
for(const g of trunks){
 assert(g.services.every(e=>e.source===g.source&&e.type==='win'));
 assert(g.records.every(r=>r.source===g.source&&g.services.some(e=>e.target===r.target)));
}
console.log('天球 5 个接点覆盖 10 组服务连接，943 条记录的目标与原文均未改变。');
