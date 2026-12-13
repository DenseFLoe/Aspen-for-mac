from html import escape as e
from pathlib import Path as P
import csv
def read(n):
 with P('reports',n+'.csv').open(encoding='utf-8-sig',newline='') as f:return list(csv.reader(f))[1:]
head="""<!doctype html><html lang="zh-CN"><meta charset="utf-8"><meta name="viewport" content="width=device-width,initial-scale=1"><title>第五轮 · 指令可信转换证据目录</title>
<style>
*{box-sizing:border-box}body{margin:0 auto;padding:24px;max-width:1320px;background:#f4f6f8;color:#18354a;font:15px/1.65 system-ui,"Microsoft YaHei",sans-serif}header{padding:30px;background:#112d43;color:white;border-radius:14px}header div{letter-spacing:2px;font-size:13px;color:#8cdccc}h1{font-size:clamp(24px,3.5vw,38px);line-height:1.28;margin:12px 0}p{margin:6px 0}header a{color:#a7eadd}nav,form{display:flex;gap:12px;flex-wrap:wrap;align-items:center;margin:14px 0}a{color:#185c8e;text-underline-offset:3px}article{background:white;padding:14px 18px;border:1px solid #dbe3e8;border-radius:10px}aside{display:grid;grid-template-columns:repeat(auto-fit,minmax(148px,1fr));gap:12px;margin:18px 0}b{font-size:30px;display:block;line-height:1.4;font-weight:640}h2{margin:26px 0 6px;font-size:21px}input,select,button{font:inherit;color:inherit;padding:7px 12px;border-radius:6px;border:1px solid #9eb5c4;background:white}input{min-width:180px;max-width:100%}button{cursor:pointer}output{font-weight:600;margin-left:auto}.table{overflow:auto;border:1px solid #d2dee5;border-radius:10px;max-height:560px;background:white}table{border-collapse:collapse;text-align:left;width:100%;font-size:14px}th{position:sticky;top:0;background:#25445b;color:white;font-weight:550;white-space:nowrap;text-align:left}td,th{padding:9px 10px;vertical-align:top}td{border-bottom:1px solid #e0e7eb}td.num{text-align:right;font-variant-numeric:tabular-nums}tr:hover{background:#eef6f8}code{font-size:13px;color:#27465d}td.key{white-space:nowrap}.bad{color:#a52f22;font-weight:700}.partial{color:#006858;font-weight:700}.note{color:#516477;font-size:14px}.legend{height:9px;border-radius:8px;display:flex;overflow:hidden;margin:12px 0}summary{cursor:pointer}details{min-width:195px}details div{font-size:13px;padding:8px;color:#284459;max-width:550px;overflow-wrap:anywhere}small{font-size:13px}footer{padding:20px 0;color:#516477}@media(max-width:690px){body{padding:12px}header{padding:18px}aside{grid-template-columns:1fr 1fr}article{padding:12px}td,th{padding:7px}}
</style>
<header><div>ASPEN　/　WINDOWS SERVER 2022　/　05</div><h1>从机器字节到数学语义</h1><p>五个固定 x64 编码得到六项模型内投影定理。完整指令与函数仍不可据此放行。</p>
<nav><a href="04-超级拼装流程图.html">查看完整流程图 →</a><a href="00-研究报告.md">研究报告</a><a href="02-实验及反例.md">反例分析</a><a href="03-原生构建与复现.md">复验记录</a><a href="#rank">技术排名</a><a href="SHA256SUMS.txt">指纹</a></nav></header>
<aside>"""
facts=[(760,'本机输入实例'),(643,'观察投影相符'),(75,'浮点值差异'),(4,'商溢出漏报'),(2,'引擎除零异常'),(36,'未解码输入')]
head+=''.join('<article><b class="'+('bad' if i in (2,3) else '')+'">'+str(num)+'</b>'+s+'</article>' for i,(num,s) in enumerate(facts))+'</aside>'
head+='<div class="legend" aria-hidden="true">'+''.join(f'<div style="flex:{num};background:{col}"></div>' for (num,s),col in zip(facts[1:],['#277e78','#dd9d48','#b13227','#6e5981','#829bae']))+'</div>'
head+="""
<h2>逐段核查</h2><p class="note">点击编号看 CPU 原始输入输出，点击 IR 看实际提升。数字为输入实例数。展开最右栏核查独立模型。投影相符仅为单机样本证据。</p>
<form id="caseForm"><input aria-label="查找指令或编码" placeholder="搜索编码、助记符或类别"><select aria-label="选择位数"><option value="">全部模式</option><option value="32">x86</option><option value="64">x64</option></select><select aria-label="选择风险"><option value="">全部范围</option><option value="conflict">有值差异</option><option value="fault">商溢出漏报</option><option value="decode">未解码</option><option value="formal">有投影定理</option></select><button type="reset">重置</button><output>60 段</output></form>
<div class="table"><table><thead><tr>"""+''.join('<th>'+h+'</th>' for h in '编号 指令与编码 类别 相符 值差异 漏报 除零 未解码 投影定理 模型细节'.split())+'</tr></thead><tbody id="cases">'
body=[]
for r in read('指令覆盖'):
 k=r[0];flags=' '.join(s for s,ok in zip(['conflict','fault','decode','formal'],[int(r[17]),int(r[18]),int(r[20]),r[14]!='无']) if ok)
 s=f'<tr data-bits="{k[:2]}" data-filter="{flags}"><td class="key"><a href="run/cpu/{k}.json">{k}</a>　<a href="run/aligned/{k}.ir">IR</a></td><td><code>{e(r[4])}<br>{r[2]}</code></td><td class="key">{r[1]}</td>'
 for j in range(16,21):s+='<td class="num '+('bad' if j>16 and int(r[j]) else '')+'">'+r[j]+'</td>'
 s+='<td>'+('<a class="partial" href="run/lean/ZBind.lean">'+r[14]+'</a>' if r[14]!='无' else '—')+'</td>'
 s+=f'<td><details><summary>{e(r[21])}</summary><div>旧 VEX　{e(r[7])}<br>新 VEX　{e(r[8])}<br>Miasm　{e(r[9])}<br>Triton　{e(r[10])}<br>P-code　{e(r[11])}<br>Zellic　{e(r[12])}<br>x86lean　{e(r[13])}<br><a href="run/aligned/{k}.json">最终对照值</a></div></details></td></tr>'
 body.append(s)
part="""</tbody></table></div><nav><a href="reports/逐项重放.csv">760 行明细</a><a href="reports/指令覆盖.csv">完整覆盖表</a><a href="reports/模型对照.csv">x86lean</a><a href="reports/浮点独立对照.csv">浮点元素</a><a href="reports/符号对照.csv">符号执行</a><a href="run/lean/FRound.lean">舍入定理</a></nav>
<h2 id="rank">技术复用优先级</h2><p class="note">A 级建议继续本机研究，B 级用于辅助诊断，C 级参考规范与方法，D 级暂不采用。等级不代表正式验收资格。点击项目名打开上游网站。</p>
<form id="rankForm"><input aria-label="检索项目" placeholder="搜索项目、能力或依赖"><select aria-label="按级别筛选"><option value="">全部层级</option><option>A</option><option>B</option><option>C</option><option>D</option></select><button type="reset">重置</button><output>22 项</output></form>
<div class="table"><table><thead><tr><th>顺序</th><th>层级</th><th>上游项目</th><th>本机判断</th><th>技术与版本</th></tr></thead><tbody id="ranks">"""
rank=[]
for r in read('选型排名'):
 assert r[5].startswith('https://')
 desc='<br>'.join(e(s) for s in r[6:])
 rank.append(f'<tr data-bits="{r[1]}" data-filter=""><td>{r[0]}</td><td>{r[1]}</td><td><a href="{e(r[5])}">{e(r[4])}</a></td><td>{e(r[2])}</td><td><details><summary>{e(r[-1])}</summary><div>{desc}</div></details></td></tr>')
tail="""</tbody></table></div><footer><a href="01-科研与选型.md">科研报告</a>　<a href="reports/新增资料.csv">新增资料</a>　<a href="reports/选型排名.csv">选型矩阵</a>　<a href="reports/资源用量.csv">资源统计</a>　<a href="checks/清理统计.json">清理记录</a></footer>
<script>
function connect(fid,tid,unit){
 const f=document.getElementById(fid), rows=Array.from(document.getElementById(tid).rows), mode=f.querySelectorAll('select');
 const run=()=>{const q=f.querySelector('input').value.toLowerCase().replace(/\\s/g,''),b=mode[0].value,v=mode.length>1?mode[1].value:'';
 let n=0;for(const r of rows){r.hidden=!((!b||r.dataset.bits===b)&&(!v||r.dataset.filter.split(' ').includes(v))&&r.textContent.toLowerCase().replace(/\\s/g,'').includes(q));if(!r.hidden)n++}f.querySelector('output').textContent=n+' '+unit};
 f.oninput=run;f.onchange=run;f.onreset=()=>setTimeout(run,0);f.onsubmit=ev=>ev.preventDefault();run()
}
connect('caseForm','cases','段');connect('rankForm','ranks','项');
</script></html>"""
P('index.html').write_text(head+''.join(body)+part+''.join(rank)+tail,encoding='utf8')
