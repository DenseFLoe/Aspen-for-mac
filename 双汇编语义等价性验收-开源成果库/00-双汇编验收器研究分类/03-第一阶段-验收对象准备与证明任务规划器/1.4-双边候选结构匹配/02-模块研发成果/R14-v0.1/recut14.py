"""Joint retention of true alternative instruction partitions."""
from variants14 import *
from recut13 import family,STUDY
def main(base,up):
    d=base/'recut';pins=load(up/'recut/pins.json');rows=[]
    for n in STUDY:
        for bits in (32,64):
            key=n+str(bits);v={};expected={}
            for s in 'AB':
                v[s],q=family(n,bits,s);expected[s]=pins[key+s]
                check(canon(q)==canon(load(up/'recut'/(key+s)/'request.json')),'response drift')
                for name,arg in v[s].items():
                    old=load(up/'recut'/(key+s)/(name+'.json'))
                    check(old['graph']==arg[-1] and arg[2]['state']=='HOLD','version loss')
            for cap in [0,1,9]:
                r=multi(v,expected,cap);confirm(v,expected,cap,r)
                check(not r['to15'] and all(not p['receipt']['to15'] for p in r['packets'].values()),'premature suggestion')
                rows.append(dict(pair=key,limit=cap,**counts(r)))
                put(d/(key+'-'+str(cap)+'.json'),canon(r))
    table(d/'summary.csv',rows)
    print('trials',len(rows),'full workload',sum(x['attempted'] for x in rows if x['limit']==9),
          'zero residual',sum(x['residual'] for x in rows if not x['limit']))
if __name__=='__main__':main(P(sys.argv[1]).resolve(),P(sys.argv[2]).resolve())
