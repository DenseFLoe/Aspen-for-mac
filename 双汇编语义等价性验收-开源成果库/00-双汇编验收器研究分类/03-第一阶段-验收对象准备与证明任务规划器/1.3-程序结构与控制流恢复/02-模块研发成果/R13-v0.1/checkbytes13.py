"""Check the tiny recorded dispatch language over actual byte lists using ordinary Lean decision procedures.
Inputs are also checked by a separate environmental gate. Neither substitutes for the other.
"""
from lab import *
from cert_run13 import prove
from dispatch import certificate,check_graph
from copy import deepcopy
def expression(q):
    return '⟨'+','.join(str(x).lower() for x in q)+'⟩'
def collect(base,d):
    raw=[];rows=[];mutants=[];sources=[]
    for path in sorted((base/'dispatch/cases').iterdir()):
        if not path.is_dir():continue
        f,g,t,c,receipt=[load(path/(k+'.json')) for k in ('freeze','graph','rows','local','receipt')]
        b=(path/'input.bin').read_bytes()
        check(receipt==dict(pin=objid(f),graph=objid(g),table=objid(t)) and sha(b)==f['sha256'],'receipt')
        check_graph(f,b,t,receipt['pin'],g,c)
        guard=c['form']=='guard';k=c['n'].bit_length()-1;wide=f['bits']==64
        cut=f['ranges'][0]['size']
        jump=[e for e in g['edges'] if e['kind']=='hint.jump']
        default=[e for e in g['edges'] if e['kind']=='taken']
        check(len(jump)==2**k and len(default)==int(guard),'traces')
        observed=[4194304+int(q['target'][2:]) for q in jump+default]
        pending=[e['id'] for e in g['edges'] if e['kind']=='unknown.ijump']
        q=[wide,guard,k,list(b[:cut]),list(b[cut:]),observed,
           len(pending)==1 and pending[0] in g['to16']['open_exits']]
        raw.append(q)
        rows.append(dict(case=path.name,object=sha(b),**receipt,slots=len(jump),default=len(default),residual=q[-1],
            lean_expression=sha(expression(q).encode())))
        sources.extend(stamp(p) for p in sorted(path.glob('*')) if p.is_file())
        if path.name=='t64_guard_4_ordered':
            for name in ['swapped_slots','missing_default','wrong_default','inside_arm','high_half','guard','stride','short','residual','mode']:
                v=deepcopy(q)
                if name=='swapped_slots':v[5][:2]=v[5][:2][::-1]
                if name=='wrong_default':v[5][-1]=v[5][0]
                if name=='missing_default':v[5].pop()
                if name=='inside_arm':v[4][0]+=1;v[5][0]+=1
                if name=='high_half':v[3][:2]=[144,144]
                if name=='guard':v[3][6]-=1
                if name=='stride':v[3][9]=141
                if name=='short':v[4].pop()
                if name=='residual':v[6]=False
                if name=='mode':v[0]=False
                mutants.append([name,v])
            for name in ['writable','reentry','unknown_context']:
                other=deepcopy(f)
                if name=='writable':other['ranges'][1]['attr']='0xc0000040'
                if name=='reentry':other['entries'].append(dict(other['entries'][0],at='c:7'))
                if name=='unknown_context':other['environment'].clear()
                result=certificate(other,b,objid(other))
                check(result['result']=='HOLD','no environmental gate')
                dump(d/(name+'.json'),dict(original=f,changed=other,decision=result,projection=expression(q),
                   same_raw=True,comment='byte certificate alone does not examine these context facts'))
    check((len(raw),len(mutants))==(48,10),'expected suite')
    table(d/'input.csv',rows);table(d/'origins.csv',sources)
    dump(d/'mutants.json',mutants)
    return raw,mutants
def main(base,name):
    d=base/name
    raw,mut=collect(base,d)
    lines=[(SRC/'DispatchBytes.lean').read_text(encoding='utf8'),'open DispatchBytes',
           'set_option maxHeartbeats 3000000','set_option maxRecDepth 4096']
    for i,u in enumerate(raw):
        lines+=['def sample%d : Spec := '%i+expression(u),
                'theorem check%d : valid sample%d = true := by decide'%(i,i),
                '#print axioms check%d'%i]
    for k,u in mut:lines.append('theorem reject_'+k+' : valid '+expression(u)+' = false := by decide')
    log=prove(d,'verified','\n'.join(lines)+'\n',True)
    check(log.count("'check")==len(raw),'kernel count')
    dump(d/'summary.json',dict(cases=len(raw),slots=sum(2**x[2] for x in raw),defaults=sum(int(x[1]) for x in raw),
       byte_or_claim_rejections=len(mut),same_bytes_full_gate_only=3,axioms=log.splitlines()[:3],source=stamp(SRC/'DispatchBytes.lean')))
if __name__=='__main__':main(P(sys.argv[1]).resolve(),sys.argv[2] if len(sys.argv)>2 else 'bytes-ok')
