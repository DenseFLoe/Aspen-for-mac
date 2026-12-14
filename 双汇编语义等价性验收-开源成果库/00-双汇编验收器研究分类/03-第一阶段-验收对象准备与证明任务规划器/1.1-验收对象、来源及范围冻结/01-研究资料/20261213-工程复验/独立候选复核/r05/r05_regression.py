import sys
from pathlib import Path
sys.path.append(str(Path(__file__).resolve().parents[1]))
"""Independently rebuild the sealed controls without copying conclusions."""
from r05_source import *
from r05_wires import receive
from r05_bind import verify
def approved(name):
    assert info(files(OUT/name))==js(OUT/("approved/"+name+".json"))["approved_tree"]
    assert fh(OUT/"sdk.json")==fh(OUT/name/"sdk.json")
    r,rc=pin(name);assert rc==0 and r["status"]=="PINNED"
def main():
    approved("ok")
    build("ok","b")
    keep(OUT/"b.zip",archive(files(OUT/"b")))
    rec,rc=fr("ok","b","f")
    assert rc==0 and rec["status"]=="FROZEN" and rec["bundle_sha256"]==canon(info(files(OUT/"f")))
    assert files(OUT/"b")==files(OUT/"f.cold")
    oracle("f")
    ports("f")
    receive("f")
    replay("ok","b","f","fr")
    assert files(OUT/"fr.cold")==files(OUT/"b")
def source():
    approved("u8")
    chain("u8","bu","fu")
    check_utf()
    receive("fu")
    approved("logic")
    chain("logic","bl","fl")
    check_logic()
    receive("fl")
    negatives()
if __name__=="__main__":
    for stage in sys.argv[1:]:
        {"main":main,"source":source}[stage]()
