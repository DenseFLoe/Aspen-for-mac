import csv,collections,os,sys,json,hashlib,re,zipfile
from pathlib import Path as P
def rows(f):return list(csv.DictReader(open(f,encoding='utf-8-sig')))
A=rows('工程台账/current/2A-需要逆向.csv')
B=rows('逐文件逆向成果（2A）/源码包核对表.csv')
T={t['SHA256']:t for t in rows('原厂编译工具链专项调查/逐组件工具链台账.csv')}
a={r['原件SHA256']:r for r in A if r['状态']=='静态验收通过'}
b={r['原件SHA256']:r for r in B if r['原件SHA256'] in a}
C=collections.Counter
def path(s):
 f=b[s]['当前源码包']
 return P(f.replace('逐文件逆向成果/','逐文件逆向成果（2A）/')) if not P(f).is_file() else P(f)
n=[s for s in a if T[s]['格式'] in ('OBJ','PE-native')]
def name(s):return P(a[s]['原文件名']).name
def pick(q):
 hits=[s for s in n if name(s).lower()==q.lower()]
 assert len(hits)==1
 return hits[0]

D=P('验收与交接记录/20261216-汇编地基专项审查'); L=P(os.getenv('AUDIT_OUT','work/asm-audit-20261216'))
def sha(x):return hashlib.sha256(x).hexdigest()
def dump(f,o): f.write_text(json.dumps(o,ensure_ascii=False,indent=1)+'\n',encoding='utf8',newline='\n')
def read(f):return json.loads(f.read_text(encoding='utf8'))
def norm(x):return x.decode('utf-8-sig','replace').replace('\r','')
S=[r['原件SHA256'] for r in rows(D/'index.csv')]
assert len(set(S))==len(S)==30 and set(S)<=set(n)
assert all(b[row['原件SHA256']]['源码包SHA256']==row['源码包SHA256'] for row in rows(D/'index.csv'))

import subprocess,struct,pefile,iced_x86 as ix
def original(s):
 r=a[s];d=P(r['本机完整路径']).read_bytes()
 if r['容器内位置']:
  assert sha(d)==r['外层 SHA-256'] and d[:8]==b'!<arch>\n'
  h=int(re.search(r'0x(\w+)',r['容器内位置'])[1],16)
  assert d[h+58:h+60]==b'\x60\n'
  j=d.index(b'//              ')+60+int(d[h+1:h+16])
  assert d[j:d.index(b'\0',j)].decode()==r['容器内位置'].split(' [归档偏移')[0]
  d=d[h+60:h+60+int(d[h+48:h+58])]
 assert sha(d)==s and len(d)==int(r['字节数'])
 return d
def package(s):
 assert sha(path(s).read_bytes())==b[s]['源码包SHA256'] and b[s]['源码包状态']=='完整包'
 return zipfile.ZipFile(path(s))
def sources(i,z):
 if i==27:return ['text.asm','register.inc']
 if i>=28:return ['code/native.asm']
 return [k for k in z.namelist() if k.endswith('.s')]
def execs(p):return [sec for sec in p.sections if sec.Characteristics&0x20000000]
def code(sec):return sec.get_data()[:sec.Misc_VirtualSize]

def build():
 tools={}
 for i,s in enumerate(S,1):
  d=original(s);z=package(s);print(i,name(s),flush=True)
  if i>27:continue
  w=L/f'{i:02}';w.mkdir(parents=True)
  def run(exe,*args):
   exe=exe.resolve()
   if str(exe) not in tools: tools[str(exe)]=sha(exe.read_bytes())
   subprocess.run([exe,*args],check=True,cwd=w,env=dict(os.environ,ZIG_LOCAL_CACHE_DIR=str((L/'local').resolve()),ZIG_GLOBAL_CACHE_DIR=str((L/'global').resolve())))
  for k in sources(i,z):
   assert P(k).name==k and not re.search(r'(?im)^\s*\.(?:incbin|include)\b',norm(z.read(k)))
   (w/k).write_bytes(z.read(k))
  if i<=17:
   zig=P(os.environ.get('ZIG','C:/zig_ascii/zig.exe'))
   run(zig,'cc','--target=x86_64-windows-msvc','-nostdinc','-nostdlib','-mno-incremental-linker-compatible','-x','assembler','-g0','-c',k,'-o','result.obj')
  elif i<27:
   p=pefile.PE(data=d,fast_load=True);base=p.OPTIONAL_HEADER.ImageBase
   bits=64 if T[s]['机器']=='AMD64' else 32
   binpath=P('tool/编译工具链/MinGW')/('x64/m64' if bits==64 else 'x86/m32')/'bin'
   run(binpath/'as.exe','--'+str(bits),'-o','code.o',k)
   run(binpath/'ld.exe','-e','code_start','-Ttext',hex(base+execs(p)[0].VirtualAddress),'--image-base',hex(base),'-o','code.pe','code.o')
   run(binpath/'objcopy.exe','-j','.text','-O','binary','code.pe','code.bin')
  else:
   run(P('tool/编译工具链/NASM与Binutils/nasm-3.02/nasm.exe'),'-f','bin','-o','code.bin','text.asm')
 dump(L/'tools.json',{P(k).parent.parent.name+'/'+P(k).name:h for k,h in tools.items()})
if __name__=='__main__':build()
