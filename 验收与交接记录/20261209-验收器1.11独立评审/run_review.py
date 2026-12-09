"""Build independent native and managed fixtures, then run the frozen CLI."""

import ctypes
from datetime import datetime
import hashlib
import json
import os
from pathlib import Path
import re
import struct
import subprocess
import sys


ROOT = Path(__file__).resolve().parent
FAMILY = ROOT.parent
OUT = ROOT / datetime.now().strftime("run-%Y%m%d-%H%M%S-%f")
OUT.mkdir()
ZIG = Path(os.environ.get("ASPEN_TEST_ZIG", "C:/zig_ascii/zig.exe"))
ILASM = Path("C:/Windows/Microsoft.NET/Framework64/v4.0.30319/ilasm.exe")
NATIVE = "native_pe_instruction_reassembly_and_coverage"
MANAGED = "managed_il_equivalent_rebuild"
NATIVE_PROFILE = "native-pe-zig-att-v1"
MANAGED_PROFILE = "framework48-ilasm-pe32-managed-dll-same-layout-v1"

MACHINE_SOURCE = b"""movl $19, %eax
cmpl $19, %eax
je .Lcalculate
.Lzero:
xorl %eax, %eax
jmp .Lfinish
.Lcalculate:
callq .Lhelper
.Lfinish:
ret
.Lhelper:
addl $11, %eax
ret
"""
PAYLOAD = b"independent-embedded-field-survey" + bytes(range(7))


def dump(path, value):
    path.write_text(json.dumps(value, indent=2, ensure_ascii=False) + "\n", encoding="utf-8")


def command(args, cwd, checked=True, env=None):
    args = [str(arg) for arg in args]
    run = subprocess.run(args, cwd=cwd, env=env, stdin=subprocess.DEVNULL, capture_output=True, encoding="utf-8", errors="replace", timeout=180)
    with (OUT / "commands.jsonl").open("a", encoding="utf-8") as stream:
        stream.write(json.dumps({"args": args, "cwd": str(cwd), "exit_code": run.returncode}, ensure_ascii=False) + "\n")
    if checked and run.returncode:
        raise RuntimeError(f"{args}: {run.returncode}\n{run.stdout}\n{run.stderr}")
    return run


def sha(data):
    return hashlib.sha256(data).hexdigest()


def sections(data):
    pe_at, = struct.unpack_from("<I", data, 60)
    assert data[pe_at:pe_at+4] == b"PE\0\0"
    _, count, _, _, _, opt_size, _ = struct.unpack_from("<HHIIIHH", data, pe_at + 4)
    rows = []
    for number in range(count):
        offset = pe_at + 24 + opt_size + number*40
        name, vsize, rva, size, ptr, _, _, _, _, flags = struct.unpack_from("<8sIIIIIIHHI", data, offset)
        rows.append((number+1, name.rstrip(b"\0"), vsize, rva, size, ptr, flags))
    return pe_at + 24, rows


def strong_range(data):
    optional, rows = sections(data)
    assert struct.unpack_from("<H", data, optional)[0] == 0x10B
    clr, span = struct.unpack_from("<II", data, optional + 96 + 14*8)
    assert span >= 72

    def offset(rva, n):
        for _, _, vsize, start, size, ptr, _ in rows:
            if start <= rva and rva + n <= start + min(size, vsize):
                return ptr + rva - start
        raise ValueError("RVA is not backed by section bytes")

    cli = offset(clr, 72)
    flags, = struct.unpack_from("<I", data, cli + 16)
    signature, size = struct.unpack_from("<II", data, cli + 32)
    assert flags & 8 and size > 0
    at = offset(signature, size)
    assert any(data[at:at+size])
    return at, size


def native_fixture(name, code):
    cwd = OUT / ("native-original-" + name)
    cwd.mkdir()
    (cwd / "entry.s").write_bytes(b".text\n.globl EntryGate\nEntryGate:\n" + code + b'\n.section .rdata,"dr"\n.ascii "independent-format-payload"\n')
    command([ZIG, "cc", "--target=x86_64-windows-gnu", "-x", "assembler", "-c", "entry.s", "-o", "entry.obj"], cwd)
    command([ZIG, "lld-link", "/dll", "/entry:EntryGate", "/nodefaultlib", "/out:" + name, "entry.obj"], cwd)
    original = cwd / name
    data = original.read_bytes()
    _, rows = sections(data)
    [(index, _, vsize, _, _, start, _)] = [row for row in rows if row[-1] & 0x20000000]
    [(_, _, _, _, _, data_start, _)] = [row for row in rows if row[1] == b".rdata"]
    template = bytearray(data)
    template[start:start+vsize] = bytes(vsize)
    return original, f"native-asm/section-{index}.s", template, start, vsize, data_start


def il_source(name, embedded=False, public_key=""):
    assembly = name.removesuffix(".dll")
    key = ("\n    .publickey = (" + public_key + ")") if public_key else ""
    resource = ".mresource private Survey.bin {}\n" if embedded else ""
    return f""".assembly extern mscorlib {{}}
.assembly {assembly} {{
    .ver 4:7:1:9{key}
}}
.module {name}
{resource}.class public auto ansi SurveyModule extends [mscorlib]System.Object {{
    .method public static int32 ReadDepth(int32 index) cil managed {{
        .maxstack 1
        ldarg.0
        brfalse.s take_zero
        ldc.i4.s 47
        br.s done
        take_zero:
        ldc.i4.s 13
        done:
        ret
    }}
}}
""".encode("ascii")


def build_il(name, subdir, *, embedded=False, signed=False):
    cwd = OUT / subdir
    cwd.mkdir()
    (cwd / "fixture.il").write_bytes(il_source(name, embedded))
    if embedded:
        (cwd / "Survey.bin").write_bytes(PAYLOAD)
    flags = []
    if signed:
        csp_script = """
$ErrorActionPreference = 'Stop'
$provider = [System.Security.Cryptography.CspParameters]::new()
$provider.KeyNumber = 2
$provider.Flags = [System.Security.Cryptography.CspProviderFlags]::CreateEphemeralKey
$rsa = [System.Security.Cryptography.RSACryptoServiceProvider]::new(1024, $provider)
[IO.File]::WriteAllBytes((Join-Path $PWD 'test-only.snk'), $rsa.ExportCspBlob($true))
$rsa.Dispose()
"""
        command(["pwsh", "-NoProfile", "-NonInteractive", "-Command", csp_script], cwd)
        flags = ["/key:test-only.snk"]
    try:
        command([ILASM, "/dll", "/output:" + name, *flags, "fixture.il"], cwd)
    finally:
        if signed:
            (cwd / "test-only.snk").unlink(missing_ok=True)
    original = cwd / name
    if not signed:
        return original, ""
    at, size = strong_range(original.read_bytes())
    assert size == 128 and at > 0
    mscoree = ctypes.WinDLL(str(Path(os.environ["SystemRoot"]) / "System32/mscoree.dll"))
    verify = mscoree.StrongNameSignatureVerificationEx
    verify.argtypes = [ctypes.c_wchar_p, ctypes.c_ubyte, ctypes.POINTER(ctypes.c_ubyte)]
    verify.restype = ctypes.c_ubyte
    checked = ctypes.c_ubyte()
    assert verify(str(original), 1, ctypes.byref(checked)) and checked.value
    key_text = command(["pwsh", "-NoProfile", "-NonInteractive", "-Command",
                        "[Convert]::ToHexString([Reflection.AssemblyName]::GetAssemblyName($env:ASPN_REVIEW_SIGNED).GetPublicKey())"],
                       cwd, env={**os.environ, "ASPN_REVIEW_SIGNED": str(original)}).stdout.strip()
    assert re.fullmatch(r"[0-9A-F]+", key_text)
    return original, " ".join(key_text[i:i+2] for i in range(0, len(key_text), 2))


def make_delivery(label, original, profile, basis, inputs, *, path_override=None):
    delivery = OUT / label / "delivery"
    delivery.mkdir(parents=True)
    product_path = "Tools/Verified/" + original.name
    text = (
        f"Product: Plus\nOriginal path: {path_override or product_path}\nOriginal SHA-256: {sha(original.read_bytes())}\n"
        f"Verification profile: {profile}\nScope: whole-pe-static\nEvidence: {basis}\nStatic gaps: none\n"
    )
    if basis == MANAGED:
        text += "Assembly version: 4.7.1.9\n"
    (delivery / (original.name + ".md")).write_text(text, encoding="utf-8")
    for name, data in inputs.items():
        target = delivery / name
        target.parent.mkdir(parents=True, exist_ok=True)
        target.write_bytes(data)
        target.with_name(target.name + ".md").write_text(f"Source: {name}\nSource SHA-256: {sha(data)}\n", encoding="utf-8")
    return delivery, product_path


def tree(delivery):
    files = {item.relative_to(delivery).as_posix(): sha(item.read_bytes()) for item in delivery.rglob("*") if item.is_file()}
    return sha(json.dumps(files, sort_keys=True, ensure_ascii=False, separators=(",", ":")).encode("utf-8")), files


def examine(label, base, original, delivery, product_path, expected, basis, *, forced_digest=None):
    verifier = FAMILY / base / "tools/reverse_acceptance/verify.py"
    digest, files = tree(delivery)
    original_sha = sha(original.read_bytes())
    run = command([sys.executable, "-B", "-X", "utf8", verifier, "item", "--original", original, "--sha256", original_sha,
                   "--delivery", delivery, "--delivery-sha256", forced_digest or digest, "--assembler", ZIG,
                   "--product", "Plus", "--original-path", product_path], OUT, checked=False)
    report = json.loads(run.stdout)
    expected_basis = basis if expected == "pass" else None
    checks = [f["code"] for part in report["checks"] for f in part["findings"]]
    observed_status = report.get("status")
    success = (observed_status == expected if expected != "nonpass" else observed_status != "pass")
    success = (success and report.get("basis") == expected_basis and report.get("observed_sha256") == original_sha
               and report.get("delivery_sha256") == digest and run.returncode == {"pass": 0, "fail": 1, "inconclusive": 2}[observed_status]
               and (expected != "pass" or report.get("verified_artifacts_sha256") == files))
    expected_diagnostic = {
        "N2": "native_asm_code_differs", "N3": "native_asm_evidence_unverified",
        "N4": "native_asm_noncode_image_differs", "N5": "native_asm_template_contains_code",
        "N6": "native_asm_code_coverage_incomplete", "M2": "managed_il_definition_check",
        "M3": "managed_il_definition_check", "M4": "note_field_not_verified",
        "M5": "delivery_identity_mismatch",
    }.get(label)
    findings = [f["code"] for f in report["findings"]]
    success = success and (expected_diagnostic is None or expected_diagnostic in findings + checks)
    item = {
        "label": label, "verifier": base, "status": observed_status, "basis": report.get("basis"), "case_ok": success,
        "expected": expected, "original_sha256": original_sha, "delivery_tree_sha256": digest, "files": files,
        "case_findings": findings, "component_findings": checks,
    }
    dump(OUT / f"{label}-receipt.json", report)
    print(f"{label}: {observed_status} {checks} ({'OK' if success else 'MISMATCH'})")
    return item


def run_review():
    results = []
    original, source, template, start, vsize, rdata = native_fixture("AsterGate.dll", MACHINE_SOURCE)
    template_name = "native-asm/image-without-code.bin"
    wrong_rdata = bytearray(template)
    wrong_rdata[rdata] ^= 1
    carry_code = bytearray(template)
    carry_code[start] = original.read_bytes()[start]
    raw = (".byte " + ", ".join(str(byte) for byte in original.read_bytes()[start:start+vsize]) + "\n").encode("ascii")
    native_cases = [
        ("N1", MACHINE_SOURCE, template, "pass"),
        ("N2", MACHINE_SOURCE.replace(b"je .Lcalculate", b"je .Lzero"), template, "nonpass"),
        ("N3", raw, template, "nonpass"),
        ("N4", MACHINE_SOURCE, wrong_rdata, "nonpass"),
        ("N5", MACHINE_SOURCE, carry_code, "nonpass"),
    ]
    for label, assembly, image, expect in native_cases:
        delivery, path = make_delivery(label, original, NATIVE_PROFILE, NATIVE, {source: assembly, template_name: image})
        results.append(examine(label, "candidate", original, delivery, path, expect, NATIVE))
        if label == "N1":
            results.append(examine("N1-baseline", "base", original, delivery, path, "inconclusive", NATIVE))
    dead_code = MACHINE_SOURCE + b"movl $99, %eax\nret\n"
    dead, dead_source, dead_template, *_ = native_fixture("AsterQuiet.dll", dead_code)
    delivery, path = make_delivery("N6", dead, NATIVE_PROFILE, NATIVE, {dead_source: dead_code, template_name: dead_template})
    results.append(examine("N6", "candidate", dead, delivery, path, "nonpass", NATIVE))

    original, _ = build_il("TidalGrid.dll", "unsigned-original", embedded=True)
    code = il_source(original.name, embedded=True)
    managed_cases = [
        ("M1", code, PAYLOAD, None, "pass"),
        ("M2", code.replace(b"brfalse.s", b"brtrue.s"), PAYLOAD, None, "nonpass"),
        ("M3", code, PAYLOAD[:-1] + b"\xfe", None, "nonpass"),
        ("M4", code, PAYLOAD, "WrongPath/TidalGrid.dll", "nonpass"),
    ]
    for label, text, resource, changed_path, expect in managed_cases:
        delivery, path = make_delivery(label, original, MANAGED_PROFILE, MANAGED,
                                       {"managed-il/source.il": text, "managed-il/resources/Survey.bin": resource}, path_override=changed_path)
        results.append(examine(label, "candidate", original, delivery, path, expect, MANAGED))
        if label == "M1":
            m1_delivery, m1_path = delivery, path
            results.append(examine("M1-baseline", "base", original, delivery, path, "inconclusive", MANAGED))
        elif label == "M2":
            results.append(examine("M5", "candidate", original, m1_delivery, m1_path, "inconclusive", MANAGED, forced_digest=tree(delivery)[0]))

    original, key = build_il("SaltProof.dll", "signed-original", signed=True)
    _, alternate_key = build_il("SaltProof.dll", "different-key", signed=True)
    assert key != alternate_key
    for label, public_key, expect in (("S1", key, "pass"), ("S2", alternate_key, "nonpass")):
        delivery, path = make_delivery(label, original, MANAGED_PROFILE, MANAGED, {"managed-il/source.il": il_source(original.name, public_key=public_key)})
        results.append(examine(label, "candidate", original, delivery, path, expect, MANAGED))
    broken = OUT / "bad-signature" / original.name
    broken.parent.mkdir()
    source = bytearray(original.read_bytes())
    at, size = strong_range(source)
    source[at + size//3] ^= 1
    broken.write_bytes(source)
    delivery, path = make_delivery("S3", broken, MANAGED_PROFILE, MANAGED, {"managed-il/source.il": il_source(original.name, public_key=key)})
    results.append(examine("S3", "candidate", broken, delivery, path, "nonpass", MANAGED))
    dump(OUT / "results.json", results)
    for left, right in (("N1", n) for n in ("N2", "N3", "N4", "N5")):
        assert next(r["delivery_tree_sha256"] for r in results if r["label"] == left) != next(r["delivery_tree_sha256"] for r in results if r["label"] == right)
    print(OUT)
    return 0 if all(row["case_ok"] for row in results) else 1


if __name__ == "__main__":
    sys.exit(run_review())
