"""Re-examination through the actual command-line interface. No access to labels."""
from entry import *
from guard import stamp
import time
def ensure_ready():
 while guard.host()[0]<8192:time.sleep(10)
 need(guard.host()[1]>=6144,'disk')
def run():
 check_pin()
 suite=sys.argv[1];need(suite in ('blind2','demo','reg2'),'suite')
 fp=P('freeze2.json');d=ROOT/'results'/suite;d.mkdir(exist_ok=True,parents=True)
 if suite=='blind2':
  q=P('blind2/questions.jsonl')
  need(sha(q.read_bytes())==sys.argv[2] and re.fullmatch('[0-9a-f]{64}',sys.argv[3]),'bad digest')
  manifest=dict(inputs=sys.argv[2],answers=sys.argv[3],freeze=sha(fp.read_bytes()))
  c=d/'commit.json'
  if c.exists():need(manifest==read(c),'commitment changed')
  else:write(c,manifest)
  items=[json.loads(s) for s in q.read_text('utf-8-sig').splitlines()]
  need([x['id'] for x in items]==[f'R{x:03}' for x in range(1,25)],'ids')
 elif suite=='reg2':
  items=[json.loads(s) for s in P('data/regression.jsonl').read_text('utf8').splitlines()]
 else:
  items=[dict(id=k,A=a,B=b) for k in ['S2','S3','S8'] for a,b in [read(P('results/smoke2')/k/'input.json')]]
 summary=[]
 for item in items:
  k=item['id'];pair=[item['A'],item['B']];folder=d/k;folder.mkdir(exist_ok=True)
  rec=folder/'cli.json';inputs=[folder/'A.txt',folder/'B.txt']
  if not rec.exists():
   for p,x in zip(inputs,pair):p.write_bytes(x.encode())
   ensure_ready();start=time.monotonic()
   jobs=P('resources/jobs.jsonl');startbyte=jobs.stat().st_size
   r=sp.run([sys.executable,'-B','-X','utf8','release2/entry.py',*inputs],capture_output=True)
   (folder/'stdout.txt').write_bytes(r.stdout);(folder/'stderr.txt').write_bytes(r.stderr)
   out={'已证明语义等价':'E','已证明语义不等价':'N','无法可靠判定':'U'}.get(r.stdout.decode('utf8').strip())
   need(out and r.returncode==0 and not r.stderr,'unrecognized response')
   j=[json.loads(s) for s in jobs.read_bytes()[startbyte:].decode().splitlines() if s.strip()]
   need(len(j)==1 and j[0]['rc']==0 and j[0]['reason']=='exit','missing job or stopped')
   job=j[0]['key'];wd=ROOT/'results'/job/'pair';f=wd/'result.json';obj=read(f)
   need(read(wd/'input.json')==pair and obj['out']==out,'CLI disagreement')
   write(rec,dict(id=k,job=job,hash=sha(f.read_bytes()),out=out,wall=round(time.monotonic()-start,4)))
  x=read(rec);f=ROOT/'results'/x['job']/'pair/result.json'
  need(sha(f.read_bytes())==x['hash'] and read(f.parent/'input.json')==pair,'fingerprint')
  summary.append([k,sha(rec.read_bytes()),x['out']])
  print(k,x['out'],x['wall'],flush=True)
 check_pin()
 output=d.parent/(suite+'-sealed.json')
 with output.open('x',encoding='utf8') as f:json.dump(dict(time=stamp(),freeze=sha(fp.read_bytes()),entries=summary),f)
 print('sealed',suite,len(items),sha(output.read_bytes()),flush=True)
if __name__=='__main__':run()
