"""Reproduce read-only MC21AD inputs and build isolated Windows test images."""

import argparse
import hashlib
import json
import os
from pathlib import Path
import shutil
import subprocess
import sys

HERE = Path(__file__).resolve().parent
LAB = HERE.parent
ROOT = LAB.parent
PRIOR = LAB / "05-mc21ad-asm-normalization"
LOGIC = LAB / "04-mc21ad-logic"
BASE = "7e1091b5b02ab0870ca4dd6568ae712e474c2a0c"
SOURCE = "a8946678b54b2984a366a9a77543748623dea7a6f687c0fcce437441030115d5"
A = "f5c7d3ce0fecc870771feed46b1bd545f0dab8458baa2ca65dc313e1005ff608"
B = "1f222322ff5e85515f6d17cbe34d8cb7e1a575177b4511e955aa8778f4b08ba8"
ZIG = "2e44af5bbf7a72ef8cbdae370284687c95d65a19affa469d2ad0364d905b8e84"
MEMBER = "cdb23fa46393e96b3919df663a396bfc35c8c2e1c0b4c80e4c6c68cde34b14f6"


def sha(path):
    return hashlib.sha256(path.read_bytes()).hexdigest()


def require(condition, detail):
    if not condition:
        raise ValueError(detail)


def freeze():
    prior_list = PRIOR / "SHA256SUMS"
    require(sha(prior_list) == "21e8d8cc426fb8612e0e18a5d1fa2828eb9543ff3c1ad94f0144c8a71758c417",
            prior_list)
    inputs = {LOGIC / "mc21ad.f90": SOURCE, LOGIC / "B.asm": B,
              LAB / "03-mc21ad-text/A.s": A, prior_list: sha(prior_list),
              PRIOR / ".gitattributes": "e97602ab9cac70102245345c5ab0fc9830df8b17f1072b188265a662a3a547ae"}
    for line in prior_list.read_text(encoding="ascii").splitlines():
        digest, name = line.split(maxsplit=1)
        inputs[PRIOR / name] = digest
    for path, digest in inputs.items():
        require(sha(path) == digest, path)
    return {p.relative_to(ROOT).as_posix(): {"sha256": h, "bytes": p.stat().st_size}
            for p, h in inputs.items()}


def build(out, zig):
    frozen = freeze()
    out.mkdir(parents=True, exist_ok=False)
    require(sha(zig) == ZIG, zig)
    sys.path.insert(0, str(PRIOR))
    from provenance import LIB, digest, locate_member

    library = LIB.read_bytes()
    require(digest(library) == "c0dc08130b3f3b7864b9d6f6c05a2e2d7abf11996fe09af947429e25032deac1", LIB)
    count, (header, offset, short, name, member) = locate_member(library)
    require(digest(member) == MEMBER, name)
    (out / "O.obj").write_bytes(member)
    for path in (LOGIC / "mc21ad.f90", LAB / "03-mc21ad-text/A.s", HERE / "clear.c"):
        shutil.copyfile(path, out / path.name)
    origin = json.loads((LOGIC / "compiler.json").read_bytes())
    fc = ROOT / ".local/ifort-ab-20261213/tools/2024.2.1/bin/ifort.exe"
    shared = ROOT / ".local/ifx-ab-20261213/tools/shared"
    for group, directory in (("compiler", fc.parent), ("shared", shared)):
        for file, digest in origin[group].items():
            require(sha(directory / file) == digest, file)
    fenv = {k: v.replace("<build>", str(out)).replace("<shared>", str(shared))
            for k, v in origin["env"].items()}
    zenv = dict(os.environ, ZIG_LOCAL_CACHE_DIR=str(out / "zig-local-cache"),
                ZIG_GLOBAL_CACHE_DIR=str(out / "zig-global-cache"))
    runs = {}

    def run(tag, executable, arguments, env):
        result = subprocess.run([str(executable), *arguments], cwd=out, env=env, capture_output=True)
        log = (result.stdout + result.stderr).decode("utf-8", errors="replace").replace("\r\n", "\n")
        runs[tag] = {"tool": executable.name, "args": arguments, "exit": result.returncode, "output": log}
        (out / f"{tag}.log").write_text(log, encoding="utf-8")
        result.check_returncode()

    run("B-source-listing", fc, ["/nologo", "/S", "/MD", "/O2", "/winapp", "mc21ad.f90"], fenv)
    require(sha(out / "mc21ad.asm") == B, "B replay")
    run("B-object", fc, ["/nologo", "/c", "/MD", "/O2", "/winapp", "/FoB.obj", "mc21ad.f90"], fenv)
    cc = ["cc", "--target=x86_64-windows-msvc", "-nostdinc", "-nostdlib"]
    run("A-assembler", zig, cc + ["-mno-incremental-linker-compatible", "-x", "assembler",
                                 "-g0", "-c", "A.s", "-o", "A.obj"], zenv)
    run("clear-object", zig, cc + ["-O2", "-fno-builtin", "-c", "clear.c", "-o", "clear.obj"], zenv)
    for side in ("O", "A", "B"):
        run(f"{side}-link", zig, ["lld-link", "/dll", "/noentry", "/machine:x64", "/nodefaultlib",
                                 "/timestamp:0", "/export:MC21AD", "/export:MC21BD", "/export:clear_calls",
                                 f"/out:{side}.dll", f"/map:{side}.map", f"{side}.obj", "clear.obj"], zenv)
    require(freeze() == frozen, "frozen input changes")
    records = {p.name: {"sha256": sha(p), "bytes": p.stat().st_size}
               for p in sorted(out.iterdir()) if p.is_file()}
    receipt = {"base": BASE, "frozen": frozen, "tools": {"zig_sha256": ZIG, "ifort_inputs": origin},
               "original": {"library_sha256": hashlib.sha256(library).hexdigest(), "entries": count,
                            "member": name, "long_name_reference": short, "header": header, "data": offset,
                            "sha256": MEMBER}, "runs": runs, "files": records}
    (out / "build.json").write_text(json.dumps(receipt, indent=2, ensure_ascii=False) + "\n", encoding="utf-8")


if __name__ == "__main__":
    cli = argparse.ArgumentParser(description=__doc__)
    cli.add_argument("out", type=Path)
    cli.add_argument("--zig", type=Path, default=Path("C:/zig_ascii/zig.exe"))
    args = cli.parse_args()
    build(args.out.resolve(), args.zig.resolve())
