"""Compile bzip2 library twice without executing build scripts or produced targets."""
import ctypes,hashlib,io,json,os,re,subprocess,sys,tarfile
from pathlib import Path

D=Path(__file__).resolve().parent
ROOT=D.parents[6]
def sha(b):return hashlib.sha256(b).hexdigest()
def fsha(p):return sha(p.read_bytes())
def put(p,b):
    with p.open('xb') as f:
        f.write(b)
def dump(p,obj):
    put(p,json.dumps(obj,ensure_ascii=False,indent=1).encode())
def check(ok,name):
    if not ok:raise ValueError(name)
def short(p):
    b=ctypes.create_unicode_buffer(2048)
    ret=ctypes.windll.kernel32.GetShortPathNameW(str(p),b,2048)
    check(ret and ret<2048 and Path(b.value).samefile(p),p)
    return Path(b.value)
def main():
    out=D/sys.argv[1]
    out.mkdir()
    src=D/"02a/bzip"
    files="blocksort huffman crctable randtable compress decompress bzlib".split()
    recipe=(src/"Makefile").read_text()
    check(re.findall(r"(\w+)\.o",recipe[recipe.index("OBJS="):recipe.index("all:")])==files,"translation units")
    upstream=json.loads((D/"02a/sources.json").read_bytes())
    table=upstream["bzip2-1.0.8.tar.gz"]["members"]
    logs=[]
    products={}
    for word in ("32","64"):
        tools=ROOT/"tool/编译工具链/MinGW"/("x86" if word=="32" else "x64")/("m"+word)/"bin"
        prefix=short(tools)
        env=dict(TEMP=".",TMP=".",TMPDIR=".",SystemRoot=os.environ["SystemRoot"],
                 PATH=str(prefix)+";"+os.environ["SystemRoot"]+"\\System32",LANG="C",LC_ALL="C",
                 SOURCE_DATE_EPOCH="1234567890")
        for n in ["a","b"]:
            folder="w"+word+n
            run=out/folder
            run.mkdir()
            for name in [x+".c" for x in files]+["bzlib.h","bzlib_private.h"]:
                b=(src/name).read_bytes()
                check(sha(b)==table["bzip2-1.0.8/"+name]["sha256"],name)
                put(run/name,b)
            def invoke(label,*args):
                cmd=[str(prefix/"gcc.exe"),"-no-canonical-prefixes",*args]
                p=subprocess.run(cmd,cwd=run,env=env,stdin=subprocess.DEVNULL,capture_output=True,timeout=180)
                put(run/(label+".stdout"),p.stdout)
                put(run/(label+".stderr"),p.stderr)
                logs.append(dict(cwd=folder,cmd=cmd,rc=p.returncode,tool=fsha(tools/"gcc.exe"),env=env,
                                 stdout=sha(p.stdout),stderr=sha(p.stderr)))
                check(p.returncode==0,(label,p.stderr[:480]))
            invoke("compile","-O2","-fno-ident","-D_FILE_OFFSET_BITS=64","-MD","-c",*[x+".c" for x in files])
            invoke("link","-shared","-Wl,--no-insert-timestamp","-Wl,--export-all-symbols",
                   "-Wl,--trace",*[x+".o" for x in files],"-o","libbz2.dll")
            invoke("split","-O1","-fno-ident","-D_FILE_OFFSET_BITS=64","-ffunction-sections","-fdata-sections",
                   "-MD","-c","bzlib.c","-o","split.obj")
            result={}
            for name in [x+".o" for x in files]+["libbz2.dll","split.obj"]:
                p=run/name
                result[name]=dict(sha256=fsha(p),size=p.stat().st_size)
            print(folder,result["libbz2.dll"],int.from_bytes((run/"split.obj").read_bytes()[2:4],"little"),flush=True)
            products[folder]=result
            dump(out/(folder+".json"),dict(files={x.name:fsha(x) for x in run.iterdir()},commands=logs[-3:]))
    result={"code":fsha(Path(__file__)),"upstream":fsha(D/"02a/sources.json"),"products":products,
            "same":{word:products["w"+word+"a"]==products["w"+word+"b"] for word in ["32","64"]}}
    dump(out/"rebuild.json",result)
if __name__=="__main__":main()
