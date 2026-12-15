"""Read-only follow-up on local link2 evidence. Never load the images."""
from verify import D, MAIN, digest, json, struct, coff

def check():
    base=MAIN/'link2'
    def load(name):
        b=(D/name).read_bytes()
        assert b==(base/name).read_bytes()
        print(name,digest(b))
        return json.loads(b)
    logs=load('links.json')
    obs=load('observations.json')
    sharing=load('sharing.json')
    for file in ('link.py','observe.py','observer.c','consumer.c','sharing.py','owner.c','marker.c'):
        print(file,digest((D/file).read_bytes()))
        if file.endswith('.c'):
            assert (D/file).read_bytes()==(base/file).read_bytes()
    assert digest((base/'peer.obj').read_bytes())==logs['provider']['sha256']
    images=[]
    for key in ('peerA','peer04','peer06'):
        folder=base/key
        link=logs['links'][key]
        image=(folder/'study.dll').read_bytes()
        assert digest(image)==link['sha256']
        images.append(image)
        caller=(folder/'caller.obj').read_bytes()
        assert digest(caller)==link['caller_sha256']
        sections,rel,_=coff(caller)
        m=(folder/'study.map').read_text()
        assert m==link['map']
        symbols={}
        for line in m.splitlines():
            cols=line.split()
            if len(cols)>=4 and cols[1].startswith('MA'):
                symbols[cols[1]]=int(cols[2],16)
        h=struct.unpack_from('<I',image,60)[0]
        assert image[h:h+4]==b'PE\0\0'
        count=struct.unpack_from('<H',image,h+6)[0]
        start=h+24+struct.unpack_from('<H',image,h+20)[0]
        origin=struct.unpack_from('<Q',image,h+48)[0]
        address=symbols['MA28CD']
        for i in range(count):
            length,rva,size,offset=struct.unpack_from('<IIII',image,start+40*i+8)
            if origin+rva<=address<origin+rva+min(length,size):
                pos=offset+address-origin-rva
                break
        else:
            raise AssertionError('MA28CD outside initialized sections')
        expected=bytearray(sections['.text'][0])
        targets=[]
        for (sect,k),(t,sym,add) in rel.items():
            if sect!='.text':
                continue
            assert t==4
            va=symbols[sym]+add
            struct.pack_into('<i',expected,k,va-address-k-4)
            targets.append([hex(k),sym,add,hex(va)])
        assert expected==image[pos:pos+len(expected)] and len(targets)==4
        assert targets==obs['peer_checks'][key]['targets']
        print(key,len(image),digest(image),targets)
    print('identical images',images[0]==images[1]==images[2])
    for key in ['04','06']:
        split=base/('split'+key)
        inputlog=json.loads((split/'consumer.obj.log.json').read_bytes())
        assert all(obs['second_user'][key][k]==v for k,v in inputlog.items())
        print('split',key,inputlog['exit'],inputlog['stderr'].strip())
        shared=base/('share'+key)
        assert digest((shared/'study.dll').read_bytes())==sharing[key]['sha256']
        assert (shared/'study.map').read_text()==sharing[key]['map']
        print('share',key,sharing[key]['arg8_minus_canonical'],sharing[key]['test'])
    print(obs['probes'])

if __name__=='__main__':
    if not __debug__: raise SystemExit('Do not disable assertions')
    check()
