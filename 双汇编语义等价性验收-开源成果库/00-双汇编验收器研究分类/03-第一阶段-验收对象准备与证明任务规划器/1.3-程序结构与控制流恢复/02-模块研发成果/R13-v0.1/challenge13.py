"""Independent re-cut response audit for fixture-only version changes."""
from recut13 import *
def run_variants(output,expect_strict):
    d=output/'recut-audit'; results=[]
    for bits in (32,64):
        for n in STUDY:
            for s in 'AB':
                versions,envelope=family(n,bits,s)
                for req,resp in zip(envelope['requests'],envelope['responses'],strict=True):
                    arg=versions[resp['name']];a=versions['base']
                    for m in ['typed_index','event_order','extra_event','duplicate_reply']:
                        bad=deepcopy(req);tt=deepcopy(arg[2])
                        if m=='typed_index':
                            bad['conflicting_key'][-1]=bool(bad['conflicting_key'][-1])
                            tt['events'][-1]['why']=objid(bad)
                        elif m=='event_order':tt['events'].reverse()
                        elif m=='duplicate_reply':tt['events'].append(deepcopy(tt['events'][-1]))
                        else:tt['events'].append(event('*','additional','unrelated, use a separate version'))
                        alt=(arg[0],arg[1],tt,arg[3],recover(arg[0],arg[1],tt,arg[3]))
                        reason=''
                        try:review(a,bad,alt,identity(alt))
                        except ValueError as e:reason=str(e)
                        results.append(dict(side=n+str(bits)+s,version=resp['name'],change=m,
                            request=objid(bad),table=objid(tt),verdict=reason or 'accepted'))
                        if len(results)<=4:dump(d/(m+'.json'),dict(request=bad,new_table=tt,received=identity(alt)))
    table(d/'cases.csv',results)
    found=sum(x['verdict']=='accepted' for x in results)
    print('recut variants',len(results),'accepted',found)
    check(len(results)==48 and (found==0 if expect_strict else found==48),'unexpected pattern')
if __name__=='__main__':run_variants(P(sys.argv[1]).resolve(),'--v1' not in sys.argv)
