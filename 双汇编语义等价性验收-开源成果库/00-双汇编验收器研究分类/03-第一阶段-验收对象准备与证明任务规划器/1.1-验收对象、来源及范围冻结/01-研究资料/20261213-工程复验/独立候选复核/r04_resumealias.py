"""Use this fixture's signed output name. Preserve the original reviewer helper and all candidate bytes."""
from r04_aliasflow import *
from r04_oracle import check_layout
def resume():
    path=OUT/"fa"
    cc=js(path/"control/contract.json");jobs=js(path/"control/plan.json")["jobs"]
    key="stokeRepo0775";detail=cc["expected"][key]
    assert canon(jobs[key])==detail["recipe_sha256"]
    entries=js(path/"programs.json")["objects"][key]
    obj=js(path/"scope.json")["objects"][key]
    witness=js(OUT/"aliases/planned.json")
    dest=jobs[key]["output"]
    assert dest=="item.obj" and entries["A"]["path"]=="a/"+key+"/original.obj" and entries["B"]["path"]=="payload/b/"+key+"/"+dest
    assert entries["route"]==detail["route"] and entries["origin"]==detail["origin"]
    recovery=keepjson(OUT/"aliases/resume.json",dict(prior="r04_oracle.py:66 assumed result.obj and raised AssertionError after successful freeze, before port and replay checks.",correct=dest,
            reason="Approved recipe binds a different basename.",recipe=detail["recipe_sha256"],prior_helper=fh(BASE/"r04_oracle.py"),new_helper=fh(Path(__file__))))
    tool=PROJECT/"第一阶段机器码静态一致性验收器研究/bin/llvm-objdump.exe"
    assert fh(tool)==js(OUT/"sdk.json")["llvm"]["llvm-objdump"]
    findings={}
    for side,name in [("A","original"),("B","comparison")]:
        entry=entries[side];raw=(path/entry["path"]).read_bytes()
        assert identity(raw)==entry["identity"]==witness["cases"][key][name]
        s=check_layout(raw,obj[side])
        cwd=path if side=="A" else path/"payload";argv=[str(tool),"-d","--x86-asm-syntax=intel",entry["path"].removeprefix("payload/")]
        result=subprocess.run(argv,cwd=cwd,capture_output=True,stdin=subprocess.DEVNULL,timeout=100)
        assert not result.returncode and not result.stderr and result.stdout==(path/entry["listing"]).read_bytes()
        findings[side]=dict(argv=argv,cwd=str(cwd),rc=result.returncode,output=identity(result.stdout),layout=s,sha256=digest(raw))
    assert entries["first_difference"] is None and findings["A"]["sha256"]==findings["B"]["sha256"]
    assert fh(OUT/"ba/src/material/stokeRepo0775.s")==witness["cases"]["stokeRepo0775"]["source"]["sha256"]
    ports("fa");receive("fa")
    replay("alias/control","ba","fa","far")
    print(keepjson(OUT/"aliases/flow.json",dict(recovery=recovery,approval=js(OUT/"alias/approval.json"),scope=fh(path/"scope.json"),prior=witness["cases"],sides=findings)))
if __name__=="__main__":resume()
