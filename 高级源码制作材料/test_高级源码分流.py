"""本地分流回归。项目根运行本文件，参数为 work 内尚不存在的隔离证据目录。"""
import csv
import hashlib
import json
from pathlib import Path
import shutil
import subprocess
import sys
import zipfile

ROOT = Path(__file__).resolve().parents[1]
DIR = Path("高级源码制作材料")
FLOW, PICK, WRITE, ARCH, DIFF = (DIR / name for name in (
    "高级源码流程.py", "高级源码抽卡.py", "高级源码回写.py", "高级源码归档.py", "asm_text_compare.py"))
DISPATCH = "work/check/dispatch.json"
PY = [sys.executable, "-B", "-X", "utf8"]
ILDASM = Path("tool/编译工具链/IL汇编与引用组件/il/ildasm")
GNU = Path("tool/编译工具链/NASM与Binutils/mingw64/bin")


def sha(path):
    return hashlib.sha256(path.read_bytes()).hexdigest()


def read(path):
    return json.loads(path.read_bytes())


def save(path, doc):
    with path.open("x", encoding="utf-8") as out:
        json.dump(doc, out, ensure_ascii=False, indent=2)


def setup(box):
    assert box.is_relative_to((ROOT/"work").resolve()) and not box.exists()
    box.mkdir(parents=True)
    release = Path("tools/aspen_verifier_release.json")
    pin = read(ROOT/release)
    for src in [release, *(Path("tools").glob("*.py")), *DIR.glob("*.py"), *DIR.glob("*.md")]:
        (box/src).parent.mkdir(parents=True, exist_ok=True)
        shutil.copyfile(ROOT/src, box/src)
    cache = Path(".local/aspen-verifier")/("sha256-"+pin["files_sha256"])
    for src in pin["files"]:
        dest = box/cache/src
        dest.parent.mkdir(parents=True, exist_ok=True)
        shutil.copyfile(ROOT/cache/src, dest)
    for folder in (ILDASM, GNU):
        shutil.copytree(ROOT/folder, box/folder)


def main(box):
    setup(box)
    trace = []

    def cmd(*args, rc=0, error=None, raw=False):
        p = subprocess.run([str(x) for x in args], cwd=box, stdout=subprocess.PIPE,
                           stderr=subprocess.PIPE, timeout=100)
        out = p.stdout.decode("utf8", "replace")
        err = p.stderr.decode("utf8", "replace")
        trace.append(dict(command=[str(x) for x in args], returncode=p.returncode,
                          expected=rc, reason=error, stderr=err[:600]))
        if p.returncode != rc or (error and error not in out+err):
            raise AssertionError((args, p.returncode, out[:400], err[:1800]))
        if not raw and not error:
            return json.loads(out)

    def flow(*args, **kw):
        return cmd(*PY, FLOW, *args, "--dispatch", DISPATCH, **kw)

    def pick(*keys, **kw):
        return cmd(*PY, PICK, len(keys), "--dispatch", DISPATCH,
                   "--where", "状态=静态验收通过", "--where", "形式验收状态=是",
                   "--where", "高级源码状态=未通过",
                   *(part for key in keys for part in ("--sha256", key)), **kw)

    def card(key, *more):
        return flow("card", key, *more)

    def deliver(key, *args):
        return cmd(*PY, WRITE, *args, "--thread-id", "test-"+key[:12],
                   "--host-id", "local", "--dispatch", DISPATCH, key)

    def compare(left, right, log, rc=0):
        return cmd(*PY, DIFF, left, right, "--log", log, rc=rc)

    source = box/"src"
    source.mkdir()
    (source/"lib.cs").write_text("public class Example { public static int Add(int a,int b)=>a+b; }")
    (source/"data.txt").write_text("test resource", encoding="utf8")
    compiler = ROOT/".local/high-level-rebuild-20261125/managed-htmlhelp-launcher-followup/roslyn-4.8.0/csc.dll"
    ref = ROOT/"tool/编译工具链/IL汇编与引用组件/csharp-reference-packs/references/netcore-8.0/System.Runtime.dll"
    def build(folder, name="lib.dll"):
        (box/folder).mkdir()
        cmd("dotnet", compiler, "/noconfig", "/nostdlib+", "/deterministic+", "/target:library",
            "/reference:"+str(ref), "/out:"+folder+"/"+name, "/resource:src/data.txt", "src/lib.cs", raw=True)
    build("orig")
    build("prior","prior.dll")
    (box/"native-src").mkdir()
    (box/"native-src/add.c").write_text("int add(int a, int b) { return a + b; }\n")
    gcc=ROOT/"tool/编译工具链/MinGW/x64/m64/bin/gcc.exe"
    cmd(gcc,"-S","-O2","native-src/add.c","-o","native.s",raw=True)
    cmd(ROOT/GNU/"as.exe", "--64", "native.s", "-o", "test.obj", raw=True)
    (box/"other").mkdir()
    shutil.copyfile(box/"test.obj",box/"other/lib.dll")
    (box/"unknown.lib").write_bytes(b"!<arch>\n")
    (box/"old.obj").write_bytes((box/"test.obj").read_bytes()+b"\x00")
    (box/"deny.dll").write_bytes(b"excluded")
    (box/"passed.dll").write_bytes(b"finished")
    (box/"pending.dll").write_bytes(b"pending static")
    (box/"informal.dll").write_bytes(b"pending formal")
    (box/"survey-pending.dll").write_bytes(b"pending investigation")
    (box/"absent.dll").write_bytes((box/"test.obj").read_bytes()+b"absent")
    with zipfile.ZipFile(box/"outer.zip","w") as z:
        z.write(box/"test.obj","nested/test.obj")
    data=(box/"old.obj").read_bytes()
    header=b"old.obj/".ljust(48)+str(len(data)).encode().ljust(10)+b"`\n"
    (box/"outer.lib").write_bytes(b"!<arch>\n"+header+data+b"\n"*(len(data)%2))
    ledger = box/"工程台账/current/2A-需要逆向.csv"
    rows = []
    for path in ("orig/lib.dll","other/lib.dll","unknown.lib","old.obj","deny.dll","passed.dll","prior/prior.dll",
                 "pending.dll","informal.dll","absent.dll","survey-pending.dll"):
        name=Path(path).name
        rows.append({"原件SHA256":sha(box/path),"产品":"Test","原文件名":name,
                     "状态":"待静态验收" if path=="pending.dll" else "静态验收通过",
                     "形式验收状态":"否" if path=="informal.dll" else "是",
                     "深度调查状态":"未完成" if path=="survey-pending.dll" else "已完成",
                     "高级源码状态":"已通过" if path=="passed.dll" else "未通过",
                     "本机完整路径":path,"状态来源":"保持不变","文件夹":"逐文件逆向成果（2A）/"+name,
                     "外层 SHA-256":"","容器内位置":""})
    rows[1].update({"本机完整路径":"outer.zip","外层 SHA-256":sha(box/"outer.zip"),"容器内位置":"nested/test.obj"})
    rows[3].update({"本机完整路径":"outer.lib","外层 SHA-256":sha(box/"outer.lib"),
                    "容器内位置":"old.obj [归档偏移 0x8]"})
    managed,native,deep,old,deny,done,prior,pending,informal,absent,survey_pending=[r["原件SHA256"] for r in rows]
    shutil.copyfile(box/"outer.lib",box/"other/outer.lib")
    rows.append(dict(rows[3],本机完整路径="other/outer.lib"))
    for base in (ledger.parent,box/"inventories/current"):
        base.mkdir(parents=True)
        with (base/ledger.name).open("w",encoding="utf8",newline="") as out:
            writer=csv.DictWriter(out,fieldnames=list(rows[0]))
            writer.writeheader()
            writer.writerows(rows)
        (base/"2B-许可证相关.csv").write_text("SHA-256\n"+deny+"\n",encoding="utf8")
    archived=box/rows[3]["文件夹"]/"逆向成果"/old
    archived.mkdir(parents=True)
    with zipfile.ZipFile(archived/"bundle.zip","w") as z:
        z.writestr("assembly-source/a.s","function_A\n")
        z.writestr("assembly-source/b.s","function_B\n")
    save(archived/"源码包核验记录.json",dict(original_sha256=old,package="bundle.zip",sha=sha(archived/"bundle.zip")))
    # 为合成件预置归档包。领卡只允许读取这些归档基准。
    for index,key,member,command in (
        (0,managed,"standard.il",[box/ILDASM/"ildasm.exe","/utf8","/typelist","/raweh","orig/lib.dll"]),
        (1,native,"standard.s",[box/GNU/"objdump.exe","-d","-z","-r","-w","test.obj"])):
        data=subprocess.run(command,cwd=box,check=True,capture_output=True).stdout
        (box/"work").mkdir(exist_ok=True)
        (box/"work"/member).write_bytes(data)
        folder=box/rows[index]["文件夹"]
        bundle=box/(key+".zip")
        with zipfile.ZipFile(bundle,"w") as z:
            z.writestr(member,data)
        dest=folder/"逆向成果"/key/("sha256-"+sha(bundle))
        dest.mkdir(parents=True)
        shutil.copyfile(bundle,dest/"standard.zip")
        proof=folder/"报告"/key
        proof.mkdir(parents=True)
        materials=[dict(role="source",name="standard.zip",sha256=sha(bundle))]
        if key==managed:
            # 旧裁定允许省略 name，且原工作目录已不存在。保留另一候选和无汇编旧包。
            materials=[dict(role="source",path="work/old/standard.zip",sha256=sha(bundle))]
            shutil.copyfile(bundle,dest.parent/"standard.zip")
            for filename,source in (("other.zip","other.il"),("empty.zip","only.txt")):
                alt=box/filename
                with zipfile.ZipFile(alt,"w") as z:
                    z.writestr(source,"test")
                shutil.copyfile(alt,dest.parent/filename)
                materials.append(dict(role="source",path="work/old/original.zip",name=filename,sha256=sha(alt)))
            chosen=(dest/"standard.zip").relative_to(box).as_posix()
        save(proof/"test-主控归档裁定.json",dict(original_sha256=key,status="静态验收通过",
            materials=materials))
    # 合成托管件采用结构化归档表示，无独立 IL。只核对已登记包的原文。
    def structured_dump(folder):
        raw=subprocess.run([str(box/ILDASM/"ildasm.exe"),"/utf8","/typelist","/raweh","./prior.dll"],
                           cwd=box/folder,check=True,capture_output=True).stdout
        lines=raw.decode("utf-8-sig").splitlines()
        return raw, b"".join((json.dumps({"line":i,"text":line})+"\n").encode()
                             for i,line in enumerate(lines,1))

    auxiliary,structured=structured_dump("prior")
    member="assembly-source/methods.asm.jsonl"
    for index,key in [(2,deep),(6,prior)]:
        location=box/rows[index]["文件夹"]
        bundle=box/(key+".zip")
        with zipfile.ZipFile(bundle,"w") as z:
            z.writestr(member,structured)
        dest=location/"逆向成果"/key/("sha256-"+sha(bundle))
        dest.mkdir(parents=True)
        shutil.copyfile(bundle,dest/"standard.zip")
        if key==prior:
            proof=location/"报告"/key
            proof.mkdir(parents=True)
            save(proof/"test-主控归档裁定.json",dict(original_sha256=key,status="静态验收通过",
                materials=[dict(role="source",name="standard.zip",sha256=sha(bundle))]))
    flow("prepare")
    for excluded in (deny,done,pending,informal):
        pick(excluded,rc=2,error="不匹配")
    picked=pick(managed,native,deep,old,prior,absent,survey_pending)
    assert survey_pending in {item["sha256"] for item in picked["items"]}
    locations=next(i["locations"] for i in picked["items"] if i["sha256"]==old)
    assert len(locations)==2
    pick(managed,rc=2,error="不匹配")
    for key in (managed,native,old):
        deliver(key,"bind")
    choices=card(managed,"--brief")
    assert choices["state"]=="blocked" and not choices["skipped"]
    assert len(choices["baseline_candidates"])==2 and len(choices["baseline_rejected"])==1
    assert choices["baseline_rejected"][0]["path"].endswith("/empty.zip")
    selected=next(x for x in choices["baseline_candidates"] if x["path"]==chosen or chosen in x.get("copies",[]))
    assert len(selected["copies"])==1
    assert card(managed,"--baseline",selected["path"],"--baseline",selected["copies"][0])["state"]=="blocked"
    m=card(managed,"--baseline",chosen)
    assert m["baseline"]==[dict(path=chosen,sha256=sha(box/chosen))]
    print("managed",m.get("reason") or m["routing"]["format"],flush=True)
    assert m["state"]=="ready" and m["routing"]["route"]=="managed"
    assert m["routing"]["source"]=="archive" and m["routing"]["format"]["methods"]==2
    import pefile
    sys.path.insert(0,str(box/"tools"))
    import 高级源码分流 as routes
    mixed=bytearray((box/"orig/lib.dll").read_bytes())
    pe=pefile.PE(data=bytes(mixed),fast_load=True)
    mixed[pe.get_offset_from_rva(pe.OPTIONAL_HEADER.DATA_DIRECTORY[14].VirtualAddress)+16] &= 0xfe
    assert routes.classify(bytes(mixed))[0]=="deep"
    assert card(managed,"--brief")["routing"]==m["routing"]
    n=card(native)
    print("native",n.get("reason") or n["routing"]["format"],flush=True)
    assert n["routing"]["route"]=="native" and n["original_identity"]["member_read_from_container"]
    assert n["routing"]["source"]=="archive"
    missing=card(absent,"--brief")
    assert missing["state"]=="blocked" and missing["skipped"] and "主控" in missing["action"],missing
    d=card(deep)
    assert d["state"]=="blocked" and d["skipped"] and "主控" in d["action"],d
    assert card(old)["state"]=="blocked"
    p=card(old,"--product",locations[1]["product"],"--original-path",locations[1]["original_path"])
    assert p["original_identity"]["installed_path"]==locations[1]["installed_path"]
    assert p["original_identity"]["member_read_from_container"] and p["routing"]["route"]=="native"
    assert p["routing"]["source"]=="archive" and len(p["routing"]["texts"])==2,p
    (box/"work/auxiliary.il").write_bytes(auxiliary)
    refused=card(prior,"--baseline","work/auxiliary.il")
    assert refused["state"]=="blocked" and not refused["skipped"]
    linked=card(prior,"--brief")
    assert linked["state"]=="ready" and linked["routing"]["route"]=="managed",linked
    assert linked["routing"]["source"]=="archive"
    assert set(linked["routing"]["material_roles"])=={"standard_answer","known_conditions"}
    assert [t["member"] for t in linked["routing"]["texts"]]==[member]
    assert {r["sha256"] for r in flow("audit")["skipped"]}=={deep,absent}
    assert not list((box/"work").rglob("提取-*"))
    pick(absent)
    assert card(absent,"--brief")["state"]=="blocked"
    assert card(old,"--baseline",p["baseline"][0]["path"])["routing"]==p["routing"]
    print("旧包、同名异版、许可、占位、容器及深入分析入口已核对",flush=True)


    # 对照测试使用自己的合成输入，逐件保留证据并核验失败原因。
    (box/"work/proof.md").write_text("合成核验记录，仅用于隔离流程测试",encoding="utf8")
    (box/"work/build.md").write_text("测试项目独立冷编日志见命令记录",encoding="utf8")
    (box/"work/independent.md").write_text("测试主控独立从源码构建两个目录，核对产物、双汇编及资源。",encoding="utf8")
    (box/"work/decision.md").write_text("仅合成件流程测试。",encoding="utf8")
    form=dict(package="src",build="work/build.md",proof="work/proof.md",comparisons=[])
    (box/"work/right.s").write_bytes(b"function_A\n")
    (box/"work/left.s").write_bytes(b"function_A\n")
    compare("work/left.s","work/right.s","work/test.jsonl")
    unit=dict(baseline="work/left.s",rebuilt="work/right.s",log="work/test.jsonl",
              baseline_member="assembly-source/a.s")
    save(box/"work/missing.json",dict(form,comparisons=[unit]))
    flow("report",old,"--manifest","work/missing.json","--output","work/missing-report.json",rc=2,error="未比对")
    save(box/"work/partial.json",dict(form,comparisons=[unit],gaps="待补另一份汇编"))
    flow("report",old,"--manifest","work/partial.json","--output","work/partial-report.json")
    deliver(old,"receive","--report","work/partial-report.json")
    assert any("待补缺口" in x["reason"] for x in flow("audit")["blocked"])
    # 同名件原生路径。按相同工具独立重建并反汇编，测试合法的非零文本差异。
    cmd(gcc,"-S","-O2","native-src/add.c","-o","work/rebuilt.s",raw=True)
    cmd(ROOT/GNU/"as.exe","--64","work/rebuilt.s","-o","work/reference.obj",raw=True)
    assert sha(box/"work/reference.obj")==native
    decoded=subprocess.run([str(box/GNU/"objdump.exe"),"-d","-z","-r","-w","work/reference.obj"],
                           cwd=box,check=True,capture_output=True)
    (box/"work/link.s").write_bytes(decoded.stdout)
    nleft="work/standard.s"
    compare(nleft,"work/link.s","work/native.jsonl",1)
    nunit=dict(baseline=nleft,baseline_member="standard.s",rebuilt="work/link.s",log="work/native.jsonl")
    save(box/"work/native.json",dict(form,package="native-src",comparisons=[nunit]))
    flow("report",native,"--manifest","work/native.json","--output","work/native-report.json")
    bad=(box/"work/native.jsonl").read_bytes().splitlines()
    bad[-1]=json.dumps(dict(json.loads(bad[-1]),equal_lines=1000000)).encode()
    (box/"work/forged.jsonl").write_bytes(b"\n".join(bad)+b"\n")
    save(box/"work/forged.json",dict(form,comparisons=[dict(nunit,log="work/forged.jsonl")]))
    flow("report",native,"--manifest","work/forged.json","--output","work/rejected.json",rc=2,error="差异记录不符")
    deliver(native,"receive","--report","work/native-report.json")
    assert native in flow("audit")["ready"]
    flow("rework",native,"--gap","复核混合边界","--deep")
    refused=card(native,"--baseline",m["baseline"][0]["path"])
    assert refused["state"]=="blocked" and "不得更换标准答案" in refused["reason"]
    upgraded=card(native)
    assert upgraded["routing"]["route"]=="deep" and upgraded["card"]!=n["card"],upgraded
    assert upgraded["baseline"]==n["baseline"] and upgraded["routing"]["source"]=="archive"
    assert (box/n["card"]).is_file() and native not in flow("audit")["ready"]
    (box/"outer.zip").write_bytes((box/"outer.zip").read_bytes()+b"x")
    assert card(native)["state"]=="blocked"
    print("已拒绝漏比、错误日志、错指纹和容器变更，保留旧卡转深入验证",flush=True)
    # 无 IL 文件的托管件：辅助 IL 不进正式比对，回编侧按归档实际表示生成。
    deliver(prior,"bind")
    build("prior-rebuilt","prior.dll")
    _,rebuilt=structured_dump("prior-rebuilt")
    left,right="work/archived.asm.jsonl","work/rebuilt.asm.jsonl"
    with zipfile.ZipFile(box/linked["baseline"][0]["path"]) as z:
        (box/left).write_bytes(z.read(member))
    (box/right).write_bytes(rebuilt)
    compare("work/auxiliary.il",right,"work/auxiliary.jsonl",1)
    wrong=dict(baseline="work/auxiliary.il",baseline_member=member,rebuilt=right,log="work/auxiliary.jsonl")
    save(box/"work/wrong-left.json",dict(form,comparisons=[wrong]))
    flow("report",prior,"--manifest","work/wrong-left.json","--output","work/rejected.json",rc=2,error="成员不符")
    (box/"src"/member).parent.mkdir(parents=True,exist_ok=True)
    shutil.copyfile(box/left,box/"src"/member)
    right="src/"+member
    compare(left,right,"work/prior.jsonl")
    notes="work/auxiliary.il 仅用于分析方法和资源"
    proper=dict(baseline=left,baseline_member=member,preserved_member=member,rebuilt=right,log="work/prior.jsonl")
    save(box/"work/prior.json",dict(form,known_conditions=notes,comparisons=[proper]))
    flow("report",prior,"--manifest","work/prior.json","--output","work/prior-report.json")
    deliver(prior,"receive","--report","work/prior-report.json")
    assert prior in flow("audit")["ready"]
    assert sha(box/linked["baseline"][0]["path"])==linked["baseline"][0]["sha256"]
    # 纯托管完整链。对同一个小程序独立冷编两次，确认资源、程序集和提交日志。
    build("candidate")
    build("standalone")
    assert managed==sha(box/"candidate/lib.dll")==sha(box/"standalone/lib.dll")
    mleft="work/standard.il"
    dis=subprocess.run([str(box/ILDASM/"ildasm.exe"),"/utf8","/typelist","/raweh","./lib.dll"],
                       cwd=box/"standalone",check=True,capture_output=True)
    (box/"work/right.il").write_bytes(dis.stdout)
    rc=0 if dis.stdout==(box/mleft).read_bytes() else 1
    compare(mleft,"work/right.il","work/managed.jsonl",rc)
    munit=dict(baseline=mleft,baseline_member="standard.il",rebuilt="work/right.il",log="work/managed.jsonl")
    compare(mleft,mleft,"work/self.jsonl")
    save(box/"work/self.json",dict(form,comparisons=[dict(munit,rebuilt=mleft,log="work/self.jsonl")]))
    flow("report",managed,"--manifest","work/self.json","--output","work/rejected.json",rc=2,error="必须独立生成")
    save(box/"work/swap.json",dict(form,comparisons=[dict(nunit,baseline_member=None)]))
    flow("report",managed,"--manifest","work/swap.json","--output","work/rejected.json",rc=2,error="唯一汇编原文")
    save(box/"work/no-retention.json",dict(form,comparisons=[munit]))
    flow("report",managed,"--manifest","work/no-retention.json","--output","work/rejected.json",rc=2,error="preserved_member")
    (box/"delivery").mkdir()
    shutil.copyfile(box/mleft,box/"delivery/standard.il")
    compare(mleft,"delivery/standard.il","work/copy.jsonl")
    munit.update(rebuilt="delivery/standard.il",log="work/copy.jsonl",preserved_member="standard.il")
    wrongbytes = bytearray((box/mleft).read_bytes())
    wrongbytes[-1] ^= 1
    (box/"delivery/wrong.il").write_bytes(wrongbytes)
    save(box/"work/changed-il.json",dict(form,package="delivery",comparisons=[dict(munit,preserved_member="wrong.il")]))
    flow("report",managed,"--manifest","work/changed-il.json","--output","work/rejected.json",rc=2,error="逐字节")
    save(box/"work/form.json",dict(form,package="delivery",comparisons=[munit]))
    flow("report",managed,"--manifest","work/form.json","--output","work/report.json")
    deliver(managed,"receive","--report","work/report.json")
    checklist=flow("batch-acceptance","--output","work/batch.json","--ready-only")
    assert checklist["items"]==2
    sent=next(item for item in read(box/"work/batch.json")["items"] if item["sha256"]==prior)
    assert sent["known_conditions"]==notes and sent["baseline"]==linked["baseline"]
    assert sent["comparisons"][0]["baseline_member"]==member
    review=("review",managed,"--checklist","work/batch.json","--status","已通过",
            "--report","work/decision.md","--output","work/review.json")
    flow(*review,rc=2,error="须附")
    flow(*review,"--independent-review","work/proof.md",rc=2,error="独立冷编")
    flow(*review,"--independent-review","work/independent.md")
    deliver(managed,"receive","--previous-report","work/report.json","--report","work/decision.md")
    args=(*PY,ARCH,"--sha256",managed,"--dispatch",DISPATCH,"--report","work/decision.md",
          "--review","work/review.json","--status","已通过")
    preview=cmd(*args,"--dry-run")
    saved=cmd(*args,"--apply",preview["plan_sha256"])
    receipt=read(box/saved["archive"])["plan"]
    assert receipt["route"]=="managed" and receipt["baseline_source"]=="archive"
    assert any(r["sha256"]==sha(box/m["card"]) for r in receipt["evidence"])
    result=cmd(*PY,WRITE,"--archive",saved["archive"],"--expect-status","未通过")
    assert result["verification"]=="passed" and result["changed_rows"]==1
    rows[0]["高级源码状态"]="已通过"
    with ledger.open(encoding="utf8",newline="") as src:
        assert list(csv.DictReader(src))==rows
    # 在独立副本的未归档项上破坏基准，核准重读会拒绝。
    (archived/"bundle.zip").write_bytes(b"changed")
    stopped=card(old)
    assert stopped["state"]=="blocked" and not stopped["skipped"] and "主控" in stopped["action"]
    assert any(row["sha256"]==old for row in flow("audit")["active"])
    save(box/"测试命令.json",trace)
    print("纯托管首派、复核、归档、回写成功，2A 其他列未改变，共",len(trace),"条命令",flush=True)


if __name__=="__main__":
    if not __debug__ or Path.cwd()!=ROOT or len(sys.argv)!=2:
        raise SystemExit("从项目根运行，提供一个新的 work 下证据目录")
    main(Path(sys.argv[1]).resolve())
