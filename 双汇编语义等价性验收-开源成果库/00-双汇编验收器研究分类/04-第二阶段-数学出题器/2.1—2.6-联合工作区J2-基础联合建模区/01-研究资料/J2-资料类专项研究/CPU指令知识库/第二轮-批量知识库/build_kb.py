import argparse
import gzip
import hashlib
import importlib.metadata
import json
import re
import shutil
import sqlite3
import sys
import zipfile
from pathlib import Path
from xml.etree import ElementTree

import iced_x86 as iced
import pymupdf


HERE = Path(__file__).resolve().parent
TABLES = """
PRAGMA user_version=1;
CREATE TABLE artifact(id TEXT PRIMARY KEY, version TEXT, url TEXT, bytes INTEGER, sha256 TEXT);
CREATE TABLE xed_input(path TEXT PRIMARY KEY, kind TEXT, sha256_normalized TEXT);
CREATE TABLE xed_form(row_id INTEGER PRIMARY KEY, mnemonic TEXT, iform TEXT, isa_set TEXT,
                      pattern TEXT, operands TEXT, flags TEXT, exception_class TEXT,
                      mode_restriction TEXT, cpuid_groups TEXT, fields TEXT);
CREATE TABLE xed_metadata(kind TEXT, path TEXT, line INTEGER, key TEXT, text TEXT,
                          PRIMARY KEY(path,line), FOREIGN KEY(path) REFERENCES xed_input);
CREATE TABLE xed_chip_isa(chip TEXT, isa_set TEXT, PRIMARY KEY(chip,isa_set));
CREATE TABLE iced_form(code TEXT PRIMARY KEY, mnemonic TEXT, encoding TEXT, opcode TEXT,
                       operands TEXT, cpuid TEXT, modes TEXT, vendor_decoder TEXT,
                       flags_default TEXT, details TEXT);
CREATE TABLE iced_register(name TEXT PRIMARY KEY, size_bytes INTEGER, parent64 TEXT, parent32 TEXT);
CREATE TABLE iced_observation(code TEXT, bitness INTEGER, decoder TEXT, path TEXT, line INTEGER,
                              bytes_hex TEXT, registers TEXT, memory TEXT, flags TEXT,
                              PRIMARY KEY(code,bitness,decoder), FOREIGN KEY(code) REFERENCES iced_form);
CREATE TABLE manual_section(id INTEGER PRIMARY KEY, artifact TEXT, section_no INTEGER,
                            level INTEGER, role TEXT, topic_tags TEXT, bookmark TEXT,
                            page_first INTEGER, page_last INTEGER,
                            exception_heading INTEGER, flags_heading INTEGER, shared_boundary INTEGER,
                            FOREIGN KEY(artifact) REFERENCES artifact);
CREATE TABLE manual_mnemonic(section_id INTEGER, mnemonic TEXT, PRIMARY KEY(section_id,mnemonic),
                             FOREIGN KEY(section_id) REFERENCES manual_section);
CREATE TABLE manual_exception(section_id INTEGER, page INTEGER, mode_heading TEXT, vector TEXT,
                             PRIMARY KEY(section_id,page,mode_heading,vector),
                             FOREIGN KEY(section_id) REFERENCES manual_section);
CREATE TABLE semantic_unit(artifact TEXT, path TEXT, kind TEXT, fingerprint TEXT,
                           candidate_mnemonic TEXT, PRIMARY KEY(artifact,path),
                           FOREIGN KEY(artifact) REFERENCES artifact);
CREATE TABLE semantic_symbol(artifact TEXT, path TEXT, line INTEGER, kind TEXT, symbol TEXT,
                             PRIMARY KEY(artifact,path,line), FOREIGN KEY(artifact,path) REFERENCES semantic_unit);
CREATE TABLE intel_preview_map(iform TEXT, locator TEXT, PRIMARY KEY(iform,locator));
CREATE TABLE candidate_name(mnemonic TEXT, source TEXT, PRIMARY KEY(mnemonic,source));
CREATE INDEX xed_by_name ON xed_form(mnemonic);
CREATE INDEX xed_by_form ON xed_form(iform);
CREATE INDEX iced_by_name ON iced_form(mnemonic);
CREATE INDEX manual_by_name ON manual_mnemonic(mnemonic);
CREATE INDEX semantic_by_name ON semantic_unit(candidate_mnemonic);
"""
DECODER_OPTS = ("NONE", "AMD")
AMD_REFERENCE = {
    "3 General-Purpose Instruction Reference", "4 System Instruction Reference",
    "2 Instruction Reference", "1 64-Bit Media Instruction Reference",
    "2 x87 Floating-Point Instruction Reference",
}
EXCEPTIONS = re.compile(r"#(?:DE|DB|BP|OF|BR|UD|NM|DF|TS|NP|SS|GP|PF|MF|AC|MC|XM|XF|VE|CP|HV|VC|SX)(?![A-Z])")
EX_HEADER = re.compile(r"^(?:Exceptions(?: \(.*\))?|(?:[\w-]+\s+)*Mode Exceptions|SIMD Floating-Point Exceptions|Floating-Point Exceptions|Exceptions Type .+)$", re.I)
FLAG_HEADER = re.compile(r"^(?:r?flags affected|fpu flags affected|fpu status flags|mxcsr flags affected)$", re.I)


def json_text(value):
    return json.dumps(value, ensure_ascii=False, sort_keys=True, separators=(",", ":"))


def digest(stream):
    return hashlib.file_digest(stream, "sha256").hexdigest()


def archive_paths(z):
    return {n.split("/", 1)[1]: n for n in z.namelist() if "/" in n and not n.endswith("/")}


def enum(module):
    return {value: key for key, value in vars(module).items() if key.isupper() and isinstance(value, int)}


def flag_sets(ins, bits):
    return {key: [name for bit, name in bits.items() if bit and getattr(ins, "rflags_" + key) & bit]
            for key in ("read", "written", "cleared", "set", "undefined", "modified")}


def import_iced(db, path):
    codes, mnemonics, encodings, operands, features, registers, flags, access = map(
        enum, (iced.Code, iced.Mnemonic, iced.EncodingKind, iced.OpCodeOperandKind,
               iced.CpuidFeature, iced.Register, iced.RflagsBits, iced.OpAccess))
    for val, name in sorted(codes.items()):
        op = iced.OpCodeInfo(val)
        if not op.is_instruction:
            continue
        ins = iced.Instruction()
        ins.code = val
        modes = {f: getattr(op, f) for f in ("mode16", "mode32", "mode64", "long_mode",
                 "compatibility_mode", "protected_mode", "real_mode", "virtual8086_mode")}
        vendor = {f"{p}{b}": getattr(op, f"{p}_decoder{b}")
                  for p in ("intel", "amd") for b in (16, 32, 64)}
        detail = {key: getattr(op, key) for key in ("address_size", "operand_size", "mandatory_prefix",
                  "table", "op_code_len", "group_index", "rm_group_index", "cpl0", "cpl1", "cpl2",
                  "cpl3", "can_use_lock_prefix", "can_use_rep_prefix", "can_use_repne_prefix",
                  "can_use_op_mask_register", "can_use_zeroing_masking", "can_broadcast",
                  "can_suppress_all_exceptions", "can_use_rounding_control", "is_serializing_amd",
                  "is_serializing_intel", "intel_vm_exit", "amd_vm_exit",
                  "intel_may_vm_exit", "amd_may_vm_exit", "l", "w") if hasattr(op, key)}
        db.execute("INSERT INTO iced_form VALUES(?,?,?,?,?,?,?,?,?,?)",
                   (name, mnemonics[op.mnemonic], encodings[op.encoding], op.op_code_string,
                    json_text([operands[k] for k in op.op_kinds()]), json_text([features[f] for f in ins.cpuid_features()]),
                    json_text(modes), json_text(vendor), json_text(flag_sets(ins, flags)), json_text(detail)))
    for val, name in sorted(registers.items()):
        reg = iced.RegisterExt
        db.execute("INSERT INTO iced_register VALUES(?,?,?,?)",
                   (name, reg.size(val), registers[reg.full_register(val)], registers[reg.full_register32(val)]))
    factory = iced.InstructionInfoFactory()
    observed = set()
    with zipfile.ZipFile(path) as z:
        for name, member in sorted(archive_paths(z).items()):
            m = re.fullmatch(r"src/UnitTests/Intel/Decoder/DecoderTest(?:Misc)?(16|32|64)\.txt", name)
            if not m:
                continue
            bitness = int(m[1])
            with z.open(member) as stream:
                for line_no, raw in enumerate(stream, 1):
                    line = raw.decode("utf-8-sig")
                    if not line.strip() or line.startswith("#"):
                        continue
                    data, code, *_ = line.strip().split(",")
                    code = code.strip().upper()
                    for decoder in DECODER_OPTS:
                        key = (code, bitness, decoder)
                        if code == "INVALID" or key in observed:
                            continue
                        test_bytes = bytes.fromhex(data)
                        ins = iced.Decoder(bitness, test_bytes, getattr(iced.DecoderOptions, decoder)).decode()
                        if codes[ins.code] != code or ins.len != len(test_bytes):
                            continue
                        info = factory.info(ins)
                        used_regs = [[registers[x.register], access[x.access]] for x in info.used_registers()]
                        used_mem = [{"segment": registers[x.segment], "base": registers[x.base],
                                     "index": registers[x.index], "scale": x.scale,
                                     "access": access[x.access], "size": x.memory_size}
                                    for x in info.used_memory()]
                        db.execute("INSERT INTO iced_observation VALUES(?,?,?,?,?,?,?,?,?)",
                                   (*key, name, line_no, test_bytes.hex(), json_text(used_regs),
                                    json_text(used_mem), json_text(flag_sets(ins, flags))))
                        observed.add(key)


def import_xed(db, root):
    """Load the default-prepared database through Intel's own XED reader."""
    sys.path.insert(0, str(root / "pysrc"))
    import gen_setup

    prepared = root / "obj" / "dgen"
    options = argparse.Namespace(prefix=str(prepared))
    gen_setup.make_paths(options)
    xed_db = gen_setup.read_db(options)
    chips, chip_features = gen_setup.read_chips(options)
    for chip in chips:
        db.executemany("INSERT INTO xed_chip_isa VALUES(?,?)",
                       ((chip, feature) for feature in sorted(set(chip_features[chip]))))
    for name, kind in (
        ("all-dec-instructions.txt", "prepared-decoder"),
        ("all-registers.txt", "registers"),
        ("all-chip-models.txt", "chip-models"),
        ("all-cpuid.txt", "cpuid"),
        ("all-state.txt", "decoder-state"),
        ("all-map-descriptions.txt", "opcode-map"),
    ):
        sha = hashlib.sha256()
        with (prepared / name).open(encoding="utf-8") as stream:
            for line in stream:
                if not line.startswith("###FILE:"):
                    sha.update(line.encode("utf-8"))
        db.execute("INSERT INTO xed_input VALUES(?,?,?)", (name, kind, sha.hexdigest()))
        if kind == "prepared-decoder":
            continue
        with (prepared / name).open(encoding="utf-8") as stream:
            for number, line in enumerate(stream, 1):
                text = line.partition("#")[0].strip()
                if text:
                    db.execute("INSERT INTO xed_metadata VALUES(?,?,?,?,?)",
                               (kind, name, number, text.split()[0].rstrip(":"), text))
    reserved = {"iclass", "iform", "isa_set", "pattern", "operands", "flags", "exceptions",
                "mode_restriction", "cpuid_groups", "parsed_operands"}
    for index, rec in enumerate(xed_db.recs, 1):
        fields = {key: value for key, value in vars(rec).items() if key not in reserved
                  and isinstance(value, (str, int, bool, type(None), list))}
        fields["operand_sizes"] = rec.get_eosz_list()
        fields["address_sizes"] = rec.get_easz_list()
        groups = [{"kind": group.get_kind_name(), "requirements": [str(r) for r in group.get_records()]}
                  for group in rec.cpuid_groups]
        db.execute("INSERT INTO xed_form VALUES(?,?,?,?,?,?,?,?,?,?,?)",
                   (index, rec.iclass, rec.iform, rec.isa_set, rec.pattern, rec.operands,
                    getattr(rec, "flags", None), getattr(rec, "exceptions", None),
                    rec.mode_restriction, json_text(groups), json_text(fields)))


def titles(doc, artifact):
    toc = doc.get_toc(simple=False)
    active = False
    prior_by_level = {}
    for i, (level, title, page, detail) in enumerate(toc):
        prior = prior_by_level.get(level)
        if level <= 2:
            prior_by_level.clear()
        prior_by_level[level] = page
        next_item = next((row for row in toc[i+1:] if row[0] <= level and row[2] >= page), None)
        next_page = next_item[2] if next_item else len(doc) + 1
        role, names = "topic", []
        if not 1 <= page <= len(doc):
            continue
        if artifact == "amd40332-pinned.pdf":
            if level <= 2:
                active = title in AMD_REFERENCE
            if active and level == 3:
                role = "instruction"
                names = re.split(r"[\s/(),]+", title)
        elif artifact in {"intel2a.pdf", "intel2b.pdf", "intel2c.pdf", "intel2d.pdf"}:
            name, sep, _ = title.partition("—")
            if sep and re.fullmatch(r"[A-Z0-9a-z][A-Za-z0-9]+(?:\s*[/,]\s*[A-Za-z0-9]+)*", name.strip()):
                role = "instruction"
                names = re.split(r"\s*[/,]\s*", name.strip())
        if role == "instruction" or level <= 3:
            shared = next_page == page or prior == page
            themes = ("address", "cpuid", "exception", "interrupt", "mode", "operation",
                      "operand", "prefix", "privilege", "register", "flag", "segment",
                      "paging", "virtualization", "system", "opcode")
            tags = [word for word in themes if word in title.casefold()]
            # On shared pages the PDF block ordering cannot assign exception labels safely.
            yield i + 1, level, role, tags, detail.get("nameddest"), page, max(page, next_page - 1), shared, names


def import_manual(db, artifact, path):
    with pymupdf.open(path) as doc:
        for entry in titles(doc, artifact):
            seq, level, role, tags, bookmark, first, last, shared, names = entry
            vectors = set()
            mode = ""
            ex_found = False
            flags_found = False
            if role == "instruction" and not shared:
                for page in range(first, last + 1):
                    for line in doc[page-1].get_text(sort=True).splitlines():
                        line = line.strip()
                        if EX_HEADER.fullmatch(line):
                            ex_found = True
                            mode = line.lower()
                        elif FLAG_HEADER.fullmatch(line):
                            flags_found = True
                            mode = ""
                        elif line in ("Opcode", "Operation", "Description", "Mnemonic", "Related Instructions"):
                            mode = ""
                        elif mode:
                            for vector in EXCEPTIONS.findall(line):
                                vectors.add((page, mode, vector))
            row = db.execute("INSERT INTO manual_section VALUES(NULL,?,?,?,?,?,?,?,?,?,?,?)",
                             (artifact, seq, level, role, json_text(tags), bookmark, first, last, ex_found, flags_found, shared))
            for name in sorted({s.upper() for s in names if re.fullmatch(r"[A-Za-z][A-Za-z0-9]*", s)}):
                db.execute("INSERT INTO manual_mnemonic VALUES(?,?)", (row.lastrowid, name))
            db.executemany("INSERT INTO manual_exception VALUES(?,?,?,?)",
                           ((row.lastrowid, *item) for item in sorted(vectors)))


def import_models(db, artifact, path):
    with zipfile.ZipFile(path) as z:
        for name, member in sorted(archive_paths(z).items()):
            lower = name.lower()
            kind = None
            mnemonic = None
            if artifact == "k.zip" and lower.startswith("semantics/") and lower.endswith(".k"):
                directory = lower.split("/")[1]
                kind = "instruction-rule-file" if directory in {"memoryinstructions", "registerinstructions", "immediateinstructions", "systeminstructions"} else "support-file"
                if kind == "instruction-rule-file":
                    mnemonic = Path(name).stem.split("_", 1)[0].upper()
            elif artifact == "sail.zip" and lower.endswith(".sail"):
                kind = "sail-source"
            elif artifact == "rems.zip" and lower.endswith(".sail"):
                kind = "sail-source-shared-acl2-lineage"
            if kind:
                with z.open(member) as stream:
                    db.execute("INSERT INTO semantic_unit VALUES(?,?,?,?,?)",
                               (artifact, name, kind, "sha256:" + digest(stream), mnemonic))
                if lower.startswith("model/") and lower.endswith(".sail"):
                    declaration = re.compile(r"^\s*(function(?:\s+clause)?|val|mapping(?:\s+clause)?)\s+([\w']+)")
                    with z.open(member) as stream:
                        for line, raw in enumerate(stream, 1):
                            hit = declaration.match(raw.decode("utf-8"))
                            if hit:
                                db.execute("INSERT INTO semantic_symbol VALUES(?,?,?,?,?)",
                                           (artifact, name, line, hit[1], hit[2]))


def coverage(db):
    queries = {
        "xed_prepared_rows": "SELECT count(*) FROM xed_form",
        "xed_iclass": "SELECT count(DISTINCT mnemonic) FROM xed_form",
        "xed_distinct_iform": "SELECT count(DISTINCT iform) FROM xed_form",
        "xed_rows_with_flags": "SELECT count(*) FROM xed_form WHERE flags IS NOT NULL",
        "xed_rows_with_exception_class": "SELECT count(*) FROM xed_form WHERE exception_class IS NOT NULL",
        "xed_rows_with_cpuid_group": "SELECT count(*) FROM xed_form WHERE cpuid_groups <> '[]'",
        "xed_chip_profiles": "SELECT count(DISTINCT chip) FROM xed_chip_isa",
        "xed_chip_isa_rows": "SELECT count(*) FROM xed_chip_isa",
        "iced_codes": "SELECT count(*) FROM iced_form",
        "iced_registers": "SELECT count(*) FROM iced_register WHERE name <> 'NONE'",
        "iced_observations": "SELECT count(*) FROM iced_observation",
        "iced_codes_observed": "SELECT count(DISTINCT code) FROM iced_observation",
        "iced_vendor_decoder_diff": """SELECT count(*) FROM iced_form WHERE
          json_extract(vendor_decoder,'$.intel16') <> json_extract(vendor_decoder,'$.amd16') OR
          json_extract(vendor_decoder,'$.intel32') <> json_extract(vendor_decoder,'$.amd32') OR
          json_extract(vendor_decoder,'$.intel64') <> json_extract(vendor_decoder,'$.amd64')""",
        "shared_exact_names": """SELECT count(*) FROM (SELECT mnemonic FROM xed_form INTERSECT
                                  SELECT mnemonic FROM iced_form)""",
        "intel_preview_iform_locators": "SELECT count(*) FROM intel_preview_map",
    }
    tables = {
        "xed_forms_by_encoding_space": "SELECT json_extract(fields,'$.space'),count(*) FROM xed_form GROUP BY 1",
        "xed_modes": "SELECT mode_restriction,count(*) FROM xed_form GROUP BY 1",
        "iced_codes_by_encoding": "SELECT encoding,count(*) FROM iced_form GROUP BY encoding",
        "iced_observations_by_mode_and_decoder": "SELECT bitness,decoder,count(*) FROM iced_observation GROUP BY bitness,decoder",
        "manual_entries": """SELECT artifact,count(*),sum(flags_heading),sum(exception_heading),
          sum(shared_boundary),sum(EXISTS(SELECT 1 FROM manual_exception WHERE section_id=s.id))
          FROM manual_section s WHERE role='instruction' GROUP BY artifact""",
        "manual_exception_tokens": "SELECT vector,count(*) FROM manual_exception GROUP BY vector",
        "semantic_symbols": "SELECT artifact,kind,count(*) FROM semantic_symbol GROUP BY artifact,kind",
        "semantic_source_units": "SELECT artifact,kind,count(*) FROM semantic_unit GROUP BY artifact,kind",
    }
    return {**{k: db.execute(q).fetchone()[0] for k, q in queries.items()},
            **{k: [list(row) for row in db.execute(q)] for k, q in tables.items()},
            "ratios": {"architectural_execution_semantics": None, "hardware_instruction_coverage": None}}


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument("inputs", type=Path)
    parser.add_argument("--dry-run", action="store_true", help="Verify fixed hashes and inspect each archive without import")
    parser.add_argument("--output", type=Path, default=HERE)
    parser.add_argument("--xed-root", type=Path, help="Exact XED source with mfile.py -j 1 --no-encoder just-prep already run")
    args = parser.parse_args()
    sources = json.loads((HERE / "原始资料索引.json").read_text("utf-8"))
    imported = [a for a in sources["artifacts"] if a.get("local_file")]
    for artifact in imported:
        path = args.inputs / artifact["local_file"]
        with path.open("rb") as stream:
            if digest(stream) != artifact["sha256"] or path.stat().st_size != artifact["bytes"]:
                raise ValueError(f"Raw artifact mismatch: {path}")
        if args.dry_run:
            if path.suffix == ".pdf":
                with pymupdf.open(path) as doc:
                    print(path.name, len(doc), len(doc.get_toc()))
            elif path.suffix == ".zip":
                with zipfile.ZipFile(path) as z:
                    print(path.name, len(z.infolist()))
    if args.dry_run:
        return
    if importlib.metadata.version("iced-x86") != sources["iced_python_version"]:
        raise ValueError("Unexpected iced-x86 version")
    if not args.xed_root:
        parser.error("--xed-root is required for database generation")
    with zipfile.ZipFile(args.inputs / "xed.zip") as archive:
        for name, member in archive_paths(archive).items():
            if name.startswith(("pysrc/", "datafiles/")) or name in {"mfile.py", "xed_mbuild.py"}:
                with archive.open(member) as original, (args.xed_root / name).open("rb") as prepared:
                    if digest(original) != digest(prepared):
                        raise ValueError(f"XED source differs from fixed archive: {name}")
    args.output.mkdir(parents=True, exist_ok=True)
    db_path = args.output / "cpu-r2.sqlite.build"
    if db_path.exists():
        raise FileExistsError(db_path)
    with sqlite3.connect(db_path) as db:
        db.executescript("PRAGMA foreign_keys=ON; PRAGMA cache_size=-16384;" + TABLES)
        for artifact in sources["artifacts"]:
            ident = artifact["id"]
            db.execute("INSERT INTO artifact VALUES(?,?,?,?,?)",
                       (ident, artifact["version"], artifact["url"], artifact.get("bytes"), artifact.get("sha256")))
            if "local_file" not in artifact:
                continue
            path = args.inputs / artifact["local_file"]
            if path.suffix == ".pdf":
                import_manual(db, ident, path)
            elif ident == "xed.zip":
                import_xed(db, args.xed_root.resolve())
            elif ident == "iced.zip":
                import_iced(db, path)
            elif ident in {"k.zip", "rems.zip", "sail.zip"}:
                import_models(db, ident, path)
            elif ident == "isd.zip":
                import_intel_preview(db, path)
            elif ident == "acl2-x86isa-tree.json":
                import_acl2(db, path)
            print("IMPORTED", ident, flush=True)
            db.commit()
        for label, query in {
            "XED": "SELECT DISTINCT mnemonic FROM xed_form",
            "iced-x86": "SELECT DISTINCT mnemonic FROM iced_form",
            "Intel SDM": "SELECT DISTINCT m.mnemonic FROM manual_mnemonic m JOIN manual_section s ON s.id=m.section_id WHERE s.artifact LIKE 'intel%'",
            "AMD APM": "SELECT DISTINCT m.mnemonic FROM manual_mnemonic m JOIN manual_section s ON s.id=m.section_id WHERE s.artifact LIKE 'amd%'",
            "K filename token": "SELECT DISTINCT candidate_mnemonic FROM semantic_unit WHERE candidate_mnemonic IS NOT NULL",
        }.items():
            db.execute(f"INSERT INTO candidate_name SELECT names.*,? FROM ({query}) AS names", (label,))
        result = coverage(db)
        if db.execute("PRAGMA integrity_check").fetchone() != ("ok",) or db.execute("PRAGMA foreign_key_check").fetchone():
            raise ValueError("Database integrity failure")
    db.close()
    target = args.output / "cpu-r2.sqlite.gz"
    with db_path.open("rb") as source, target.open("wb") as output, gzip.GzipFile(
            filename="", fileobj=output, mode="wb", mtime=0) as compressed:
        shutil.copyfileobj(source, compressed, 256 * 1024)
    db_path.unlink()
    (args.output / "覆盖统计.json").write_text(json.dumps(result, ensure_ascii=False, indent=2) + "\n", "utf-8")
    print(json_text(result))


def import_intel_preview(db, path):
    with zipfile.ZipFile(path) as z:
        paths = archive_paths(z)
        with z.open(paths["data/index.json.gz"]) as stream, gzip.GzipFile(fileobj=stream) as unpacked:
            content = json.load(unpacked)
        for document in content["instructions"]:
            locator = document[6]
            if not locator or locator not in paths:
                continue
            with z.open(paths[locator]) as stream:
                for _, element in ElementTree.iterparse(stream, events=("end",)):
                    if element.tag == "iform" and element.get("xed_iform"):
                        db.execute("INSERT OR IGNORE INTO intel_preview_map VALUES(?,?)",
                                   (element.attrib["xed_iform"], locator))
                    element.clear()


def import_acl2(db, path):
    content = json.loads(path.read_text("utf-8"))
    if content["truncated"]:
        raise ValueError("Truncated ACL2 subtree")
    for entry in content["tree"]:
        if entry["type"] == "blob" and entry["path"].endswith(".lisp"):
            db.execute("INSERT INTO semantic_unit VALUES(?,?,?,?,NULL)",
                       (path.name, "books/projects/x86isa/" + entry["path"], "acl2-source-git-tree", "git-sha1:" + entry["sha"]))


if __name__ == "__main__":
    main()
