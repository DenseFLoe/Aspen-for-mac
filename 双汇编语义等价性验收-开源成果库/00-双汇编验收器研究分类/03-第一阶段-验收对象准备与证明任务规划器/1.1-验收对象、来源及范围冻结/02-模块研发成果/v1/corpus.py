"""Read-only adapter to the archived static experiments and a portable study fixture."""
from __future__ import annotations

import csv
import io
import subprocess
import zipfile

from integrity import (difference, file_sha, parse, pretty, require, sha, tree_sha)
from policy import CONTRACT, PLAN
from toolchain import DEFAULT_TOOLS, PINS, environment

ARCHIVE = DEFAULT_TOOLS.parent
ARCHIVE_SHA = {
    "": "6d404eb247311c07150978fad1235e21e241ee6bcca7f1ad0b4546f64b14d8d2",
    "round2": "a6852efecc536d33c05f871e406a785297697df1507d0770e7a1abcea9b10b9f",
}


class Archive:
    def __init__(self):
        self.used, self.index = {}, {}
        for rel, digest in ARCHIVE_SHA.items():
            manifest = ARCHIVE / rel / "SHA256.csv"
            raw = manifest.read_bytes()
            require(sha(raw) == digest, "ARCHIVE_MANIFEST", str(manifest))
            for row in csv.DictReader(io.StringIO(raw.decode("utf-8-sig"))):
                key = (rel + "/" if rel else "") + row["path"]
                require(key not in self.index, "ARCHIVE_DUPLICATE", key)
                self.index[key] = row["sha256"]
        for name, digest in {**PINS, "llvm-readobj": self.index["bin/llvm-readobj.exe"]}.items():
            key = f"bin/{name}.exe"
            require(self.index[key] == digest == file_sha(ARCHIVE / key), "ARCHIVE_TOOL", key)
            self.used[key] = digest

    def read(self, path):
        data = (ARCHIVE / path).read_bytes()
        require(sha(data) == self.index[path], "ARCHIVE_FILE", path)
        self.used[path] = sha(data)
        return data

    def reference(self):
        return {"manifests": ARCHIVE_SHA, "verified": self.used}


def zip_bytes(files, comment=b"", compression=zipfile.ZIP_DEFLATED):
    stream = io.BytesIO()
    with zipfile.ZipFile(stream, "w") as pack:
        for name, data in sorted(files.items()):
            row = zipfile.ZipInfo(name, (2000, 1, 1, 0, 0, 0))
            row.create_system = 3
            row.external_attr = 0o100644 << 16
            pack.writestr(row, data, compress_type=compression)
        pack.comment = comment
    return stream.getvalue()


def regression(archive):
    """Compare current readings with old, independently saved pair metadata."""
    rows = []
    for row in parse(archive.read("results/pairs.json")):
        a, b = (archive.read("artifacts/" + row[k]) for k in ("lhs", "rhs"))
        diff = difference(a, b)
        wanted = (row["shaA"], row["shaB"], row["bytesA"], row["bytesB"],
                  row["category"] == "equal", int(row["first"], 16) if row["first"] else None)
        got = (diff["left"]["sha256"], diff["right"]["sha256"], len(a), len(b),
               diff["equal"], diff["first"])
        require(got == wanted, "PAIR", row["case"])
        rows.append(dict(case=row["case"], format=row["format"], **diff))
    require(len(rows) == 59 and sum(d["equal"] for d in rows) == 7, "PAIR_COUNT", len(rows))
    witnesses = list(csv.DictReader(io.StringIO(archive.read("results/witness.csv").decode("utf-8-sig"))))
    require(len(witnesses) == 6, "WITNESS_COUNT", len(witnesses))
    for row in witnesses:
        case = row["case"]
        a = archive.read("artifacts/demo" + case[3:5] + ".dll")
        b = archive.read("artifacts/witness/" + case + ".dll")
        diff = difference(a, b)
        require(diff["left"]["sha256"] == row["original"]
                and diff["right"]["sha256"] == row["emitted"]
                and diff["equal"] == (row["cmp_rc"] == "0"), "WITNESS", case)
        rows.append(dict(case=case, format="witness", **diff))
    for name in ("pairs-rb.csv", "pairs-rb023.csv"):
        raw = archive.read("round2/evidence/" + name)
        old = list(csv.DictReader(io.StringIO(raw.decode("utf-8-sig"))))
        require(len(old) == len(rows), "RB_COUNT", name)
        for curr, prev in zip(rows, old, strict=True):
            wanted = (prev["case"], prev["shaA"], prev["shaB"], prev["exact"],
                      int(prev["first"]) if prev["first"] else None)
            result = (curr["case"], curr["left"]["sha256"], curr["right"]["sha256"],
                      str(curr["equal"]), curr["first"])
            require(wanted == result, "RB_PAIR", name + " " + curr["case"])
    for f in ("调查报告.md", "round2/调查报告.md", "results/witness.csv",
              "round2/evidence/项目级实验.csv", "fixtures.py", "results/summary.csv"):
        archive.read(f)
    return rows


def fixture(archive):
    """Build the independent controller files, with no dependency on any B delivery."""
    files, jobs, members = {}, [], {}
    zip_path = "批次/程序.zip"

    def lab(name):
        return archive.read("lab/" + name)

    def add(key, arch, original, filename, sources, *, packed=False, opt=None, export=False,
            subsystem="console"):
        raw = archive.read("artifacts/" + original)
        if packed:
            members[filename] = raw
        else:
            files["A/" + filename] = raw
        origin = dict(path=zip_path if packed else filename, sha256=sha(raw),
                      member=filename if packed else None, outer_sha256=None)
        kind = filename.rsplit(".", 1)[1]
        spec = dict(output=original.split("/")[-1],
                    subsystem=None if kind == "obj" else subsystem,
                    sources=[n for n in sources if not n.endswith(".rc")],
                    resource=next((n for n in sources if n.endswith(".rc")), None),
                    entry=None if kind == "obj" else "entry",
                    exports=["entry"] if export else [], optimization=opt)
        jobs.append(dict(id=key, arch=arch, kind=kind, product="静态研究自编样本",
                         version="artifacts/" + original, original=origin,
                         approved_tree_sha256=tree_sha(sources), recipe=spec))
        for name, data in sources.items():
            files[f"approved/{key}/{name}"] = data

    for bits in ("32", "64"):
        arch, unit = "x" + ("86" if bits == "32" else "64"), f"demo{bits}"
        sources = {unit + ".s": lab(unit + ".s"), "demo.rc": lab("demo.rc")}
        add("win" + bits, arch, unit + ".dll", f"{arch}/same.dll", sources, export=True)
        if bits == "64":
            add("console64", arch, unit + ".exe", "程序/console.exe", sources, packed=True)
        obj = f"obj{bits}_base"
        add("object" + bits, arch, obj + ".obj", f"{arch}/same.obj",
            {obj + ".s": lab(obj + ".s")}, packed=True)
    add("fromC", "x64", "c1/twice.dll", "程序/twice.dll", {"twice.c": lab("twice.c")},
        opt="O1", packed=True, subsystem="windows")
    add("multiC", "x64", "c2/twice.dll", "重编/twice.dll",
        {"gain.c": b"volatile int gain=11;\n",
         "entry.c": (b"extern volatile int gain;\n"
                     b"__declspec(dllexport) int twice(int x){return x*2+gain;}\n"
                     b"int entry(void){return twice(4);}\n")}, opt="O0")
    add("small32", "x86", "dll32_equal.dll", "重编/numeric.dll",
        {"value.c": b"volatile int storage;\nint entry(void){return 42;}\n"}, opt="O2", export=True)
    files["A/" + zip_path] = zip_bytes(members)
    # Include an independently prepared listing in addition to regenerate-only cases.
    probe = subprocess.run([str(DEFAULT_TOOLS / "llvm-objdump.exe"), "-d",
                            "--x86-asm-syntax=intel", "demo64.dll"],
                           cwd=ARCHIVE / "artifacts", env=environment(), capture_output=True,
                           timeout=30, check=True)
    require(not probe.stderr and probe.stdout.count(b"demo64.dll:") == 1, "LISTING", "demo64")
    files["listings/win64.asm"] = probe.stdout.replace(b"demo64.dll:", b"original.dll:", 1)
    for job in jobs:
        if job["original"]["member"] is not None:
            job["original"]["outer_sha256"] = sha(files["A/" + zip_path])
    files["plan.json"] = pretty(dict(schema=PLAN, batch="native-study-01",
                                     reviewer="1.1 研究语料复核", review_record="corpus.py + archive.json",
                                     objects=jobs))
    files["contract.json"] = pretty(dict(
        schema=CONTRACT, id="native-example", version="1", coverage="whole-file",
        expected=[item["id"] for item in jobs],
        terms=["逐一保留双方全文件及未解区域，不得只保留代码节。",
               "比较范围包含全部列明位置，A 与 B 不要求逐字节相同。",
               "本合同仅固定输入与来源，行为、异常与内存对应留待后续模块建模。"]))
    return files
