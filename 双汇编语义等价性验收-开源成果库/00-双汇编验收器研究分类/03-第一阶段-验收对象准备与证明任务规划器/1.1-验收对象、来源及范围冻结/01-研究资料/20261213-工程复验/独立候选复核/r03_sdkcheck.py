"""Independent SDK inventory; use pathlib/hashlib, without importing a candidate module."""
import hashlib,platform,sys
from pathlib import Path
import pefile
from r03_case import *
def inventory():
    sdk=js(OUT/"sdk.json")
    assert fh(Path(sys.executable))==sdk["python"] and sys.version==sdk["python_version"]
    assert fh(Path(pefile.__file__))==sdk["pefile"]
    checked={}
    for arch in ["x86","x64"]:
        root=PROJECT/"tool"/"编译工具链"/"MinGW"/arch/("m32" if arch=="x86" else "m64")
        row=sdk["sdk"][arch]
        assert str(root)==row["root"] and root.samefile(row["prefix"])
        paths={}
        for p in root.rglob("*"):
            if p.is_file():
                with p.open("rb") as f:
                    sz=p.stat().st_size
                    sha=hashlib.file_digest(f,"sha256").hexdigest()
                paths[p.relative_to(root).as_posix()]={"sha256":sha,"size":sz}
        assert paths==row["catalog"] and canon(paths)==row["tree_sha256"]
        checked[arch]=dict(entries=len(paths),sha256=canon(paths),bytes=sum(p["size"] for p in paths.values()))
        print(arch,checked[arch],flush=True)
    for name,sha in sdk["llvm"].items():
        assert sha==fh(PROJECT/"第一阶段机器码静态一致性验收器研究/bin"/(name+".exe"))
    print(keepjson(OUT/"checked-sdk.json",dict(compiler_trees=checked,llvm=sdk["llvm"],python=sdk["python"],pefile=sdk["pefile"],tool_snapshot=fh(OUT/"sdk.json"))))
if __name__=="__main__":inventory()
