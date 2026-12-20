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
const bind=Function("T","G","V",template.slice(template.indexOf("function bindSockets"),template.indexOf("function populate"))+';return bindSockets')("green","orange","purple");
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
console.log('71 组悬空线、双向共用一条主线、两端共享接点与逐条分支均通过。');
