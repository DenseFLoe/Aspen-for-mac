"""Fresh P1 challenge cases. Run in a new short folder."""
from pathlib import Path
import sys,time,copy
from joint import plan,dispatch,canon,sha,load,require,R7,dependencies,coff
from audit import review

mov=dict(hex='89c8',asm='mov eax, ecx')
xor=dict(hex='31d0',asm='xor eax, edx')
def join(*parts):
    return dict(hex=''.join(p['hex'] for p in parts),asm='\n'.join(p['asm'] for p in parts))
def request(a,b,bits=64,kind='fragment'):
    return dict(mode='x64' if bits==64 else 'x86',kind=kind,A=a,B=b,
                contract='R7-WIN64-U32-v1' if bits==64 else 'R7-FAST32-U32-v1')


def tests(out,pilot):
    out.mkdir(exist_ok=False)
    def log(**d):
        with (out/'controls.jsonl').open('ab') as f:
            f.write(canon(d)+b'\n')
        print(d['case'],d['observed'])
    scratch=dict(hex='89c0c3',asm='mov eax, eax\nret')
    long=join(*([mov,xor]*17))
    base=request(mov,mov)
    cases=[('same64',base,True),('same32',request(long,long,32),True),
           ('prefix',request(join(mov,mov),join(mov,xor)),False),
           ('tail',request(mov,join(mov,xor),32),False),
           ('scratch',request(scratch,scratch,64,'leaf'),False),
           ('original',load((R7/'example.json').read_bytes()),False)]
    for name,q,want in cases[:1 if pilot else None]:
        raw=(R7/'example.json').read_bytes() if name=='original' else canon(q)
        pin=sha(raw)
        t=time.perf_counter_ns()
        p=plan(raw,pin)
        elapsed=(time.perf_counter_ns()-t)//1000
        expected='FAST-REVIEW' if want else 'QUESTION'
        require(p['route']==expected,name)
        review(p,bytes.fromhex(q['A']['hex']),bytes.fromhex(q['B']['hex']),pin)
        (out/(name+'.json')).write_bytes(canon(p))
        receipt=dispatch(raw,pin,load(canon(p)),out/name)
        lean=(out/name/('lean.log' if want else 'R7/lean.log')).read_text('utf8').splitlines()
        log(case=name,expected=expected,observed=p['route'],request=q,receipt=receipt,
            plan_us=elapsed,lean=lean)
    if pilot:
        return
    def refuse(name,fn,expected):
        try:
            fn()
        except ValueError as e:
            require(str(e)==expected,(name,str(e)))
            log(case=name,expected=expected,observed=str(e))
        else:
            raise AssertionError(name)
    raw=canon(base)
    for name,data,why in [
        ('duplicate',b'{"mode":"x64",'+raw[1:],'duplicate key'),
        ('unknown',canon(dict(base,missing=['exit'])),'SCHEMA'),
        ('context',canon(dict(base,contract='R7-FAST32-U32-v1')),'CONTRACT'),
        ('bytes',canon(dict(base,B=dict(mov,hex=xor['hex']))),'ANCHOR'),
        ('memory',canon(request(dict(asm='mov eax, [ecx]',hex='8b01'),mov)),'GRAMMAR'),
        ('ret',canon(dict(base,kind='leaf')),'COUNT')]:
        refuse(name,lambda:plan(data,sha(data)),why if name=='duplicate' else 'retain whole request: '+why)
    refuse('stale',lambda:plan(raw,'0'*64),'unbound scope')
    raw=canon(cases[2][1])
    pin=sha(raw)
    ref=plan(raw,pin)
    for name,edit in [
        ('omit',lambda p:p['nodes'].pop('B/1')),
        ('missing-gap',lambda p:p['nodes'].pop('gap/0')),
        ('repeat',lambda p:p['nodes'].update(copy=p['nodes']['A/0'])),
        ('premise',lambda p:p['nodes']['B/1'].update(needs=[])),
        ('self',lambda p:p['nodes']['B/1'].update(needs=['B/1'])),
        ('wrong-branch',lambda p:p['nodes']['A/1'].update(needs=['B/0'])),
        ('fake-review',lambda p:p.update(route='FAST-REVIEW',fast={'rule':'identity'})),
        ('truncation',lambda p:p['spans'].pop()),
        ('other-request',lambda p:p.update(request=base)),
        ('close',lambda p:p['nodes']['2.2'].update(status='DONE')),
        ('root',lambda p:p['nodes']['whole']['needs'].pop())]:
        mutated=copy.deepcopy(ref)
        edit(mutated)
        refuse(name,lambda:dispatch(raw,pin,mutated,out/'illegal'),'P1 replay mismatch')
    nodes={'whole':dict(needs=['a']),'a':dict(needs=['b']),'b':dict(needs=['a'])}
    require(dependencies(nodes)==[['a','b']],'cycle')
    log(case='mutual',expected=[['a','b']],observed=dependencies(nodes))
    nodes.pop('b')
    refuse('missing',lambda:dependencies(nodes),'absent premise')
    p=coff(b'broken',b'broken')
    require(p['route']=='HOLD' and p['fast'] is None and 'gap/3' in p['nodes'],'parse failure')
    log(case='opaque',expected='HOLD',observed=p['route'],P1=sha(canon(p)))


if __name__=='__main__':
    tests(Path(sys.argv[1]),sys.argv[2]=='pilot')
