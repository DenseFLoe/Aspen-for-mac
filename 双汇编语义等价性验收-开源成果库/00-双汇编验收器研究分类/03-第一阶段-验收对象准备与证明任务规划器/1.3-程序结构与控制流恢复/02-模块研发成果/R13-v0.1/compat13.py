"""Read only the pinned R12->R13 research tables, plus a crosscheck of row-audit certificates.
Independent projections keep independent scope. R12-K1 is not a machine-semantic certificate.
"""
from lab import *
from bridge12 import ROOT,selected,inputs
from transfer13 import deliver,identity
from recovery import recover
from collections import Counter
DIR=ROOT.parent/'R12-K1'
BIND=ROOT/'bridge'
K_INDEX='2434360b5bdc909f202ac429df0c64560426e949efa42a8fd4fccb61488e051e'
B_INDEX='18973128db8cc76efbe13cdc76492d100c6b1cb4ae8af7abf1aacc4d813b5f6d'
def kcheck(out):
    check(digest(DIR/'index.json')==K_INDEX,'K1 index')
    index=load(DIR/'index.json')
    check(index['verdict']=='UNASSESSED' and index['lean_source']==digest(DIR/'Frozen.lean') and
          index['log']==digest(DIR/'Frozen.log'),'K1 proof index')
    lookup={x['case']:x for x in selected()}
    total=[]
    for v in index['items']:
        n=v['case'];r=lookup.pop(n);p=DIR/(n+'.json')
        check(v['audit_sha']==digest(p) and v['root']==r['root'] and v['freeze']==r['input'] and
              v['binding']==r['result_sha'] and r['status']==v['verified'] and v['equivalence']=='UNASSESSED','K1 input')
        data=load(p);item,source=inputs(r);count=0;anchored=True
        if v['status']=='UNIQUE_ROWS_ONLY':
            check(r['status']=='CANDIDATE' and item is not None,'no certified inputs')
            for s,arg in zip('AB',item):
                b=v['sides'][s];rec=data['sides'][s];m=source[s]['origin']
                check(b['offset']==m['coordinate']['file_offset'] and b['size']==len(arg[1])
                  and b['mode']==arg[0]['bits'] and b['object_sha']==m['object'] and b['source_sha']==m['source'],'boundaries')
                check(b['count']==len(rec['rows'])==len(arg[2]['rows']),'row count')
                for x,y,z in zip(rec['rows'],arg[2]['rows'],source[s]['rows'],strict=True):
                    check(x['key']==z['key'] and x['hex']==y['hex'] and x['coordinate']==z['coordinate'],'K1 raw projection')
                    count+=1
            if n.endswith('replacement_root'):
                primary=next(x for x in selected() if x['case']==n[:2]+'_pe')
                old,org=inputs(primary)
                check(old[0][1]==item[0][1] and org['A']['origin']['object']==source['A']['origin']['object'] and
                    org['A']['origin']['coordinate']['file_offset']!=source['A']['origin']['coordinate']['file_offset']
                    and primary['root']!=r['root'],'controlled remapping')
                anchored=False
        else:check(v['status']==r['status']=='HOLD','K1 disposition')
        total.append(dict(case=n,K1=v['status'],wire=r['status'],certified_rows=count,manifest=r['root'],
               matches_original_pe_anchor=anchored if n.endswith(('_pe','_replacement_root')) else 'n/a',audit=digest(p)))
    check(not lookup and sum(x['certified_rows'] for x in total)==44,'K1 coverage')
    table(out/'k1.csv',total)
    print('K1',len(total),Counter(r['K1'] for r in total),sum(r['certified_rows'] for r in total),flush=True)
def original():
    check(digest(BIND/'tests.json')==B_INDEX,'bridge index')
    refs={r['case']:r for r in selected()}
    for v in load(BIND/'tests.json'):
        n=v['case'];side=n[-1];name=n[:-1]
        p=BIND/(n+'.json')
        if not p.is_file():
            check(v['projection']=='HOLD_NO_PE_TYPE','missing COFF table')
            yield v,None,None
            continue
        src=load(p);f=src['freeze'];t=src['table'];pin=objid(f)
        raw=(ROOT/'pairs'/name/(side+'.object')).read_bytes()
        check(f['case']==name and side==f['side'] and f['format']=='coff' and t['state']==v['local_status']
              and v['original_manifest']==refs[name]['root'] and pin==t['manifest'],'projection')
        check(v['scope_bytes']==v['total']==len(raw),'scope')
        g=recover(f,raw,t,pin);arg=f,raw,t,pin,g
        a=deliver(side,arg,identity(arg));check(a['state']=='PENDING',(n,a.get('reason')))
        independent=inputs(refs[name])[0]['AB'.index(side)]
        check(sha(raw)==f['sha256'],'wrong original')
        yield v,arg,independent
def main(out):
    d=out/'compat';kcheck(d)
    summary=[];pins={};source=[]
    for v,arg,alt in original():
        n=v['case']
        if not arg:
            summary.append(dict(side=n,projection=v['projection'],file=v['total'],rows=0,paired_slice_rows=0,
                  actual_calls=0,paired_slice_calls=0,events=0,open_exits=0,gap_bytes=0));continue
        f,raw,t,p,g=arg
        source.append(stamp(BIND/(n+'.json')))
        delta=[]
        for x in t['rows']:
            relative=x['at'].split(':')[1]
            check(any(y['at']=='c:'+relative and y['hex']==x['hex'] for y in alt[2]['rows']),'imported row mismatch')
        e=deliver(n[-1],arg,identity(arg))
        for y in alt[2]['rows']:
            if not any(x['at']=='text:'+y['at'].split(':')[1] for x in t['rows']):delta.append(y)
        entry=dict(original=stamp(BIND/(n+'.json')),receipt=identity(arg),graph=g,direct=e,
             other_projection=identity(alt),withheld_rows=delta,side_by_side_calls=alt[-1]['to16']['calls'],
             other_references=alt[0]['refs'],authority='none',keep_both=True)
        put(d/'cases'/(n+'.json'),canon(entry))
        pins[n]=dict(full=identity(arg),slice=identity(alt),source=digest(BIND/(n+'.json')),obligation=objid(entry))
        summary.append(dict(side=n,projection=v['projection'],file=len(raw),rows=len(t['rows']),paired_slice_rows=len(alt[2]['rows']),
              actual_calls=len(g['to16']['calls']),paired_slice_calls=len(alt[-1]['to16']['calls']),events=len(t['events']),
              open_exits=len(g['to16']['open_exits']),gap_bytes=sum(a['hi']-a['lo'] for a in g['atoms'] if a['kind']=='gap')))
    table(d/'summary.csv',summary);dump(d/'pins.json',pins)
    table(d/'originals.csv',source+[stamp(p) for p in (BIND/'tests.json',BIND/'versions.json',DIR/'index.json',
        DIR/'Frozen.lean',DIR/'Frozen.log',ROOT/'04-试接与交接.md',ROOT/'07-独立重建与变长证明.md')])
    print('bridge',Counter(x['projection'] for x in summary),{k:sum(x[k] for x in summary if x['side'] in pins) for k in summary[0] if type(summary[0][k]) is int})
if __name__=='__main__':main(P(sys.argv[1]).resolve())
