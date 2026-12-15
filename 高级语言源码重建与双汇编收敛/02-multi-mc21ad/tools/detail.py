"""Relocations are compared separately even when raw encodings match."""
import json,difflib,sys
from run import BASE,view,sha,dump
from measure import baseline,bounds
from pathlib import Path

def detail():
    a,meta=baseline()
    ac=meta['original']
    bc=json.loads((BASE/'runs/76/coff.json').read_bytes())
    b=bytes.fromhex(''.join(x.split()[1] for x in (BASE/'B.txt').read_text().splitlines() if x.startswith('  ')))
    assert sha(b)==bc['secs'][0]['sha']
    x,y=bounds(ac),bounds(bc)
    def local(u,v,startA,startB):
        r,s=view(u)[1],view(v)[1]
        # A diagnostic alignment only. Always calculate distances separately.
        m=difflib.SequenceMatcher(None,r,s,autojunk=False)
        def span(tokens,base,j,n):
            lo=base+sum(map(len,tokens[:j]))
            return [hex(lo),hex(lo+sum(map(len,tokens[j:j+n])))]
        runs=[dict(A=span(r,startA,i,n),B=span(s,startB,j,n),count=n)
              for i,j,n in m.get_matching_blocks() if n]
        return dict(A_sha=sha(u),B_sha=sha(v),first_difference=next(i for i,(p,q) in enumerate(zip(u,v)) if p!=q),
                    aligned_runs=runs)
    out=dict(AD=local(a[:x],b[:y],0,0),BD=local(a[x:],b[y:],x,y),relocations={})
    for name,ra in ac['rels'].items():
        rb=bc['rels'][name]
        assert len(ra)==len(rb)
        out['relocations'][name]=[dict(A=p,B=q,equal=p==q) for p,q in zip(ra,rb)]
    out['changed_symbols']=[dict(A=p,B=q) for p,q in zip(ac['syms'],bc['syms']) if p!=q]
    return out

if __name__=='__main__':
    assert __debug__
    result=detail()
    for k in ('AD','BD'):
        print(k,max(result[k]['aligned_runs'],key=lambda x:x['count']))
    dump(Path(sys.argv[1]),result)
