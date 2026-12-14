"""Static controls generated with the existing laboratory toolchain. No target execution."""
from pathlib import Path
import struct, sys
import gate6
from experiment import build
from lab import sha, objid, table, dump
from inspect13 import parse_obj

def tests(out):
    out.mkdir(parents=True,exist_ok=False)
    rows = []
    def run(case,a,b,ta,tb,want,expect=None):
        before = gate6.gate5.inspect_pair(a,b,[ta,tb])
        p = gate6.inspect_pair(a,b,[ta,tb])
        results = [e['state'] for e in p['binding_review']]
        assert p['route']==want and (expect is None or results==expect),(case,p['route'],results)
        assert p['semantic']=='UNDECIDED' and p['authority']=='none' and p['to15']==[]
        assert p['to16']['active']==(want=='NEXT') and p['whole_pair']
        assert p['to16']['original_graphs']==before['to16']['original_graphs']
        assert p['to16']['all_ranges']==before['to16']['all_ranges']
        assert not any(s.startswith('supplement:') for s in p['blocked'])
        dump(out/(case+'.json'),p)
        rows.append(dict(case=case,expected=want,r5=before['route'],r6=p['route'],binding='|'.join(results),
                         A=sha(a),B=sha(b),custody=objid([ta,tb]),packet=objid(p)))
        table(out/'controls.csv',rows)
    # The modified test records identify new object bytes. They are deliberate
    # structural fixtures only and cannot certify a compiler produced a mutant.
    src = 'unsigned amber(unsigned a){volatile unsigned x=a+17u;return x^35u;}'
    a,t,_ = build(out/'leaf',src,'c320')
    run('balanced',a,a,t,t,'NEXT')
    run('open',a,a,t,dict(t,open=['unknown']),'HOLD')
    run('source-conflict',a,a,t,dict(t,source=sha(b'other')),'HOLD')
    run('recipe-conflict',a,a,t,dict(t,recipe=sha(b'other')),'HOLD')
    for name,old,new in [('over-release','83c404','83c408'),('partial-store','8945fc','8845fc'),
                         ('saved-base','8945fc','894500'),('crossing','8b45fc','8b45fe'),
                         ('no-store','8945fc','909090'),('foreign-push','5589e550','5589e553')]:
        pattern = bytes.fromhex(old)
        assert a.count(pattern)==1
        b = a.replace(pattern,bytes.fromhex(new))
        u = dict(t,sha256=sha(b))
        run(name,b,b,u,u,'HOLD')
    src = ('__attribute__((noinline)) unsigned olive(unsigned x){return x+33;}'
           '__attribute__((noinline)) unsigned maple(unsigned x){return x*19;}'
           'unsigned prism(unsigned x){if(x&2)return olive(x);return maple(x);}')
    for mode in ('g640','g642'):
        a,t,info = build(out/mode,src,mode)
        assert info['listing'].count('IMAGE_REL_AMD64_REL32')==2
        section, = [s for s in parse_obj(a)['sections'] if s['reloc']]
        first,second = section['reloc']
        assert first['index']!=second['index']
        run(mode+'-same',a,a,t,t,'HOLD',['same','same'])
        for name,pos,val,state in [
            ('switch',first['file']+4,struct.pack('<I',second['index']),'changed'),
            ('addend',section['file']+first['offset'],b'\x01','unpaired')]:
            b = a[:pos]+val+a[pos+len(val):]
            run(mode+'-'+name,a,b,t,dict(t,sha256=sha(b)),'HOLD',[state,'same'])
            if name=='switch':
                assert a[section['file']:section['file']+section['size']]==b[section['file']:section['file']+section['size']]
                p = gate6.inspect_pair(a,b,[t,dict(t,sha256=sha(b))])
                assert any(x['kind']=='section_binding' for x in p['differences'])
    print(len(rows),'controls passed')
if __name__=='__main__':
    if not __debug__:
        raise SystemExit('assertions required')
    tests(Path(sys.argv[1]).resolve())
