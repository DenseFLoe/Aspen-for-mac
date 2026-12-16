from survey import *
def scope():
 markers=['tools/analyze4.py','tools/build_final.py','native-evidence/functions.csv','code/native.asm','code/listing.s','evidence/calls-direct.csv']
 pattern={m:[] for m in markers}
 for s in n:
  p=path(s)
  if not p.is_file():continue
  with zipfile.ZipFile(p) as z:
   match=set(z.namelist()).intersection(markers)
   if not match or sha(p.read_bytes())!=b[s]['源码包SHA256']:continue
   for m in match:pattern[m].append([s,sha(z.read(m))])
 out=dict(paths=pattern,paired=[],archive=[],extra={})
 for i,s in enumerate(S,1):
  z=package(s)
  if i in [2,3,7]:
   f=P(str(path(s))+'.md');assert b[s]['源码包SHA256'] in norm(f.read_bytes())
   out['archive'].append([i,f.as_posix(),sha(f.read_bytes())])
  if 18<=i<=27:
   p=pefile.PE(data=original(s),fast_load=True);p.parse_data_directories(directories=[1])
   k='evidence/inline-table-readback.json'
   extra=json.loads(z.read(k))['total_verified_data_bytes'] if k in z.namelist() else 0
   t=norm(z.read(sources(i,z)[0]))
   pairs=[(int(r[1],16),len(r[2])//2) for r in re.finditer(r'[;#]\s*RVA\s+([\da-fA-F]+),?\s+([\da-fA-F]+)\b',t)]
   last=0
   for pos,length in sorted(pairs):
    assert pos>=last and any(j.VirtualAddress<=pos and pos+length<=j.VirtualAddress+min(j.Misc_VirtualSize,j.SizeOfRawData) for j in execs(p))
    last=pos+length
   total=sum(len(code(j)) for j in execs(p));covered=sum(h for _,h in pairs)
   assert total-covered==extra
   out['paired'].append([i,total,covered,extra])
   if i in (25,26):
    out['extra'][i]=[[x.dll.decode(),j.name.decode(),hex(j.address)] for x in p.DIRECTORY_ENTRY_IMPORT for j in x.imports if j.address==0x10003058]
  if i==29:
   for k in ['direct','import','vtable']:
    r=table(z,'evidence/calls-'+k+'.csv')
    cnt=C(x['site_rva'] for x in r)
    out['extra'][k]=[dict(C(cnt.values())),r[:3]]
 for f in ['工程台账/current/2A-需要逆向.csv','逐文件逆向成果（2A）/源码包核对表.csv','原厂编译工具链专项调查/逐组件工具链台账.csv']:
  out[f]=sha(P(f).read_bytes())
 dump(L/'scope.json',out)
if __name__=='__main__':scope()
