"""Apply only the conditions explicitly supplied by the caller of a picker."""

import argparse
import random


FIELDS = {
    "状态": "status",
    "形式验收状态": "formal_status",
    "深度调查状态": "investigation_status",
    "高级源码状态": "high_level_status",
    "调查结案记录": "investigation_history",
    "原文件名": "name",
}


def condition(raw):
    column, separator, value = raw.partition("=")
    excluded = column.endswith("!")
    column = column.removesuffix("!")
    if not separator or column not in FIELDS or not value:
        raise argparse.ArgumentTypeError("使用 列名=值 或 列名!=值，可用列：" + "、".join(FIELDS))
    return ("!" if excluded else "") + FIELDS[column], value


def options(parser, *, status_field="status"):
    parser.add_argument("--where", action="append", type=condition, default=[],
                        help="显式指定 台账列=值 或 台账列!=值。同列等值取任一，指定排除值均须避开")
    parser.add_argument("--status", action="append", default=[], dest="selected_status",
                        help="指定状态，可重复")
    parser.set_defaults(status_field=status_field)


def conditions(args):
    field = getattr(args, "status_field", "status")
    return [*getattr(args, "where", ()),
            *((field, value) for value in getattr(args, "selected_status", ()))]


def matches(item, clauses):
    allowed = {}
    for field, value in clauses:
        if field.startswith("!"):
            if item.get(field[1:]) == value:
                return False
        else:
            allowed.setdefault(field, set()).add(value)
    return all(item.get(field) in values for field, values in allowed.items())


def choose(entries, count, requested=()):
    pool = {item["sha256"]: item for item, reason, _ in entries if reason is None}
    if requested:
        if len(requested) != count or len(set(requested)) != count:
            raise ValueError("指定的完整原件 SHA-256 不得重复，件数应与 count 一致")
        missing = [sha for sha in requested if sha not in pool]
        if missing:
            raise ValueError("指定原件不匹配本次条件、工作线或占位：" + "、".join(missing))
        return [pool[sha] for sha in requested]
    return random.sample(list(pool.values()), count)
