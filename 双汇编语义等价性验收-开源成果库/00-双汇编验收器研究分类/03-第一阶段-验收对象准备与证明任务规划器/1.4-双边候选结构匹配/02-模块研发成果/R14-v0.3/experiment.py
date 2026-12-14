"""Run from a fresh short work directory. Sequential jobs and per-pair checkpoints."""
import audit14 as r4
from lab import *
import align, gzip, re, ctypes, statistics, tracemalloc
from collections import Counter
from cases4 import samples
from inspect13 import scan
from functools import lru_cache

@lru_cache(None)
def version(tool):
    return [tool.name,digest(tool),subprocess.check_output([tool,'--version']).decode().splitlines()[0]]

def build(folder,src,mode):
    folder.mkdir(parents=True)
    src=src.encode()
    put(folder/'unit.c',src)
    cc=LLVM/'clang.exe' if mode[0]=='c' else GNU/'gcc.exe'
    opts=(['-target',('x86_64' if mode[1:3]=='64' else 'i686')+'-windows-gnu','-fno-addrsig']
          if mode[0]=='c' else ['-pipe'])
    opts+=['-O'+mode[3],'-ffunction-sections','-fno-ident','-fno-asynchronous-unwind-tables',
           '-fno-unwind-tables','-c','unit.c','-o','unit.obj']
    run(folder,'compile',[cc,*opts],env={'SOURCE_DATE_EPOCH':'946684800'})
    raw=(folder/'unit.obj').read_bytes()
    run(folder,'nm',[LLVM/'llvm-nm.exe','--defined-only','unit.obj'])
    run(folder,'dis',[LLVM/'llvm-objdump.exe','-dr','unit.obj'])
    symbols=(folder/'nm.out').read_text('utf8')
    roster=sorted(re.findall(r'(?m)^[0-9a-fA-F]+ [Tt] (\S+)\s*$',symbols))
    listing=(folder/'dis.out').read_text('utf8')
    # Independent LLVM instruction boundaries and direct transfer locations.
    rows=[]
    current=''
    for line in listing.splitlines():
        h=re.match(r'Disassembly of section (\S+):',line)
        if h:current=h[1]
        m=re.match(r'\s*([0-9a-f]+):\s+((?:[0-9a-f]{2} )+)\s*([a-z0-9.]+)',line)
        if m:rows.append([current,int(m[1],16),m[2].replace(' ',''),m[3]])
    recipe=[version(cc),opts]
    # Captured by the custodian, kept separate from submitted mapping.
    machine='x86_64' if mode[1:3]=='64' else 'i686'
    run(folder,'ir',[LLVM/'clang.exe','-target',machine+'-windows-gnu','-S','-emit-llvm','-O0','unit.c','-o','unit.ll'])
    ir=(folder/'unit.ll').read_text('utf8')
    origin={}
    for name,body in re.findall(r'(?ms)^define [^@\n]*@(\w+)\([^\n]*\{\n(.*?)^\}',ir):
        key=('_' if mode[1:3]=='32' else '')+name
        check(key not in origin,'duplicate IR definition')
        origin[key]=[line.strip() for line in body.splitlines()
                     if re.search(r'\b(br|switch|call|invoke|ret|resume|indirectbr|unreachable)\b',line)]
    trust=dict(sha256=sha(raw),roots=roster,source=sha(src),recipe=objid(recipe),contract='lab-coff/v1',open=[],origin=origin)
    return raw,trust,dict(ir=sha(ir.encode()),trust=trust,recipe=recipe,nm=symbols,listing=listing,rows=rows)

def cross(args,oracle):
    f,b,t,p,g=args
    roots=[r['name'] for r in f['entries']]
    ids={s['id']:s['name'] for s in f['ranges']}
    def key(at):
        token,off=at.split(':')
        return ids[token],int(off)
    raw={(*key(r['at']),r['hex']) for r in t['rows']}
    gold={(s,i,h) for s,i,h,m in oracle['rows']}
    transfer={(s,i,'call' if m.startswith('call') else 'jump' if m.startswith('jmp') else 'cond')
              for s,i,h,m in oracle['rows'] if m.startswith(('call','j'))}
    seen={(*key(n['at']),n['flow'].lstrip('i')) for n in g['nodes'].values()
          if n['flow'] in ('call','icall','cond','jump','ijump')}
    def grade(a,b):
        return [len(a&b),len(a-b),len(b-a)]
    return dict(roots=grade(set(roots),set(oracle['trust']['roots'])),rows=grade(raw,gold),
                transfer=grade(seen,transfer),lost=sorted(transfer-seen),unexpected=sorted(seen-transfer),
                blocks=len(g['blocks']),orphans=len(g['orphan_rows']))

def observe(folder):
    run(folder,'link',[LLVM/'lld-link.exe','/dll','/noentry','/timestamp:0','/export:process','/out:trial.dll','unit.obj'])
    lib=ctypes.CDLL(str(folder/'trial.dll'))
    lib.process.argtypes=[ctypes.c_uint]
    lib.process.restype=ctypes.c_uint
    return dict(image=digest(folder/'trial.dll'),outputs=[lib.process(i) for i in range(256)])

def measure(fn,n=3):
    times=[]
    for _ in range(n):
        start=time.perf_counter_ns()
        res=fn()
        times.append((time.perf_counter_ns()-start)//1000)
        del res
    tracemalloc.start()
    value=fn()
    peak=tracemalloc.get_traced_memory()[1]
    tracemalloc.stop()
    return value,int(statistics.median(times)),peak,times

def trial(out,c,index):
    directory=out/'jobs'/c.name
    builds=[build(directory/side,src,mode) for side,src,mode in zip('AB',(c.a,c.b),(c.first,c.second))]
    raw,trust,info=map(list,zip(*builds))
    from copy import deepcopy
    trust=deepcopy(trust)
    obs=[observe(directory/s) for s in 'AB'] if c.run else []
    replay=None
    if c.note in ('rebuild','replay_bad'):
        replay=[]
        for side,src,mode in zip('AB',(c.a,c.b),(c.first,c.second)):
            b,t,_=build(directory/('verify'+side),src,mode)
            replay.append(dict(object=b,source=t['source'],recipe=t['recipe']))
        if c.note=='replay_bad':
            replay[1]['object']=replay[0]['object']
    t0=time.perf_counter_ns()
    sides=[r4.recover_object(b,s) for s,b in zip('AB',raw)]
    common=(time.perf_counter_ns()-t0)//1000
    refs=[cross(side,ext) for side,ext in zip(sides,info)]
    pins={s:align.receipt(a) for s,a in zip('AB',sides)}
    # For a format round-trip use the exported template, then mutate a single property.
    record=r4.claims([scan(s) for s in sides])
    if c.note=='swap':
        record['pairs'][0][2],record['pairs'][1][2]=record['pairs'][1][2],record['pairs'][0][2]
    if c.note=='short':record['pairs'].pop()
    if c.note=='duplicate':record['pairs'].append(record['pairs'][0])
    if c.note=='bogus':record['pairs'][0][0]='inexistent'
    if c.note=='stale':record['objects'][0]='f'*64
    if c.note=='open':trust[0]['open'].append('unclosed')
    if c.note=='no_origin':trust[0].pop('origin')
    if c.note=='roster':trust[1]['roots']=trust[1]['roots'][:-1]
    claim=None if c.note=='absent' else (b'{"pairs":[],"pairs":[]}' if c.note=='bad_json' else canon(record))
    def old():return align.propose(sides,pins)
    def new():return r4.compare(sides,trust,claim,replay)
    if index%2:
        new_result=measure(new)
        old_result=measure(old)
    else:
        old_result=measure(old)
        new_result=measure(new)
    oldpack,t3,p3,runs3=old_result
    packet,t4,p4,runs4=new_result
    check(canon(packet)==canon(r4.inspect_pair(*raw,trust,claim,replay)),'raw replay')
    check(packet['whole_pair'] and not packet['to15'] and packet['semantic']=='UNDECIDED','authority')
    check(packet['to16']['active']==(packet['route']=='NEXT'),'handoff')
    check([objid(i[-1]) for i in sides]==packet['to16']['original_graphs'],'graph retention')
    for i,(f,b,t,p,g) in enumerate(sides):
        bins=packet['to16']['all_ranges'][i]
        check(sum(x['size'] for x in bins)==len(b) and bins==f['ranges'],'scope loss')
    decisions=packet['differences']
    actual={d['kind']+':'+str(d['function']) for d in decisions}
    gold=set(c.mark.split())
    rv=oldpack.get('review',{})
    oldlinks=rv.get('candidates',[])
    # Proxy only. R3 does not decide admission. Score full singleton cover separately.
    inc=rv.get('to16',{}).get('incidence',{})
    def covered(s):
        return all(len(inc[s][k])==1 for k,u in rv['units'][s].items() if u['role']=='code')
    cover=bool(rv) and all(covered(s) for s in 'AB') and all(len(k['A'])==len(k['B'])==1 for k in oldlinks)
    flags={i for edge in oldlinks for i in edge['review']}
    hints=set()
    for link in oldlinks:
        if {'payload','length','attributes','reference-view-changed','incomplete-structure'} & set(link['review']):
            for side in 'AB':
                for k in link[side]:hints.update(rv['units'][side][k]['labels'])
    for side in 'AB':
        if rv:
            for k in rv['to16']['unmatched'][side]:hints.update(rv['units'][side][k]['labels'])
    affected={x.split(':',1)[1] for x in gold}
    result=dict(case=c.name,family=c.family,route=packet['route'],status3=oldpack['state'],
        units=sum(len(q['units']) for q in packet['sides']),pairs3=len(oldpack.get('features',[])),
        pairs4=len(packet['hypotheses']),suggestions3=len(oldlinks),cover3=int(cover),hints3='|'.join(sorted(flags)),
        functions=len(affected),flagged3=len(affected&hints),
        flagged4=len({x.split(':',1)[1] for x in actual}&affected),targets=len(gold),located=len(gold&actual),
        missing='|'.join(sorted(gold-actual)),unknown=sum(len(s['unknown']) for s in packet['sides']),
        diff='|'.join(sorted(actual)),mismatch=sum(a!=b for a,b in zip(*(q['outputs'] for q in obs))) if obs else '',
        common_us=common,r3_us=t3,r4_us=t4,r3_peak=p3,r4_peak=p4)
    proof=dict(result=result,recipe=info,reference=refs,expected=sorted(gold),variants=c.note,
        records=claim.decode() if claim else None,custodian=trust,replay=[sha(q['object']) for q in replay or []],
        observed=obs,old=dict(state=oldpack['state'],links=oldlinks,features=len(oldpack.get('features',[])),
            reason=oldpack.get('reason'),digest=objid(oldpack)),new=packet,graphs=[s[-1] for s in sides],
        trials=[runs3,runs4])
    put(out/'details'/(c.name+'.json.gz'),gzip.compress(canon(proof),mtime=0))
    return result

def run_suite(out,pilot):
    rows=[]
    for i,c in enumerate(samples(LIB,pilot)):
        row=trial(out,c,i)
        rows.append(row)
        table(out/'pairs.csv',rows)
        print(c.name,row['route'],row['missing'],row['unknown'],row['status3'],flush=True)
    dump(out/'environment.json',dict(python=sys.version,tools=[version(LLVM/t) for t in
        ('clang.exe','llvm-objdump.exe','llvm-nm.exe','lld-link.exe')]+[version(GNU/'gcc.exe')],
        inputs={z:digest(LIB/z) for z in ['01-项目/pate.zip','01-项目/cozy.zip','02-题库/EqBench.zip']}))
if __name__=='__main__':
    run_suite(P(sys.argv[1]).resolve(),'pilot' in sys.argv)
