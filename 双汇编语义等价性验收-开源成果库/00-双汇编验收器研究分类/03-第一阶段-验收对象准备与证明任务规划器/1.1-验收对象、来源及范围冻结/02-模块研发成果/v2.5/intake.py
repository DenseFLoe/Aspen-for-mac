"""Read-only, stdlib receipt for a 1.1 wire response, checked against an externally retained bundle SHA."""
from __future__ import annotations
import argparse, hashlib, json, re, sys
from pathlib import Path
from ports import ROUTES, catalog, describe, digest, encoded, hashobj, need, take

class Receipt:
    def __init__(self,bundle,anchor):
        self.folder=Path(bundle).absolute()
        need(re.fullmatch("[0-9a-f]{64}",anchor),"external SHA-256 required")
        self.anchor=anchor
        tree=catalog(self.folder)
        need(hashobj(tree)==anchor,"bundle identity")
        marker=tree.pop("handoff.json")
        head=take(self.folder/"handoff.json")
        need(describe(encoded(head))==marker and head["materials"]==tree,"handoff catalog")
        need(head["routes"]==ROUTES and head["schema"]=="handoff.2" and head["status"]=="FROZEN" and
             head["semantic_verdict"] is None,"handoff scope")
        self.lock=head["lock_sha256"]
        need(tree["lock.json"]["sha256"]==self.lock and
             tree["control/contract.json"]["sha256"]==head["contract_sha256"],"control identity")
        self.catalog=tree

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
            need(describe(encoded(value))==self.catalog[fn],"wire content")
        return obj["outputs"]

def main():
    cli=argparse.ArgumentParser()
    cli.add_argument("bundle",type=Path)
    cli.add_argument("bundle_sha256")
    cli.add_argument("consumer",choices=ROUTES)
    cli.add_argument("response",type=Path)
    a=cli.parse_args()
    receipt=Receipt(a.bundle,a.bundle_sha256)
    views=receipt.check(a.consumer,a.response.read_bytes())
    print(json.dumps(dict(status="RECEIVED",consumer=a.consumer,objects=len(views["scope.json"]["objects"]),
                          bundle_sha256=a.bundle_sha256,semantic_verdict=None)))

if __name__=="__main__":
    main()
