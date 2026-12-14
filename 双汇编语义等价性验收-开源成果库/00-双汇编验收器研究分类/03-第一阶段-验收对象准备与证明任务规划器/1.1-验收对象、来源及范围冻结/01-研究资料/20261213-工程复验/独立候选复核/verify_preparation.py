"""Freeze once, then verify all preparation evidence without building or fetching."""
import argparse
import json
import re
from pathlib import Path
from collect import BASE,PROJECT,keepjson,identity,digest,collect

MANIFEST=BASE/"prepared.sha256.json"
def read(path): return json.loads(path.read_bytes())
def check_base_tools():
    external={}
    for arch in ("x86","x64"):
        for meta in read(BASE/"build"/(arch+".tools.json"))["tools"].values():
            external[meta["path"]]=meta
    for result in (BASE/"build").glob("*/run*/evidence.json"):
        logs=read(result)
        for field in ("system_headers","linker_inputs"):
            for meta in logs[field]:
                assert external.setdefault(meta["path"],meta)==meta
    for path,meta in sorted(external.items()):
        p=(PROJECT/path).resolve()
        assert p.is_relative_to(PROJECT/"tool")
        assert {"path":path,**identity(p.read_bytes())}==meta,path
    print("Confirmed tool, include and library files:",len(external))
def compare(other):
    assert re.fullmatch("[a-zA-Z0-9_-]+",other) and other!="build"
    root=BASE/other
    n=0
    for p in sorted((BASE/"build").glob("*/run*/*")):
        if p.suffix not in {".o",".dll",".d",".i",".s",".h",".c"}:continue
        target=root/p.relative_to(BASE/"build")
        assert target.is_file() and target.read_bytes()==p.read_bytes(),str(target)
        n+=1
    print("Fresh build files equal:",n)
def main():
    parser=argparse.ArgumentParser()
    parser.add_argument("--seal",action="store_true")
    parser.add_argument("--compare")
    parser.add_argument("--expect")
    args=parser.parse_args()
    if args.seal:
        assert not MANIFEST.exists()
        files=[p for p in sorted(BASE.rglob("*")) if p.is_file()]
        assert all(p.resolve().is_relative_to(BASE) for p in files)
        keepjson(MANIFEST,{p.relative_to(BASE).as_posix():identity(p.read_bytes()) for p in files})
    actual=digest(MANIFEST.read_bytes())
    if args.expect: assert actual==args.expect
    entries=read(MANIFEST)
    for path,meta in entries.items():
        p=(BASE/path).resolve()
        assert p.is_relative_to(BASE) and p.is_file() and identity(p.read_bytes())==meta,path
    print("Manifest SHA-256:",actual)
    print("Confirmed files:",len(entries),"bytes:",sum(meta["size"] for meta in entries.values()))
    check_base_tools()
    if args.compare:compare(args.compare)
if __name__=="__main__":main()
