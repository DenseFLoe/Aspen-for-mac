"""Request a competing instruction version without altering an upstream row.
Only the two hand-annotated cases below supply simulated responses; nothing is sent to another module.
"""
from lab import *
from input13 import freeze,entry,event,synthetic_table,unpack
from transfer13 import identity,deliver
from recovery import recover
from independent13 import check_raw
from copy import deepcopy
from test13 import rejection
# Entirely artificial examples with a documented alternative start. Decimal positions.
STUDY={
    'altentry':dict(raw='b889c89090c3',entries=[0,1,3],base=[(0,5),(5,1)],
                 responses={1:[(1,2),(3,1),(4,1),(5,1)],3:[(3,1),(4,1),(5,1)]}),
    'altedge':dict(raw='eb01b834120000c3',entries=[0],base=[(0,2),(2,5),(7,1)],
                 responses={3:[(0,2),(3,2),(5,2),(7,1)]})}
def rowkey(f,p,t,i):
    return [p,f['side'],f['sha256'],t['rows'][i]['at'],f['bits'],objid(t),i]
def requests(arg):
    f,b,t,p,g=arg
    check(deliver(f['side'],arg,identity(arg))['state']=='PENDING','unavailable graph')
    found=[]
    for u in g['issues']:
        if u['kind']!='redecode':continue
        if len(u['detail'])==2:
            owner,source=u['detail'];dest=source['at'];origin=dict(entry=source)
        else:
            eid,dest,owner=u['detail'];e=next(x for x in g['edges'] if x['id']==eid)
            check(e['target']==dest and e['state']=='unresolved','resolved interior')
            origin=dict(edge=e,row_key=rowkey(f,p,t,g['nodes'][e['at']]['row']))
        n=g['nodes'][owner];r,o=unpack(owner);v,k=unpack(dest)
        area=next(x for x in f['ranges'] if x['id']==r)
        check(v==r and o<k<o+n['length'],'not a competing cut')
        lo=area['file']+k;hi=area['file']+area['size']
        found.append(dict(schema='R13.recut-request/1',original=identity(arg),side=f['side'],contract=f['contract'],
            cause=u['id'],origin=origin,destination=dest,conflicting_key=rowkey(f,p,t,n['row']),
            conflicting_span=[n['file'],n['file']+n['length']],read_from=lo,read_limit=hi,slice=sha(b[lo:hi]),
            coordinate_space=f['format'],section=area['section'],section_offset=area['section_off']+k,
            preserve='old table, triggering edge, all unresolved entries and remaining bytes'))
    return found
def review(original,request,updated,actual):
    f,b,t,p,g=original
    check(any(canon(request)==canon(q) for q in requests(original)),'unbound request')
    check(identity(updated)==actual and actual['manifest']==p and actual['object']==sha(b),'out-of-band receipt')
    nf,nb,nt,np,ng=updated
    check(nf==f and nb==b and np==p and objid(nt)!=objid(t),'substituted source')
    response=deliver(f['side'],updated,actual)
    check(response['state']=='PENDING' and nt['state']=='HOLD','unverified alternate')
    # This narrow trial admits exactly one response appended to the unchanged ordered prefix.
    # Unrelated details need a separately registered version; retain the original regardless.
    expected=t['events']+[event(request['destination'],'alternate',objid(request))]
    check(canon(nt['events'])==canon(expected),'missing or changed ordered event chain')
    check(canon(t['hints'])==canon(nt['hints']),'changed hints outside experiment')
    check(request['destination'] in ng['nodes'],'requested entry missing')
    unrelated=[row for row in t['rows'] if row['at']!=request['conflicting_key'][3]]
    check(all(any(canon(s)==canon(row) for s in nt['rows']) for row in unrelated),'unrelated deletion')
    return dict(request=objid(request),old=identity(original),new=actual,direct=response,delivered_together=True)
def family(n,bits,s):
    u=STUDY[n];raw=bytes.fromhex(u['raw'])
    f=freeze(raw,s,n,bits,entries=[entry('c:'+str(j),'input'+str(j)) for j in u['entries']])
    p=objid(f)
    t=synthetic_table(f,raw,starts={'c':u['base']},events=[event('*','scope','all interpretations open')])
    initial=(f,raw,t,p,recover(f,raw,t,p))
    cases={'base':initial};pending=requests(initial);answers=[];further=[]
    check({int(q['destination'].split(':')[1]) for q in pending}==set(u['responses']),'missing conflicting entry')
    for q in pending:
        j=int(q['destination'].split(':')[1]);spans=u['responses'][j]
        reading=check_raw(bits,raw[j:],0x400000+j)
        check([(v['at']+j,v['size']) for v in reading]==[(a,b) for a,b in spans if a>=j],'second decode')
        new=synthetic_table(f,raw,starts={'c':spans},events=t['events']+[event(q['destination'],'alternate',objid(q))])
        arg=(f,raw,new,p,recover(f,raw,new,p))
        k='cut'+str(j);cases[k]=arg
        answers.append(dict(name=k,review=review(initial,q,arg,identity(arg)),reading=reading))
        further+=requests(arg)
    check(not further,'new conflict pending outside test specification')
    return cases,dict(requests=pending,responses=answers,other_requests=further,
             original=deliver(s,initial,identity(initial)),authority='none',keep_all=True)
def main(out):
    d=out/'recut';report=[];neg=[];allpins={}
    for bits in (32,64):
        for n in STUDY:
            for s in 'AB':
                versions,envelope=family(n,bits,s);k=n+str(bits)+s
                a=versions['base'];allpins[k]={v:identity(x) for v,x in versions.items()}
                put(d/k/'request.json',canon(envelope))
                for label,x in versions.items():
                    f,b,t,p,g=x
                    put(d/k/(label+'.json'),canon(dict(freeze=f,hex=b.hex(),table=t,graph=g)))
                    report.append(dict(side=k,version=label,nodes=len(g['nodes']),exits=len(g['to16']['open_exits']),
                         gaps=sum(z['kind']=='gap' for z in g['atoms']),reopens=sum(z['kind']=='redecode' for z in g['issues']),
                         undecided_entries=sum(z['kind']=='entry-unresolved' for z in g['issues']),authority=g['authority']))
                for req,resp in zip(envelope['requests'],envelope['responses'],strict=True):
                    arg=versions[resp['name']];act=identity(arg)
                    for key in ['destination','read_from','read_limit','slice','conflicting_key','side','contract','cause','origin','original']:
                        changed=deepcopy(req);changed[key]=None
                        reason=rejection(lambda:review(a,changed,arg,act))
                        neg.append(dict(side=k,case=resp['name'],changed=key,reason=reason))
                    for key in ['table','graph','object','manifest']:
                        bad=dict(act);bad[key]='0'*64
                        reason=rejection(lambda:review(a,req,arg,bad))
                        neg.append(dict(side=k,case=resp['name'],changed=key,reason=reason))
                    # Even when a new independent receipt is supplied, the old event must survive.
                    edited=deepcopy(arg[2]);edited['events'].pop(0)
                    alt=(arg[0],arg[1],edited,arg[3],recover(arg[0],arg[1],edited,arg[3]))
                    reason=rejection(lambda:review(a,req,alt,identity(alt)))
                    neg.append(dict(side=k,case=resp['name'],changed='drop_previous_event',reason=reason))
    table(d/'cases.csv',report);table(d/'negative.csv',neg);dump(d/'pins.json',allpins)
    print('sides',len(allpins),'versions',len(report),'mutants',len(neg),'missed',sum(not v['reason'] for v in neg))
    check(all(r['reason'] for r in neg),'unbound reply accepted')
if __name__=='__main__':main(P(sys.argv[1]).resolve())
