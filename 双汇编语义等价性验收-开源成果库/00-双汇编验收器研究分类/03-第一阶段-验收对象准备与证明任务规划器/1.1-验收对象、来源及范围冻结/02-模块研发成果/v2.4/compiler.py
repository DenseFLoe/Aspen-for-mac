"""Typed MinGW construction, dependency evidence and deterministic full-file comparison."""
from __future__ import annotations
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path
import os, re, subprocess
from authority import TYPES, source_policy
from foundation import (Issue, SDK, TOOLS, canonical, compare, create_dir, descriptor, emit,
                        equal, exact, file_sha, hashes, load, put, read, relative, require,
                        same_set, scan, sha, toolchain)
import sdk

def step(tool,args,inputs,outputs,mode="plain"):
    return dict(tool=tool,args=args,inputs=inputs,outputs=outputs,mode=mode)

def listing(path,out):
    return step("llvm-objdump",["-d","--x86-asm-syntax=intel",path],[path],[out],"listing")

def steps(key,target,recipe):
    """Execute every direct unit, then link the first group with the remaining static libraries."""
    arch=target["arch"]
    base="b/"+key+"/"
    output=base+recipe["output"]
    groups=recipe["groups"]
    tools=set()
    files=[]
    programs=[]
    archives=[]
    i=0
    for gix,g in enumerate(groups):
        objects=[]
        for n in g["units"]:
            i+=1
            u=base+f"u{i:04}"
            name="src/"+n
            tool=TYPES[Path(n).suffix]
            tools.add(tool)
            asm=name
            if tool!="as":
                asm,dep=u+".s",u+".d"
                args=["-no-canonical-prefixes","-fno-ident","-frandom-seed=1","-"+recipe["optimization"]]
                if n.endswith(".S"):
                    args.extend(["-x","assembler-with-cpp","-E","-P"])
                else:
                    args.extend({"gcc":["-std="+str(g["dialect"])],"g++":["-std=gnu++17"],
                                 "gfortran":["-cpp"]}[tool])
                if g.get("logical_file")=="basename":
                    args.append("-fmacro-prefix-map="+name+"="+Path(name).name)
                args.extend("-Isrc/"+inc for inc in g["includes"])
                args.extend("-D"+d for d in g["defines"])
                args+=["-MD","-MF",dep,"-MT","unit"]
                if not n.endswith(".S"):
                    args.append("-S")
                args+=[name,"-o",asm]
                programs.append(step(tool,args,[name],[asm,dep],"compile"))
            obj=output if target["kind"]=="obj" else u+".obj"
            args=["--32" if arch=="x86" else "--64","--fatal-warnings","-o",obj,asm]
            programs.append(step("as",args,[asm],[obj]))
            objects.append(obj)
        if gix==0:
            files+=objects
        else:
            archive=base+f"lib{gix:02}.a"
            archives.append(step("ar",["rcsD",archive,*objects],objects,[archive]))
            files.append(archive)
    programs+=archives
    if target["kind"]!="obj":
        driver="gfortran" if "gfortran" in tools else "g++" if "g++" in tools else "gcc"
        args=["-no-canonical-prefixes","-Wl,--no-insert-timestamp,--trace","-static-libgcc"]
        if driver=="g++":
            args+=["-static-libstdc++"]
        if target["kind"]=="dll":
            args+=["-shared","-Wl,--export-all-symbols"]
        args+=[*files,"-o",output]
        programs.append(step(driver,args,files,[output,base+"link.txt"],"link"))
    programs.append(listing(output,base+"program.asm"))
    for op in programs:
        require(sum(len(x)+3 for x in op["args"])<=30000,"COMMAND_LENGTH",key,2)
    return programs

def schedule(a):
    return {k:steps(k,a.contract["expected"][k],job) for k,job in sorted(a.jobs.items())}

def _tool(op,arch):
    tool=op["tool"]
    if tool=="llvm-objdump":
        return TOOLS/"llvm-objdump.exe",toolchain.environment()
    return sdk.prefix(arch)/"bin"/(tool+".exe"),sdk.environment(arch)

def invoke(op,arch,root):
    executable,env=_tool(op,arch)
    outputs=op["outputs"]
    for n in outputs:
        (root/n).parent.mkdir(parents=True,exist_ok=True)
        require(not os.path.lexists(root/n),"OUTPUT_EXISTS",n)
    p=subprocess.run([str(executable),*op["args"]],env=env,cwd=root,stdin=subprocess.DEVNULL,
                     capture_output=True,timeout=360)
    if p.returncode:
        raise Issue("TOOL_FAILURE",f'{op["tool"]} {outputs[0]} rc={p.returncode}',2,
                    evidence=dict(argv=op["args"],error=p.stderr[:6000].decode("utf8","replace")))
    if op["mode"] in ("link","listing"):
        require(p.stdout,"NO_TRACE",outputs[-1],2)
        put(root/outputs[-1],p.stdout)
    else:
        require(not p.stdout,"TOOL_STDOUT",outputs[0],2)
    for n in outputs:
        require((root/n).is_file() and (root/n).stat().st_size,"NO_OUTPUT",n,2)
    if op["mode"]=="compile" and op["inputs"][0].endswith(".S"):
        source_policy(outputs[0],read(root/outputs[0]))
    return p.stderr.hex()

def _sdk_name(s,spec):
    """Resolve trace syntax against the pinned SDK root, also on an offline reader."""
    x=os.path.normpath(s)
    for root in (spec["root"],spec["prefix"]):
        prefix=os.path.normpath(root)+os.sep
        if x.casefold().startswith(prefix.casefold()):
            return relative(x[len(prefix):].replace("\\","/"))
    raise Issue("FOREIGN_DEPENDENCY",s,2)

def dependencies(op,arch,root,a):
    if op["mode"] not in ("compile","link"):
        return list(op["inputs"])
    raw=read(root/op["outputs"][-1])
    if op["mode"]=="compile":
        # GCC Make dependencies. Keep escaped spaces as part of a single name.
        t=raw.decode("utf8").replace("\\\r\n"," ").replace("\\\n"," ").strip()
        require(t.startswith("unit: ") and "\n" not in t and "\r" not in t,"DEPENDENCY_SYNTAX",op["outputs"][1],2)
        lines=[x.replace("\\ "," ") for x in re.findall(r"(?:\\ |[^\s])+",t[6:])]
    else:
        lines=[l.strip() for l in raw.decode("mbcs").splitlines() if l.strip()]
    spec=a.sdk["sdk"][arch]
    paths=[]
    for l in lines:
        if os.path.isabs(l):
            k=_sdk_name(l,spec)
            require(k in spec["catalog"],"SDK_DEPENDENCY",k,2)
            paths.append("sdk/"+arch+"/"+k)
        else:
            k=relative(os.path.normpath(l).replace("\\","/"))
            require(k in op["inputs"] or (op["mode"]=="compile" and k.startswith("src/") and
                    k[4:] in a.sources),"UNDECLARED_READ",k)
            paths.append(k)
    require(set(op["inputs"])<=set(paths),"TRACE_INPUT",op["outputs"][0])
    if op["mode"]=="compile":
        require(paths and paths[0]==op["inputs"][0],"TRACE_SOURCE",op["outputs"][0])
    if op["mode"]=="link":
        require(any(k.startswith("sdk/") for k in paths),"NO_LINK_SDK",op["outputs"][0])
    return paths

def expected_files(a,plan):
    files=["src/"+n for n in a.sources]+[n for program in plan.values() for op in program for n in op["outputs"]]
    require(len(set(files))==len(files),"GENERATED_COLLISION","recipe")
    return set(files)

def roles(a,reports):
    """Both separately compiled and actually included code files must be accounted for."""
    usage={n:{"direct":[],"included":[]} for n in a.sources if Path(n).suffix in TYPES}
    for k,records in sorted(reports.items()):
        for step,op in enumerate(records):
            if op["tool"] not in ("as","gcc","g++","gfortran"):
                continue
            for name in set(op["inputs"]):
                if name.startswith("src/") and name[4:] in usage:
                    role="direct" if name==op["inputs"][0] else "included"
                    usage[name[4:]][role].append([k,step])
    same_set((name for name,t in usage.items() if t["direct"] or t["included"]),usage,"COMPILATION_UNITS")
    return usage

def receipt(a,lock,root,tree,plan,diags):
    same_set(tree,expected_files(a,plan),"DELIVERY_SET")
    same_set(diags,plan,"RECEIPT_JOBS")
    known={"src/"+n:descriptor(b) for n,b in a.sources.items()}
    compare({n:tree[n] for n in known},known,"APPROVED_SOURCE")
    reports={}
    for key,program in sorted(plan.items()):
        arch=a.contract["expected"][key]["arch"]
        spec=a.sdk["sdk"][arch]
        require(type(diags[key]) is list and len(program)==len(diags[key]),"RECEIPT_STEPS",key)
        steps_done=[]
        for op,diag in zip(program,diags[key]):
            require(type(diag) is str and re.fullmatch("(?:[0-9a-f]{2})*",diag),"DIAGNOSTIC",key)
            inputs=dependencies(op,arch,root,a)
            if op["mode"]=="compile" and op["inputs"][0].endswith(".S"):
                source_policy(op["outputs"][0],read(root/op["outputs"][0]))
            bound={}
            for n in inputs:
                if n.startswith("sdk/"):
                    bound[n]=spec["catalog"][n.split("/",2)[2]]
                else:
                    require(n in known,"ORDER",n)
                    bound[n]=known[n]
            tool=op["tool"]
            tool_hash=(a.sdk["llvm"][tool] if tool=="llvm-objdump" else
                       spec["catalog"]["bin/"+tool+".exe"]["sha256"])
            for n in op["outputs"]:
                require(tree[n]["size"]>0,"EMPTY_OUTPUT",n)
                known[n]=tree[n]
            steps_done.append(dict(tool=tool,tool_sha256=tool_hash,argv=op["args"],inputs=inputs,
                    input_set_sha256=hashes(bound),outputs={n:tree[n] for n in op["outputs"]},
                    rc=0,stderr_hex=diag))
        reports[key]=steps_done
    roles(a,reports)
    same_set(known,tree,"UNACCOUNTED_OUTPUT")
    return dict(schema="receipt.2",lock_sha256=lock,jobs=reports,files=tree)

def build(a,lock,output,plan,workers=4):
    """Only a controller-approved workspace is built. The submitted tree is never a working directory."""
    root=create_dir(output)
    for n,b in a.sources.items():
        put(root/"src"/n,b)
    # Parallelism only within phases with disjoint declared writes. No delivery-supplied command lines.
    results={k:[] for k in plan}
    def run(k,op):
        return invoke(op,a.contract["expected"][k]["arch"],root)
    with ThreadPoolExecutor(max_workers=workers) as pool:
        pending=[]
        for k,program in plan.items():
            for op in program:
                if op["mode"]=="compile":
                    pending.append((k,op,pool.submit(run,k,op)))
        early={id(op):p.result() for _,op,p in pending}
        pending=[(op,pool.submit(run,k,op)) for k,program in plan.items() for op in program if op["tool"]=="as"]
        early.update({id(op):p.result() for op,p in pending})
        def finish(key):
            return [early[id(op)] if id(op) in early else run(key,op) for op in plan[key]]
        for k,logs in zip(plan,pool.map(finish,plan)):
            results[k]=logs
    tree=scan(root)
    report=receipt(a,lock,root,tree,plan,results)
    emit(root/"receipt.json",report)
    return report

def check(a,lock,root,tree,plan):
    require("receipt.json" in tree,"NO_RECEIPT","receipt.json")
    report=load(root/"receipt.json")
    require(type(report) is dict and set(report)=={"schema","lock_sha256","jobs","files"},
            "RECEIPT","mandatory receipt fields")
    require(report["schema"]=="receipt.2" and report["lock_sha256"]==lock,"WRONG_LOCK","receipt")
    require(type(report["jobs"]) is dict and type(report["files"]) is dict,"RECEIPT","receipt")
    body={n:v for n,v in tree.items() if n!="receipt.json"}
    compare(body,report["files"],"DELIVERY_CATALOG")
    same_set(report["jobs"],plan,"RECEIPT_JOBS")
    logs={}
    for k,p in plan.items():
        entries=report["jobs"][k]
        require(type(entries) is list and len(entries)==len(p) and all(type(x) is dict and
                "stderr_hex" in x for x in entries),"MISSING_STEP",k)
        logs[k]=[x["stderr_hex"] for x in entries]
    regenerated=receipt(a,lock,root,body,plan,logs)
    equal(regenerated,report,"RECEIPT_CONTENT","receipt.json")
    equal(descriptor(canonical(regenerated)),tree["receipt.json"],"RECEIPT_BYTES","receipt.json")
    return report
