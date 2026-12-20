// 清单只提供身份和显示名称，不能据此推断导出工作者。
function parseManifest(source){
 let rows=[],row=[],v='',quoted=false;
 source=source.replace(/^\uFEFF/,'');
 for(let i=0;i<=source.length;i++){
   const c=source[i]??'\n';
   if(c==='"'){
     if(quoted&&source[i+1]==='"'){v+='"';i++}else quoted=!quoted;
   }else if(!quoted&&(c===','||c==='\t'||c==='\n'||c==='\r')){
     row.push(v.trim());v='';
     if(c==='\n'||c==='\r'){if(row.some(Boolean))rows.push(row);row=[]}
   }else v+=c;
 }
 if(quoted||rows.length<2)throw Error('请检查清单的引号、表头和数据行');
 const head=rows.shift().map(v=>v.toLowerCase().replace(/[\s_-]/g,''));
 const col=(...keys)=>head.findIndex(v=>keys.includes(v));
 let ii=col('原件sha256','sha256','指纹','哈希','id'),ff=col('原文件名','组件名','文件名','file','name'),nn=col('中文名','中文译名','zh');
 if(ii<0||ff<0)throw Error('清单需要“原文件名”和“原件SHA256”两列');
 return rows.map((r,i)=>{
   if(!/^[a-f0-9]{64}$/i.test(r[ii]||'')||!r[ff])throw Error('清单第 '+(i+2)+' 行需要组件名和完整的 SHA-256');
   return Spheres.validate({schema:'sphere/1',file:r[ff].split(/[\\/]/).pop(),id:r[ii],name:r[nn]||'',placeholder:true})
 })
}
function mergeSpheres(previous,added){
 let map=new Map(previous.map(s=>[s.id,s]));
 for(let s of added){
   let existing=map.get(s.id);
   if(existing){
     if(existing.file.toLowerCase()!==s.file.toLowerCase())throw Error('同一指纹对应不同文件名，请核对 '+existing.file+' 和 '+s.file);
     if(s.placeholder){
       if(s.name&&(!existing.name||existing.name==='第 4 阶段调查组件'))map.set(s.id,{...existing,name:s.name});
       continue;
     }
     if(!existing.placeholder){
       if(existing.name&&(!s.name||s.name==='第 4 阶段调查组件'))s={...s,name:existing.name};
       if(JSON.stringify(s)!==JSON.stringify(existing))throw Error(s.file+' 已有同一身份的不同内容，请先核对版本。');
       continue
     }
     if(existing.name&&(!s.name||s.name==='第 4 阶段调查组件'))s={...s,name:existing.name}
   }
   map.set(s.id,s)
 }
 return [...map.values()]
}
