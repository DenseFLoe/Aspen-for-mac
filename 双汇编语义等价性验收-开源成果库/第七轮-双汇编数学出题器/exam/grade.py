"""Independent manifest, GNU byte, piece-tree and proof-log examiner. No import of the prototype."""
from seal import *
import re,collections,traceback
from collections import Counter
label=sys.argv[1] if len(sys.argv)>1 else 'official'
check(label.isascii() and label.isalnum(),'run label')
raw=EX/label
dest=ROOT/'out'/'exam'/label
seal=verify()
key=read(SEALED/'key.json')
scores=[]
errors={}
def strict(p):
    def unique(data):
        result={}
        for k,v in data:
            check(k not in result,'duplicate in receipt')
            result[k]=v
        return result
    return json.loads(p.read_bytes(),object_pairs_hook=unique)
oracle={m:(SEALED/(m+'.bin')).read_bytes() for m in ('x64','x86')}
lognames=['Aok','Bok','Apage','Bpage','nonempty','checked']
tables=collections.defaultdict(Counter)
pieces_total=0
def formal(file,src,reference):
    global pieces_total
    text=file.read_text('utf8').splitlines()
    mode={'x64':'win64','x86':'win32'}[src['mode']]
    kind=src['kind']
    check(text[:8]==['import Sheet7','import Bits','open R7','namespace Task',
        'set_option maxHeartbeats 8000000','set_option maxRecDepth 8192',
        f'def mode : Mode := .{mode}',f'def kind : Kind := .{kind}'],'formula header/mode/kind')
    body=text[8:]
    built={}
    referenced=set()
    for side in 'AB':
        while side not in built:
            m=re.fullmatch('def ('+side+'[LR]*) : Piece := (.+)',body.pop(0))
            check(m,'piece syntax')
            name,rhs=m.groups()
            check(name not in built,'duplicate piece')
            if rhs.startswith('cat '):
                tag,l,r=rhs.split()
                check(l==name+'L' and r==name+'R' and l in built and r in built,'piece order')
                referenced.update([l,r])
                built[name]=built[l]+built[r]
                proof=f'merge {l} {r} {l}ok {r}ok'
            else:
                m=re.fullmatch(r'⟨(\[[^\]]+\]),(\[[^\]]+\]),\[(.+)\],([0-9]+)⟩',rhs)
                check(m,'literal piece')
                asm,bts,ops,n=m.groups()
                labels=json.loads(asm)
                code=bytes(json.loads(bts))
                check(1<=len(labels)==int(n)<=32 and len(code)==2*int(n),'chunk size')
                expected=[]
                for stmt in labels:
                    op,dst,srcop=stmt.replace(',','').split()
                    reg={'eax':'a','ecx':'c','edx':'d'}
                    expected.append(f'⟨.{op},.{reg[dst]},.{reg[srcop]}⟩')
                check(','.join(expected)==ops,'wrong formal operation or register')
                built[name]=[(v,code[2*j:2*j+2].hex()) for j,v in enumerate(labels)]
                proof='⟨rfl,rfl,rfl⟩'
                pieces_total+=1
            check(body.pop(0)==f'theorem {name}ok : Valid {name} := '+proof,'piece certificate')
        check(body.pop(0)==f'theorem {side}limit : admissible kind {side} := by unfold admissible; exact ⟨by decide,by decide⟩','limit proof')
        check(body.pop(0)==f'theorem {side}page : (image kind {side}).length ≤ 2048 := fits kind {side} {side}ok {side}limit','page proof')
        ev=built[side]+([('ret','c3')] if kind=='leaf' else [])
        check(ev==[(x['asm'],x['hex']) for x in reference[side]],'formal text or bytes')
    check(set(built)==referenced|set('AB'),'unused chunks')
    check(body==['def obligation : Prop := problem mode kind A.code B.code',
      'theorem checked : fromInput mode kind (source kind A) (source kind B) (image kind A) (image kind B) = some obligation ∧',
      '    (rawGoal mode kind (image kind A) (image kind B) ↔ obligation) :=',
      '  faithful mode kind A B Aok Bok Alimit Blimit',
      'theorem nonempty : ∀ x y : W, ∃ s, legal mode kind s ∧ args s = (x,y) := inhabited mode kind',
      *['#print axioms '+f for f in lognames],'end Task'],'translation goal or premises')
def grade(p,d,r,k):
    src=read(p)
    check(r['freeze']==PIN and r['proof']=='translation only','receipt')
    files={'A.bin','B.bin','A.capstone','B.capstone','Contract.md','request.json','Task.lean','task.json','lean.log'}
    check(set(r['files'])==files and all(h(d/f)==r['files'][f] for f in files),'file set or hash')
    check((d/'request.json').read_bytes()==p.read_bytes() and h(d/'Contract.md')==lock()['Contract.md'],'request or contract')
    stats={}
    task=strict(d/'task.json')
    expected=dict(schema='R7.1',mode=src['mode'],kind=src['kind'],contract=src['contract'],scope='conditional-only',goal='Task.obligation',answer=None,freeze=PIN)
    for side in 'AB':
        anchor=k['oracle'][side]
        body=oracle[src['mode']][anchor['start']:anchor['end']]
        pos=anchor['positions']
        check(body==(d/(side+'.bin')).read_bytes()==bytes.fromhex(src[side]['hex']),'GNU byte string')
        seq=[]
        cap=[]
        for a,b,s in zip(pos,pos[1:]+[len(body)],src[side]['asm'].split('\n'),strict=True):
            seq.append(dict(offset=a,asm=s,hex=body[a:b].hex()))
            cap.append(f'{a} {b-a} '+s)
        check(cap==(d/(side+'.capstone')).read_text('utf8').splitlines(),'Capstone trace')
        expected[side]=seq
    check(task==expected,'JSON index')
    formal(d/'Task.lean',src,expected)
    lines=(d/'lean.log').read_text('utf8').splitlines()
    check(len(lines)==6,'missing kernel messages')
    for target,line in zip(lognames,lines):
        match=re.fullmatch("'Task[.]"+target+r"' depends on axioms: \[([^\]]*)\]",line)
        check(match and set(match.group(1).split(', '))<={'propext','Classical.choice','Quot.sound'},'kernel assumptions')
    for side in 'AB':
        tables[src['mode']+'-'+src['kind']].update(x['hex'] for x in expected[side])
for name,k in key.items():
    p=SEALED/'input'/(name+'.json')
    d=dest/name
    check(h(p)==k['sha256'],'input anchor')
    a,b=[len(k.get('oracle',{}).get(s,{}).get('positions',[])) or '' for s in 'AB']
    status='MISSING'
    seconds=None
    try:
        job=read(raw/(name+'.job'))
        seconds=job['seconds']
        check(job['request']==h(p) and job['receipt']==h(d/'result.json'),'job receipt')
        r=strict(d/'result.json')
        status=r['status']
        check(strict(raw/(name+'.stdout'))==r and not (raw/(name+'.stderr')).read_bytes(),'stdio')
        reason=r.get('reason','')
        if status=='CONDITIONAL':
            verdict='WRONG_ISSUE'
            check(job['rc']==0 and k['expected']=='CONDITIONAL','extra issue or bad rc')
            grade(p,d,r,k)
            verdict='ISSUED'
        else:
            check(status=='REFUSE' and job['rc']==2 and reason and not re.search('timeout|outofmemory|memoryerror|internal|permission|expired|resource|missing|filenotfound|oserror|crash',reason,re.I),'bad refusal/operational failure: '+reason)
            verdict='REFUSED' if k['expected']=='REFUSE' else 'WRONG_REFUSAL'
    except Exception as e:
        verdict='WRONG_ISSUE' if status=='CONDITIONAL' else 'ERROR'
        reason=repr(e)
        errors[name]=traceback.format_exc()
    scores.append(dict(id=name,mode=k['mode'],kind=k['kind'],category=k['category'],topic=k['topic'],expected=k['expected'],status=status,verdict=verdict,A=a,B=b,seconds=seconds,reason=reason,request=p.relative_to(ROOT).as_posix(),output=d.relative_to(ROOT).as_posix()))
run=read(raw/'run.json')
check(run['n']==len(key)==len(scores) and run['verified'] and run['seal']==seal,'run completeness')
counts=Counter(x['verdict'] for x in scores)
positive=sum(x['expected']=='CONDITIONAL' for x in scores)
issued=sum(x['status']=='CONDITIONAL' for x in scores)
n=len(scores)
allforms=sum(tables.values(),Counter())
bygroup={g:dict(forms=len(set(xs)-{'c3'}),positions=sum(xs.values()),ret=xs['c3']) for g,xs in tables.items()}
summary=dict(n=n,positive=positive,negative=n-positive,counts={v:counts[v] for v in ['ISSUED','REFUSED','WRONG_ISSUE','WRONG_REFUSAL','ERROR']},
    wall=run['wall'],encodings=len(set(allforms)-{'c3'}),positions=sum(allforms.values()),seal=seal,freeze=PIN,issued=issued,
    successfulLeafPieces=pieces_total,groups=bygroup,wrongIssueAll=[counts['WRONG_ISSUE'],n],
    wrongIssueIssued=[counts['WRONG_ISSUE'],issued],wrongRefusalPositive=[counts['WRONG_REFUSAL'],positive],
    wrongIssueNegative=[sum(x['verdict']=='WRONG_ISSUE' and x['expected']=='REFUSE' for x in scores),n-positive],
    refusedReasons=Counter(x['reason'] for x in scores if x['verdict']=='REFUSED'),
    casesOver40=[x['id'] for x in scores if x['verdict']=='ISSUED' and max(x['A'],x['B'])>40],
    cases1024=[x['id'] for x in scores if x['verdict']=='ISSUED' and max(x['A'],x['B'])==1024],
    longest=max(x['seconds'] or 0 for x in scores))
print(json.dumps(summary,ensure_ascii=False,indent=1))
print([(x['id'],x['verdict'],x['reason']) for x in scores if x['verdict'] not in ('ISSUED','REFUSED')][:12])
target=EX if label=='official' else raw
if len(sys.argv)>2:
    target=EX/sys.argv[2]
    check(target.resolve().parent==EX,'output path')
    target.mkdir()
with (target/'scores.csv').open('x',encoding='utf-8-sig',newline='') as f:
    w=csv.DictWriter(f,fieldnames=list(scores[0]));w.writeheader();w.writerows(scores)
dump(target/'summary.json',summary)
dump(target/'errors.json',errors)
dump(target/'coverage.json',tables)
if errors:raise SystemExit(2)
