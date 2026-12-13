"""Build a static offline evidence explorer. No fetch, storage or network."""
import csv,html,json
from pathlib import Path as P
esc=html.escape
def readcsv(name):
 with P('reports/'+name+'.csv').open(encoding='utf-8-sig') as f:return list(csv.DictReader(f))
def anchor(url,text):return '<a href="'+esc(url)+'">'+esc(text)+'</a>'
def items(vals):return ''.join(anchor(a,b) for a,b in vals)
steps=[
 ('01','双侧请求与范围','Python · make.spec / front.parse','A、B 分侧绑定原文、模式、片段或函数。只允许约定字段和闭合语法。','x86、外部环境、变更观测量或新增假定均拒绝。','lab/front.py'),
 ('02','汇编与实物','LLVM · Zig clang -cc1as','分别生成 AMD64 COFF。提取单一 .text，拒绝重定位，逐字节核对可选 hex。','无锚点只能交付本次汇编字节，LLVM 和 COFF 解析未经形式证明。','out/user-1797130252928387900/A.s'),
 ('03','操作数交叉检查','iced-x86 ＋ Zydis ＋ Python','核实指令数、边界、寄存器、内存基址和变址、比例、位移、立即数和跳转目标。','解码器发生冲突即停。多个工具同意仍须进入模型审查。','out/user-1797130252928387900/A-zydis.log'),
 ('04','独立绑定指令表','Zellic Decode ＋ Lean 4','由源操作数建 Inst。从原始字节顺序解析，并按偏移从整段回读。证明 checked 和 fresh。','前缀、长度、位宽、指令项任一不符，无法通过内核。这里仍依赖同一形式 ISA。','lib/ZellicX86/Spec/Decode/Decode.lean'),
 ('05','单指令状态转移','Zellic exec ＋ Sheet.perform','保留所有请求回答、寄存器、状态位、内存别名、浮点状态及故障。','显式 fault 立即终止。未建模操作进 gap，不能当作返回。','lib/ZellicX86/Spec/Semantics.lean'),
 ('06','片段、函数与循环','Sheet.next / Reach / behavior','逐步按 RIP 选指令。经栈返回，保留无限轨迹，比较终态全集。','边界外控制与代码变化阻断安全义务。后验定理核对动态取指。','checks/laws/Instance.lean'),
 ('07','统一数学命题','Sheet.Problem ＋ Task.obligation','非空输入域、两侧安全与行为存在、双向结果集合一致，所有合法输入共享同一状态。','不要求求出真值。缺口可使安全义务无法成立，不可解释为机器程序不等价。','lib/Question.lean'),
 ('08','审查并封装','review.audit ＋ Lean 4 内核','重建标准题面，核对全部文件与模型身份，检查七个定理、公理白名单和退出状态。','异常、超时、无回执均不得交付。回执只保证归档一致性，不能代替签名。','lab/review.py')]
paths=[('00-第六轮研究报告.md','研究报告'),('01-接口与复现.md','原生复现'),('02-证据与缺口.md','可信边界'),('Contract.md','模型合同'),('example/双汇编条件题.zip','独立源码题包 ↓'),('SHA256SUMS.txt','总指纹')]
links=[('exam/sealed/key.json','封存评分键'),('exam/sealed/seal.json','试卷指纹'),('freeze.json','冻结清单'),('Protocol.md','盲考协议'),('reports/blind/逐题成绩.csv','逐题成绩'),('reports/blind/分项.csv','分项统计'),('reports/独立复跑.csv','逐项复跑'),('reports/负对照.csv','35 个负对照'),('reports/助记符范围.csv','助记符范围'),('reports/blind/编码覆盖.csv','258 种编码'),('reports/前轮回归.csv','前轮字节回归'),('reports/边界实测.csv','边界实测'),('checks/native-final/comparison.csv','原生对照 118 项'),('checks/edge2/scores.csv','补充对照 89 项'),('checks/laws/Instance.log','示例定理'),('checks/replay/axioms.log','公理审计'),('reports/资源统计.csv','资源统计'),('reports/外部依赖.csv','依赖指纹'),('lab/make.py','生成源码'),('exam/grade.py','评分源码')]
flow=[]
for i,title,tool,ok,limit,url in steps:
 flow.append(f'<details open><summary><b>{i}</b>{title}<small>{tool}</small></summary><div>{ok}<p>{limit}</p>{anchor(url,"查看实现或证据 ↗")}</div></details>')
rows=readcsv('blind/逐题成绩')
tabs=[]
for r in rows:
 n=r['编号'];cat=r['分类'];v=r['评分'];positive=v=='正确条件题';prefix='out/blind/'+n+'/'
 req='exam/sealed/input/'+n+'.json';q=json.loads(P(req).read_bytes())
 asm='\n'.join([q[k]['asm'] for k in 'AB'])
 detail=items([(req,'输入'),(prefix+'result.json','回执')]+([(prefix+'task.json','索引'),(prefix+'Task.lean','命题'),(prefix+'lean.log','证明')] if positive else []))
 text=' · '.join(filter(None,[r['负控类型'],r['拒绝码']])) or r['范围']+' · '+r['指令条数']+' 条'
 tokens=esc(' '.join([n,cat,v,text,asm,*[q[k].get('hex','') for k in 'AB']]).lower())
 tabs.append(f'<tr data-c="{cat}" data-v="{v}" data-search="{tokens}"><td>{n}</td><td>{cat}</td><td class="{"yes" if positive else "no"}">{v}</td><td title="{esc(asm)}">{esc(text)}</td><td>{float(r["生成秒"]):.3f} / {float(r["审查秒"]):.3f}</td><td>{float(r["峰值MiB"]):.1f}</td><td>{detail}</td></tr>')
opts=''.join('<option>'+esc(x)+'</option>' for x in sorted({r['分类'] for r in rows}))
s="""<!doctype html><html lang="zh-CN"><meta charset="utf-8"><meta name="viewport" content="width=device-width,initial-scale=1">
<title>双汇编可靠出题器 · R6.1</title>
<style>
*{box-sizing:border-box}body{margin:0;background:#f3f5f4;color:#172e3c;font:15px/1.65 "Microsoft YaHei",system-ui,sans-serif}a{color:#006554;text-decoration:underline;text-underline-offset:4px}a:hover{color:#9c4704}header{background:#102d3d;color:#fff;border-bottom:5px solid #4cd1ae}main,.wrap{max-width:1220px;margin:auto;padding:26px 4%}header a{color:#a9f5df}header a:hover{color:white}nav,.links,.tools{display:flex;gap:12px 23px;flex-wrap:wrap;align-items:center}h1{font-size:clamp(26px,4vw,44px);margin:12px 0 0;letter-spacing:.03em}header p{color:#d3e8ee;margin:4px 0 21px}h2{font-size:23px;margin:34px 0 12px}small{font-size:13px;font-weight:400;display:block;color:#54717a}.tag{font:14px Consolas,monospace;letter-spacing:.08em;color:#87e2cc}.grid{display:grid;gap:14px;grid-template-columns:repeat(4,1fr)}.grid div,details,.panel{border:1px solid #d6dfdd;border-radius:10px;background:white;padding:16px}.grid strong{display:block;color:#006454;font-size:32px;line-height:1.4}aside{background:#fff3dc;border-left:4px solid #d88c2d;padding:12px 18px;margin:18px 0;color:#684012}button,input,select{font:inherit;padding:7px;border:1px solid #b7c8c9;background:white;border-radius:5px;color:inherit}button,summary{cursor:pointer}button:hover{background:#e3f5ef}.scroll{max-height:530px;overflow:auto;margin:15px 0;border:1px solid #d7dfdd}table{width:100%;border-collapse:collapse;background:white;white-space:nowrap;font-size:14px;font-variant-numeric:tabular-nums}td,th{padding:10px 12px;border-bottom:1px solid #e5ebe9;text-align:left}th{position:sticky;top:0;background:#1d4150;color:white}tr:hover{background:#f1fbf7}td a{margin-right:11px}.yes{color:#016454}.no{color:#984d0c}.flow{display:grid;grid-template-columns:1fr;gap:22px 14px;margin:18px 0}details{border-top:3px solid #198c78;position:relative}details:not(:last-child):after{content:"↓";position:absolute;bottom:-24px;left:24px;color:#00785c}@media(min-width:761px){details[open]{display:grid;grid-template-columns:32% 1fr;column-gap:20px}details div{margin:0}}summary{font-weight:700;font-size:17px}summary b{color:#117564;margin-right:12px}details div{margin-top:9px}details p{color:#754a16;margin:6px 0}.panel{padding:18px}footer{padding:25px 0;color:#546977}.links a{font-size:14px} @media(max-width:760px){.grid{grid-template-columns:repeat(2,1fr)}.flow{grid-template-columns:1fr}details:nth-child(odd):after{content:"↓"}main,.wrap{padding:16px 4%}.grid strong{font-size:24px}}@media print{.scroll{max-height:none;overflow:visible}.tools{display:none}}
</style>
<header><div class="wrap"><div class="tag">ASPEN / R6.1 &nbsp; · &nbsp; WINDOWS x64 &nbsp; · &nbsp; OFFLINE</div>
<h1>双汇编可靠出题器</h1><p>两份汇编，共同的数学命题。仅审查翻译，命题尚待求解。</p>
<nav><a href="#flow">细分流程</a><a href="#exam">盲卷筛选</a><a href="#proof">证据索引</a>@@links</nav></div></header>
<main><div class="grid"><div>正确条件题<strong>60 / 60</strong><small>占全卷 69.77%</small></div><div>按预期拒绝<strong>26 / 26</strong><small>正题拒绝 0 对</small></div><div>观察到的错题<strong>0 / 60</strong><small>按交付量计 · 条件遗漏 0</small></div><div>语义删改阻断<strong>35 / 35</strong><small>另测 · 含 11 次直接内核检查</small></div></div>
<aside>仅适用于 Z64-RX-v1。盲卷检验了合同、字节和模型内翻译，无法排除模型与芯片的共同偏差。无条件 Windows 程序题交付量为 0。</aside>
<h2 id="exam">独立留出卷 · 逐题证据</h2>
<p>376 个指令位置，258 种编码，59 个助记符。13 对封闭函数题。悬停范围列可看指令，拒绝项不含有效命题。</p>
<div class="tools"><label>检索 <input id="q" placeholder="编号、助记符、字节或拒绝码"></label><select id="category" aria-label="分类"><option value="">全部分类</option>@@opts</select><select id="status" aria-label="评分"><option value="">全部评分</option><option>正确条件题</option><option>正确拒绝</option></select><button id="reset">重置</button><b id="count" aria-live="polite">86 / 86</b></div>
<div class="scroll"><table><thead><tr><th>编号</th><th>分类</th><th>评分</th><th>范围或原因</th><th>生成 / 审查 秒</th><th>峰值 MiB</th><th>题面和证据</th></tr></thead><tbody>@@rows</tbody></table></div>
<h2 id="flow">从双侧原文到数学命题</h2>
<div class="tools"><button id="open">展开全部</button><button id="close">折叠全部</button><small>按编号顺读。点击环节查看负责工具、证据和缺口。</small></div>
<div class="flow">@@flow</div>
<div class="panel"><b>通过审查 → CONDITIONAL → 同一题包 → 自动化工具或 AI</b><br>审查失败 → REFUSE 或缺少有效回执 → 终止交付。后续做题、批题与工程验收均在本轮之外。</div>
<h2 id="proof">证据索引</h2><div class="panel links">@@evidence</div>
<footer>模型来源 Zellic/V12 5f8ed375 · 冻结 949658cc · 盲卷 6b597e8b · 数据嵌入页面，无外部资源。</footer></main>
<script>
const el=id=>document.getElementById(id),rows=[...document.querySelectorAll('tbody tr')];
function filter(){let n=0;const q=el('q').value.toLowerCase().trim(),c=el('category').value,v=el('status').value;
for(const r of rows){const d=r.dataset;r.hidden=!(d.search.includes(q)&&(!c||c===d.c)&&(!v||v===d.v));if(!r.hidden)n++}el('count').textContent=n+' / '+rows.length}
for(const id of ['q','category','status'])el(id).addEventListener('input',filter);
el('reset').onclick=()=>{for(const id of ['q','category','status'])el(id).value='';filter()};
for(const id of ['open','close'])el(id).onclick=()=>{for(const d of document.querySelectorAll('details'))d.open=id==='open'};
filter()
</script></html>"""
for k,v in [('links',items(paths)),('evidence',items(links)),('opts',opts),('flow',''.join(flow)),('rows',''.join(tabs))]:s=s.replace('@@'+k,v)
P('index.html').write_text(s,encoding='utf8')
