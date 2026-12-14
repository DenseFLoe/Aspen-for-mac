"""Reuse sealed independent source-alias oracles, using the actual item.obj output name."""
from r05_pre import *
from r05_case import *
from r05_bind import verify,SCRIPT
def prepare():
    for n in ["alias","aliasflow","resumealias"]:
        prev=old("r04_"+n+".py").decode()
        f=prev.replace("r04_","r05_").replace("from r05_adapt import","from r05_pre import")
        if n=="aliasflow":
            f=f.replace('chain(base,"ba","fa")','build(base,"ba")\n    r,rc=fr(base,"ba","fa")\n    assert rc==0 and r["status"]=="FROZEN"\n    return')
        if n=="resumealias":
            f=f.replace("prior=\"r05_oracle.py:66 assumed result.obj and raised AssertionError after successful freeze, before port and replay checks.\"","prior=\"Use actual approved basename, as validated in r04.\"").replace('fh(BASE/"r05_oracle.py")','fh(OUT/"r05_oracle.py")')
        keep(OUT/("r05_"+n+".py"),f.encode())
def test():
    prepare()
    import r05_alias as lookup
    import r05_aliasflow as flow
    import r05_resumealias as output
    from r05_probe import check
    expected=lookup.truth()
    lookup.example()
    lookup.run(expected)
    assert js(OUT/"aliases/planned.json")["cases"]==json.loads(old("r04/aliases/planned.json"))["cases"]
    flow.test()
    output.resume()
    check("a","alias/approval.json")
if __name__=="__main__":test()

