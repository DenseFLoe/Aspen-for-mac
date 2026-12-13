"""Review boundary for 1.1 v1. Only local, explicit, freestanding inputs are accepted."""
from __future__ import annotations

from dataclasses import dataclass
import re

from integrity import (TREE_LIMIT, Issue, exact, fingerprint, names_valid, parse, relative, require,
                       same_set, sha, text, tree_sha, unpack)

PLAN = "freeze11.plan.v1"
CONTRACT = "freeze11.contract.v1"
ID = r"[A-Za-z][A-Za-z0-9_-]{0,47}"
STEM = r"[A-Za-z][A-Za-z0-9_-]{0,47}"
SYMBOL = r"[A-Za-z_][A-Za-z_0-9]{0,63}"
LABEL = r"(?:\.L)?[a-zA-Z_][a-zA-Z_0-9]*"
NUMBER = r"(?:0[xX][0-9a-fA-F]+|[0-9]+)"
OPS = re.compile(
    r"(?:(?:mov|add|adc|sub|sbb|imul|mul|idiv|div|lea|xor|or|and|test|cmp|inc|dec|"
    r"push|pop|neg|not|shl|shr|sal|sar|rol|ror|call|ret|leave|nop|xchg)[bwlq]?|"
    r"mov[zs][bwl][wlq]|(?:j|set|cmov)(?:mp|a|b|c|e|g|l|o|p|s|z|ae|be|ge|le|"
    r"ne|nz|na|nb|nc|ng|nl|no|np|ns)|cdq|cltd|cqto|endbr32|endbr64)")
# Restrict the input vocabulary. The assembler still checks instruction syntax.
OPERANDS = re.compile(r"[-+a-zA-Z0-9_.,%$() \t*]*")
RC_STRING = r'"[A-Za-z0-9 _.-]{1,256}"'
RC_VALUE = rf"(?:{NUMBER}|{RC_STRING})"


def _match(pattern, value, label, rc=1):
    require(type(value) is str and re.fullmatch(pattern, value), "FORMAT", label, rc)
    return value


def _sequence(seq, label, max_size=128):
    require(type(seq) is list and 0 < len(seq) <= max_size, "LIST", label)
    return seq


def contract_check(contract):
    exact(contract, "schema id version coverage expected terms", "contract")
    require(contract["schema"] == CONTRACT and contract["coverage"] == "whole-file",
            "CONTRACT", "v1 仅允许整个文件", 2)
    for key in ("id", "version"):
        text(contract[key], key)
    expected = _sequence(contract["expected"], "expected")
    for name in expected:
        _match(ID, name, "expected.id")
    names_valid(expected)
    for term in _sequence(contract["terms"], "terms"):
        text(term, "terms", 2048)


def check_recipe(job):
    kind, arch, recipe = job["kind"], job["arch"], job["recipe"]
    require(kind in ("dll", "exe", "obj") and arch in ("x86", "x64"),
            "UNSUPPORTED_TARGET", job["id"], 2)
    exact(recipe, "sources resource output entry exports optimization subsystem", "recipe")
    units = _sequence(recipe["sources"], "sources", 16)
    for name in units:
        _match(STEM + r"\.(c|s)", name, "source")
    res, output = recipe["resource"], recipe["output"]
    if res is not None:
        _match(STEM + r"\.rc", res, "resource")
    _match(STEM + r"\." + kind, output, "output")
    opt = recipe["optimization"]
    if any(n.endswith(".c") for n in units):
        require(opt in ("O0", "O1", "O2", "Os"), "OPTIMIZATION", opt, 2)
    else:
        require(opt is None, "UNUSED_OPTION", "optimization")
    exports = recipe["exports"]
    require(type(exports) is list and len(exports) <= 64, "EXPORTS", "list")
    for symbol in exports:
        _match(SYMBOL, symbol, "export")
    require(len(set(exports)) == len(exports), "EXPORTS", "duplicate")
    if kind == "obj":
        require(len(units) == 1 and recipe["entry"] is None and not exports and res is None
                and recipe["subsystem"] is None,
                "COFF_RECIPE", job["id"])
    else:
        _match(SYMBOL, recipe["entry"], "entry")
        require(recipe["subsystem"] in ("console", "windows"), "SUBSYSTEM", job["id"], 2)
    src = units + ([res] if res is not None else [])
    names_valid(src + generated_names(job))
    return src


def generated_names(job):
    recipe = job["recipe"]
    generated = ["program.asm", recipe["output"]]
    for name in recipe["sources"]:
        base = name[:-2]
        if name.endswith(".c"):
            generated.append(base + ".generated.s")
        if job["kind"] != "obj":
            generated.append(base + ".obj")
    if recipe["resource"]:
        generated.append("resource.res")
    return generated


def _asm(src, name):
    state = None
    instructions = 0
    for line_no, original in enumerate(src.split("\n"), 1):
        line = original.partition("#")[0].strip()
        if not line:
            continue
        where = f"{name}:{line_no}"
        if line in (".text", ".data"):
            state = line
        elif re.fullmatch(rf"\.(?:globl|global)\s+{SYMBOL}", line):
            continue
        elif state and re.fullmatch(LABEL + ":", line):
            continue
        elif state == ".text" and re.fullmatch(
                rf"\.def\s+{SYMBOL};\s*\.scl\s+2;\s*\.type\s+32;\s*\.endef", line):
            continue
        elif state == ".data" and re.fullmatch(
                rf"\.(?:long|quad|short)\s+(?:-?{NUMBER}|{SYMBOL})", line):
            continue
        else:
            fields = line.split(None, 1)
            require(state == ".text" and OPS.fullmatch(fields[0]) and
                    (len(fields) == 1 or OPERANDS.fullmatch(fields[1])),
                    "ASM_POLICY", where, 2)
            instructions += 1
    require(instructions, "ASM_EMPTY", name, 2)


def _c(src, name):
    # No preprocessing, line splicing, strings, attributes (except dllexport),
    # external includes or inline assemblers. No user-supplied compiler options.
    require(re.fullmatch(r"[A-Za-z0-9_ \t\n(){};,+*/%&^|!~=<>-]+", src)
            and "//" not in src and "/*" not in src and "*/" not in src,
            "C_POLICY", name, 2)
    body = re.sub(r"\b__declspec\s*\(\s*dllexport\s*\)", "", src)
    words = re.findall(r"[A-Za-z_][0-9A-Za-z_]*", body)
    require(all(not w.startswith("_") and w.lower() not in {"asm", "typeof"}
                for w in words), "C_POLICY", name, 2)
    require(any(w in ("int", "void", "long", "short", "unsigned") for w in words),
            "C_POLICY", name, 2)


def check_source(name: str, data: bytes):
    require(0 < len(data) <= 1024 * 1024 and re.fullmatch(rb"[\t\r\n -~]+", data),
            "SOURCE_TEXT", name, 2)
    src = data.decode("ascii").replace("\r\n", "\n")
    require("\r" not in src and all(len(line) <= 2048 for line in src.split("\n")),
            "SOURCE_LINES", name, 2)
    if name.endswith(".s"):
        _asm(src, name)
    elif name.endswith(".c"):
        _c(src, name)
    elif name.endswith(".rc"):
        for line in src.split("\n"):
            if line.strip():
                require(re.fullmatch(rf"\s*[0-9]+\s+RCDATA\s+BEGIN\s+{RC_VALUE}"
                                     rf"(?:\s*,\s*{RC_VALUE})*\s+END\s*", line),
                        "RC_POLICY", name, 2)
        require(src.strip(), "RC_POLICY", name, 2)
    else:
        raise Issue("LANGUAGE", name, 2)


@dataclass
class Authority:
    files: dict[str, bytes]
    plan: dict
    contract: dict
    originals: dict[str, bytes]
    sources: dict[str, dict[str, bytes]]


def authority(files) -> Authority:
    """Bind the independent plan, actual A inventory, reviewed sources and contract."""
    for item in ("plan.json", "contract.json"):
        require(item in files, "CONTROL_FILE", item)
    plan, contract = parse(files["plan.json"]), parse(files["contract.json"])
    exact(plan, "schema batch reviewer review_record objects", "plan")
    require(plan["schema"] == PLAN, "PLAN", PLAN, 2)
    for field in ("batch", "reviewer", "review_record"):
        text(plan[field], field)
    contract_check(contract)
    jobs = _sequence(plan["objects"], "objects")
    ids, originals, sources, locations = [], {}, {}, set()
    required = {"contract.json", "plan.json"}
    packages, modes, left = {}, {}, TREE_LIMIT
    for job in jobs:
        exact(job, "id product version original arch kind recipe approved_tree_sha256", "job")
        key = _match(ID, job["id"], "id")
        ids.append(key)
        for field in ("product", "version"):
            text(job[field], field)
        origin = job["original"]
        exact(origin, "path member sha256 outer_sha256", "original")
        path, member = relative(origin["path"]), origin["member"]
        if member is not None:
            relative(member)
        loc = (path, member)
        require(loc not in locations, "DUPLICATE_LOCATION", key)
        locations.add(loc)
        require(modes.setdefault(path, member is None) == (member is None),
                "MIXED_PACKAGE", path)
        name = "A/" + path
        required.add(name)
        require(name in files, "ORIGINAL_MISSING", name)
        raw = files[name]
        if member is not None:
            require(sha(raw) == fingerprint(origin["outer_sha256"]), "OUTER_HASH", name)
            if path not in packages:
                packages[path] = unpack(raw, left)
                left -= sum(map(len, packages[path].values()))
            require(member in packages[path], "MEMBER_MISSING", member)
            raw = packages[path][member]
        else:
            require(origin["outer_sha256"] is None, "OUTER_UNEXPECTED", key)
        require(sha(raw) == fingerprint(origin["sha256"]), "ORIGINAL_HASH", key)
        originals[key] = raw
        source_files = {}
        for src in check_recipe(job):
            rel = f"approved/{key}/{src}"
            required.add(rel)
            require(rel in files, "SOURCE_MISSING", rel)
            check_source(src, files[rel])
            source_files[src] = files[rel]
        require(tree_sha(source_files) == fingerprint(job["approved_tree_sha256"]),
                "SOURCE_APPROVAL", key)
        sources[key] = source_files
        listing = f"listings/{key}.asm"
        if listing in files:
            required.add(listing)
    names_valid(ids)
    same_set(ids, contract["expected"], "CONTRACT_SET")
    same_set(files, required, "CONTROL_SET")
    for path, members in packages.items():
        same_set(members, [m for p, m in locations if path == p], "MEMBER_SET")
    return Authority(files, plan, contract, originals, sources)
