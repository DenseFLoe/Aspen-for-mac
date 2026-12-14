"""Five local DLL snapshots only. Count reference entries and structural target slots, not behaviour."""
import re,struct,pefile
from lab import *
from history13 import csvrows
from independent13 import check_raw
def analyze(out,others):
    proj=others/'gh-final'
    targets={r['build']:r for r in load(out/'labels/slots.json')}
    scores=[];all_data={};extras=[]
    for case in csvrows(others/'linked/summary.csv'):
        tag=case['case'];name=case['name'];obs=targets[name]
        raw=(others/'linked'/(tag+'.dll')).read_bytes()
        report=load(others/'linked'/(tag+'-symbols.json'))
        pe=pefile.PE(data=raw)
        check(sha(raw)==report['image']['sha256'] and pe.OPTIONAL_HEADER.AddressOfEntryPoint==0,'DLL origin')
        exp={x.name.decode():x.address for x in pe.DIRECTORY_ENTRY_EXPORT.symbols}
        check(exp==report['exports'],'export mismatch')
        m=(others/'linked'/(tag+'.map')).read_text(encoding='utf8')
        text=pe.sections[0];rdata=pe.sections[1]
        check(text.Name.rstrip(bytes(1))==b'.text' and rdata.Name.rstrip(bytes(1))==b'.rdata','fixture layout')
        refs={n:int(x,16)+text.VirtualAddress for x,n in re.findall(r'0001:([a-fA-F0-9]+)\s+\w+H\s+\.text\$(\S+)\s+CODE',m)}
        check(all(refs[n]==a for n,a in exp.items()),'linker contributions')
        check(set(refs)=={s['name'].split('$',1)[1] for s in load(others/'build'/name/'fields.json')['sections'] if s['execute'] and s['size']},'section population')
        data=pe.get_data(rdata.VirtualAddress,32)
        table_rvas=[rdata.VirtualAddress+q for q in struct.unpack('<8i',data)]
        bysource=[refs['tiers']+v['offset'] for v in obs['slots']]
        check(table_rvas==bysource,'independent file/image projection differs')
        site=refs['tiers']+obs['site']
        check(pe.get_data(site,2)==b'\xff\xe0','indirect site changed')
        # Verify RIP-relative table address used by the frozen snippets.
        prefix=pe.get_data(refs['tiers'],site-refs['tiers'])
        lea_positions=[i for i in range(len(prefix)-6) if prefix[i:i+3] in (b'\x48\x8d\x0d',b'\x48\x8d\x15')]
        check(len(lea_positions)==1,'missing address computation')
        h=lea_positions[0]
        dest=refs['tiers']+h+7+int.from_bytes(prefix[h+3:h+7],'little',signed=True)
        check(dest==rdata.VirtualAddress,'wrong table base')
        ang=load(out/'angr-explicit'/(tag+'.json'))
        file=proj/'flow'/(tag+'.dll.tsv')
        lines=[x.split('\t') for x in file.read_text(encoding='utf8').splitlines()]
        check(lines[-1]==['end',tag+'.dll'] and sha(raw)==lines[0][2].lower()==ang['image']['sha256'],'tool bindings')
        gf={int(v[1],16) for v in lines if v[0]=='function'}
        gb={int(v[2],16) for v in lines if v[0]=='block'}
        gi={int(v[1],16) for v in lines if v[0]=='instruction'}
        gt={int(v[2],16) for v in lines if v[0]=='edge' and v[2]!='?' and int(v[1],16)==site}
        af={v['rva'] for v in ang['functions']}
        ab={i for v in ang['functions'] for i in v['blocks']}
        at={t for v in ang['indirect'] if v['site']==site for t in v['targets'] if type(t) is int}
        graph_at={v['target'] for v in ang['edges'] if v['ins']==site and type(v['target']) is int}
        check(at==graph_at,'angr resolved and graph disagree')
        listing={x['at']+text.VirtualAddress:x for x in check_raw(64,pe.get_data(text.VirtualAddress,text.Misc_VirtualSize),text.VirtualAddress)}
        for location in sorted(af-set(refs.values())):
            first=listing.get(location,{})
            extras.append(dict(image=tag,rva=hex(location),reported='angr extra start',first=first.get('name','unknown'),
                     encoding=first.get('hex',''),predecessor=max((v for v in refs.values() if v<location),default=None)))
        detail=dict(reference=refs,export=exp,sha256=sha(raw),table_rva=dest,site=site,raw_table=data.hex(),
                    prefix=prefix.hex(),targets=table_rvas,metrics={})
        for tool,fs,bs,ts in [('Ghidra',gf,gb,gt),('angr',af,ab,at)]:
            actual=set(refs.values());truth=set(table_rvas)
            detail['metrics'][tool]=dict(entry_missing=[k for k,v in refs.items() if v not in fs],
                      entry_extra=sorted(fs-actual),functions=sorted(fs),blocks=sorted(bs),targets=sorted(ts),
                      missed=sorted(truth-ts),extra=sorted(ts-truth))
            scores.append(dict(case=tag,build=name,tool=tool,reference_starts=len(actual),observed=len(fs),
                missing=len(actual-fs),extra=len(fs-actual),block_starts=len(bs),target_count=len(truth),
                matched=len(ts&truth),target_missing=len(truth-ts),target_extra=len(ts-truth)))
        all_data[tag]=detail
    table(out/'pe/score.csv',scores);dump(out/'pe/reference.json',all_data)
    if extras:table(out/'pe/extra_starts.csv',extras)
    dump(out/'pe/version.json',dict(package=pefile.__version__,module=stamp(P(pefile.__file__))))
    print('images',len(all_data))
if __name__=='__main__':analyze(P(sys.argv[1]),P(sys.argv[2]))
