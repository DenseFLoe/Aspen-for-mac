"""Build the round-5 evidence index. Does not launch any lifter."""
from pathlib import Path as P
import sys,csv,re,json,hashlib,collections,zipfile,tarfile
def get(path):return json.loads(P(path).read_bytes())
def sha(p):
 with p.open('rb') as f:return hashlib.file_digest(f,'sha256').hexdigest()
def table(name,h,rows,root='reports'):
 with P(root,name+'.csv').open('w',encoding='utf-8-sig',newline='') as f:
  w=csv.writer(f);w.writerow(h.split('|'));w.writerows(rows)
def check(c):
 if not c:raise ValueError('integrity')
ar=P('archive');meta=ar/'meta';rows=[];inside=[]
for p in sorted(ar.glob('*')):
 if not p.is_file() or p.suffix=='.json':continue
 if p.name.startswith('lean-'):
  r=next(i for i in get(ar/'lean-release.json')['assets'] if i['name']==p.name)
  record=dict(url=r['browser_download_url'],bytes=r['size'],sha256=r['digest'].split(':')[1],metadata=dict(version='4.32.0-rc1',license='Apache-2.0 and bundled licenses'))
 else:record=get(meta/(p.name+'.json'))
 h=sha(p);check(h==record['sha256'] and p.stat().st_size==record['bytes'])
 m=record['metadata'] or {};urls=record['url'];ext=p.suffix
 rows.append([p.name,urls,m.get('commit',m.get('version','')),m.get('date',''),m.get('license','见随包声明或出版方条款'),m.get('archived',''),p.stat().st_size,h])
 if ext=='.zip' and not p.name.startswith('lean-'):
  with zipfile.ZipFile(p) as z:
   names=[i.filename.split('/',1)[1] for i in z.filelist if not i.is_dir()]
   if m.get('commit'):check(m['commit'] in z.filelist[0].filename)
   for f in names:
    tags=[]
    if re.search(r'(^|/)(license|copying|notice|copyright)',f,re.I):tags.append('许可')
    if re.search(r'(^|/)(readme|install|docs/|build|cmakelists|makefile|requirements|cargo.toml|pyproject.toml|.gitmodules)',f,re.I):tags.append('文档构建')
    if re.search(r'(^|/)(test|example|validation|proofs|bench|regress|results|experiment|differential|known)',f,re.I):tags.append('测试或证明')
    if tags:inside.append([p.name,','.join(tags),f])
 if p.name.endswith('.tar.gz'):
  with tarfile.open(p) as t:check(len(t.getmembers())>0)
table('新增来源','归档文件|来源|版本或提交|提交日期UTC|许可元数据|上游已归档标记|字节|SHA256',rows,'refs')
table('包内导航','来源|按名称定位|包内路径',inside,'refs')
prs=[]
for p in sorted(meta.glob('*-PR*.json')):
 if '-files' in p.name:continue
 a=get(p);q=meta/(p.stem+'-files.json')
 prs.append([a['base']['repo']['full_name'],a['number'],a['title'],a['html_url'],a['merged_at'],a['merge_commit_sha'],len(get(q)) if q.exists() else '',p.as_posix()])
table('上游修订','项目|PR|标题|来源|合入UTC|提交|归档文件条目数|原始记录',prs,'refs')
rows=[];checks=[];details=[]
tools=['vex','new-vex','pcode','miasm','triton']
front=list(csv.reader(P('runs/front/frontend.csv').read_text('utf-8-sig').splitlines()))[1:]
ff={r[0]:r[3] for r in front};ct=collections.Counter()
for p in sorted(P('runs/observed/vex').glob('*.json')):
 q=get(p);k=q['id'];row=[k,q['bits'],q['hex'],q['asm']];ct[q['bits']]+=1
 for t in tools:
  path=P('runs/new-vex/vex',p.name) if t=='new-vex' else P('runs/observed',t,p.name)
  r=get(path);check(r['hex']==q['hex'] and r['hash']==q['hash'])
  row.append(r['status'] if t!='triton' or r['status']=='IR' else 'status'+str(r['code']))
  details.append([k,t,row[-1],r.get('ops',''),r.get('jumpkind',''),r.get('code',''),r['wall'],path.as_posix(),sha(path)])
 row.append(ff.get(k,'非目标模式'))
 case=P('runs/formulas',p.name)
 if case.exists():
  result=get(case);check(result['hex']==q['hex'])
  for f,x in result['fields'].items():checks.append([k,q['hex'],f,x['result'],x['counterexample'],'runs/formulas/'+k+'_'+f+'.smt2'])
  row.append('/'.join(x['result'] for x in result['fields'].values()))
 else:row.append('')
 rows.append(row+[q['hash']])
table('同字节横评','编号|位数|字节|Capstone独立反汇编|PyVEX9.2.130|PyVEX10.0.8|P-code|Miasm原始IR|Triton默认种子|x86lean文本前端|三投影差异查询|原始字节SHA256',rows)
table('后端原始记录','编号|工具|状态|后端记录条数不可横比|跳转|原生码|调用墙秒|原始输出|原始输出SHA256',details)
table('投影验证','编号|字节|观察量|Z3差异式|模型若有|SMT文件',checks)
print('archive',len(list(ar.glob('*'))),'inputs',ct,'rows',len(details),'formulas',collections.Counter(c[3] for c in checks))
for i in range(4,10):print(i,collections.Counter(row[i] for row in rows))
siv=[]
for p in sorted(P('runs/siv').glob('*/summary.json')):
 x=get(p);check(x['rc']==0 and x['solveCalls']==len(x['checks']) and sha(p.parent/'test-z3.py')==x['hash'])
 for obs,r,undef in x['checks']:
  siv.append([x['key'],obs,r,undef,'Pass' if 'Test-Pass' in x['banner'] else 'other',x['wall'],x['member'],x['hash']])
table('SIV复验','原题|观察量|差异可满足性|xvar含UNDEF|上游全题显示|整题耗时秒勿累加|归档成员|原脚本SHA256',siv)
print('SIV',len(siv),collections.Counter(x[2] for x in siv))
print('new files',len(list(meta.glob('*.json'))),'navigation',len(inside),'PR',len(prs))
