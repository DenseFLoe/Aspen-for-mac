from screen import *

def coff(d):
 ns,tab,count=struct.unpack_from('<H4xII',d,2)
 def symbol(idx):
  o=tab+18*idx; key,val,sec=struct.unpack_from('<8sIh',d,o)
  if key[:4]==bytes(4):
   x=tab+18*count+int.from_bytes(key[4:],'little')
   key=d[x:d.index(b'\0',x)]
  return key.rstrip(b'\0').decode(),val,sec
 out=[]
 for k in range(ns):
  key,_,_,size,off,ro,_,nr,_,flags=struct.unpack_from('<8s6I2HI',d,20+40*k)
  rel=[]
  for j in range(nr):
   pos,idx,tp=struct.unpack_from('<IIH',d,ro+10*j)
   rel.append((pos,tp,*symbol(idx)))
  out.append((key.rstrip(b'\0').decode(),d[off:off+size] if off else b'',rel))
 return out
def txt(d):return next(k for k in coff(d) if k[0]=='.text')

def normalized(d):
 secs=coff(d);_,u,rel=txt(d);out=bytearray(u);result=[]
 for pos,tp,k,va,sec in rel:
  assert tp in (3,4,5,6,7,8,9)
  add=int.from_bytes(u[pos:pos+4],'little',signed=True)
  result.append([pos,min(tp,4),secs[sec-1][0] if sec>0 else k,va+add-max(0,tp-4)])
  out[pos:pos+4]=bytes(4)
 return bytes(out),sorted(result)
def co(s,d,w,t):
 x=(w/'result.obj').read_bytes()
 _,u,r=txt(d);_,v,y=txt(x)
 assert len(u)==len(v)
 nu,ru=normalized(d);nv,rv=normalized(x)
 assert ru==rv
 a0=list(ix.Decoder(64,u));a1=list(ix.Decoder(64,v));assert len(a0)==len(a1)
 changes=[]
 for j,h in zip(a0,a1):
  assert (j.ip,j.len)==(h.ip,h.len)
  p=slice(j.ip,j.next_ip)
  if u[p]!=v[p]:
   changes.append([hex(j.ip),u[p].hex(),v[p].hex(),str(j),str(h)])
   if nu[p]!=nv[p]:
    assert str(j)==str(h) and j.mnemonic in (ix.Mnemonic.ADD,ix.Mnemonic.SUB) and j.op0_kind==j.op1_kind==ix.OpKind.REGISTER
 return dict(bytes=len(u),built=sha(x),whole=x==d,origText=sha(u),builtText=sha(v),differentBytes=sum(l!=k for l,k in zip(u,v)),changes=changes,relocs=len(r),normalizedEqual=ru==rv,relocDigest=sha(json.dumps(ru).encode()),linear=len(a0),invalid=sum(j.is_invalid for j in a0),byteLines=len(byte_sites(t)[0]),relocSymbols=sorted(set(j[2] for j in r))[:20])
def auditrows(rows,mem,bits,base):
 covered=set(); cnt=invalid=sizeerr=wrong=duplicates=0;bad=[];byaddr={};indirect=0;direct=set()
 for pos,raw in rows:
  cnt+=1
  if mem[pos:pos+len(raw)]!=raw:wrong+=1
  z=ix.Decoder(bits,mem[pos:pos+15],ip=pos).decode()
  if z.is_invalid:invalid+=1
  elif z.len!=len(raw):sizeerr+=1
  elif z.flow_control in (ix.FlowControl.INDIRECT_CALL,ix.FlowControl.INDIRECT_BRANCH):indirect+=1
  elif z.flow_control in (ix.FlowControl.CONDITIONAL_BRANCH,ix.FlowControl.UNCONDITIONAL_BRANCH,ix.FlowControl.CALL):direct.add(z.near_branch_target)
  if (z.is_invalid or z.len!=len(raw)) and len(bad)<6:bad.append([hex(pos),raw.hex(),str(z)])
  if pos in byaddr:duplicates+=1
  byaddr[pos]=True;covered.update(range(pos,pos+len(raw)))
 result=dict(rows=cnt,uniqueBytes=len(covered),wrong=wrong,invalid=invalid,lengthMismatch=sizeerr,duplicates=duplicates,examples=bad,indirectSites=indirect,directTargets=len(direct),outsideRows=len(direct-set(byaddr)),firstOutside=[hex(x) for x in sorted(direct-set(byaddr))[:6]])
 return result,byaddr
def listing(t):
 for l in t.splitlines():
  m=re.match(r'^(?:0x)?([\da-fA-F]+):?\s+((?:[a-fA-F0-9]{2} )*[a-fA-F0-9]{2})(?:\s+|$)',l)
  if m:yield int(m[1],16),bytes.fromhex(m[2])
def table(z,k,sep=','):return list(csv.DictReader(norm(z.read(k)).splitlines(),delimiter=sep))
def peaudit(i,s,d,w,z,t):
 p=pefile.PE(data=d,fast_load=True);p.parse_data_directories(directories=[0,1])
 m=p.get_memory_mapped_image();base=p.OPTIONAL_HEADER.ImageBase
 bits=64 if T[s]['机器']=='AMD64' else 32
 e=p.DIRECTORY_ENTRY_EXPORT.symbols
 target=next((j for j in e if j.name in (b'SETENVQQ',b'DllGetClassObject')),e[0])
 pos=target.address
 obs=dict(entry=hex(p.OPTIONAL_HEADER.AddressOfEntryPoint),exports=len(e),imports=sum(len(j.imports) for j in p.DIRECTORY_ENTRY_IMPORT),base=hex(base),probe=[target.name.decode(),hex(pos),[str(j) for j in list(ix.Decoder(bits,m[pos:pos+96],ip=pos))[:9]]])
 extra={}
 if i<28:
  y=(w/'code.bin').read_bytes();extra['built']=sha(y)
  arr=[]
  for sec in execs(p):
   x=code(sec);off=sec.VirtualAddress-execs(p)[0].VirtualAddress
   assert y[off:off+len(x)]==x
   arr.append([sec.Name.rstrip(b'\0').decode(),hex(sec.VirtualAddress),len(x),sha(x)])
  extra['equalSections']=arr
  rr=((int(r[1],16),bytes.fromhex(r[2])) for r in re.finditer(r'[;#]\s*RVA\s+([\da-fA-F]+),?\s+([\da-fA-F]+)\b',t))
  extra['standaloneComments']=sum(l.strip().startswith(';' if i==27 else '#') for l in t.splitlines())
 else:
  rr=listing(t)
  if i==29:
   extra['anchors']=auditrows(listing(t),m,bits,base)[0]
   rr=list(listing(norm(z.read('source/code/ATODCombo.disasm.asm'))))
   csvrows=table(z,'evidence/instructions.csv')
   other=[(int(l['rva'],16),bytes.fromhex(l['bytes'])) for l in csvrows]
   extra['csvRows']=len(other);extra['csvDisagreements']=sum((C(rr)-C(other)).values())+sum((C(other)-C(rr)).values())
   extra['funcRows']=len(table(z,'evidence/functions.csv'))
  if i==30:
   follow=path(s).parents[1]/'20261208-dsh-2200/COMThermo1.ocx.native-source.zip'
   extra['followZip']=sha(follow.read_bytes())
   assert extra['followZip']=='a9b4a763835e46009555c9d31af8ab481e6963a6f618b8f35b6b6b644243ab1f'
   zz=zipfile.ZipFile(follow);ft=table(zz,'native-evidence/functions.csv')
   assert zz.read('code/native.asm')==z.read('code/native.asm')
   extra['anchors']=auditrows(listing(t),m,bits,base)[0]
   tr=table(z,'src/text.tsv','\t');ret=z.read('src/text-retained.bin')
   index=execs(p)[0].VirtualAddress;counts=C();rr=[];addr=set()
   for line in tr:
    pos=int(line['rva'],16);size=int(line['length']);kind=line['representation'];counts[kind]+=size
    assert index==pos
    index+=size
    if kind=='unclassified':
     off=int(line['operand'],16);assert m[pos:index]==ret[off:off+size]
    else:
     rr.append((pos,m[pos:index]));addr.add(pos)
   extra.update(tsvBytes=dict(counts),funcRows=len(ft),mappedStarts=sum(int(f['rva'],16)-base in addr for f in ft),unadjusted=sum(int(f['rva'],16) in addr for f in ft),badFirst16=sum(not m[int(f['rva'],16)-base:][:16].hex().startswith(f['first16'].lower()) for f in ft))
 rrout,addr=auditrows(rr,m,bits,base)
 obs.update(bytes=sum(len(code(q)) for q in execs(p)),raw=sum(q.SizeOfRawData for q in execs(p)),exportStarts=sum(j.address in addr for j in e),entryPresent=p.OPTIONAL_HEADER.AddressOfEntryPoint in addr,rowsAudit=rrout,**extra)
 return obs
def audit():
 result=[]
 for i,s in enumerate(S,1):
  d=original(s);z=package(s);k=sources(i,z)[0];t=norm(z.read(k))
  w=L/f'{i:02}'
  ref=P(b[s]['补充证据'] if 18<=i<=27 else a[s]['状态来源'].split('·')[-1])
  doc=norm(ref.read_bytes());pkg=b[s]['源码包SHA256']
  r=dict(id=i,file=name(s),arch=T[s]['机器'],product=a[s]['产品'],original=s,size=len(d),outer=a[s]['外层 SHA-256'],member=a[s]['容器内位置'],package=path(s).as_posix(),zipSHA=pkg,source=k,sourceSHA=sha(z.read(k)),report=ref.as_posix(),reportSHA=sha(ref.read_bytes()),reportHashChars=next((h for h in (64,16,12,8) if pkg[:h] in doc.lower()),0),basis=b[s]['验收依据或缺口'])
  r['check']=co(s,d,w,t) if i<=17 else peaudit(i,s,d,w,z,t)
  result.append(r)
 dump(L/'observations.json',result)
if __name__=='__main__':audit()
