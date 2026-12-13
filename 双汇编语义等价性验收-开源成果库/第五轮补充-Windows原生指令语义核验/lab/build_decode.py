import os,zipfile,sys
from mingw import *
from guard import host
for n in ('zycore-c','zydis'):
 with zipfile.ZipFile('archive/'+n+'.zip') as z:
  base=P('work',n)
  for f in z.filelist:
   rel=f.filename.split('/',1)[1]
   if not rel.startswith(('src/','include/')) or f.is_dir():continue
   p=base/rel;assert p.resolve().is_relative_to(base.resolve())
   p.parent.mkdir(exist_ok=True,parents=True);p.write_bytes(z.read(f))
includes=['-Iwork/zycore-c/include','-Iwork/zydis/include','-Iwork/zydis/src','-DZYCORE_STATIC_BUILD','-DZYDIS_STATIC_BUILD','-DZYDIS_DISABLE_ENCODER','-DZYDIS_DISABLE_FORMATTER']
files=[P('lab/decoder.c')]+[P('work/zydis/src',n+'.c') for n in ('Decoder','DecoderData','Mnemonic','SharedData','Register','MetaInfo','Utils','Segment','Zydis')]
for bits in ['64','32']:
 objs=[]
 for f in files:
  if host()[0]<8192:sys.exit(125)
  p=P('work',bits+('_main_' if f.parent==P('lab') else '_')+f.stem+'.o')
  cmd=[tool(bits)/'gcc.exe','-O1','-save-temps=obj',*includes,'-c',f,'-o',p]
  print(*cmd)
  sp.run(cmd,check=True,timeout=55)
  objs.append(p)
 link(bits,'run/zydis'+bits,objs)
 print('linked',bits,sp.check_output(['run/zydis'+bits+'.exe'],input=b'test 64 01c8\ntest 32 40\n'))
