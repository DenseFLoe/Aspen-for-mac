"""Accept raw responses only after the current freeze engine has reopened the pinned package."""
from __future__ import annotations
import argparse, json, re, sys
from pathlib import Path
CORE=Path(__file__).resolve().parents[1]/"v2.5"
sys.path.append(str(CORE))
import freeze, ports
from foundation import Issue, META, read, load, hashes, scan
from ports import need, encoded, describe, ROUTES

class Receipt:
    """Immutable, verified point-in-time view. Use a fresh instance for each intake transaction."""
    def __init__(self,bundle,anchor):
        self.folder=Path(bundle).absolute()
        need(re.fullmatch("[a-f0-9]{64}",anchor),"external SHA-256 required")
        self.anchor=anchor
        # This is the same independent catalog check used by the legacy wire verifier.
        tree=ports.catalog(self.folder)
        need(ports.hashobj(tree)==anchor,"bundle identity")
        marker=tree.pop("handoff.json")
        head=load(self.folder/"handoff.json")
        need(describe(encoded(head))==marker and head["materials"]==tree,"handoff catalog")
        need(head["routes"]==ROUTES and head["schema"]=="handoff.2" and head["status"]=="FROZEN" and
             head["semantic_verdict"] is None,"handoff scope")
        self.lock=head["lock_sha256"]
        need(tree["lock.json"]["sha256"]==self.lock and
             tree["control/contract.json"]["sha256"]==head["contract_sha256"],"control identity")
        # A digest alone says nothing about which code approved it. Never accept an old lock.
        if load(self.folder/"lock.json")["implementation"]!=freeze.code():
            raise Issue("REVALIDATION_REQUIRED","different implementation. Re-freeze from approved controls",2)
        actual,views,_=freeze.opened(self.folder,anchor)
        need(actual==head and freeze.ROUTES==ROUTES and
             all(describe(encoded(obj))==tree[name] for name,obj in views.items()),"current material")
        self._catalog=tree

    def check(self,port,raw):
        need(port in ROUTES,"unknown port")
        obj=json.loads(raw.decode("utf8"))
        need(encoded(obj)==raw,"canonical wire")
        need(set(obj)=={"status","consumer","bundle_sha256","lock_sha256","outputs","semantic_verdict"},
             "wire schema")
        need(obj["status"]=="READ" and obj["consumer"]==port and obj["semantic_verdict"] is None,"wire status")
        need(obj["bundle_sha256"]==self.anchor and obj["lock_sha256"]==self.lock,"wire identity")
        need(type(obj["outputs"]) is dict and set(obj["outputs"])==set(ROUTES[port]),"wire files")
        for fn,value in obj["outputs"].items():
            need(describe(encoded(value))==self._catalog[fn],"wire content")
        return obj["outputs"]

    def receive(self,port,response):
        views=self.check(port,read(response,2*META+4096))
        need(hashes(scan(self.folder))==self.anchor,"bundle changed")
        return dict(status="RECEIVED",consumer=port,objects=len(views["scope.json"]["objects"]),
                    bundle_sha256=self.anchor,semantic_verdict=None)

def main():
    p=argparse.ArgumentParser()
    p.add_argument("bundle",type=Path)
    p.add_argument("bundle_sha256")
    p.add_argument("consumer",choices=ROUTES)
    p.add_argument("response",type=Path)
    a=p.parse_args()
    try:
        output=Receipt(a.bundle,a.bundle_sha256).receive(a.consumer,a.response)
        rc=0
    except Exception as exc:
        rc=exc.rc if isinstance(exc,Issue) else (1 if isinstance(exc,(ValueError,KeyError,TypeError)) else 2)
        output=dict(status="REJECTED" if rc==1 else "UNRESOLVED",reason=getattr(exc,"code",type(exc).__name__),
                    detail=str(exc)[:400],semantic_verdict=None)
    print(json.dumps(output,ensure_ascii=False))
    return rc
if __name__=="__main__":
    sys.exit(main())

