"""Assemble and produce a *conditional problem*, never a verdict or a solution."""
from front import *
import argparse
def unique(kvs):
 d={}
 for k,v in kvs:
  ensure(k not in d,'DUPLICATE_INPUT_KEY');d[k]=v
 return d
def loadreq(p):
 ensure(p.stat().st_size<=48000,'REQUEST_SIZE')
 return json.loads(p.read_text('utf-8-sig'),object_pairs_hook=unique,parse_constant=lambda k:(_ for _ in ()).throw(Reject('INVALID_JSON')))
def spec(q):
 ensure(type(q)==dict and set(q)=={'mode','kind','contract','A','B'},'SCHEMA')
 ensure(q['contract']==CONTRACT,'CONTRACT_REQUIRED')
 ensure(q['mode']=='x64','MODE')
 ensure(q['kind'] in ['fragment','routine'],'KIND')
def literal(a):
 return '['+', '.join(f'0x{i:02x}' for i in bytes.fromhex(a['hex']))+']'
def formal(a,b,kind):
 lines=['import Question','open Sheet ZellicX86 ZellicX86.Decode','namespace Task',
 'set_option maxHeartbeats 9000000','set_option maxRecDepth 8192']
 for id,v in [('A',a),('B',b)]:
  n=len(v['rows']);items=',\n    '.join('('+str(r['offset'])+', '+r['term']+')' for r in v['rows'])
  lines.extend([f'def bytes{id} : Bytes := {literal(v)}',f'def tape{id} : Tape := [\n    {items}]',
    f'theorem checked{id} : parse {n} 0 bytes{id} = some tape{id} := by rfl',
    f'#print axioms checked{id}',
    f'theorem fresh{id} : refetch bytes{id} (tape{id}.map Prod.fst) = some tape{id} := by rfl',
    f'#print axioms fresh{id}',
    f'theorem transfer{id} : ∀ p, (refetch bytes{id} (tape{id}.map Prod.fst)).map (fun r => Sheet.next .{kind} ⟨bytes{id},r⟩ p) = (parse {n} 0 bytes{id}).map (fun r => Sheet.next .{kind} ⟨bytes{id},r⟩ p) := relationAtEveryState .{kind} bytes{id} {n} tape{id} checked{id} fresh{id}',
    f'#print axioms transfer{id}'])
 m,n=len(a['rows']),len(b['rows'])
 lines+=[f'def obligation : Prop := Problem .{kind} ⟨bytesA,tapeA⟩ ⟨bytesB,tapeB⟩',
 f'theorem faithful : fromBytes .{kind} bytesA bytesB {m} {n} = some obligation :=',
 f'  transport .{kind} bytesA bytesB {m} {n} tapeA tapeB checkedA checkedB',
 '#print axioms faithful','end Task','']
 return '\n'.join(lines)
def rulebook():
 return dict(scope="CONDITIONAL_ONLY",isa="ZellicX86 x64 user instruction layer, features = Sheet.features",base='0x400000',memory="same prestate, unmapped fresh private RX code page, no data alias simplification, code checked on live and terminal states",pre="Sheet.legal, arbitrary common p and s, RIP=base, TF=0, no shadow stack, no asynchronous OS intervention",state="entire Zellic State incl RIP, RFLAGS, all GPR, x87, vector/MXCSR, stack and memory, only installed code bytes zeroed on observation",normal=["fellThrough (fragment)","returned (routine, outer RET)"],exception="fault e and post-fault State, #XM status retained, no OS dispatch",nondeterminism="all possible request answers, bidirectional equality of sets",divergence="exists an infinite next trace, no iteration bound",mandatory=["legal domain inhabited","both safe for every legal input","both have behavior","same complete outcomes in both directions"],unresolved=["model versus hardware","loader, contract and text parser TCB","Windows ABI/SEH, timing, IO and concurrency outside model","reachable unsupported effects are proof blockers, never discard a path"],trustedDefinition="Question.lean / Sheet.Problem",goal="Task.obligation",answer=None)
def snapshot():
 return dict(definition=sha(LIB/'Question.lean'),upstream=sha(LIB/'bundle.json'),version=read(LIB/'bundle.json')['commit'],lean=sha(LEAN),generator=sha(ROOT/'lab/make.py'),front=sha(ROOT/'lab/front.py'),review=sha(ROOT/'lab/review.py'),contract=sha(ROOT/'Contract.md'))
def emit(q,d):
 spec(q)
 a,b=[assemble(q[k],q['kind'],d,k) for k in 'AB']
 ir=dict(schema='AspenQuestion-6.1',mode=q['mode'],contract=q['contract'],kind=q['kind'],request_sha256=sha(d/'request.json'),A=a,B=b,obligation=rulebook(),dependencies=snapshot())
 dump(d/'task.json',ir)
 (d/'Task.lean').write_text(formal(a,b,q['kind']),encoding='utf8')
 (d/'Contract.md').write_bytes((ROOT/'Contract.md').read_bytes())
 return ir
def ident(d):
 return {n:sha(d/n) for n in ['request.json','task.json','Task.lean','Contract.md','A.obj','B.obj','A.s','B.s','A-zydis.log','B-zydis.log']}
def prepare(p,d):
 d.mkdir(parents=True,exist_ok=False)
 ensure(p.stat().st_size<=48000,'REQUEST_SIZE')
 (d/'request.json').write_bytes(p.read_bytes())
 q=loadreq(d/'request.json');return emit(q,d)
def issue(p,d):
 from review import audit,locks
 t=time.perf_counter();step='input';u=None
 try:
  locks();r=prepare(p,d)
  step='review';u=time.perf_counter()
  cert=audit(d)
  res=dict(status='CONDITIONAL',items=len(r['A']['rows'])+len(r['B']['rows']),cert=cert)
 except Exception as ex:
  reason=str(ex) if isinstance(ex,Reject) else type(ex).__name__
  res=dict(status='REFUSE',stage=step,code=reason,detail=str(ex)[:430])
 now=time.perf_counter()
 res.update(generate_s=round((u or now)-t,6),review_s=round(now-u,6) if u else 0)
 if d.is_dir() and not (d/'result.json').exists():dump(d/'result.json',res)
 return res
if __name__=='__main__':
 ap=argparse.ArgumentParser();ap.add_argument('input');ap.add_argument('output');args=ap.parse_args()
 d=P(args.output).resolve()
 if d.exists() or not d.is_relative_to(ROOT/'out'):sys.exit('choose a fresh directory below out')
 r=issue(P(args.input),d);print(json.dumps(r,ensure_ascii=False));sys.exit(0 if r['status']=='CONDITIONAL' else 2)
