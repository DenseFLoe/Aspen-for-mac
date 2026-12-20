"""离线浏览，源码和答卷一同嵌入，无外部依赖。"""
import json

def render(b,answers,complete):
    rows=[]
    for k,r in b.lines.items():
        answer=answers.get(k,[])
        rows.append([k,r.file,r.no,r.text,r.category,r.method,r.pos,r.op,r.owner,r.target,
                     r.inputs,r.effect,r.edges,r.note,answer[-1] if answer else ''])
    def safe(value):
        return json.dumps(value,ensure_ascii=False,separators=(',',':')).replace('<',r'\u003c').replace('>',r'\u003e')
    return (PAGE.replace('@@KEY@@',b.proof['原件SHA256']).replace('@@ZIP@@',b.proof['冻结包SHA256'])
              .replace('@@STATE@@','结构检查通过，语义另审' if complete else '调查中，结构检查尚未通过')
              .replace('@@ROWS@@',safe(rows))).encode('utf8')

PAGE="""<!doctype html><html lang="zh-CN"><meta charset="utf-8">
<meta name="viewport" content="width=device-width,initial-scale=1">
<title>单件调查 · 逐行对照</title>
<style>
*{box-sizing:border-box}body{margin:auto;max-width:1450px;background:#f5f5f0;color:#213d44;font:15px/1.6 "Microsoft YaHei UI",sans-serif;padding:3%}
header{border-top:4px solid #076557}h1{margin:14px 0 4px}summary{cursor:pointer}
small,details{color:#51676b;overflow-wrap:anywhere}nav{display:flex;gap:8px;flex-wrap:wrap;position:sticky;top:0;background:#f5f5f0;padding:12px 0;border-bottom:1px solid #a0b5af;align-items:center}
input,button,select{font:inherit;background:white;border:1px solid #9eb2ad;border-radius:5px;padding:6px;max-width:100%}input{flex:1;min-width:200px}button,a{color:#006359;cursor:pointer}
article{display:grid;grid-template-columns:16% 40% 44%;border-bottom:1px solid #d9e1dc;background:white;scroll-margin-top:130px}
article div{padding:10px;overflow-wrap:anywhere}article:target{background:#fff2c8}code{white-space:pre-wrap;font-size:14px}
h3{background:#dfebe6;margin:10px 0 0;padding:8px;font-size:14px;overflow-wrap:anywhere}.gap{color:#8c4325}
@media(max-width:820px){nav{position:static}article{display:block;scroll-margin-top:0}}
</style>
<header><h1>单件调查 · 逐行对照</h1>@@STATE@@
<details><summary>身份与读法</summary>原件　@@KEY@@<br>冻结包　@@ZIP@@<br>第一列为行键及原件文件偏移。第二列为冻结原文和机械提取的证据。第三列为调查者解释。点击行键可跳回上下文。</details></header>
<nav><select id="file" aria-label="文件"><option value="">所有文件</option></select><select id="type" aria-label="类别"><option value="">所有类别</option><option>待补</option></select>
<input id="q" placeholder="输入行键、方法或关键词"><button id="reset">全部</button><button id="prev">上一页</button><span id="count"></span><button id="next">下一页</button></nav>
<main id="grid"></main>
<script>
const D=@@ROWS@@,el=k=>document.getElementById(k),f=el("file"),t=el("type"),q=el("q"),grid=el("grid");
let data=D,page=0;const size=60;
const esc=v=>String(v).replaceAll("&","&amp;").replaceAll("<","&lt;").replaceAll(">","&gt;");
const links=v=>esc(v).replace(/A[0-9]{3,}-[0-9]{6,}/g,k=>'<a href="#'+k+'">'+k+'</a>');
for(const [idx,s] of [[1,f],[4,t]])for(const word of new Set(D.map(r=>r[idx])))s.add(new Option(word,word));
function render(){
 let body="",last="",start=page*size;
 for(const [key,file,n,raw,cat,m,pos,op,owner,target,read,write,edges,note,ans] of data.slice(start,start+size)){
  let title=file+"　"+m;if(title!==last){last=title;body+='<h3>'+esc(title)+'</h3>'}
  let evidence=[owner,target,read&&"读 "+read,write&&"写或栈 "+write,edges&&"出口 "+edges,note].filter(Boolean).join("　");
  body+='<article id="'+key+'"><div>'+links(key)+'<br>'+esc(cat)+'<br><small>'+esc(pos)+'</small></div><div><code>'+esc(raw||'（空行）')+'</code><br><small>'+links(evidence)+'</small></div><div>'+(ans?links(ans):'<span class="gap">待补说明</span>')+'</div></article>'
 }
 grid.innerHTML=body||"没有匹配行";
 el("count").textContent=(data.length?start+1:0)+"–"+Math.min(data.length,start+size)+" / "+data.length;
 el("prev").disabled=!page;el("next").disabled=start+size>=data.length
}
function filter(){page=0;let txt=q.value.trim().toLowerCase();data=D.filter(r=>(!f.value||f.value===r[1])&&(!t.value||(t.value==="待补"?!r[14]:r[4]===t.value))&&(!txt||r.join(" ").toLowerCase().includes(txt)));render()}
function reset(){f.value=t.value=q.value="";data=D;page=0;render()}
function locate(){let key=location.hash.slice(1),i=D.findIndex(r=>r[0]===key);if(i<0)return;reset();page=Math.floor(i/size);render();el(key).scrollIntoView({block:"center"})}
f.onchange=t.onchange=q.oninput=filter;el("reset").onclick=reset;
for(let [btn,step] of [["prev",-1],["next",1]])el(btn).onclick=()=>{page+=step;render();window.scrollTo(0,0)};
window.onhashchange=locate;document.addEventListener("click",e=>{if(e.target.hash&&e.target.hash===location.hash)locate()});render();locate();
</script></html>"""
