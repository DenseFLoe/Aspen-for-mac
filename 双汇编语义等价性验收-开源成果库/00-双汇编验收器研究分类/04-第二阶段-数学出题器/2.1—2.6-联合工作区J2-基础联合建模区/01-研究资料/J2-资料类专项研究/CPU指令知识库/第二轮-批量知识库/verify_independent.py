"""Read-only independent checks of the frozen J2 CPU R2 database."""
import argparse
import gzip
import hashlib
import json
import re
import shutil
import sqlite3
import sys
from collections import Counter
import tempfile
import zipfile
from pathlib import Path

import iced_x86 as iced
import pymupdf


def sha(stream):
    return hashlib.file_digest(stream, "sha256").hexdigest()


def names(module):
    return {value: key for key, value in vars(module).items() if key.isupper() and isinstance(value, int)}


def decode(bits, data, policy="NONE"):
    return iced.Decoder(bits, bytes.fromhex(data), getattr(iced.DecoderOptions, policy)).decode()


def flags(instruction, group):
    value = getattr(instruction, "rflags_" + group)
    return {name for bit, name in names(iced.RflagsBits).items() if bit and value & bit}


def used_registers(instruction):
    registers = names(iced.Register)
    actions = names(iced.OpAccess)
    return [[registers[r.register], actions[r.access]]
            for r in iced.InstructionInfoFactory().info(instruction).used_registers()]


def check_fixtures(db, inputs):
    codes = names(iced.Code)
    cases = [(16, "F7 E3", "NONE", "MUL_RM16", 2), (32, "F7 E3", "NONE", "MUL_RM32", 2),
             (64, "F7 E3", "NONE", "MUL_RM32", 2), (64, "C1 E0 00", "NONE", "SHL_RM32_IMM8", 3),
             (64, "C1 E0 01", "NONE", "SHL_RM32_IMM8", 3),
             (64, "66 0F EF C2", "NONE", "PXOR_XMM_XMMM128", 4),
             (64, "C5 F1 EF C2", "NONE", "VEX_VPXOR_XMM_XMM_XMMM128", 4),
             (64, "66 E9 01 00 00 00", "NONE", "JMP_REL32_64", 6),
             (64, "66 E9 01 00 00 00", "AMD", "JMP_REL16", 4)]
    with zipfile.ZipFile(inputs / "iced.zip") as raw:
        for bits, data, policy, code, size in cases:
            ins = decode(bits, data, policy)
            seen = codes[ins.code]
            assert (seen, ins.len) == (code, size), (bits, data, policy, seen, ins.len)
            assert db.execute("SELECT 1 FROM iced_form WHERE code=?", (code,)).fetchone(), code
            candidate = db.execute("""SELECT path,line,bytes_hex,registers,flags FROM iced_observation
                                      WHERE code=? AND bitness=? AND decoder=?""", (code, bits, policy)).fetchone()
            if candidate:
                path, lineno, byte_hex, registers, flag_json = candidate
                with raw.open("iced-1.21.0/" + path) as stream:
                    match = next((line for ix, line in enumerate(stream, 1) if ix == lineno), None)
                assert match is not None, (path, lineno)
                assert bytes.fromhex(match.decode().split(",")[0]).hex() == byte_hex
                src = decode(bits, byte_hex, policy)
                assert (codes[src.code], src.len) == (code, len(bytes.fromhex(byte_hex)))
                assert json.loads(registers) == used_registers(src)
                for group, values in json.loads(flag_json).items():
                    assert set(values) == flags(src, group)
            print("CASE", bits, data, policy, code, ins.len,
                  json.dumps(used_registers(ins)), sorted(flags(ins, "modified")),
                  "witness", candidate[:3] if candidate else None)
    for bits, accumulator, multiplier, high in ((16,"AX","BX","DX"),(32,"EAX","EBX","EDX"),(64,"EAX","EBX","RDX")):
        ins = decode(bits, "F7 E3")
        acts = used_registers(ins)
        assert [multiplier,"READ"] in acts and any(reg == accumulator and "READ" in act for reg,act in acts)
        assert any(reg == high and "WRITE" in act for reg,act in acts)
        assert {"CF","OF"} <= flags(ins,"written")
        assert {"SF","ZF","AF","PF"} <= flags(ins,"undefined")
    zero, one = decode(64,"C1 E0 00"), decode(64,"C1 E0 01")
    assert not flags(zero,"modified")
    assert {"CF","OF","ZF","SF","PF"} <= flags(one,"modified")
    assert "AF" in flags(one,"undefined")
    form = db.execute("SELECT flags_default FROM iced_form WHERE code=?", ("SHL_RM32_IMM8",)).fetchone()[0]
    print("SHL default flags metadata", form)
    assert set(json.loads(form)["modified"]) != flags(one, "modified")
    row = db.execute("SELECT vendor_decoder FROM iced_form WHERE code='JMP_REL16'").fetchone()
    policy = json.loads(row[0])
    assert policy["intel64"] is False and policy["amd64"] is True
    print("JMP_REL16 code metadata vendor Intel64/AMD64", policy["intel64"], policy["amd64"])
    legacy, vex = decode(64,"66 0F EF C2"), decode(64,"C5 F1 EF C2")
    assert ["XMM0","READ_WRITE"] in used_registers(legacy) and ["XMM2","READ"] in used_registers(legacy)
    assert {tuple(p) for p in used_registers(vex)} == {("ZMM0","WRITE"),("XMM1","READ"),("XMM2","READ")}
    assert not flags(legacy,"modified") and not flags(vex,"modified")
    for register, parents in {"AL":("RAX","EAX"),"AH":("RAX","EAX"),"XMM0":("ZMM0","ZMM0")}.items():
        row = db.execute("SELECT parent64,parent32 FROM iced_register WHERE name=?", (register,)).fetchone()
        print("REGISTER", register, row)
        assert row == parents


def check_manuals(db, inputs):
    for artifact in ("intel2a.pdf","amd40332-pinned.pdf"):
        with pymupdf.open(inputs / artifact) as manual:
            toc = manual.get_toc()
            for mnemonic, vector in (("BOUND","#BR"),("INVLPG","#GP")):
                rows = db.execute("""SELECT s.id,s.section_no,s.page_first,s.page_last FROM manual_section s
                    JOIN manual_mnemonic m ON s.id=m.section_id WHERE s.artifact=? AND m.mnemonic=?""",
                    (artifact, mnemonic)).fetchall()
                assert rows, (artifact,mnemonic)
                verified = False
                for section, no, first, last in rows:
                    heading = toc[no-1]
                    assert heading[2] == first and heading[1].split("—")[0] == mnemonic
                    observations = db.execute("""SELECT page,mode_heading FROM manual_exception
                                                  WHERE section_id=? AND vector=? ORDER BY page,mode_heading""",
                                              (section,vector)).fetchall()
                    for page, mode in observations:
                        assert first <= page <= last
                        assert re.search(re.escape(vector) + r"\b", manual[page-1].get_text())
                        verified = True
                        print("MANUAL", artifact, mnemonic, vector, page, mode)
                assert verified, (artifact,mnemonic,vector)
    inappropriate = db.execute("""SELECT count(*) FROM manual_exception e JOIN manual_section s ON s.id=e.section_id
                                  WHERE s.role<>'instruction' OR s.shared_boundary<>0
                                  OR e.page NOT BETWEEN s.page_first AND s.page_last""").fetchone()[0]
    assert inappropriate == 0
    print("MANUAL negative join", inappropriate)


def check_sources(db, out, inputs):
    artifacts = json.loads((out / "原始资料索引.json").read_text("utf-8"))["artifacts"]
    fixed = 0
    for entry in artifacts:
        if "local_file" not in entry:
            continue
        path = inputs / entry["local_file"]
        with path.open("rb") as stream:
            assert (path.stat().st_size, sha(stream)) == (entry["bytes"],entry["sha256"]), path
        fixed += 1
    print("SOURCE verified by byte length and SHA-256", fixed)
    expected = {name for value,name in names(iced.Code).items() if iced.OpCodeInfo(value).is_instruction}
    actual = {r[0] for r in db.execute("SELECT code FROM iced_form")}
    assert expected == actual, (sorted(expected-actual)[:10], sorted(actual-expected)[:10])
    print("ICED all API code keys equal", len(expected))
    for key, pattern in (("k.zip","%/bswap%"),("sail.zip","%exceptions.sail"),
                         ("rems.zip","%/divide.sail"),("acl2-x86isa-tree.json","%/paging.lisp")):
        row = db.execute("SELECT path,fingerprint FROM semantic_unit WHERE artifact=? AND path LIKE ? ORDER BY path LIMIT 1",
                         (key,pattern)).fetchone()
        assert row is not None, (key,pattern)
        path, fingerprint = row
        if key.endswith(".zip"):
            with zipfile.ZipFile(inputs/key) as archive:
                member = next(n for n in archive.namelist() if n.partition("/")[2] == path)
                with archive.open(member) as stream:
                    assert fingerprint == "sha256:" + sha(stream)
        else:
            tree = json.loads((inputs/key).read_text("utf-8"))
            relative = path.removeprefix("books/projects/x86isa/")
            blob = next(e["sha"] for e in tree["tree"] if e["path"] == relative)
            assert fingerprint == "git-sha1:" + blob
        print("SEMANTIC source locator", key, path, fingerprint)
    sample = db.execute("""SELECT iform,pattern,operands FROM xed_form WHERE mnemonic='MUL'
                           AND iform IS NOT NULL AND pattern IS NOT NULL AND operands IS NOT NULL
                           ORDER BY iform LIMIT 1""").fetchone()
    print("XED MUL", sample)
    assert sample and all(sample)
    print("XED extensions", db.execute("""SELECT DISTINCT isa_set FROM xed_form
                                          WHERE isa_set LIKE '%APX%' OR isa_set IN ('SVM','XOP')
                                          ORDER BY isa_set""").fetchall())
    assert db.execute("SELECT count(*) FROM xed_form WHERE isa_set LIKE '%APX%'").fetchone()[0] > 0
    assert db.execute("SELECT count(*) FROM xed_form WHERE isa_set IN ('SVM','XOP')").fetchone()[0] > 0
    counts=json.loads((out/"覆盖统计.json").read_text("utf-8"))
    print("RATIOS", counts["ratios"])
    assert all(value is None for value in counts["ratios"].values())


def check_xed_reader(db, xed_root):
    sys.path.insert(0, str(xed_root / "pysrc"))
    import gen_setup
    args = argparse.Namespace(prefix=str(xed_root / "obj" / "dgen"))
    gen_setup.make_paths(args)
    upstream = gen_setup.read_db(args)
    expected = Counter((r.iclass, r.iform, r.isa_set) for r in upstream.recs)
    actual = {(mnemonic, iform, isa): n for mnemonic, iform, isa, n in db.execute("""
        SELECT mnemonic,iform,isa_set,count(*) FROM xed_form GROUP BY mnemonic,iform,isa_set
    """)}
    assert expected == actual, (sum(expected.values()), sum(actual.values()))
    print("XED upstream expanded triples with identical multiplicity", sum(expected.values()), len(expected))


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument("deliverable", type=Path)
    parser.add_argument("inputs", type=Path)
    parser.add_argument("--xed-root", type=Path)
    args = parser.parse_args()
    database = args.deliverable / "cpu-r2.sqlite.gz"
    with database.open("rb") as stream:
        print("FROZEN", database.name, sha(stream))
    with tempfile.TemporaryDirectory(prefix="j2-cpu-independent-") as scratch:
        unpacked = Path(scratch)/"cpu.sqlite"
        with gzip.open(database,"rb") as src, unpacked.open("wb") as dst:
            shutil.copyfileobj(src,dst,256*1024)
        db=sqlite3.connect(unpacked.as_uri()+"?mode=ro", uri=True)
        try:
            assert db.execute("PRAGMA integrity_check").fetchone() == ("ok",)
            assert db.execute("PRAGMA foreign_key_check").fetchone() is None
            check_fixtures(db,args.inputs)
            check_manuals(db,args.inputs)
            check_sources(db,args.deliverable,args.inputs)
            if args.xed_root:
                check_xed_reader(db,args.xed_root)
        finally:
            db.close()


if __name__=="__main__":
    main()
