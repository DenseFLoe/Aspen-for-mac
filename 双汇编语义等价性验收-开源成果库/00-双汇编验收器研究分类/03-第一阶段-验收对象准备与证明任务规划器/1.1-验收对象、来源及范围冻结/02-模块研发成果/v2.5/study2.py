"""Offline controller for authorized 1.1 research fixtures. Out must be new. No target programs are run."""
import argparse, json, os, subprocess, sys, time
from pathlib import Path
from foundation import (HERE, MODULE, V1, canonical, create_dir, emit, equal, file_sha,
                        hashes, load, put, read, require, scan)
from cohort import INPUTS, check, described
import material_audit

class Campaign:
    def __init__(self,root,manifest,anchor,out,workers):
        self.root,self.out=root,out
        self.workers=workers
        self.option=["--workers",str(workers)]
        self.registry=check(root,manifest,anchor)
        self.series={name:root/rel for name,rel in INPUTS.items()}
        self.events=[]
        self.manifest=manifest
        self.anchor=anchor
        self.tick=time.monotonic()
        self.code={p.name:file_sha(p) for p in sorted(HERE.glob("*.py"))}
        self.results={}
        emit(out/"setup.json",dict(pins=anchor,manifest=str(manifest),source=str(root),argv=sys.argv,
                                   code=self.code,workers=workers))

    def call(self,label,script,*args):
        source=HERE/script
        require(file_sha(source)==self.code[script],"SCRIPT_CHANGED",script)
        invocation=[sys.executable,"-B","-X","utf8",str(source),*map(str,args)]
        tick=time.monotonic()
        print("start",label,flush=True)
        p=subprocess.run(invocation,capture_output=True,stdin=subprocess.DEVNULL)
        log=dict(argv=invocation,rc=p.returncode,ms=round(1000*(time.monotonic()-tick)),
                 tool=self.code[script],stdout=p.stdout.decode("utf8","replace"),stderr=p.stderr.decode("utf8","replace"))
        emit(self.out/("logs/"+label+".json"),log)
        self.events.append(dict(name=label,rc=p.returncode,ms=log["ms"],log=file_sha(self.out/("logs/"+label+".json"))))
        require(p.returncode==0,"CAMPAIGN",label+"  "+log["stderr"][-480:],2)

    def adapt(self,trees,tree_hash):
        out,root=self.out,self.root
        self.tree_file=trees
        self.tree_digest=tree_hash
        self.prior=material_audit.approved(root,self.anchor,trees,tree_hash)
        w=self.option
        sdk=root/"sdk02.json"
        upstream=root/"upstream01"
        cases=out/"cases"
        self.call("cases","public_cases.py",upstream,root/"upstream02/libcsmith-dev_2.3.0-7_amd64.deb",cases)
        require(file_sha(cases/"cases.json")==self.registry["inputs"]["库03/cases.json"],"CORPUS","adapter output")
        self.call("screen","screen.py",cases,out/"screen",*w)
        self.call("legacy","legacy.py",cases,out/"legacy",*w)
        self.call("public-source","subjects.py",cases,out/"screen",out/"legacy",sdk,out/"raw_public")
        self.call("public-name","logical_names.py",out/"raw_public",out/"public")
        self.call("secondary","second_opinion.py",cases,out/"screen",out/"legacy",out/"raw_public",out/"secondary",*w)
        self.call("cases-control","controls_setup.py",out/"raw_public",out/"controls")
        self.call("prepare","workloads.py",upstream,sdk,out/"projects_source",*w)
        self.call("extend","library_workload.py",out/"projects_source",out/"projects")
        self.call("library","archive_fixture.py",out/"projects",out/"archives")
        # Identical original fingerprints, recipes, code, target positions and comparison answers
        # are required on regeneration. New log timestamps may give the derived package a new digest.
        for name,old in self.registry["entries"].items():
            equal(described(out/name),old["identity"],"REGENERATION",name)
            self.series[name]=out/name
        emit(out/"adapted.json",{name:dict(contract=file_sha(parent/"control/contract.json"),
             expected=file_sha(parent/"expected.json"),identity=described(parent)) for name,parent in self.series.items()})
        # Rebuild every allowed byte change from the earlier, independently
        # retained trees before any regenerated input reaches a batch command.
        self.verified=material_audit.verify(root,self.registry,self.prior,out)
        emit(out/"material-audit.json",dict(status="verified",trees=tree_hash,cohorts=self.anchor,**self.verified))
        self.results["regeneration"]=dict(trees=tree_hash,report=file_sha(out/"material-audit.json"))

    def ancestry(self,adapt,sweep):
        out,root=self.out,self.root
        ix=out/"sweep" if sweep else root/"BinKit01"
        if sweep:
            self.call("sweep","archive_sweep.py",ix,*self.option)
            first=load(root/"BinKit01/summary.json")
            second=load(ix/"summary.json")
            for field in ("sha256","size","blocks","verified_files","verified_bytes","kinds"):
                equal(first[field],second[field],"BINKIT",field)
            equal([x["index_sha256"] for x in first["results"]],[x["index_sha256"] for x in second["results"]],
                  "BINKIT","member identities")
        self.call("indexes","archive_cases.py",out/"cases" if adapt else root/"库03",out/"legacy" if adapt else root/"旧式01",
                  ix,out/"indexes","--independent",root/"独立原料复核/06a/mutants.json")
        self.call("holdout","reassessment.py",root/"独立原料复核",out/"holdout")
        self.call("sdk","sdk_audit.py",root/"sdk02.json",out/"sdk","--cache",root/"发行核对01")

    def cohort(self,key,name,packed):
        dst=self.out/name
        parent=self.series[key]
        equal(described(parent),self.registry["entries"][key]["identity"],"PRECONDITION",key)
        self.call(name,"batch.py",parent,dst,*self.option,*(["--zip"] if packed else []))
        audit=self.out/(name+"-ports")
        self.call(name+"-ports","ports.py",dst,audit)
        one=load(dst/"summary.json")
        ports=load(audit/"summary.json")
        require(ports["status"]=="verified" and ports["bundle"]==one["freeze"]["bundle_sha256"]==
                one["replay"]["bundle_sha256"],"CROSS_CHECK",name)
        if self.registry["entries"][key]["identity"]["public"]:
            require(ports["alternate"]==self.registry["entries"][key]["identity"]["public"]["count"]
                    ==ports["alternate_same"],"CROSS_CHECK","reference objects")
        self.results[name]=dict(observed={k:v for k,v in one["observed"].items() if k!="items"},
                                ports=ports,report=file_sha(dst/"summary.json"))

    def controls(self):
        out=self.out
        self.cohort("controls","pair",False)
        self.cohort("archives","lib",True)
        self.call("wire","wire_tests.py",out/"lib",out/"wire")
        self.call("faults","faults.py",self.series["controls"],out/"pair",out/"faults",*self.option)
        preserved=load(self.root/"错件01/expectations.json")
        repeated=load(out/"faults/expectations.json")
        for k in ("jobs","ids","tester"):
            equal(preserved[k],repeated[k],"NEGATIVE_MATRIX",k)
        self.results["wire"]=load(out/"wire/summary.json")
        self.results["faults"]=load(out/"faults/summary.json")["counts"]

    def engineering(self,include_lib):
        out=self.out
        self.cohort("projects","engine",False)
        if not include_lib:
            self.cohort("archives","lib",True)
        self.call("ar","library_checks.py",out/"engine",self.series["archives"],out/"lib",out/"ar")
        self.call("direct","direct_build.py",self.series["projects"],out/"engine",self.series["projects_source"],
                  out/"direct","--contract-sha256",file_sha(self.series["projects"]/"control/contract.json"),*self.option)
        self.results.update(direct=load(out/"direct/summary.json"),ar=load(out/"ar/summary.json"))

    def hosts(self):
        source=self.root/"upstream05"
        out=self.out
        self.call("ms-raw","host_probe.py",source,out/"ms-raw")
        self.call("ms-controls","host_controls.py",source,self.series["archives"],out/"ms-controls",
                  "--catalog",self.registry["inputs"]["upstream05/sources.json"])
        self.call("ms","batch.py",out/"ms-controls",out/"ms",*self.option,"--zip")
        self.call("ms-ports","ports.py",out/"ms",out/"ms-ports")
        self.results.update(ms=load(out/"ms-ports/summary.json"),
            ms_raw=load(out/"ms-raw/summary.json"),ms_controls=load(out/"ms-controls/summary.json"))

    def aliases(self,adapt):
        out=self.out
        self.call("source-alias","archive_aliases.py",out/"cases" if adapt else self.root/"库03",
                  self.series["public"],self.root/"upstream01/stoke.zip",out/"source-alias")
        self.call("alias","batch.py",out/"source-alias",out/"alias",*self.option,"--zip")
        self.call("alias-ports","ports.py",out/"alias",out/"alias-ports")
        self.results["aliases"]=load(out/"alias-ports/summary.json")

    def finish(self,mode):
        check(self.root,self.manifest,self.anchor)
        if "regeneration" in self.results:
            material=material_audit.approved(self.root,self.anchor,self.tree_file,self.tree_digest)
            equal(material_audit.verify(self.root,self.registry,material,self.out),self.verified,"REGENERATION","end")
            require(file_sha(self.out/"material-audit.json")==self.results["regeneration"]["report"],
                    "REGENERATION","audit report changed")
        equal(self.code,{p.name:file_sha(p) for p in sorted(HERE.glob("*.py"))},"PROGRAMS","end")
        emit(self.out/"summary.json",dict(profile=mode,results=self.results,events=self.events,
                     inputs=self.anchor,elapsed_ms=round(1000*(time.monotonic()-self.tick))))
        print(mode,"complete",file_sha(self.out/"summary.json"))

def main():
    p=argparse.ArgumentParser()
    p.add_argument("manifest",type=Path)
    p.add_argument("sha256")
    p.add_argument("out",type=Path)
    p.add_argument("--mode",choices=("controls","projects","public","all","sources","hosts"),default="all")
    p.add_argument("--adapt",action="store_true",help="regenerate every cohort from prior approved archives")
    p.add_argument("--trees",type=Path,help="control-side file inventory for regenerated material")
    p.add_argument("--trees-sha256",help="independently retained inventory SHA-256")
    p.add_argument("--sweep",action="store_true",help="stream the entire archived BinKit dataset again")
    p.add_argument("--workers",type=int,choices=range(1,7),default=4)
    a=p.parse_args()
    mode=a.mode
    out=a.out.absolute()
    parent=a.manifest.absolute().parent
    require(not out.resolve().is_relative_to(HERE.parent.resolve()),"RESEARCH_PATH",out)
    require(not a.sweep or mode in ("sources","all"),"SWEEP","use --mode sources or all")
    require(a.adapt==(a.trees is not None)==(a.trees_sha256 is not None),
            "TREES","--adapt needs --trees and --trees-sha256 together")
    create_dir(out)
    try:
        c=Campaign(parent,a.manifest.absolute(),a.sha256,out,a.workers)
        if a.adapt:
            c.adapt(a.trees,a.trees_sha256)
        if mode in ("sources","all"):
            c.ancestry(a.adapt,a.sweep)
        if mode in ("controls","all"):
            c.controls()
        if mode in ("projects","all"):
            c.engineering(mode=="all")
        if mode in ("hosts","all"):
            c.hosts()
        if mode in ("public","all"):
            c.aliases(a.adapt)
            c.cohort("public","mass",True)
        if mode=="all":
            c.call("statistics","rollup.py",out/"cases" if a.adapt else parent/"库03",c.series["public"],
                   out/"mass",out/"mass-ports",out/"engine",out/"engine-ports",out/"direct",out/"statistics",
                   "--alias",out/"alias","--alias-ports",out/"alias-ports")
            c.call("stability","stability.py",out/"ms",out/"stability","--passes","8")
            c.results["stability"]=load(out/"stability/summary.json")
            c.results["statistics"]=load(out/"statistics/summary.json")["combined"]
        c.finish(mode)
    except Exception as e:
        emit(out/"failure.json",dict(error=type(e).__name__,detail=str(e)[:5000]))
        raise
if __name__=="__main__":
    main()
