"""Archive/object scale check over the entire pinned MinGW SDKs. No source or semantic claims."""
import argparse, collections, concurrent.futures, gzip, json, struct, subprocess, sys, time
from pathlib import Path
R=Path(__file__).resolve().parent
DEV=R.parents[1]/"02-模块研发成果"
PIN="1d8bf73b5206c6949d3b6e747c23436e73a156820536a8ad562a53b104ac0978"

def setup(version):
    root=DEV/version if not version.startswith("结构复查") else R/version
    sys.path[:0]=[str(root),str(DEV/"v2.4")]
    import foundation, sdk, libraries, image_layout, ports
    return foundation,sdk,libraries,image_layout,ports

def main(version,out,invoke):
    f,sdk,libs,image,ports=setup(version)
    f.require(f.file_sha(R/"sdk02.json")==PIN,"SDK","inventory")
    inventory=f.load(R/"sdk02.json")["sdk"]
    out=f.create_dir(out)
    code={Path(p.__file__).name:f.file_sha(Path(p.__file__)) for p in (f,sdk,libs,image,ports)}
    plan={a:{k:t for k,t in inv["catalog"].items() if k.lower().endswith((".a",".lib"))} for a,inv in inventory.items()}
    f.emit(out/"plan.json",dict(version=version,script=f.file_sha(Path(__file__)),modules=code,reference=PIN,archives=plan,
            full_ar=invoke,rule="All .a and .lib in both kits, repeated paths retained. GNU ar t for enumeration. Each ordinary COFF independently checked for storage or code."))
    start=time.monotonic()
    summaries={}
    reasons=collections.Counter()
    problems=[]
    with (out/"members.jsonl.gz").open("xb") as raw,gzip.GzipFile(fileobj=raw,mode="wb",mtime=0,filename="") as stream:
        for arch,files in plan.items():
            root=f.SDK[arch]
            prefix=sdk.prefix(arch)
            ar=prefix/"bin/ar.exe"
            f.require(f.file_sha(ar)==inventory[arch]["catalog"]["bin/ar.exe"]["sha256"],"AR",arch)
            stat=collections.Counter()
            def listing(pair):
                path,reference=pair
                data=(root/path).read_bytes()
                f.equal(f.descriptor(data),reference,"ARCHIVE_IDENTITY",path)
                if not invoke:return path,data,None
                cmd=[str(ar),"t",str(prefix/path)]
                p=subprocess.run(cmd,cwd=out,env=sdk.environment(arch),stdin=subprocess.DEVNULL,capture_output=True,timeout=120)
                return path,data,dict(rc=p.returncode,stdout=p.stdout.decode("utf8","replace").splitlines(),
                   digest=f.sha(p.stdout),stderr=p.stderr.decode("utf8","replace"),argv=cmd)
            pairs=sorted(files.items())
            with concurrent.futures.ThreadPoolExecutor(2) as pool:
                for low in range(0,len(pairs),12):
                    for path,data,evidence in pool.map(listing,pairs[low:low+12]):
                        stat["files"]+=1
                        stat["bytes"]+=len(data)
                        base=dict(arch=arch,path=path,archive=f.sha(data))
                        record=dict(**base,ar=evidence)
                        if evidence is not None:
                            stat["ar_errors"]+=int(bool(evidence["rc"] or evidence["stderr"]))
                        try:
                            table=libs.index(data)
                            idx=ports.archive_map(data,table)
                        except (f.Issue,ValueError,struct.error) as exc:
                            reason=getattr(exc,"code",type(exc).__name__)
                            stat["archive_unresolved"]+=1
                            problems.append(dict(**base,reason=reason,detail=str(exc)[:240]))
                            stream.write(f.canonical(dict(**record,exception=reason)))
                            continue
                        stat["indexed"]+=1
                        physical=list(idx.items())
                        stat["physical"]+=len(physical)
                        stat["max_archive_count"]=max(stat["max_archive_count"],len(physical))
                        stat["links"]+=sum(x["role"]=="linker" for x in table["members"])
                        names=[name.replace("\\","/") for key,(name,b) in physical]
                        stat["extra_same_names"]+=len(names)-len(set(names))
                        if evidence is not None:
                            if names!=evidence["stdout"] or evidence["rc"] or evidence["stderr"]:
                                stat["ar_difference"]+=1
                                problems.append(dict(**base,reason="AR_DISAGREEMENT",expected=names[:4],actual=evidence["stdout"][:4]))
                            else:stat["ar_agreed"]+=1
                        stream.write(f.canonical(dict(**record,index=f.hashes(table),members=len(physical))))
                        for key,(name,raw_bytes) in physical:
                            row=dict(key=key,name=name,**f.descriptor(raw_bytes))
                            cpu={b"\x4c\x01":"x86",b"\x64\x86":"x64"}.get(raw_bytes[:2])
                            if not cpu:
                                row.update(category="non-ordinary",signature=raw_bytes[:8].hex())
                            else:
                                try:
                                    layout=image.identify(raw_bytes,cpu,"obj",allow_storage=True)
                                    ports.verify_span(raw_bytes,layout)
                                    role="code" if any(x["decode"] and x["bytes"] for x in layout["sections"]) else "storage"
                                    stat["sections"]+=len(layout["sections"])
                                    stat["symbol_slots"]+=struct.unpack_from("<I",raw_bytes,12)[0]
                                    stat["different_cpu"]+=int(arch!=cpu)
                                    row.update(cpu=cpu,category=role,layout=f.hashes(layout))
                                except (f.Issue,ValueError,struct.error) as exc:
                                    reason=getattr(exc,"code",type(exc).__name__)
                                    reasons[reason]+=1
                                    row.update(cpu=cpu,category="unresolved",reason=reason,detail=str(exc)[:220])
                                    if reasons[reason]<=10:problems.append(dict(**base,**row))
                            stat[row["category"]]+=1
                            stream.write(f.canonical(row))
            summaries[arch]=dict(stat)
            print(arch,dict(stat),flush=True)
    f.emit(out/"diagnostics.json",problems)
    summary=dict(input=f.file_sha(out/"plan.json"),logged=f.file_sha(out/"members.jsonl.gz"),
            diagnostics=f.file_sha(out/"diagnostics.json"),summary=summaries,reasons=dict(reasons),
            elapsed_ms=round(1000*(time.monotonic()-start)))
    f.emit(out/"summary.json",summary)
    print(dict(reasons),f.file_sha(out/"summary.json"))
if __name__=="__main__":
    cli=argparse.ArgumentParser()
    cli.add_argument("version")
    cli.add_argument("out",type=Path)
    cli.add_argument("--ar",action="store_true")
    a=cli.parse_args()
    main(a.version,a.out.absolute(),a.ar)
