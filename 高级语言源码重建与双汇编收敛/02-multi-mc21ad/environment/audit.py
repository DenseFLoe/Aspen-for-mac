"""Build the evidence bundle or verify and extract it without proprietary tools."""
from compile import *
from targeted import targeted
from run import view
from measure import split, metrics, bounds
from collections import Counter
import csv, io, lzma, statistics

def planned(): return list(grid())+list(targeted())

def diffs(a,b):
    return [j for j in range(max(len(a),len(b))) if a[j:j+1]!=b[j:j+1]]

def collect(dst,old):
    src=frozen()
    assert sha(old)==json.loads((BASE/'runs/76/coff.json').read_bytes())['sha']
    obj={}
    runs={}
    for rid,*_ in planned():
        d=dst/rid
        rec=json.loads((d/'build.json').read_bytes())
        assert (d/'mc21ad.f90').read_bytes()==src
        raw=obj[rid]=(d/'mc21ad.obj').read_bytes()
        b,c=split(raw)
        assert sha(raw)==rec['object']
        x=dict(build=rec,coff=c,B='\n'.join(view(b)[0])+'\n',metrics=metrics(b,c))
        rpt=d/'mc21ad.optrpt'
        if rpt.exists(): x['report']=rpt.read_bytes().decode('utf8')
        runs[rid]=x
    links=[]
    for rid in runs:
        if rid[1]=='0':links.append((rid,rid[0]+'1'+rid[2:]))
        if rid.endswith(('engine','prev','repeat')):links.append((rid[:2]+'-00',rid))
        if rid in ('C0-00','C1-00'):links.append(('R76',rid))
        if rid.endswith('-58'):links.append((rid[:2]+'-00',rid))
        if rid.endswith('-59'):links.append((rid[:2]+'-06',rid))
    obj['R76']=old
    pairs=[dict(a=a,b=b,raw_diff=diffs(obj[a],obj[b])) for a,b in links]
    return dict(runs=runs,pairs=pairs)

def eligible(h):
    return h['exit']==0 and not re.search('warning|error #',h['stdout']+h['stderr'],re.I)

def verify(data,extract=None):
    frozen()
    runs=data['runs']
    a,meta=baseline()
    original=meta['original']
    assert list(runs)==[r[0] for r in planned()]
    if extract:extract.mkdir(parents=True,exist_ok=False)
    for rid,family,package,profile,flags in planned():
        x=runs[rid]
        h,c,m=x['build'],x['coff'],x['metrics']
        assert (h['id'],h['driver'],h['package'],h['profile'])==(rid,family,package,profile)
        assert h['env']['AB_ARCH']=='x64' and h['env']['AB_IF']==package and h['exit']==0
        assert h['script']==sha((HERE/'compile.py').read_bytes()) and h['source']==LOCK
        assert h['command'][1:]==['/nologo','/c',*flags.split(),'mc21ad.f90']
        assert h['command'][0].endswith('\\'+family+'.exe') and h['object']==c['sha']
        lines=x['B'].splitlines()
        b=bytes.fromhex(''.join(t.split()[1] for t in lines if t.startswith('  ')))
        assert view(b)[0]==lines
        assert m==metrics(b,c) and sha(b)==c['secs'][0]['sha'] and len(b)==c['secs'][0]['rawsize']
        for s in c['secs']:
            if 'hex' in s: assert sha(bytes.fromhex(s['hex']))==s['sha']
        if extract:
            d=extract/rid
            d.mkdir()
            write(d/'B.txt',x['B'])
            write(d/'mc21ad.f90',frozen())
            for name in ['metrics','coff','build']: dump(d/(name+'.json'),x[name])
            if 'report' in x:write(d/'mc21ad.optrpt',x['report'])
    old=dict(coff=json.loads((BASE/'runs/76/coff.json').read_bytes()),B=(BASE/'B.txt').read_bytes().decode())
    for pair in data['pairs']:
        p=old if pair['a']=='R76' else runs[pair['a']]
        q=runs[pair['b']]
        assert p['B']==q['B']
        u,v=p['coff'],q['coff']
        assert all(u[k]==v[k] for k in u if k not in ('sha','ts'))
        assert (not pair['raw_diff'])==(u['sha']==v['sha'])
        assert pair['raw_diff']==[4+i for i in diffs(u['ts'].to_bytes(4,'little'),v['ts'].to_bytes(4,'little'))]
    valid={i:x for i,x in runs.items() if eligible(x['build'])}
    best=min(x['metrics']['whole']['db'] for x in valid.values())
    print(len(runs),'runs',len(valid),'eligible',len({x['coff']['secs'][0]['sha'] for x in valid.values()}),'codes')
    print('min db',best,'ties',sum(x['metrics']['whole']['db']==best for x in valid.values()))
    print('seconds',sum(x['build']['seconds'] for x in runs.values()))
    print('raw pair offsets',Counter(tuple(p['raw_diff']) for p in data['pairs']))
    for scope in ['AD','BD','whole']:
        for k in ['db','di','same']:
            op=max if k=='same' else min
            print(scope,k,op((x['metrics'][scope][k],rid) for rid,x in valid.items()))
    return original

def exports(data):
    runs=data['runs']
    table=io.StringIO()
    w=csv.writer(table,lineterminator='\n')
    fields=['bytes','ins','db','di','same']
    w.writerow(['id','eligible','driver','package','profile','flags','seconds','obj_bytes',
        *[k+'_'+j for k in ['AD','BD','whole'] for j in fields],
        'text_rels','all_rels','drectve_bytes','same_sections','rel_AD','rel_BD','all_relocations',
        'symbols','original_equal','accepted_equal','text_sha256','object_sha256'])
    for rid,x in sorted(runs.items()):
        h,c,m=x['build'],x['coff'],x['metrics']
        w.writerow([rid,eligible(h),h['driver'],h['package'],h['profile'],' '.join(h['command'][3:-1]),
            h['seconds'],c['len'],*[m[k][j] for k in ['AD','BD','whole'] for j in fields],
            len(c['rels']['.text']),sum(map(len,c['rels'].values())),
            next(s['rawsize'] for s in c['secs'] if s['name']=='.drectve'),
            ' '.join(k for k,v in m['sections'].items() if v),m['rel_AD'],m['rel_BD'],
            m['all_relocations'],m['symbols'],m['original_equal'],m['accepted_equal'],c['secs'][0]['sha'],c['sha']])
    def js(obj):return json.dumps(obj,ensure_ascii=False,indent=2)+'\n'
    files={'results.csv':table.getvalue(),'pairs.json':js(data['pairs'])}
    for rid in ('C1-00','X1-00'):
        x=runs[rid]
        files[rid+'.txt']=x['B']
        files[rid+'.json']=js({k:v for k,v in x.items() if k!='B'})
    for rid in ('C1-58','C1-59'):files[rid+'.optrpt']=runs[rid]['report']
    files['versions.json']=js({k:x['build'] for k,x in runs.items() if k.endswith('-00')})
    return files

if __name__=='__main__':
    if not __debug__: raise RuntimeError('use assertions')
    bundle=HERE/'runs.json.xz'
    pack=sys.argv[1:2]==['pack']
    if pack:
        data=collect(Path(sys.argv[2]),Path(sys.argv[3]).read_bytes())
        write(bundle,lzma.compress(json.dumps(data,separators=(',',':')).encode(),preset=4))
    else:
        for line in (HERE/'SHA256SUMS').read_text(encoding='utf8').splitlines():
            h,p=line.split('  ',1)
            assert sha((HERE/p).read_bytes())==h,p
    data=json.loads(lzma.decompress(bundle.read_bytes()))
    verify(data,Path(sys.argv[1]) if not pack and len(sys.argv)>1 else None)
    for name,content in exports(data).items():
        if pack:write(HERE/name,content)
        assert (HERE/name).read_bytes()==content.encode(),name
    print('verified')
