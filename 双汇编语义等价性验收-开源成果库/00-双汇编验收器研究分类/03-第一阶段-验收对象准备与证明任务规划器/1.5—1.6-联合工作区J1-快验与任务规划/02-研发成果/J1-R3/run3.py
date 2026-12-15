"""Run J1/R3 against separately pinned 1.1 scope and upstream evidence."""
import argparse
import json
from pathlib import Path
import sys

from j1r3 import load, plan, reconcile


def bounded(path, limit):
    with path.open("rb") as stream:
        return stream.read(limit + 1)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--scope", required=True, type=Path)
    parser.add_argument("--scope-sha256", required=True)
    parser.add_argument("--facts", type=Path)
    parser.add_argument("--facts-sha256")
    parser.add_argument("--receipts", type=Path)
    args = parser.parse_args()
    try:
        scope = bounded(args.scope, 1 << 20)
        facts = None
        if args.facts is not None:
            try:
                facts = bounded(args.facts, 2 << 20)
            except OSError as ex:
                print(f"Upstream facts unavailable: {ex}", file=sys.stderr)
        value = plan(scope, args.scope_sha256, facts, args.facts_sha256)
        if args.receipts is not None:
            raw = bounded(args.receipts, 8 << 20)
            if len(raw) > 8 << 20:
                raise ValueError("receipt file too large")
            value["receipt_reconciliation"] = reconcile(value, load(raw))
    except (OSError, ValueError, RecursionError) as ex:
        print(f"J1/R3 input rejected: {ex}", file=sys.stderr)
        return 2
    print(json.dumps(value, ensure_ascii=False, indent=2))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())

