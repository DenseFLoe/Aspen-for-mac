"""通过一个入口检索原始资料和跨库关联。"""
import argparse
from contextlib import closing
import csv
import hashlib
import json
from pathlib import Path
import sqlite3
from urllib.parse import quote

HERE = Path(__file__).resolve().parent


def read_json(file):
    return json.loads(file.read_text(encoding="utf-8-sig"))


INDEX = read_json(HERE / "跨库关联索引.json")
LIBRARIES = INDEX["libraries"]
ARCHIVE = read_json(HERE / "GitHub归档核对.json")["groups"]

CPU_QUERIES = {
    "encoding": """SELECT iform, isa_set, pattern, operands, flags, exception_class,
                          mode_restriction, cpuid_groups
                   FROM xed_form WHERE mnemonic=upper(:term) OR iform=upper(:term)
                   ORDER BY iform,row_id LIMIT :limit""",
    "iced": """SELECT code,mnemonic,encoding,opcode,operands,cpuid,modes,vendor_decoder
               FROM iced_form WHERE mnemonic=upper(:term) OR code=upper(:term)
               ORDER BY code LIMIT :limit""",
    "observation": """SELECT code,bitness,decoder,bytes_hex,path,line,registers,memory,flags
                      FROM iced_observation
                      WHERE (code=upper(:term) OR bytes_hex=:term COLLATE NOCASE)
                        AND bitness=:mode AND decoder=:vendor
                      ORDER BY code,path,line LIMIT :limit""",
    "manual": """SELECT a.id,a.version,a.url,s.bookmark,s.page_first,s.page_last,
                        e.page AS exception_page,e.mode_heading,e.vector
                 FROM manual_mnemonic m JOIN manual_section s ON s.id=m.section_id
                 JOIN artifact a ON a.id=s.artifact
                 LEFT JOIN manual_exception e ON e.section_id=s.id
                 WHERE m.mnemonic=upper(:term)
                 ORDER BY a.id,s.page_first,e.page,e.vector LIMIT :limit""",
    "semantic": """SELECT artifact,path,line,kind,symbol FROM semantic_symbol
                   WHERE instr(lower(path),lower(:term)) > 0 OR symbol=:term
                   ORDER BY artifact,path,line LIMIT :limit""",
}
WINDOWS_QUERIES = {
    "declaration": """SELECT d.source,d.kind,d.token,d.qualified,s.facts
                      FROM declaration d JOIN shape s ON s.id=d.shape
                      WHERE (d.name=:term COLLATE NOCASE OR d.qualified=:term COLLATE NOCASE)
                        AND (:source IS NULL OR d.source=:source)
                      ORDER BY d.source,d.qualified,d.token LIMIT :limit""",
    "document": """SELECT source,layer,path,url,uid,requirements,sha256 FROM document
                   WHERE (uid=:term COLLATE NOCASE OR id IN
                       (SELECT document FROM doc_symbol WHERE symbol=:term COLLATE NOCASE))
                     AND (:source IS NULL OR source=:source)
                   ORDER BY source,path,uid LIMIT :limit""",
    "error": """SELECT source,member,line,domain,symbol,printf('0x%08X',numeric_u32) AS value,
                       basis,preprocessor_context
                FROM error WHERE (symbol=:term COLLATE NOCASE OR domain=:term COLLATE NOCASE)
                  AND (:source IS NULL OR source=:source)
                ORDER BY source,member,line LIMIT :limit""",
    "observation": """SELECT id,evidence,environment,result FROM observation
                      WHERE id=:term LIMIT :limit""",
}


def location(library, leaf):
    path = f"{LIBRARIES[library]['repository_path']}/{leaf}"
    return f"{INDEX['repository']}/blob/{INDEX['baseline']}/{quote(path)}"


def describe(library):
    item = LIBRARIES[library]
    return {
        "library": library, "title": item["title"], "pr": item["pr"]["url"],
        "entry": location(library, item["home"]), "database": location(library, item["database"]),
        "sources": location(library, item["source"]), "review": location(library, item["review"]),
        "collections": sorted(item["collections"]),
    }


def topics(term, module):
    hits = []
    for item in INDEX["topics"]:
        fields = [item["id"], item["title"], *item["aliases"], *item["round1"]]
        if (not module or module in item["modules"]) and any(term in value.casefold() for value in fields):
            entries = {library: location(library, LIBRARIES[library]["home"]) for library in item["refs"]}
            hits.append({**item, "entries": entries})
    return {"status": "match" if hits else "no_match", "hits": hits}


def binary_sha256(file):
    digest = hashlib.sha256()
    with file.open("rb") as stream:
        for block in iter(lambda: stream.read(1024 * 1024), b""):
            digest.update(block)
    return digest.hexdigest()


def records(file, key):
    if file.suffix == ".tsv":
        with file.open(encoding="utf-8", newline="") as stream:
            yield from csv.DictReader(stream, delimiter="\t")
    else:
        yield from read_json(file)[key]


def exact(row, term):
    names = [row.get(field, "") for field in ("id", "path", "symbol")]
    names.extend(row.get("symbols", []))
    return any(term == value.casefold() for value in names if isinstance(value, str))


def find(args):
    term = args.query.strip().casefold()
    groups = []
    keys = [args.library] if args.library else list(LIBRARIES)
    for library in keys:
        item = LIBRARIES[library]
        for kind, (leaf, key) in item["collections"].items():
            if args.kind and args.kind != kind:
                continue
            file = args.root / item["path"] / leaf
            group = {"library": library, "kind": kind, "source": location(library, leaf)}
            if not file.is_file():
                groups.append({**group, "status": "missing_material", "local": str(file)})
                continue
            expected = next(row["sha256"] for row in ARCHIVE[library]["files"]
                            if row["path"] == f"{item['repository_path']}/{leaf}")
            if binary_sha256(file) != expected:
                groups.append({**group, "status": "identity_mismatch", "local": str(file),
                               "expected_sha256": expected})
                continue
            hits = []
            for row in records(file, key):
                matched = exact(row, term) if args.exact else term in json.dumps(row, ensure_ascii=False).casefold()
                if matched:
                    hits.append(row)
                    if len(hits) > args.limit:
                        break
            groups.append({**group, "status": "match" if hits else "no_match",
                           "local": str(file), "sha256": expected,
                           "truncated": len(hits) > args.limit, "hits": hits[:args.limit]})
    status = next((s for s in ("match", "identity_mismatch", "missing_material", "no_match")
                   if any(g["status"] == s for g in groups)), "unsupported_collection")
    return {"status": status, "groups": groups, "scope": "JSON/TSV。原生库请用 cpu 或 windows。"}


def native(args):
    library = args.command
    database = location(library, LIBRARIES[library]["database"])
    params = {"term": args.query.strip(), "limit": args.limit + 1}
    if library == "cpu":
        sql = CPU_QUERIES[args.kind]
        if args.kind == "observation":
            if args.mode is None or args.vendor is None:
                raise ValueError("observation 需要 --mode 及 --vendor")
            params.update(mode=args.mode, vendor=args.vendor)
        elif args.mode is not None or args.vendor is not None:
            raise ValueError("--mode 及 --vendor 仅适用于 observation")
    else:
        sql = WINDOWS_QUERIES[args.kind]
        if args.kind == "observation" and args.source is not None:
            raise ValueError("实测按 ID 检索，运行环境在对应结果中")
        params["source"] = args.source
    if not args.db.is_file():
        return {"status": "missing_material", "database": database, "local": str(args.db)}
    expected = LIBRARIES[library]["unpacked_sha256"]
    actual = binary_sha256(args.db)
    identity = {"local": str(args.db), "sha256": actual, "expected_sha256": expected}
    if actual != expected:
        return {"status": "identity_mismatch", "database": database, **identity}
    with closing(sqlite3.connect(args.db.resolve().as_uri() + "?mode=ro", uri=True)) as db:
        db.row_factory = sqlite3.Row
        db.execute("PRAGMA query_only=ON")
        db.execute("PRAGMA cache_size=-8192")
        result = [dict(row) for row in db.execute(sql, params)]
    return {"status": "match" if result else "no_match", "library": library, "kind": args.kind,
            "database": database, **identity, "truncated": len(result) > args.limit, "hits": result[:args.limit],
            "scope": "匹配限于已导入记录、查询类型与筛选条件"}


def add_limit(parser):
    parser.add_argument("--limit", type=int, choices=range(1, 101), default=12, metavar="1..100")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    sub = parser.add_subparsers(dest="command", required=True)
    sub.add_parser("list", help="原库、原始资料索引与专项独立评审")
    topic_parser = sub.add_parser("topic", help="跨库主题、首轮编号和模块关联")
    topic_parser.add_argument("query", nargs="?", default="")
    topic_parser.add_argument("--module", choices=[f"2.{i}" for i in range(1, 7)])
    search = sub.add_parser("find", help="检索原 JSON/TSV")
    search.add_argument("query")
    search.add_argument("--root", type=Path, default=HERE.parent, help="各专项所在的 01-研究资料目录")
    search.add_argument("--library", choices=sorted(LIBRARIES))
    search.add_argument("--kind", choices=sorted({k for lib in LIBRARIES.values() for k in lib["collections"]}))
    search.add_argument("--exact", action="store_true", help="精确匹配条目 ID、路径或登记的符号")
    add_limit(search)
    for library, queries in (("cpu", CPU_QUERIES), ("windows", WINDOWS_QUERIES)):
        query = sub.add_parser(library, help="只读查询已解包的原始 SQLite")
        query.add_argument("query")
        query.add_argument("--kind", required=True, choices=sorted(queries))
        query.add_argument("--db", type=Path, required=True)
        if library == "cpu":
            query.add_argument("--mode", type=int, choices=[16, 32, 64])
            query.add_argument("--vendor", choices=["AMD", "NONE"])
        else:
            query.add_argument("--source", help="精确匹配数据库 source 字段")
        add_limit(query)
    args = parser.parse_args()
    try:
        if args.command == "list":
            result = [describe(k) for k in LIBRARIES]
        elif args.command == "topic":
            result = topics(args.query.strip().casefold(), args.module)
        elif not args.query.strip():
            raise ValueError("查询词不能为空")
        elif args.command == "find":
            result = find(args)
        else:
            result = native(args)
    except (OSError, ValueError, KeyError, sqlite3.Error) as exc:
        parser.exit(2, f"检索失败：{exc}\n")
    print(json.dumps(result, ensure_ascii=False, indent=2))


if __name__ == "__main__":
    main()
