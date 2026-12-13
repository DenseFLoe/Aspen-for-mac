from lab import *
import urllib.request,shutil,tarfile
sys.path.insert(0,str(ARC/'deps'))
import zstandard
meta=next(i for i in load('sources/conda-20.json')['distributions'] if i['basename'].endswith('h1b1985e_0.conda'))
url='https://conda.anaconda.org/conda-forge/'+meta['basename']
print(url,meta['sha256'],flush=True)
pack=Path('deps/tools.conda')
if not pack.exists():
 with urllib.request.urlopen(url,timeout=120) as r,pack.open('xb') as f:shutil.copyfileobj(r,f)
assert fp(pack)==meta['sha256']
with zipfile.ZipFile(pack) as z,z.open(next(n for n in z.namelist() if n.startswith('pkg-'))) as f,zstandard.ZstdDecompressor().stream_reader(f) as g,tarfile.open(fileobj=g,mode='r|') as t:
 for i in t:
  if i.name.lower().endswith('/llvm-mc.exe'):
   Path('deps/llvm-mc.exe').write_bytes(t.extractfile(i).read())
   break
print(fp('deps/llvm-mc.exe'))
print(command(['deps/llvm-mc.exe','--version']).stdout.decode())
