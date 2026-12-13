"""Fixed scope only. Run with py -3 -B -X utf8 release2/entry.py A.s B.s [evidence_dir]."""
import sys
from pathlib import Path
sys.path.insert(0,str(Path(__file__).resolve().parents[1]/"src"))
from spec import *
import sys,uuid,contextlib
sys.path.insert(0,str(ROOT/'lab'))
import guard
def main():
 need(len(sys.argv) in (3,4),'two assembly paths')
 pair=[P(p).resolve() for p in sys.argv[1:3]]
 dest=P(sys.argv[3]).resolve() if len(sys.argv)==4 else None
 need(all(p.is_file() and p.stat().st_size<=4096 for p in pair),'size')
 texts=[p.read_bytes().decode('utf-8-sig') for p in pair]
 os.chdir(ROOT)
 check_pin()
 key=uuid.uuid4().hex
 py=str(OLD/'env/venv/Scripts/python.exe')
 if dest:
  job=guard.run(key,[py,'-B','src/review.py',*map(str,pair),str(dest)],60,3072)
  need(job['rc']==0 and job['reason']=='exit','checker failed')
  line=P(job['output']).read_text(encoding='utf8').strip()
  return {'CHECKED E':'E','CHECKED N':'N'}[line]
 path=ROOT/'data'/(key+'.jsonl')
 write(path,dict(id='pair',A=texts[0],B=texts[1]))
 job=guard.run(key,[py,'-B','src/batch.py',key,str(path)],60,3072)
 need(job['rc']==0 and job['reason']=='exit','run failed')
 r=read(ROOT/'results'/key/'pair/result.json')
 need(r['hash']==sha(dumps(texts).encode()),'pair changed')
 return r['out']
def check_pin():
 for path,h in {**read(ROOT/'freeze.json')['files'],**read(ROOT/'freeze2.json')['files']}.items():
  with (ROOT/path).open('rb') as f:need(hashlib.file_digest(f,'sha256').hexdigest()==h,'frozen dependency changed')
if __name__=='__main__':
 value='U'
 try:value=main()
 except BaseException:pass
 print({'E':'已证明语义等价','N':'已证明语义不等价'}.get(value,'无法可靠判定'))
