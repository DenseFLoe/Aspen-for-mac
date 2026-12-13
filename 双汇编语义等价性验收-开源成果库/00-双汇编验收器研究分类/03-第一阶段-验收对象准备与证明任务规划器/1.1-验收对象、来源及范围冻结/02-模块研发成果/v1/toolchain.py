"""Pinned Windows LLVM adapter. Never accepts commands, switches or tools from delivery."""
from __future__ import annotations

import os
from pathlib import Path
import platform
import re
import subprocess
import sys

import pefile

from formats import identify
from integrity import (catalog, checked_path, create_dir, descriptor, file_sha,
                       pretty, put_tree, read_file, read_tree, require, same_bytes,
                       same_set, same_tree, write_new)
from policy import generated_names

# These four tool identities come from the prior research archive's SHA256.csv.
# They identify the local toolchain, never the objects under examination.
PINS = {
    "clang": "57e32b1ea2456f12f97bf802453171bbff12d56b2c486b4eca0c75343c0cda2c",
    "lld-link": "6590ac0122cd5e11fcd05cc9cd5b7ad01cb89961487b9b81c4330fb59abcb5d9",
    "llvm-objdump": "dad81b151bde105292a07c2ccc763f18667715a8fd1f7f2f4c35c8440ec1ed83",
    "llvm-rc": "527245cd6b0295b4e27e28136f670aab03bb0fce842a0eaf1da8ddc17a4eae1a",
}
HERE = Path(__file__).resolve().parent
DEFAULT_TOOLS = HERE.parents[5] / "第一阶段机器码静态一致性验收器研究" / "bin"
CORE = ("integrity.py", "formats.py", "policy.py", "toolchain.py", "freeze11.py")
TRIPLES = {"x86": "i686-pc-windows-msvc", "x64": "x86_64-pc-windows-msvc"}


def environment():
    require(sys.platform == "win32", "PLATFORM", sys.platform, 2)
    windows = str(checked_path(Path(os.environ["SystemRoot"]), True))
    return {"SystemRoot": windows, "WINDIR": windows, "PATH": str(Path(windows) / "System32"),
            "LANG": "C", "LC_ALL": "C", "TZ": "UTC", "SOURCE_DATE_EPOCH": "0"}


def tool_files(folder):
    return {name: file_sha(checked_path(folder / f"{name}.exe")) for name in PINS}


def identity(tools: Path):
    files = tool_files(tools)
    require(files == PINS, "TOOL_HASH", "LLVM 文件未匹配已登记的可信版本", 2)
    require(pefile.__version__ == "2024.8.26", "PEFILE", pefile.__version__, 2)
    versions = {}
    for name in PINS:
        args = ["/?"] if name == "llvm-rc" else ["--version"]
        if name == "clang":
            args.insert(0, "--no-default-config")
        run = subprocess.run([str(tools / f"{name}.exe"), *args], env=environment(),
                             cwd=tools, capture_output=True, stdin=subprocess.DEVNULL,
                             timeout=15, check=False)
        output = (run.stdout + run.stderr).decode("utf-8", errors="replace")
        require(run.returncode == 0 and ("LLVM Resource Converter" if name == "llvm-rc"
                                         else "20.1.8") in output, "TOOL_VERSION", name, 2)
        versions[name] = {"sha256": files[name], "version": "20.1.8",
                          "version_probe": output.splitlines()[:2] if name != "clang"
                          else output.splitlines()[:1]}
    return {"executables": versions, "environment": environment(),
            "host": platform.version(), "python": sys.version,
            "interpreter_sha256": file_sha(Path(sys.executable)),
            "pefile": {"version": pefile.__version__, "sha256": file_sha(Path(pefile.__file__))},
            "implementation": {name: file_sha(HERE / name) for name in CORE}}


def recipe_steps(job):
    """Build a closed list of (tool, argv, input names, output, capture_stdout)."""
    spec, kind = job["recipe"], job["kind"]
    target = "--target=" + TRIPLES[job["arch"]]
    clang = ["--no-default-config", target, "-mno-incremental-linker-compatible"]
    objects = []
    for unit in spec["sources"]:
        basename = unit[:-2]
        asm = unit
        if unit.endswith(".c"):
            asm = basename + ".generated.s"
            args = [*clang, "-ffreestanding", "-nostdinc", "-fno-builtin",
                    "-fno-ident", "-fno-stack-protector", "-Werror", "-std=c17",
                    "-" + spec["optimization"], "-S", "-x", "c", unit, "-o", asm]
            yield "clang", args, [unit], asm, False
        obj = spec["output"] if kind == "obj" else basename + ".obj"
        yield "clang", [*clang, "-c", "-x", "assembler", asm, "-o", obj], [asm], obj, False
        objects.append(obj)
    rc = spec["resource"]
    if rc:
        args = ["/no-preprocess", "/FO", "resource.res", rc]
        yield "llvm-rc", args, [rc], "resource.res", False
        objects.append("resource.res")
    if kind != "obj":
        args = ["/threads:1", "/entry:" + spec["entry"], "/nodefaultlib",
                "/safeseh:no", "/timestamp:0", "/subsystem:" + spec["subsystem"],
                "/noimplib", "/out:" + spec["output"]]
        if kind == "dll":
            args.append("/dll")
        args += ["/export:" + x for x in spec["exports"]]
        yield "lld-link", args + objects, objects, spec["output"], False
    yield listing_step(spec["output"])


def listing_step(filename):
    return ("llvm-objdump", ["-d", "--x86-asm-syntax=intel", filename],
            [filename], "program.asm", True)


def _execute(tools, work, step):
    name, args, inputs, output, capture = step
    materials = {f: descriptor(read_file(work / f)) for f in inputs}
    require(not os.path.lexists(work / output), "OUTPUT_EXISTS", str(work / output))
    run = subprocess.run([str(tools / f"{name}.exe"), *args], cwd=work, env=environment(),
                         stdin=subprocess.DEVNULL, capture_output=True, timeout=60, check=False)
    detail = (run.stderr or run.stdout)[:900].decode("utf-8", "replace")
    require(run.returncode == 0, "TOOL_EXIT", f"{name} {run.returncode} {detail}", 2)
    require(not run.stderr, "TOOL_DIAGNOSTIC", f"{name} {detail}", 2)
    if capture:
        require(re.search(rb"(?m)^\s*[0-9a-fA-F]+:\s+[0-9a-fA-F]{2}\s", run.stdout),
                "NO_LISTING", inputs[0], 2)
        write_new(work / output, run.stdout)
    else:
        require(not run.stdout, "TOOL_DIAGNOSTIC", f"{name} {detail}", 2)
    data = read_file(work / output)
    require(data, "EMPTY_PRODUCT", output, 2)
    return {"tool": name, "tool_sha256": PINS[name], "argv": args, "exit": run.returncode,
            "inputs": materials, "output": output, "artifact": descriptor(data),
            "stdout": descriptor(run.stdout), "stderr": descriptor(run.stderr)}


def original_view(tools, root, job, control):
    key = job["id"]
    work = create_dir(root / key)
    original = control.originals[key]
    filename = "original." + job["kind"]
    write_new(work / filename, original)
    step = _execute(tools, work, listing_step(filename))
    listed = read_tree(work)
    view = describe_original(job, control, listed)
    require(view["step"] == step, "A_STEP", key)
    return view


def describe_original(job, control, listed):
    key = job["id"]
    filename = "original." + job["kind"]
    same_set(listed, [filename, "program.asm"], "A_VIEW")
    same_bytes(listed[filename], control.originals[key], "A_CHANGED", key)
    meta = identify(listed[filename], job["arch"], job["kind"])
    name, args, _, output, _ = listing_step(filename)
    step = {"tool": name, "tool_sha256": PINS[name], "argv": args, "exit": 0,
            "inputs": {filename: descriptor(listed[filename])}, "output": output,
            "artifact": descriptor(listed[output]), "stdout": descriptor(listed[output]),
            "stderr": descriptor(b"")}
    supplied = control.files.get(f"listings/{key}.asm")
    if supplied is not None:
        same_bytes(listed["program.asm"], supplied, "A_LISTING", key)
    return {"file": f"originals/{key}/{filename}", "listing": f"originals/{key}/program.asm",
            "listing_origin": "supplied-and-regenerated" if supplied is not None else "regenerated",
            "identity": job["original"], "layout": meta, "step": step}


def _unit(tools, work, job, sources):
    put_tree(work, sources)
    steps = [_execute(tools, work, step) for step in recipe_steps(job)]
    actual = read_tree(work)
    same_set(actual, [*sources, *generated_names(job)], "GENERATED_SET")
    same_tree({name: actual[name] for name in sources}, sources, "BUILD_INPUT_CHANGED")
    tracked = catalog(sources)
    for step in steps:
        require(all(tracked[f] == item for f, item in step["inputs"].items()),
                "BUILD_EDGE", job["id"], 2)
        tracked[step["output"]] = step["artifact"]
    require(tracked == catalog(actual), "BUILD_OUTPUT_CHANGED", job["id"], 2)
    layout = identify(actual[job["recipe"]["output"]], job["arch"], job["kind"])
    return {"id": job["id"], "files": tracked, "steps": steps, "layout": layout}


def build(tools, root, control, anchor):
    """Use a new, empty job directory for each target. No submitted process is run."""
    root = create_dir(root)
    jobs = []
    for job in control.plan["objects"]:
        key = job["id"]
        work = create_dir(root / key)
        jobs.append(_unit(tools, work, job, control.sources[key]))
    report = {"schema": "freeze11.delivery.v1", "lock_sha256": anchor,
              "environment": environment(), "jobs": jobs}
    write_new(root / "receipt.json", pretty(report))
    return report
