"""Exercise the approved data-only adapted assembly; never execute any object."""
from r05_source import *
from r05_wires import receive
def test():
    witness=js(OUT/"aliases/planned.json")
    cc=js(OUT/"alias/control/contract.json");holder=js(OUT/"alias/approval.json")
    assert list(cc["expected"])==list(witness["cases"])==["stokeRepo0775"]
    accepted=cc["expected"]["stokeRepo0775"]
    assert holder["contract_sha256"]==fh(OUT/"alias/control/contract.json")
    assert accepted["route"][-1]["sha256"]==witness["cases"]["stokeRepo0775"]["original"]["sha256"]
    assert cc["sdk_sha256"]==fh(OUT/"sdk.json")
    base="alias/control"
    obj,rc=pin(base,approval=holder["contract_sha256"])
    assert rc==0 and obj["status"]=="PINNED"
    build(base,"ba")
    r,rc=fr(base,"ba","fa")
    assert rc==0 and r["status"]=="FROZEN"
    return
    receive("fa")
    actual=js(OUT/"fa/scope.json")["objects"]["stokeRepo0775"]
    for side,name in [("A","original"),("B","comparison")]:
        assert {k:actual[side][k] for k in ("sha256","size")}==witness["cases"]["stokeRepo0775"][name]
    assert fh(OUT/"ba/src/material/stokeRepo0775.s")==witness["cases"]["stokeRepo0775"]["source"]["sha256"]
    print(keepjson(OUT/"aliases/flow.json",dict(approval=holder,scope=fh(OUT/"fa/scope.json"),prior=witness["cases"],object_identities={s:actual[s]["sha256"] for s in ("A","B")})))
if __name__=="__main__":test()
