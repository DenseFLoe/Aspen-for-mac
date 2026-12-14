"""Reassemble own compiler listings with a separate observation section.
A relative label subtraction does not change the original code or switch table.
Only apply to the exact named programs.c builds in this laboratory.
"""
import re,struct
from lab import *
from history13 import csvrows
from independent13 import check_raw
sys.path.insert(0,str(SRC14))
from coff_fixture import parse_obj,section
def collect(out,origins):
    rows=[];obs=[]
    for rec in csvrows(origins/'build/matrix.csv'):
        name=rec['build'];root=origins/'build'/name;d=out/'labels'/name
        b=(root/'u.obj').read_bytes()
        check(sha(b)==rec['sha256'],'object')
        obj=parse_obj(b)
        secs={s['name']:s for s in obj['sections']}
        if '.rdata' not in secs:
            rows.append(dict(build=name,outcome='no named table',slots=0,unique=0,issue='not evaluated as table'));continue
        bits=obj['bits']
        fld=secs['.rdata']
        old=section(b,obj,fld['id'])
        check(len(old)==32 and len(fld['reloc'])==8,'not the expected table')
        check(all(r['offset']==i*4 and r['target']=='.text$tiers' and r['target_offset']==0 and
            r['kind']==(4 if bits==64 else 6) for i,r in enumerate(fld['reloc'])),'not a section relative switch')
        words=list(struct.unpack('<8i',old))
        # AMD64 REL32 is relative to the end of each 4-byte field. x86 DIR32 uses the addend as-is here.
        offsets=[word-4*(i+1) if bits==64 else word for i,word in enumerate(words)]
        text=(root/'u.s').read_text(encoding='utf8')
        pat=r'(?m)^\s*\.long\s+(\.?L[0-9A-Za-z_]+)(?:-\.?L[0-9A-Za-z_]+)?[ \t]*(?:#.*)?$'
        labels=re.findall(pat,text)
        check(len(labels)==8,(name,labels))
        symbol='tiers' if bits==64 else '_tiers'
        trace='\n.section .obs,"dr"\n'+''.join('.long '+tag+'-'+symbol+'\n' for tag in labels)
        put(d/'witness.s',text+trace)
        gcc=GNU if bits==64 else GNU32
        cmd=([gcc/'as.exe','--'+str(bits)] if name[0]=='g' else
            [LLVM/'clang.exe','--target='+('x86_64' if bits==64 else 'i686')+'-w64-windows-gnu','-c'])
        rec,_,_=run(d,'assemble',[*cmd,'witness.s','-o','w.obj'],ok=None)
        if rec['rc']:
            rows.append(dict(build=name,outcome='assembler failed',slots=0,unique=0,issue='assemble.err'));continue
        w=(d/'w.obj').read_bytes();rebuild=parse_obj(w)
        second={s['name']:s for s in rebuild['sections']};sample=second['.obs']
        check(not sample['reloc'] and sample['stored']>=32,name+' unresolved witness')
        observed=list(struct.unpack('<8i',section(w,rebuild,sample['id'])[:32]))
        check(observed==offsets,name+' label displacement')
        def restriction(s):
            return (s['sha256'],[(r['offset'],r['kind'],r['target'],r['target_offset']) for r in s['reloc']])
        for sec in ['.text$tiers','.rdata']:check(restriction(secs[sec])==restriction(second[sec]),name+' observation perturbs bytes or fixups')
        c=section(b,obj,secs['.text$tiers']['id'])
        decoded=check_raw(bits,c,0)
        boundaries={r['at'] for r in decoded}
        check(all(i in boundaries for i in offsets),name+' instruction boundary')
        ijumps=[v['at'] for v in decoded if v['name']=='jmp' and v['direct'] is None]
        check(len(ijumps)==1,name+' indirect sites')
        entry=dict(build=name,compiler_listing=stamp(root/'u.s'),object=stamp(root/'u.obj'),witness=stamp(d/'w.obj'),
             note='candidate label correspondence only',site=ijumps[0],section=secs['.text$tiers']['id'],
             slots=[dict(index=i,label=labels[i],field=old[4*i:4*i+4].hex(),file=fld['file']+i*4,
                 addend=words[i],expression=observed[i],offset=off,fixup=fld['reloc'][i]) for i,off in enumerate(offsets)])
        obs.append(entry)
        rows.append(dict(build=name,outcome='observed',slots=len(offsets),unique=len(set(offsets)),issue=''))
    table(out/'labels/summary.csv',rows);dump(out/'labels/slots.json',obs)
    print('covered',len(obs),'skipped',[r['build'] for r in rows if r['outcome']=='no named table'],'assembly errors',sum(r['outcome']=='assembler failed' for r in rows))
    check(len(obs)==44,'missing table evidence')
if __name__=='__main__':collect(P(sys.argv[1]).resolve(),P(sys.argv[2]).resolve())
