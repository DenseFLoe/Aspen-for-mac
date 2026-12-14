"""Check the supplemental observation data with an independently entered role model and unaltered stdout."""
import paths14
from lab import *
from history13 import csvrows
from collections import Counter
def ref(k,x,s):
    # The factored source is checked against the expanded expression, modulo 2^32.
    y={'H01':(x^1201)+47,'H02':(x^1031)+59,'H03':(x^197)+25+2*s,'H04':x+71,'H06':x+71,
       'H05':(x^2371)*17+21,'H07':(x^197)+31,'H08':((x&255)*7)^607,
       'H09':x*x-81,'H10':x+12,'H11':3*x+35+s,'HA':x^607,'HB':x^607}
    return y[k]&0xffffffff
def main(base):
    d=base/'observe';inputs=load(d/'inputs.json')['values']
    check(len(inputs)==len(set(inputs))==256,'inputs')
    roles=load(base/'holdout/labels.json');rows=[];bad=[];vectors={};collisions=[]
    for name,role in roles.items():
        x=load(d/name/'trace.json');trace=(d/name/'observations.out').read_bytes()
        check(sha(trace)==x['raw'],'stdout')
        readings=[tuple(map(int,s.split(','))) for s in trace.decode('ascii').splitlines()]
        lookup={v:k for k,v in role.items()};matched=Counter();views={}
        for j,(unit,_) in enumerate(x['lookup']):
            identity=lookup[unit]
            observed=[(v,t) for k,v,t in readings if k==j];views[identity]=observed
            check([v for v,t in observed]==inputs and [t for v,t in observed]==x['traces'][unit],'mismatched input')
            for v,t in observed:
                expect=ref(identity,v,int(name[-1]))
                matched[identity]+=int(t==expect)
                if t!=expect:bad.append([name,unit,identity,v,t,expect])
            rows.append(dict(build=name,role=identity,unit=unit,samples=len(observed),agree=matched[identity]))
        check(len(readings)==3072 and len(views)==12,'missing observations')
        vectors[name]=views
    for pair in load(base/'holdout/truth.json'):
        a,b=pair.split('_')
        for i,u in vectors[a].items():
            for j,v in vectors[b].items():
                if u[0]==v[0]:
                    diff=next(([k,y,z] for (k,y),(_,z) in zip(u,v) if y!=z),None)
                    collisions.append(dict(pair=pair,A=i,B=j,origin_matches=i==j,first_divergence=repr(diff)))
    table(d/'oracle.csv',rows);dump(d/'disagreement.json',bad);table(d/'same_at_zero.csv',collisions)
    print('outputs',sum(r['samples'] for r in rows),'bad',len(bad))
    print('first mismatching input',Counter((r['A'],r['B'],r['first_divergence']) for r in collisions if r['first_divergence']!='None'))
    check(not bad and len(rows)==288,'source evaluation')
if __name__=='__main__':main(P(sys.argv[1]).resolve())
