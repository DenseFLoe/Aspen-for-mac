"""Measure the installed MinGW trees, assembly tools and Python dependencies."""
import argparse, ctypes, platform, subprocess, sys
from pathlib import Path
from foundation import (HERE, SDK, TOOLS, emit, file_sha, hashes, require, scan, toolchain)
import pefile

def environment(arch):
    env=toolchain.environment()
    env["PATH"]=str(SDK[arch]/"bin")+";"+env["PATH"]
    env.update(TEMP=".",TMP=".",TMPDIR=".")
    return env

def prefix(arch):
    # The MinGW driver passes an unquoted search prefix to ld when the SDK path
    # contains spaces. Resolve a verified short alias and keep that prefix.
    buf=ctypes.create_unicode_buffer(4096)
    n=ctypes.windll.kernel32.GetShortPathNameW(str(SDK[arch]),buf,len(buf))
    require(0<n<len(buf) and " " not in buf.value and
            Path(buf.value).samefile(SDK[arch]),"SDK_PREFIX",arch,2)
    return Path(buf.value)

def measure(arches):
    sdk={}
    for a in sorted(arches):
        root=SDK[a]
        files=scan(root)
        env=environment(a)
        versions={}
        for name in ("gcc","g++","gfortran","as","ld","ar","objdump","objcopy"):
            path=root/"bin"/(name+".exe")
            op=subprocess.run([path,"--version"],cwd=root,env=env,stdin=subprocess.DEVNULL,
                              capture_output=True,timeout=30,check=True)
            versions[name]=op.stdout.splitlines()[0].decode("utf8")
        sdk[a]=dict(root=str(root),prefix=str(prefix(a)),catalog=files,tree_sha256=hashes(files),env=env,versions=versions)
    llvm={n:file_sha(TOOLS/(n+".exe")) for n in ("llvm-objdump","llvm-readobj")}
    require(llvm["llvm-objdump"]==toolchain.PINS["llvm-objdump"],"LLVM",TOOLS,2)
    return dict(schema="sdk.2",sdk=sdk,llvm=llvm,python=file_sha(Path(sys.executable)),
                python_version=sys.version,system=platform.platform(),pefile=file_sha(Path(pefile.__file__)))

if __name__=="__main__":
    cli=argparse.ArgumentParser()
    cli.add_argument("out",type=Path)
    a=cli.parse_args()
    x=measure(SDK.keys())
    emit(a.out,x)
    print(file_sha(a.out),[(k,len(v["catalog"]),v["tree_sha256"]) for k,v in x["sdk"].items()])
