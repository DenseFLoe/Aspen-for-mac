"""Independent grading and regression. Answers reside in hard.py, historical manifests, or the compiler map."""
from events import indirect,division,exceptions
from structure import *
from hard import RAW,DIV,nested
from lab import *
from history13 import csvrows
from collections import Counter
from input13 import freeze,entry,synthetic_table
from coff_to13 import fixture
from coff_fixture import parse_obj
from ledger13 import audit

def inherited(d):
    rows=[]
    for item in ('manual','dispatch','calls'):
        for p in sorted((OUT/item/'cases').rglob('graph.json' if item!='calls' else '*.json')):
            if item=='calls':
                v=load(p);f,t,g=v['freeze'],v['table'],v['graph'];b=bytes.fromhex(v['raw'])
            else:
                f,t,g=[load(p.parent/(n+'.json')) for n in ('freeze','rows','graph')]
                b=(p.parent/'input.bin').read_bytes()
            args=(f,b,t,objid(f),g);fresh,rep=refine(args)
            audit(*fresh);check(fresh[-1]==g,'unexpected change')
            rows.append(dict(suite=item,case=f['case'],bits=f['bits'],source=sha(b),r2=objid(g),r3=objid(fresh[-1]),
                edges=len(g['edges']),open_edges=len(rep['open_exits']),orphan=len(rep['after_orphan'])))
    check(len(rows)==168,'all graphs')
    table(d/'inherited.csv',rows)
def tables(d,assets):
    answers={x['build']:x for x in load(OUT/'labels/slots.json')}
    scores=[];records={};neg=[]
    for case in csvrows(OUT14/'build/matrix.csv')+[v for v in load(assets/'truth.json')['objects'].values() if 'gold' in v]:
        n=case['build'];new='gold' in case
        b=((assets/n/'unit.obj') if new else (OUT14/'build'/n/'u.obj')).read_bytes()
        check(sha(b)==case['sha256'],'object')
        args=fixture(b,'A',n,with_graph=True);old=args[-1];updated,rep=refine(args);audit(*updated)
        records[n]=rep
        if not new and n not in answers:
            scores.append(dict(suite='no-reference',case=n,section='',expected='',r2=0,r3='',wrong='',miss='',residual=len(rep['tables']),before='',after='',default=''))
            check(not rep['tables'],'unrated site found');continue
        if new:gold=case['gold']
        else:
            x=answers[n]
            gold={'s'+str(x['section']):dict(site=x['site'],targets=[r['offset'] for r in x['slots']])}
        for rid,g in gold.items():
            site=rid+':'+str(g['site']);expected=[rid+':'+str(v) for v in g['targets']]
            slots=[e['target'] for e in updated[-1]['edges'] if e['at']==site and e['kind']=='hint.jump']
            previous=[e['target'] for e in old['edges'] if e['at']==site and e['kind']=='hint.jump']
            rem=sum(e['at']==site and e['kind']=='unknown.ijump' for e in updated[-1]['edges'])
            obs=next((z for z in rep['tables'] if z['at']==site),{})
            good=sum(a==b for a,b in zip(slots,expected))
            count=lambda vv:sum(k.split(':')[0]==rid for k in vv)
            scores.append(dict(suite='novel' if new else 'compiler',case=n,section=rid,expected=len(expected),
                r2=sum(a==b for a,b in zip(previous,expected)),r3=good,wrong=len(slots)-good,miss=len(expected)-good,
                residual=rem,before=count(rep['before_orphan']),after=count(rep['after_orphan']),
                default=obs.get('default')==rid+':'+str(g['default']) if new else 'unrated'))
            if not new:continue
            ob=parse_obj(b);code=ob['sections'][int(rid[1:])-1]
            src=code['file']+g['site']-21;tab=next(q for q in ob['sections'] if q['file']==obs['table'])
            for mode in ['high-half','wrong-stride','wrong-base','bad-default','table-write','field-kind','interior','order']:
                bad=bytearray(b)
                if mode=='high-half':bad[src+5:src+7]=bytes.fromhex('9090')
                if mode=='wrong-stride':bad[src+17]^=0x40
                if mode=='wrong-base':bad[src+10]+=4
                if mode=='bad-default':bad[src+4]=2+1
                if mode=='table-write':bad[tab['header']+39]|=128
                if mode=='field-kind':bad[tab['reloc'][2]['file']+8]=0
                if mode=='interior':bad[tab['file']]+=1
                if mode=='order':
                    # Exchange the first two relocation symbols, retaining the same set of arm addresses.
                    l,r=[x['file']+4 for x in tab['reloc'][:2]]
                    bad[l:l+4],bad[r:r+4]=bad[r:r+4],bad[l:l+4]
                h=bytes(bad);u=fixture(h,'A',n,with_graph=True)
                test=next((z for z in coff_tables(h,u[-1]) if z['at']==site),{})
                cur=[x['target'] for x in test.get('slots',[])]
                neg.append(dict(case=n,rid=rid,mode=mode,sha=sha(h),proposed=len(cur),changed=cur!=expected,
                      same_set=set(cur)==set(expected),status=test.get('why','changed order' if cur else 'no site')))
    table(d/'switches.csv',scores);table(d/'switch-negatives.csv',neg);dump(d/'switch-details.json',records)
    print('switch',[(z,sum(r['r3'] for r in scores if r['suite']==z)) for z in ['compiler','novel']],Counter((r['mode'],r['proposed'],r['changed']) for r in neg))
    check(all(r['changed'] and (r['mode']=='order' or not r['proposed']) for r in neg),'guard controls')
def images(d):
    rows=[];details={}
    for tag,ans in load(OUT/'pe/reference.json').items():
        b=(OUT14/'linked'/(tag+'.dll')).read_bytes();check(sha(b)==ans['sha256'],'image')
        report=pe_tables(b);details[tag]=report
        expected=list(enumerate(ans['targets']))
        got=[(i,v) for z in report['branches'] if z['site']==ans['site'] for i,v in enumerate(z['targets'])]
        good=len(set(expected)&set(got))
        rows.append(dict(case=tag,expected=len(expected),right=good,wrong=len(got)-good,missing=len(expected)-good,
                         other_unrated_sites=sum(z['site']!=ans['site'] for z in report['branches']),residual=True))
    table(d/'images.csv',rows);dump(d/'image-details.json',details)
def harder(d,tmp):
    rows=[];raw={}
    for k,(h,en,t,gaps) in RAW.items():
        b=bytes.fromhex(h);f=freeze(b,'A',k,entries=[entry('c:'+str(i),name='root'+str(i)) for i in en])
        old=recover(f,b,synthetic_table(f,b),objid(f));check(old['quality']=='OPEN','raw graph')
        now=indirect(b,en);raw[k]=dict(b=h,entries=en,answer=t,gaps=gaps,r2=old,r3=now)
        a=set(t);v=set(now['targets'])
        legacy=[e for e in old['edges'] if e['kind'] in ('hint.call','hint.jump')]
        check(not legacy,'unexpected baseline hints')
        rows.append(dict(case=k,expected=len(a),r2=len(legacy),r3=len(v&a),wrong=len(v-a),miss=len(a-v),
           gaps=now['gaps'],gap_ok=gaps==now['gaps'],disputed=len(now['competing']),obligations=len(now['unknown'])))
    raw['budget']=indirect(bytes.fromhex(RAW['diamond'][0]),[0],1)
    check(raw['budget']['frontier'] and raw['overlap']['r3']['competing'],'unresolved')
    dump(d/'paths.json',raw);table(d/'paths.csv',rows)
    old=load(OUT/'seh/scope.json');b=(OUT/'cpu-ok/sample.exe').read_bytes()
    fresh=exceptions(b,{old['handler']})
    check([v['at'] for v in fresh['sites'] if v['conditional_landing']==old['landing']]==old['call_locations'],'legacy protection')
    gold=nested(tmp);b=(tmp/'nested.dll').read_bytes();per=gold['symbols']['personality'];cur=exceptions(b,{per})
    actual=[[s['begin'],s['end'],s['filter_or_cleanup'],s['pad']] for s in cur['scopes']]
    observed=[[s['at'],s['kind']] for s in cur['sites']]
    check(actual==gold['scopes'] and sorted(observed)==sorted(gold['events']),'map oracle')
    neg={}
    for mode in ('untrusted','oversize','cross','bad-pad','bad-filter','bad-version'):
        p=pefile.PE(data=b);v=bytearray(b);field=p.get_offset_from_rva(cur['scopes'][0]['field'])
        if mode=='oversize':struct.pack_into('<I',v,field-4,257)
        if mode=='cross':struct.pack_into('<I',v,field+4,gold['symbols']['other'])
        if mode=='bad-pad':struct.pack_into('<I',v,field+28,gold['symbols']['landing']+1)
        if mode=='bad-filter':struct.pack_into('<I',v,field+8,0)
        if mode=='bad-version':v[p.get_offset_from_rva(cur['directory'][0][2])]^=3
        try:q=exceptions(bytes(v),set() if mode=='untrusted' else {per})
        except (ValueError,AttributeError,pefile.PEFormatError) as ex:q=dict(unknown=[str(ex)],scopes=[])
        check(q['unknown'] and not q['scopes'],mode)
        neg[mode]=q
    dump(d/'seh.json',dict(r2=fresh,oracle=gold,nested=cur,controls=neg))
    # Show both independent library counts and the increment from language data.
    table(d/'seh.csv',[dict(sample=k,pefile=q['pefile_count'],lief=q['lief_count'],raw=len(q['directory']),
       agree=q['agreement'],scopes=len(q['scopes']),sites=len(q['sites']),unresolved=len(q['unknown'])) for k,q in [('r2',fresh),('nested',cur)]])
    rows=[]
    for x in csvrows(OUT/'cpu-ok/arithmetic.out'):
        a=int(x['x'],16)&0xffffffff
        # Exercise IDIV boundary only, with register inputs from the documented self-written wrappers.
        low,div={'P352':((a&255)>>3,(a&255)>>3),'P398':(0,a),'O4':(a,0xffffffff)}[x['id']]
        high=0xffffffff if low>>31 else 0
        tag='normal' if x['tag']=='normal' else {'c0000094':'zero','c0000095':'overflow'}[x['value']]
        rows.append((x['id'],x['x'],(32,True,high,low,div),tag))
    rows.extend(('new',str(i),tuple(v[:-1]),v[-1]) for i,v in enumerate(DIV))
    grades=[dict(case=k,input=x,registers=str(v),expected=t,r2='open classes only',r3=division(*v),ok=division(*v)==t) for k,x,v,t in rows]
    table(d/'division.csv',grades);check(all(r['ok'] for r in grades),'division')
if __name__=='__main__':
    d,assets,tmp=map(lambda x:P(x).resolve(),sys.argv[1:4])
    for fn,args in [(harder,(d,tmp)),(images,(d,)),(inherited,(d,)),(tables,(d,assets))]:
        print(fn.__name__,flush=True);fn(*args)

