from native import *
def seeds(n,b):
 pairs=[(0,0),(0x7fffffff,1),(0x80000000,0xffffffff),(0xffffffffffffffff,1),(0x76543210abcdffff,0x1234000012340001),(0xfedcba988fff807f,31),(0xfedcba9876543210,32),(0xff,33),(1,255),(0x7fffffffffffffff,1)]
 if n in ('load','store','alias'):pairs=[(0xaabbccdd,off) for off in [0,1,2,4]]
 cell=0x1122334455667788
 if n in ('sse','mul','x87','cvt','vadd'):
  for a,c in [(0x3f800000,0x33800000),(0x40200000,0x3f000000),(0xc0200000,0xbf000000),(0x7f800000,0xff800000),(0x7fc01234,0x3f800000),(0x7f800001,0x40000000),(0x7f7fffff,0x7f7fffff),(0x1,0x3f000000),(0x80000000,0)]:
   for m in (range(4) if n!='x87' else [0]):yield (a,c,0,0,(c<<32)|a if n=='x87' else cell,0x1f80+(m<<13))
 elif n=='div':
  for a,c,d in [(7,2,0),(0xfffffff9,2,0xffffffff),(1,0,0),(0x80000000,0xffffffff,0xffffffff),(1,1,1)]:yield a,c,d,0,cell,0x1f80
 else:
  for j,(a,c) in enumerate(pairs):yield a%(1<<b),c%(1<<b),0,j%2,cell,0x1f80
def main(mode):
 root=P('run/cpu');root.mkdir(exist_ok=True)
 for bits in (64,32):
  base='run/probe'+str(bits)
  data=json.loads(P(base+'.json').read_bytes());raw=P(base+'.exe').read_bytes()
  for n,k in data.items():
   if mode=='smoke' and n not in ('add','mode','sse','div','alias','vadd','x87'):continue
   dest=root/(str(bits)+'_'+n+'.json')
   if dest.exists():continue
   if host()[0]<8192:sys.exit(125)
   assert raw[k['file_offset']:].startswith(bytes.fromhex(k['hex']))
   rows=[];src=list(seeds(n,bits))
   for seq in ([[s] for s in src] if n=='div' else [src]):
    i=''.join(' '.join(format(v,'x') for v in s)+'\n' for s in seq)
    t=time.monotonic();r=sp.run([base+'.exe',n],input=i.encode(),capture_output=True,timeout=8)
    rc=r.returncode&0xffffffff
    if rc:assert rc in (0xc0000094,0xc0000095,0xc000001d,42),[rc,r.stderr[:120]]
    obs=r.stdout.decode().splitlines()
    if not rc:assert len(obs)==len(seq)
    for j,s in enumerate(seq):
     got=None if rc else {l:int(v,16) for l,v in zip('out high flags cell after ptr pre sw x1 x2 x3'.split(),obs[j].split(),strict=True)}
     rows.append(dict(seed=s,observed=got,rc=hex(rc),batch=round(time.monotonic()-t,6)))
   print(dest,len(rows),sorted(set(x['rc'] for x in rows)),str(rows[0]['observed'])[:145])
   dest.write_text(json.dumps(dict(bits=bits,name=n,src=k,pe_sha256=hashlib.sha256(raw).hexdigest(),rows=rows),indent=1))
if __name__=='__main__':main(sys.argv[1])
