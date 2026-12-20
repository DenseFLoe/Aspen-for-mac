"""第五阶段的工作线、派工表与本线台账。"""

from pathlib import Path
import sys

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "tools"))
import dsh_update_2a as picker
import dsh_update_2b as picker_2b
from dsh_paths_2b import ledger_path
from dsh_transfer_2b import A, B, B_CSV, pending_transactions, require


def line_option(parser):
    parser.add_argument("--line", choices=("2A", "2B"), default="2A", help="工作线，默认 2A")


def round_path(value, line):
    if line == "2B":
        return picker_2b.dispatch_path(value or "work/2b/high-level-source/dispatch.json")
    return picker.dispatch_path(value or picker.HIGH_LEVEL_DISPATCH)


def round_line(table):
    return table.get("high_level_line", "2A")


def check_line(table, line):
    require(round_line(table) == line and (table.get("stage") == "2B") == (line == "2B"),
            "派工表工作线不符，请明确指定本线 --line 和原派工表")


def ledger_file(root, line):
    return ledger_path(root) if line == "2B" else root / picker.DEFAULT_LEDGER.relative_to(picker.ROOT)


def archive_area(line):
    return Path(B if line == "2B" else A)


def check_membership(root, sha, line):
    require(not any(path.parent.name == sha for path in pending_transactions(root)), "原件正在转入 2B")
    if line == "2A":
        require(sha not in picker.read_license_fingerprints(ledger_file(root, line).with_name(B_CSV)),
                "原件已属 2B，请停止本件并报主控")
