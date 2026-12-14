"""New development sheet, including per-position receipt verification."""
import sys, copy
from pathlib import Path
from collections import Counter
import iced_x86 as ix
from plan2 import row, plan, send, canon, load, require, sha, closure
from controls import request, mov, xor, join


def main(out,pilot):
    out.mkdir(exist_ok=False)
    same=canon(request(join(xor,mov),join(xor,mov)))
    diff=canon(request(join(xor,mov),join(mov,xor)))
    leaf=dict(asm='xor eax, edx\nret',hex='31d0c3')
    other=canon(request(leaf,leaf,32,'leaf'))
    samples={}
    book=[]
    expected={}
    def add(k,raw,state,needs=()):
        r=row(k,raw,needs)
        book.append(r)
        samples[k]=raw
        expected[k]=state
        return r
    add('model',same,'PROVED_MODEL_ONLY')
    if not pilot:
        add('different',diff,'PENDING')
        add('twin',diff,'PENDING')
        add('same-leaf',other,'PENDING')
        for k,v in [('address',4096),('calls',['indirect']),('external',['different import']),
                    ('loader','unresolved TLS'),('observation','different return')]:
            add(k,same,'BLOCKED')['B'][k]=v
        add('contract',same,'BLOCKED')['contract'][2]='R7-FAST32-U32-v1'
        add('both-load',same,'BLOCKED')['A']['loader']='unknown'
        book[-1]['B']['loader']='unknown'
        add('lost',same,'UNKNOWN')
        del samples['lost']
        add('invalid',canon(request(dict(hex='ff',asm='unknown'),mov)),'UNKNOWN')
        add('changed',same,'UNKNOWN')
        samples['changed']=diff
        for k,needs in [('parent',['u','v']),('u',['shared','shared']),('v',['shared']),
                        ('shared',['lost']),('cycle1',['cycle2']),('cycle2',['cycle1']),
                        ('recursive',['recursive']),('orphan',['missing']),
                        ('depends',['model'])]:
            add(k,same,'BLOCKED',needs)
    raw=canon(book)
    pin=sha(raw)
    p=plan(raw,pin,samples)
    require(set(p['tasks'])==set(expected),'missing slot')
    (out/'book.json').write_bytes(raw)
    (out/'inputs.json').write_bytes(canon({k:load(v) for k,v in samples.items()}))
    results=send(raw,pin,samples,p,out/'send')
    require(load((out/'send/receipts.json').read_bytes())==results,'disk receipts')
    require({k:v['state'] for k,v in results.items()}==expected,'wrong state')
    if pilot:
        return
    links=p['links']
    require(links['cycles']==[['cycle1','cycle2'],['recursive']]
            and links['missing']=={'orphan':[[0,'missing']]}
            and links['blocked_via']['parent'] in ('u','v')
            and p['tasks']['u']['scope']['needs']==['shared','shared'],'dependencies')
    require(results['different']['task']!=results['twin']['task'],'collapsed receipt')
    for i,r in enumerate(book):
        k=r['slot']
        folder=out/'send'/str(i)
        v=results[k]
        require(v['task']==sha(canon(p['tasks'][k])) and v['catalogue']==pin
                and v['semantic']=='UNDECIDED' and v['authority']=='none','receipt')
        if v['state']=='PENDING':
            issued=folder/'R7'
            task=load((issued/'task.json').read_bytes())
            require((issued/'request.json').read_bytes()==samples[k] and task['answer'] is None
                    and task['scope']=='conditional-only','translation')
        if 'receipt' in v:
            for file,digest in v['receipt']['files'].items():
                require(sha((folder/file).read_bytes())==digest,'changed file')
        else:
            require(not folder.exists(),'spurious issue')
    # Identical PC-relative instruction at distinct locations. This is not an R7 request.
    code=bytes.fromhex('e810000000')
    targets=[[pc,ix.Decoder(64,code,ip=pc).decode().near_branch_target] for pc in (4096,8192)]
    require(targets==[[4096,4117],[8192,8213]],'relative target')
    rejected={}
    for name,edit in [
            ('lost-slot',lambda t:t.pop('lost')),
            ('trim',lambda t:t['twin']['coverage'].pop()),
            ('merge',lambda t:t.update(twin=t['different'])),
            ('close',lambda t:t['model'].update(state='PROVED_MODEL_ONLY')),
            ('unlink',lambda t:t['u']['scope']['needs'].pop()),
            ('promote',lambda t:t['contract'].update(route='FAST-REVIEW'))]:
        mutant=copy.deepcopy(p)
        edit(mutant['tasks'])
        try:
            send(raw,pin,samples,mutant,out/'unexpected')
        except ValueError as e:
            require(str(e)=='changed plan' and not (out/'unexpected').exists(),name)
            rejected[name]=dict(reason=str(e),digest=sha(canon(mutant)))
        else:
            raise AssertionError(name)
    (out/'checks.json').write_bytes(canon(dict(book=pin,expected=expected,counts=Counter(expected.values()),
        issued=[k for k,r in results.items() if r.get('delivery')=='ISSUED'],
        rejected=rejected,relative=dict(hex=code.hex(),targets=targets))))
    print(Counter(expected.values()),len(rejected))


if __name__=='__main__':
    main(Path(sys.argv[1]),sys.argv[2]=='pilot')
