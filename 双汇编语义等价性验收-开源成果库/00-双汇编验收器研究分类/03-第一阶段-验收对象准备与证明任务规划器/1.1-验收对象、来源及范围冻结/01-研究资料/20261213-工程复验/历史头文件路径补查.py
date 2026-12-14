"""Syntax-only diagnostic with an archived public Windows header set, without changing identities."""
from pathlib import Path
import argparse, collections, concurrent.futures, io, re, subprocess, sys, tarfile
R=Path(__file__).resolve().parent
sys.path.insert(0,str(R.parents[1]/"02-模块研发成果/v2.4"))
from foundation import create_dir, descriptor, emit, file_sha, load, put, read, require, sha
import sdk

def main(out):
    out=create_dir(out)
    pkg=read(R/"upstream09/make-3.79.tar.gz")
    require(sha(pkg)=="e4bde0f9d71e2e7c979ee97dc70d9ceb0b2278ddd3ddeb82992f2ea9a0d07ac2","GNU","3.79")
    require(file_sha(R/"追源01/summary.json")=="7c6ba7163552be4e08b772c26f8783861a54ae91d4c3c9b31b002f36df9dc32d","PRIOR","comparison")
    require(file_sha(R/"追源01/exceptions.json")==load(R/"追源01/summary.json")["checks"],"EXCEPTIONS","Make")
    require(file_sha(R/"sdk02.json")=="1d8bf73b5206c6949d3b6e747c23436e73a156820536a8ad562a53b104ac0978","SDK","identity")
    distribution=load(R/"sdk02.json")["sdk"]
    materials=load(R/"追源01/exceptions.json")["make"]
    include={}
    with tarfile.open(fileobj=io.BytesIO(pkg),mode="r:gz") as bundle:
        guide=bundle.extractfile("make-3.79/build_w32.bat").read()
        require(b"copy config.h.W32 config.h" in guide and b"/I . /I glob /I w32/include" in guide,"GUIDE","static reference")
        for row in bundle:
            if not row.isfile() or not re.fullmatch(r"make-3\.79/(?:(?:glob|w32/include)/)?[\w.-]+\.h(?:\.W32)?",row.name):
                continue
            rel=row.name.split("/",1)[1]
            if rel=="config.h.W32":rel="config.h"
            b=bundle.extractfile(row).read()
            include[rel]=dict(original=row.name,**descriptor(b))
            put(out/"inc"/rel,b)
    samples={}
    for key,item in materials.items():
        for letter in "AB":
            q=R/"旧式01"/letter/(key+".c")
            data=read(q)
            require(sha(data)==item[letter],"SOURCE",q)
            samples.setdefault(item[letter],[]).append((key,letter))
            if len(samples[item[letter]])==1:
                put(out/("s"+item[letter]+".c"),data)
    plan={}
    for cpu in ("x86","x64"):
        gcc=sdk.prefix(cpu)/"bin/gcc.exe"
        require(file_sha(gcc)==distribution[cpu]["catalog"]["bin/gcc.exe"]["sha256"],"TOOL",cpu)
        plan[cpu]=[str(gcc),"-no-canonical-prefixes","-std=gnu89","-fsyntax-only","-fmax-errors=40",
                    "-Iinc","-Iinc/glob","-Iinc/w32/include","-DWINDOWS32","-DWIN32","-D_CONSOLE","-DHAVE_CONFIG_H"]
        triple={"x86":"i686-w64-mingw32","x64":"x86_64-w64-mingw32"}[cpu]
        sysdir=sdk.prefix(cpu)/triple/"include/sys"
        require(file_sha(sysdir/"stat.h")==distribution[cpu]["catalog"][triple+"/include/sys/stat.h"]["sha256"],"SDK_HEADER",cpu)
        plan[cpu].extend(["-idirafter",str(sysdir)])
    emit(out/"plan.json",dict(package=sha(pkg),instructions=sha(guide),kit=include,argv=plan,samples=samples,
            script=file_sha(Path(__file__)),scope="compatibility only; does not authenticate historical headers"))
    def run(pair):
        cpu,identity=pair
        cmd=plan[cpu]+["s"+identity+".c"]
        p=subprocess.run(cmd,env=sdk.environment(cpu),cwd=out,stdin=subprocess.DEVNULL,capture_output=True,timeout=120)
        diag=p.stderr.decode("utf8","replace")
        errors=[j for j in diag.splitlines() if "error:" in j]
        return dict(arch=cpu,source=identity,returncode=p.returncode,stderr=diag,stdout=p.stdout.decode("utf8","replace"),
                    first_error=errors[0].split("error: ",1)[-1] if errors else None,args=cmd)
    with concurrent.futures.ThreadPoolExecutor(2) as pool:
        rows=list(pool.map(run,[(cpu,q) for cpu in plan for q in samples]))
    emit(out/"results.json",rows)
    for n,d in include.items():
        require(file_sha(out/"inc"/n)==d["sha256"],"HEADER_CHANGED",n)
    require(all(file_sha(out/("s"+h+".c"))==h for h in samples),"INPUT","changed")
    counts=collections.Counter((q["arch"],q["returncode"]) for q in rows)
    reasons=collections.Counter(q["first_error"] for q in rows if q["first_error"])
    summary=dict(positions=len(materials),sides=sum(len(s) for s in samples.values()),unique_inputs=len(samples),
                 headers=len(include),syntax_calls=len(rows),codes=[[a,b,n] for (a,b),n in counts.items()],
                 reasons=dict(reasons),setup=file_sha(out/"plan.json"),events=file_sha(out/"results.json"))
    emit(out/"summary.json",summary)
    print(summary,file_sha(out/"summary.json"))
if __name__=="__main__":
    cli=argparse.ArgumentParser()
    cli.add_argument("out",type=Path)
    main(cli.parse_args().out.absolute())
