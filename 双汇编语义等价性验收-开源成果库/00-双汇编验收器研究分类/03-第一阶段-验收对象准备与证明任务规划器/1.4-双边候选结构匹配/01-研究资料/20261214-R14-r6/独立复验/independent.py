"""Independent COFF fixtures. Run freeze before pilot and full. Never execute object code."""
import sys, hashlib, json, struct, copy
from pathlib import Path
pack=struct.pack
h=lambda b: hashlib.sha256(b).hexdigest()
def wire(o):
    return json.dumps(o,sort_keys=True,ensure_ascii=False,separators=(',',':')).encode()
def obj(bits,sections,pad=0):
    # sections = name, hex, optional REL32 offset and section-symbol index
    raw=bytes(pad)
    syms=head=b''
    start=20+40*len(sections)
    for i,(name,code,rel) in enumerate(sections,1):
        data=bytes.fromhex(code)
        sec=b'.text$'+name[:1].encode()
        pos=start+len(raw)
        raw+=data
        off=0
        if rel:
            off=start+len(raw)
            raw+=pack('<IIH',*rel,4)
        head+=pack('<8sIIIIIIHHI',sec,0,0,len(data),pos,off,0,int(bool(rel)),0,0x60100020)
        syms+=pack('<8sIhHBB',sec,0,i,0,3,1)+pack('<IH12x',len(data),int(bool(rel)))
        syms+=pack('<8sIhHBB',name.encode(),0,i,32,2,0)
    return (pack('<HHIIIHH',332 if bits==32 else 34404,len(sections),0,start+len(raw),len(syms)//18,0,0)
            +head+raw+syms+pack('<I',4))

def paper():
    tasks=[]
    def task(key,bits,aa,bb=None,want='HOLD',model=None,bind=None,pad=0,edit=None):
        bb=aa if bb is None else bb
        inputs=[obj(bits,units,pad) for units in (aa,bb)]
        trust=[]
        for raw,units in zip(inputs,(aa,bb)):
            roots=sorted(x[0] for x in units)
            trust.append(dict(sha256=h(raw),source=h(wire(units)),recipe=h(wire([bits,pad])),contract='lab-coff/v1',
                              roots=roots,open=[],origin={u[0]:['fixture '+u[1]] for u in units}))
        if edit=='source':
            trust[1]['source']=h(b'wrong')
        if edit=='record':
            trust[0]['sha256']=h(b'wrong')
        if edit=='unknown':
            trust[0]['open']=['caller']
        if edit=='origin':
            trust[1]['origin'][trust[1]['roots'][0]]=['changed']
        tasks.append(dict(name=key,inputs=[x.hex() for x in inputs],trust=trust,want=want,model=model,bind=bind))
    def leaf(body,reg='50',ep='83c404',name='_wren'):
        return [(name,'55 8bec '+reg+' 8b4508 '+body+' 8b45fc '+ep+' 5dc3',None)]
    # Taken branch jumps past the first store and a 2-byte jump.
    body='85c0 7405 8945fc eb03 8945fc'
    task('fork',32,leaf(body),want='NEXT',model='push-eax')
    task('miss_one_store',32,leaf(body[:-6]+'909090'),model='stop')
    task('alternate',32,leaf('83f019 8945fc',name='_peach'),want='NEXT',model='push-eax',pad=13)
    task('two_half_bytes',32,leaf('8845fc 8845fd'),model='stop')
    task('write_pointer',32,leaf('89c5 8945fc'),model='stop')
    task('cross_bound',32,leaf('8945fe'),model='stop')
    task('wrong_release',32,leaf(body,ep='83c408'),model='stop')
    task('skip_cleanup',32,leaf('8945fc 7406'),model='stop')
    task('body_push',32,leaf('8945fc 50'),model='stop')
    task('indexed',32,leaf('8945fc 8b4485fc'),model='stop')
    task('second_arg',32,leaf('8945fc 8b450c'),model='stop')
    task('one_changed',32,leaf(body),leaf(body[:-6]+'909090'))
    for key in ('source','record','unknown','origin'):
        task('trust_'+key,32,leaf(body),model='push-eax',edit=key)
    def home(d):
        return [('swan','55 4889e5 4883ec20 48894d'+d+' 488b45'+d+' c9 c3',None)]
    task('home',64,home('18'),model='rbp-home')
    task('home_alt',64,home('28'),model='rbp-home',pad=39)
    task('home_cross',64,home('1c'),model='stop')
    task('home_limit',64,home('30'),model='stop')
    def local(d):
        return [('basil','55 4883ec30 488d6c2430 488955'+d+' 488b45'+d+' 4883c430 5d c3',None)]
    task('local',64,local('d0'),model='rbp-local')
    task('local_alt',64,local('f8'),model='rbp-local',pad=7)
    task('local_under',64,local('cf'),model='stop')
    task('local_over',64,local('f9'),model='stop')
    for kind,op in [('call','e8'),('jump','e9')]:
        def dispatch(index=0,add='00',reverse=False):
            roots=[('hazel','31c0 c3',None),('nut','b805000000 c3',None)]
            return (roots[::-1] if reverse else roots)+[('entry','90 '+op+add+'000000'+(' c3' if op=='e8' else ''),(2,index))]
        task(kind+'_same',64,dispatch(),bind='same')
        task(kind+'_alt',64,dispatch(3,reverse=True),bind='same',pad=29)
        task(kind+'_target',64,dispatch(),dispatch(3),bind='changed')
        task(kind+'_nonzero',64,dispatch(),dispatch(add='07'),bind='unpaired')
    return tasks
def run(out,mode):
    root=Path(__file__).resolve().parent
    tasks=paper()
    frozen=dict(generator=h(Path(__file__).read_bytes()),cases=[dict(name=t['name'],want=t['want'],model=t['model'],
       bind=t['bind'],input=h(wire(t))) for t in tasks])
    seal=root/'expect.json'
    if mode=='freeze':
        with seal.open('xb') as fp:
            fp.write(wire(frozen)+b'\n')
        return
    assert mode in ('pilot','full') and json.loads(seal.read_bytes())==frozen
    import gate6
    out.mkdir(exist_ok=False)
    rows=[]
    for t in (tasks[:2] if mode=='pilot' else tasks):
        key=t['name']
        raw=[bytes.fromhex(x) for x in t['inputs']]
        prior=gate6.gate5.inspect_pair(*raw,copy.deepcopy(t['trust']))
        actual=gate6.inspect_pair(*raw,copy.deepcopy(t['trust']))
        for name,value in [('input',t),('prior',prior),('actual',actual)]:
            (out/(key+'-'+name+'.json')).write_bytes(wire(value))
        print(key,prior['route'],actual['route'],actual['blocked'])
        assert actual['route']==t['want'] and actual['prior_route']==prior['route']
        assert actual['authority']=='none' and actual['semantic']=='UNDECIDED' and not actual['to15'] and actual['whole_pair']
        assert actual['to16']['active']==(t['want']=='NEXT')
        assert actual['blocked']==prior['blocked'] and actual['differences'][:len(prior['differences'])]==prior['differences']
        for a,b,r in zip(actual['sides'],prior['sides'],raw,strict=True):
            assert a['sha256']==h(r) and a['resolved']+a['unknown']==b['resolved']+b['unknown']
            assert all(a[k]==v for k,v in b.items() if k not in ('unknown','resolved','schema'))
            assert sum(x['size'] for x in a['all_ranges'])==len(r)
            if t['model']:
                frame=a['structure']['frames']['s1']
                assert frame.get('model','stop')==t['model'],frame
                if t['model'].startswith('rbp-'):
                    assert [s['width'] for s in frame['slots']]==[8,8]
        for k in ['original_graphs','all_ranges']:
            assert actual['to16'][k]==prior['to16'][k]
        bind=actual['binding_review']
        if t['bind']:
            assert len(bind)==1 and bind[0]['state']==t['bind']
            assert bind[0]['A']['root']=='hazel' and bind[0]['A']['offset']==1
            assert bind[0]['A']['flow']==key.split('_')[0]
            assert (bind[0]['B'] or {}).get('root')=={'same':'hazel','changed':'nut','unpaired':None}[t['bind']]
            assert any(v['kind']=='section_binding' for v in actual['differences'])==(t['bind']!='same')
        rows.append(dict(name=key,raw=[h(x) for x in raw],custody=h(wire(t['trust'])),r5=prior['route'],r6=actual['route'],
                         decision=h(wire(actual)),prior=h(wire(prior))))
        (out/'observed.json').write_bytes(wire(rows)+b'\n')
if __name__=='__main__':
    if not __debug__: raise SystemExit('require assertions')
    run(Path(sys.argv[2]),sys.argv[1])
