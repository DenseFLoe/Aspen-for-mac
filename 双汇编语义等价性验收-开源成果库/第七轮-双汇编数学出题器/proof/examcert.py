"""After the exam, compile each of the 40 trusted, locally prepared formal translations into a separate object."""
import pathlib as pl,subprocess,os,sys,json,csv,concurrent.futures,hashlib,shutil
P=pl.Path
r=P(__file__).resolve().parents[1]
d=P(sys.argv[1]).resolve();d.mkdir(parents=True,exist_ok=False)
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def read(p):return json.loads(p.read_bytes())
if sha(r/'freeze.json')!='fa3689f1ded1a42be4ce52f1cf0f01d3b622e1746815ceec21bb012b89321f87':raise ValueError('freeze')
if sha(r/'exam/sealed/seal.json')!='b1f18e22834cc866a04d4ceca4a25491136caed5044ff4eac53de660da2f2e18':raise ValueError('seal')
sys.path.insert(0,str(r/'core'))
import issue
issue.locks()
def check(x):
 tag=x['id']
 src=r/'out/exam/official'/tag
 q=r/'exam/sealed/input'/(tag+'.json')
 if sha(q)!=read(r/'exam/sealed/seal.json')['files']['sealed/input/'+tag+'.json']:raise ValueError(tag)
 w=d/tag;w.mkdir()
 j=read(q);issue.scope(j)
 a={k:issue.checkside(j,k,w) for k in 'AB'}
 f=w/'Task.lean'
 f.write_text(issue.lean(j,a),'utf8',newline='\n')
 if sha(f)!=sha(src/'Task.lean') or sha(f)!=read(src/'result.json')['files']['Task.lean']:raise ValueError(tag+' source')
 p=subprocess.run([issue.L,'-j1','-o','Task.olean','Task.lean'],cwd=w,env=dict(os.environ,LEAN_PATH=str(issue.C)+';'+str(r/'model'),LEAN_NUM_THREADS='1'),capture_output=True,timeout=180)
 (w/'lean.log').write_bytes(p.stdout+p.stderr)
 if p.returncode or sha(w/'lean.log')!=sha(src/'lean.log'):raise ValueError(tag+' kernel')
 print(tag,'ok',flush=True)
 return {'id':tag,'Task.lean':sha(f),'Task.olean':sha(w/'Task.olean'),'lean.log':sha(w/'lean.log')}
with concurrent.futures.ThreadPoolExecutor(2) as pool:
 z=list(pool.map(check,[x for x in csv.DictReader((r/'exam/scores.csv').open(encoding='utf-8-sig')) if x['verdict']=='ISSUED']))
if len(z)!=40:raise ValueError('missing')
issue.locks()
(d/'summary.json').write_text(json.dumps(z,indent=1),'utf8')
print('translations checked',len(z))
