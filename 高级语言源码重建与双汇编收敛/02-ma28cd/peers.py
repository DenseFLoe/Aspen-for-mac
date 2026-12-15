"""Read-only sampling of COMMON accesses in the pinned archive."""
from compare import original, parse, sha, dump, Path, sys, Decoder, Formatter, FormatterSyntax
if not __debug__: raise SystemExit('Assertions required')
_,_,_,meta=original()
data=Path(meta['ledger'][-1]).read_bytes()
assert sha(data)==meta['ledger'][9]
fmt=Formatter(FormatterSyntax.GAS)
out=[]
for peer in meta['peers']:
    p=int(peer['data'],16)
    obj=data[p:p+peer['size']]
    assert sha(obj)==peer['sha256']
    c=parse(obj)
    sec,=[s for s in c['secs'] if s['name']=='.text']
    code=sec['bytes']
    rels=[r for r in c['rels']['.text'] if r['sym'] in ('MA30HD','MA28GD','MA28FD')]
    accesses=[]
    for ins in Decoder(64,code):
        for r in rels:
            if ins.ip<=r['va']<ins.next_ip:
                accesses.append(dict(ip=hex(ins.ip),raw=code[ins.ip:ins.next_ip].hex(),
                                     unlinked=fmt.format(ins),relocation=r))
    assert len(accesses)==len(rels)
    out.append(dict(**peer,accesses=accesses))
dump(Path(sys.argv[1]),out)
