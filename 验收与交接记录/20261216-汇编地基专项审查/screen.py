from replay import *
def byte_sites(t):
 inside=False; sites=[];labels=[]
 for j,l in enumerate(t.splitlines(),1):
  v=l.split('#')[0].strip()
  if re.match(r'^\.(?:section\s+|text\b|data\b|bss\b)',v):inside='.text' in v
  if inside and re.match(r'^(?:[\w.$]+:\s*)?\.byte\s',v):
   sites.append(j)
   h=v.split('.byte')[1].strip().split(',')[0]
   if re.fullmatch(r'0x[0-9a-fA-F]{2}|\d+',h) and int(h,0) in (0x0f,0xe9,0xeb,0xe8,*range(0x70,0x80)):
    labels.append(j)
 return sites,labels
def frame():
 out=[]
 for s in n:
  p=path(s);v={'sha':s,'file':name(s),'zip':b[s]['源码包SHA256'],'group':'missing'}
  out.append(v)
  if not p.is_file():continue
  z=zipfile.ZipFile(p)
  ks=[k for k in z.namelist() if k.lower().endswith('.s') and not k.lower().endswith('version.s')]
  v['group']='other'
  if not ks:continue
  k=max(ks,key=lambda k:z.getinfo(k).file_size)
  t=norm(z.open(k).read(200000))
  obj=T[s]['格式']=='OBJ'
  if not obj and not ('instruction_' in t and 'code_start' in t):continue
  v.update(group='COFF' if obj else 'GAS',src=k)
  if sha(p.read_bytes())!=v['zip']:v['error']='zip';continue
  try:d=original(s)
  except Exception:v['error']='identity';continue
  t=norm(z.read(k))
  if obj:
   sites,suspect=byte_sites(t)
   v.update(byteLines=len(sites),possibleBranchLines=suspect,slotLines=[j for j,l in enumerate(t.splitlines(),1) if '#' in l and re.search(r'\barg(?:ument)?\s*#?(?:[5-9]|1\d)\b|第\s*[56789五六七八九]\s*(?:个)?参',l,re.I)])
  else:
   pe=pefile.PE(data=d,fast_load=True);mem=pe.get_memory_mapped_image()
   bad=[];cnt=0
   for m in re.finditer(r'#\s*RVA\s+([a-fA-F0-9]+)\s+([0-9A-Fa-f]+)\b',t):
    pos=int(m[1],16);cnt+=1
    if len(m[2])%2 or mem[pos:pos+len(m[2])//2].hex()!=m[2].lower():bad.append(m[1])
   v.update(rvaComments=cnt,wrong=len(bad),first=bad[:5],prefixLines=len(re.findall(r'(?m)^\s*\.byte\s+[^#\n;]+;',t)),headerLines=len(re.findall(r'(?m)^[ \t]*#[^\n]+',t)))
 dump(L/'screen.json',out)
if __name__=='__main__':frame()
