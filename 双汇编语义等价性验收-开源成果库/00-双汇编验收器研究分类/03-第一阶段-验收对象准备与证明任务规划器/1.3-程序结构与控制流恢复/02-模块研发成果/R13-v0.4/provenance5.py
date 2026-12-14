"""Static acquisition experiment only. Never produces a trusted origin or a NEXT route."""
import csv, hashlib, json, struct, uuid, sys
from pathlib import Path
import pefile

def digest(p):
    with p.open('rb') as f:return hashlib.file_digest(f,'sha256').hexdigest()
def rows(path):
    with path.open(encoding='utf-8-sig') as f:yield from csv.DictReader(f)
def name_hash(names):
    return hashlib.sha256(b'\0'.join(sorted(names))).hexdigest()
def inspect_lib(path):
    # Only short AMD64 name imports, no inference from the other archive members.
    names=[]
    targets=set()
    transformed=0
    projected=set()
    with path.open('rb') as f:
        assert f.read(8)==b'!<arch>\n'
        while h:=f.read(60):
            assert len(h)==60 and h[-2:]==b'`\n'
            n=int(h[48:58])
            assert 0<n<=1048576
            b=f.read(n)
            assert len(b)==n
            if n%2:assert len(f.read(1))==1
            if b[:4]!=b'\0\0\xff\xff':continue
            ver,machine,stamp,size,hint,kind=struct.unpack_from('<HHIIHH',b,4)
            assert ver==0 and machine==0x8664 and size==n-20 and (kind>>2) in (1,3)
            name,target,end=b[20:].split(b'\0')
            assert name and target and not end
            transformed+=int((kind>>2)!=1)
            if (kind>>2)==3:
                assert name[:1] in (b'?',b'_',b'@') and b'@' in name[1:]
                projected.add(name[1:].split(b'@',1)[0])
            else:projected.add(name)
            names.append(name)
            targets.add(target.decode('ascii').lower())
    if not names:return None,set(),0,set()
    assert len(targets)==1 and names and len(names)==len(set(names))
    assert len(projected)==len(names) and b"" not in projected
    return targets.pop(),set(names),transformed,projected
def inspect_pe(path):
    with pefile.PE(str(path),fast_load=True) as pe:
        assert pe.FILE_HEADER.Machine==0x8664
        pe.parse_data_directories(directories=[0,3,6])
        names=[r.name for r in pe.DIRECTORY_ENTRY_EXPORT.symbols if r.name]
        ids=[]
        for item in getattr(pe,'DIRECTORY_ENTRY_DEBUG',[]):
            if item.struct.Type!=2:continue
            b=pe.get_data(item.struct.AddressOfRawData,item.struct.SizeOfData)
            if b[:4]==b'RSDS':ids.append(str(uuid.UUID(bytes_le=b[4:20]))+'-'+str(int.from_bytes(b[20:24],'little')))
        assert names and len(names)==len(set(names))
        return set(names),ids,len(getattr(pe,'DIRECTORY_ENTRY_EXCEPTION',[]))
def collect(root,out,spec):
    assert __debug__ and len(spec)>=2
    study=root/'原厂编译工具链专项调查'
    ledger=study/'逐组件工具链台账.csv'
    media=study/'证据/介质文件.csv'
    baseline=root/'工程台账/current/2A-需要逆向.csv'
    wanted={s.lower()+suffix for s in spec for suffix in ['.dll','.lib']}
    chosen={}
    for r in rows(ledger):
        name=r['组件'].lower()
        if name not in wanted:continue
        assert name not in chosen and r['范围'].startswith('2A·' if name.endswith('.dll') else '配套·')
        chosen[name]=r
    active={r['原件SHA256'] for r in rows(baseline) if r['原文件名'].lower() in wanted}
    records=[]
    imports=[]
    exports=[]
    for stem in spec:
        pair=[]
        for suffix in ('.dll','.lib'):
            item=chosen[stem.lower()+suffix]
            p=Path(item['位置'])
            assert p.stat().st_size<=8<<20
            h=digest(p)
            assert h==item['SHA256'] and (suffix!='.dll' or h in active)
            hits=[dict(package=r['包'],sequence=r['Sequence'],msi=r['MSI_SHA256'],cab=r['CAB_SHA256'])
                  for r in rows(media) if r['SHA256']==h and r['逐层核对']=='一致'
                  and r['包']+'#'+r['Sequence'] in item['介质'].split('|')]
            assert hits
            info=dict(name=p.name,sha256=h,bytes=p.stat().st_size,media_index=hits)
            if suffix=='.dll':
                names,ids,entries=inspect_pe(p)
                assert '|'.join(ids)==item['GUID-Age']
                info.update(rsds=ids,exception_entries=entries)
                exports.append((p.name.lower(),names))
            else:
                target,names,transformed,projected=inspect_lib(p)
                imports.append((target,names,projected))
                info.update(target=target,nonliteral=transformed,projected_sha256=name_hash(projected))
            info.update(named=len(names),names_sha256=name_hash(names))
            pair.append(info)
        records.append(pair)
    cross=[dict(pe=x,library_target=y,name_equal=a==b,target_equal=x==y,intersection=len(a&b),projected_equal=a==pr,projected_overlap=len(a&pr))
           for x,a in exports for y,b,pr in imports]
    result=dict(pefile=pefile.__version__,input_tables={p.name:digest(p) for p in [ledger,media,baseline]},
                pairs=records,cross=cross,authority='none',origin=None,route='HOLD')
    out.write_bytes((json.dumps(result,ensure_ascii=False,indent=2)+'\n').encode())
    print([(p['name'],p['named'],p['rsds'],p['exception_entries']) for p,q in records])
    print('matches',[(x['pe'],x['library_target']) for x in cross if x['projected_equal']])
if __name__=='__main__':collect(Path(sys.argv[1]).resolve(),Path(sys.argv[2]),sys.argv[3:])

