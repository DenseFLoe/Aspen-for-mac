"""Run independently selected fixtures against a frozen verifier CLI."""

import argparse
import hashlib
import json
import os
from pathlib import Path
import shutil
import struct
import subprocess
import sys
import tempfile

import pefile


HERE = Path(__file__).resolve().parent
ZIG = Path(r"C:\zig_ascii\zig.exe")
ILASM = Path(r"C:\Windows\Microsoft.NET\Framework64\v4.0.30319\ilasm.exe")
NATIVE_BASIS = "native_pe_instruction_reassembly_and_coverage"
MANAGED_BASIS = "managed_il_equivalent_rebuild"
REVISION = "4.7.1.9"
RESOURCE = "Calibrations.bin"
PAYLOAD = b"tester:pressure=101325;unit=Pa\n"
LOOP = b"""movl $3, %eax
.Lspin:
subl $1, %eax
jne .Lspin
ret
.Lprobe:
movl $31, %eax
ret
"""
MANAGED = """.assembly extern mscorlib {}
.assembly {name} {{
 .ver 4:7:1:9
 {key}
}}
.module {name}.dll
.mresource public Calibrations.bin {{}}
.class public auto ansi IndexFormatter extends [mscorlib]System.Object {{
 .method public static int32 Normalize(int32 input) cil managed {{
  .maxstack 2
  .locals init (int32 stored)
  ldarg.0
  stloc.0
  ldloc.0
  brfalse.s ZeroValue
  ldloc.0
  ldc.i4.s 14
  add
  ret
 ZeroValue:
  ldc.i4.1
  ret
 }}
 .method public static string UnitText() cil managed {{
  .maxstack 1
  ldstr "pascal"
  ret
 }}
}}
""".replace("mscorlib {}", "mscorlib {{}}")


def sha(data):
    return hashlib.sha256(data).hexdigest()


def digest(path):
    return sha(path.read_bytes())


def run(args, cwd):
    proc = subprocess.run([str(part) for part in args], cwd=cwd, capture_output=True, check=False)
    if proc.returncode:
        raise RuntimeError(f"command failed: {args!r}\n{(proc.stdout + proc.stderr).decode(errors='replace')}")
    return proc


def build_native(root, name, assembly, export=None):
    root.mkdir(parents=True)
    fixture = b".text\n.globl _entry\n_entry:\n" + assembly
    fixture += b"\n.data\n.ascii \"LOOP-PROOF-SENTINEL\"\n"
    if export:
        fixture = fixture.replace(b".Lprobe:", b".globl _Probe\n_Probe:")
    (root / "fixture.s").write_bytes(fixture)
    run([ZIG, "cc", "--target=x86-windows-gnu", "-x", "assembler", "-c", "fixture.s", "-o", "fixture.obj"], root)
    original = root / (name + ".dll")
    link = [ZIG, "lld-link", "/dll", "/entry:entry", "/nodefaultlib", "/safeseh:no", "/out:" + original.name]
    if export:
        link.append("/export:" + export)
    run([*link, "fixture.obj"], root)
    template = bytearray(original.read_bytes())
    pe = pefile.PE(data=template, fast_load=True)
    executable = [(idx, s) for idx, s in enumerate(pe.sections, 1) if s.Characteristics & 0x20000000]
    [(index, section)] = executable
    start = section.PointerToRawData
    stop = start + section.Misc_VirtualSize
    code = template[start:stop]
    template[start:stop] = bytes(len(code))
    export_dir = pe.OPTIONAL_HEADER.DATA_DIRECTORY[0]
    return original, bytes(template), f"native-asm/section-{index}.s", bytes(code), export_dir.get_file_offset()


def build_managed(root, name, key=False):
    root.mkdir(parents=True)
    (root / RESOURCE).write_bytes(PAYLOAD)
    source = MANAGED.format(name=name, key="").encode("ascii")
    (root / "fixture.il").write_bytes(source)
    args = [ILASM, "/quiet", "/dll", f"/output:{name}.dll"]
    if key:
        # Create fresh fixture signing material, scoped to this temporary build.
        # Only the public key is carried into the delivery.
        script = (
            "$ErrorActionPreference='Stop'; "
            "$params=[System.Security.Cryptography.CspParameters]::new(); "
            "$params.KeyNumber=[System.Security.Cryptography.KeyNumber]::Signature; "
            "$params.Flags=[System.Security.Cryptography.CspProviderFlags]::CreateEphemeralKey; "
            "$rsa=[System.Security.Cryptography.RSACryptoServiceProvider]::new(1024,$params); "
            "[IO.File]::WriteAllBytes((Join-Path (Get-Location) 'test.snk'),$rsa.ExportCspBlob($true)); "
            "[IO.File]::WriteAllBytes((Join-Path (Get-Location) 'public.blob'),$rsa.ExportCspBlob($false)); "
            "$rsa.Dispose()"
        )
        run(["pwsh", "-NoProfile", "-NonInteractive", "-Command", script], root)
        blob = (root / "public.blob").read_bytes()
        public = struct.pack("<III", 0x2400, 0x8004, len(blob)) + blob
        code = ".publickey = (" + public.hex(" ") + ")"
        source = MANAGED.format(name=name, key=code).encode("ascii")
        args.append("/key:test.snk")
    run([*args, "fixture.il"], root)
    return root / f"{name}.dll", source


def delivery(root, tag, original, route, files):
    out = root / tag
    out.mkdir()
    original_path = f"Engine/Xeq/{original.name}"
    managed = route == MANAGED_BASIS
    profile = "framework48-ilasm-pe32-managed-dll-same-layout-v1" if managed else "native-pe-zig-att-v1"
    note = [f"Product: Plus", f"Original path: {original_path}", f"Original SHA-256: {digest(original)}",
            f"Verification profile: {profile}", "Scope: whole-pe-static", f"Evidence: {route}", "Static gaps: none"]
    if managed:
        note.append(f"Assembly version: {REVISION}")
    (out / (original.name + ".md")).write_text("\n".join(note) + "\n", encoding="utf-8")
    for name, data in files.items():
        artifact = out / name
        artifact.parent.mkdir(parents=True, exist_ok=True)
        artifact.write_bytes(data)
        artifact.with_name(artifact.name + ".md").write_text(f"Source: {name}\nSource SHA-256: {sha(data)}\n", encoding="utf-8")
    return out, original_path


def item(verifier, root, tag, original, route, files, expected, results, expectation=None):
    folder, original_path = delivery(root, tag, original, route, files)
    binding = {p.relative_to(folder).as_posix(): digest(p) for p in folder.rglob("*") if p.is_file()}
    tree = sha(json.dumps(binding, sort_keys=True, ensure_ascii=False, separators=(",", ":")).encode())
    args = [sys.executable, "-B", "-X", "utf8", str(verifier), "item", "--original", str(original),
            "--sha256", digest(original), "--delivery", str(folder), "--delivery-sha256", tree,
            "--product", "Plus", "--original-path", original_path, "--assembler", str(ZIG)]
    proc = subprocess.run(args, cwd=root, capture_output=True, check=False)
    if proc.stderr:
        (root / (tag + ".stderr.txt")).write_bytes(proc.stderr)
    (root / (tag + ".receipt.json")).write_bytes(proc.stdout)
    report = json.loads(proc.stdout)
    code = report.get("status")
    finding_codes = [f["code"] for f in report["findings"]]
    finding_codes += [f["code"] for check in report["checks"] for f in check["findings"]]
    detail = json.dumps(report, ensure_ascii=False)
    matched = (report.get("delivery_sha256") == tree and report.get("observed_sha256") == digest(original)
               and not report.get("verifier", {}).get("unavailable_files") and code == expected
               and proc.returncode == {"pass": 0, "inconclusive": 2}[expected]
               and (expected != "pass" or report.get("basis") == route)
               and (expectation is None or expectation in detail))
    results.append({"fixture": tag, "original_sha256": digest(original), "delivery_sha256": tree, "command": args,
                    "file_hashes": binding, "exit": proc.returncode, "status": code, "basis": report.get("basis"),
                    "findings": finding_codes, "candidate": report.get("verifier"), "meets_expectation": matched})
    print(f"{tag}: {code} (exit {proc.returncode}) {'OK' if matched else 'UNEXPECTED'}", flush=True)


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument("--verifier", type=Path, required=True)
    parser.add_argument("--run", required=True)
    args = parser.parse_args()
    verifier = args.verifier.resolve(strict=True)
    root = HERE / args.run
    root.mkdir()
    temp_dir = root / "temp"
    temp_dir.mkdir()
    os.environ.update(TEMP=str(temp_dir), TMP=str(temp_dir), ZIG_GLOBAL_CACHE_DIR=str(root / "zig-cache"))
    results = []
    try:
        native_names = {"template": "native-asm/image-without-code.bin"}
        original, template, source, code, dir_offset = build_native(root / "native", "LoopGauge", LOOP, "Probe")
        native_names["source"] = source
        good = {native_names["template"]: template, source: LOOP.replace(b".Lspin", b".Literation")}
        item(verifier, root, "x86-positive", original, NATIVE_BASIS, good, "pass", results)

        raw = b".byte " + b", ".join(str(byte).encode() for byte in code) + b"\n"
        item(verifier, root, "x86-raw", original, NATIVE_BASIS, good | {source: raw}, "inconclusive", results, "supported instruction")

        sentinel = template.index(b"LOOP-PROOF-SENTINEL")
        changed = bytearray(template)
        changed[sentinel] ^= 1
        item(verifier, root, "x86-data", original, NATIVE_BASIS, good | {native_names["template"]: bytes(changed)},
             "inconclusive", results, "native_asm_noncode_image_differs")

        changed = bytearray(template)
        changed[dir_offset] ^= 1
        item(verifier, root, "x86-directory", original, NATIVE_BASIS, good | {native_names["template"]: bytes(changed)},
             "inconclusive", results, "native_asm_noncode_image_differs")

        unreachable = b"movl $3, %eax\nret\nincl %eax\nret\n"
        dead, dead_template, dead_source, _, _ = build_native(root / "unreachable", "DeadGauge", unreachable)
        item(verifier, root, "x86-coverage", dead, NATIVE_BASIS,
             {native_names["template"]: dead_template, dead_source: unreachable}, "inconclusive", results,
             "native_asm_code_coverage_incomplete")

        asm = "managed-il/source.il"
        payload = f"managed-il/resources/{RESOURCE}"
        original, il = build_managed(root / "managed", "ResolveGlossary")
        il = il.replace(b"ZeroValue", b"Fallback")
        good = {asm: il, payload: PAYLOAD}
        item(verifier, root, "il-positive", original, MANAGED_BASIS, good, "pass", results)
        item(verifier, root, "il-body", original, MANAGED_BASIS, good | {asm: il.replace(b"ldc.i4.s 14", b"ldc.i4.s 13")},
             "inconclusive", results, "method_difference")
        item(verifier, root, "il-resource", original, MANAGED_BASIS, good | {payload: PAYLOAD.replace(b"101325", b"101225")},
             "inconclusive", results, "managed_resource_directory_changed")

        with tempfile.TemporaryDirectory(dir=temp_dir, prefix="signing-") as tmp:
            signed, il = build_managed(Path(tmp) / "fixture", "PressureIndex", key=True)
            signed_output = root / signed.name
            shutil.copyfile(signed, signed_output)
        good = {asm: il, payload: PAYLOAD}
        item(verifier, root, "signed-positive", signed_output, MANAGED_BASIS, good, "pass", results, "strong_name")
        item(verifier, root, "signed-body", signed_output, MANAGED_BASIS,
             good | {asm: il.replace(b"ldc.i4.s 14", b"ldc.i4.s 13")}, "inconclusive", results)
        broken_root = root / "broken-signature"
        broken_root.mkdir()
        tampered_path = broken_root / signed_output.name
        tampered = bytearray(signed_output.read_bytes())
        pe = pefile.PE(data=tampered, fast_load=True)
        cor = pe.get_offset_from_rva(pe.OPTIONAL_HEADER.DATA_DIRECTORY[14].VirtualAddress)
        signature_rva, signature_size = struct.unpack_from("<II", tampered, cor + 32)
        assert signature_rva and signature_size > 0
        tampered[pe.get_offset_from_rva(signature_rva)] ^= 1
        tampered_path.write_bytes(tampered)
        item(verifier, root, "signed-tampered-original", tampered_path, MANAGED_BASIS, good, "inconclusive", results)
    finally:
        (root / "results.json").write_text(json.dumps(results, ensure_ascii=False, indent=2) + "\n", encoding="utf-8")
    if any(not result["meets_expectation"] for result in results):
        raise SystemExit(1)


if __name__ == "__main__":
    main()
