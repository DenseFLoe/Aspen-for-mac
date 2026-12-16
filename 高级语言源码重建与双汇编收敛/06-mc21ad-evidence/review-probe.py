"""Independent MC21AD/BD Windows probe; takes original, A, and 08 DLLs."""
import argparse
import ctypes as c
from functools import lru_cache
from hashlib import sha256
import json
from pathlib import Path
import random
import struct


I64 = c.c_int64
POINTER = c.POINTER(I64)
GUARD = 0x46A7B123D00DA55
WORK_INIT = -0x121314151617181


class Buffer:
    def __init__(self, values, alignment):
        self.storage = (I64 * (len(values) + 4))()
        self.storage[:] = [GUARD] * len(self.storage)
        self.start = 1 + ((alignment - c.addressof(self.storage) - 8) % 16) // 8
        self.length = len(values)
        self.storage[self.start : self.start + self.length] = values
        self.pointer = self.at(0)
        assert c.cast(self.pointer, c.c_void_p).value % 16 == alignment

    def at(self, index):
        return c.cast(c.byref(self.storage, (self.start + index) * 8), POINTER)

    def verify(self):
        stop = self.start + self.length
        assert all(value == GUARD for value in self.storage[: self.start])
        assert all(value == GUARD for value in self.storage[stop:])
        return tuple(self.storage[self.start:stop])


def maximum_rank(rows):
    if len(rows) <= 4:
        @lru_cache(maxsize=None)
        def subsets(row, used):
            if row == len(rows):
                return 0
            best = subsets(row + 1, used)
            for col in rows[row]:
                bit = 1 << (col - 1)
                if used & bit == 0:
                    best = max(best, 1 + subsets(row + 1, used | bit))
            return best

        return subsets(0, 0)

    # Check feasibility independently of MC21's scan order and workspace.
    owners = {}

    def find(row, blocked):
        for col in rows[row]:
            if col in blocked:
                continue
            blocked.add(col)
            if col not in owners or find(owners[col], blocked):
                owners[col] = row
                return True
        return False

    for row in range(len(rows)):
        find(row, set())
    return len(owners)


def check_output(rows, rank, mate):
    assert sorted(mate) == list(range(1, len(rows) + 1)), (rows, mate)
    assert sum(col in rows[row - 1] for col, row in enumerate(mate, 1)) == rank, (
        rows, rank, mate
    )


class Subject:
    def __init__(self, path):
        self.path = path
        self.dll = c.WinDLL(str(path.resolve()))
        self.calls = c.c_uint64.in_dll(self.dll, "observed_calls")
        self.bytes = c.c_uint64.in_dll(self.dll, "observed_bytes")
        self.value = c.c_int.in_dll(self.dll, "observed_value")
        for name, count in (("MC21AD", 8), ("MC21BD", 11)):
            fn = getattr(self.dll, name)
            fn.argtypes = [POINTER] * count
            fn.restype = None

    def run(self, name, rows, alignments, pad):
        n = len(rows)
        order, first, degree, columns = I64(n), [], [], []
        for row in rows:
            if pad:
                columns.append(1)
            first.append(len(columns) + 1)
            degree.append(len(row))
            columns.extend(row)
        nz = I64(len(columns))
        rank = Buffer((WORK_INIT,), 0)
        mate = Buffer((WORK_INIT,) * n, alignments & 8)
        inputs = [Buffer(values, 0) for values in (columns, first, degree)]
        args = [c.byref(order), inputs[0].pointer, c.byref(nz),
                inputs[1].pointer, inputs[2].pointer, mate.pointer, rank.pointer]
        if name == "MC21AD":
            work = [Buffer((WORK_INIT,) * (4 * n), (alignments >> 1) & 8)]
        else:
            work = [
                Buffer((WORK_INIT,) * n, (alignments >> k) & 8) for k in range(1, 5)
            ]
        previous_calls = self.calls.value
        getattr(self.dll, name)(*args, *(array.pointer for array in work))
        assert [x.verify() for x in inputs] == list(map(tuple, (columns, first, degree)))
        assert (order.value, nz.value) == (n, len(columns))
        delta_calls = self.calls.value - previous_calls
        stub = (delta_calls, self.bytes.value, self.value.value) if delta_calls else (0, 0, 0)
        return (rank.verify()[0], mate.verify(), tuple(x for a in work for x in a.verify()), stub)


def exhaustive():
    for n in range(5):
        possible_rows = [
            tuple(c for c in range(1, n + 1) if (1 << (c - 1)) & mask)
            for mask in range(1 << n)
        ]
        for bits in range(1 << (n * n)):
            row_mask = (1 << n) - 1
            yield tuple(possible_rows[(bits >> (r * n)) & row_mask] for r in range(n))


def targeted():
    for n in (0, 1, 3, 4, 7, 8, 11, 12, 13, 14, 15, 16, 17, 31, 32, 33, 65):
        yield f"empty-{n}", ((),) * n
        yield f"identity-{n}", tuple((c,) for c in range(1, n + 1))
        if n > 1:
            yield f"reverse-path-{n}", tuple((c, c + 1) for c in range(1, n)) + ((1,),)
            yield f"duplicates-deficient-{n}", tuple((1, 1, 1) for _ in range(n))
    yield "dead-first-branch", ((1,), (2, 4), (3,), (1, 2))
    yield "failure-after-climb", ((1,), (2,), (3,), (1, 2, 3))


def compare(subjects, name, rows, alignments, pad, expected, digest, label):
    outputs = [subject.run(name, rows, alignments, pad) for subject in subjects]
    assert outputs[0] == outputs[1] == outputs[2], (label, name, rows, alignments, outputs)
    rank, mate, work, stub = outputs[0]
    assert rank == expected, (label, name, rows, rank, expected)
    check_output(rows, rank, mate)
    n = len(rows)
    assert stub == ((1, 8 * n, 0) if n > 12 and rank != n else (0, 0, 0)), (
        label, name, rows, stub
    )
    values = (n, alignments, rank, *mate, *work, *stub)
    digest.update(struct.pack("<" + "q" * len(values), *values))
    return stub[0]


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("dlls", nargs=3, type=Path, metavar="DLL")
    parser.add_argument("--output", type=Path, required=True)
    args = parser.parse_args()
    subjects = [Subject(path) for path in args.dlls]
    digest = sha256()
    rng = random.Random(0x21AD2026)
    count = {"exhaustive": 0, "targeted": 0, "random": 0}
    stub_calls = {"MC21AD": 0, "MC21BD": 0}
    entries = tuple(stub_calls)
    for index, rows in enumerate(exhaustive()):
        expected = maximum_rank(rows)
        for entry in entries:
            stub_calls[entry] += compare(
                subjects, entry, rows, (index % 32) * 8, bool(index % 2), expected, digest,
                f"exhaustive-{index}"
            )
        count["exhaustive"] += 1
    labels = []
    for label, rows in targeted():
        labels.append(label)
        expected = maximum_rank(rows)
        for alignment in range(32):
            for entry in entries:
                stub_calls[entry] += compare(
                    subjects, entry, rows, alignment * 8, bool(alignment % 2), expected, digest,
                    label
                )
            count["targeted"] += 1
    for index in range(2000):
        n = rng.randint(1, 48)
        rows = tuple(tuple(rng.randint(1, n) for _ in range(rng.randrange(10)))
                     for _ in range(n))
        expected = maximum_rank(rows)
        for entry in entries:
            stub_calls[entry] += compare(
                subjects, entry, rows, rng.randrange(32) * 8, bool(index % 2), expected, digest,
                f"random-{index}"
            )
        count["random"] += 1
    receipt = {
        "subjects": [
            {"dll": s.path.name, "sha256": sha256(s.path.read_bytes()).hexdigest()} for s in subjects
        ],
        "paired_patterns_per_entry": count,
        "targeted_labels": labels,
        "stub_calls_per_subject": stub_calls,
        "observations_sha256": digest.hexdigest(),
        "status": "matched",
    }
    args.output.write_text(json.dumps(receipt, indent=2) + "\n", encoding="utf-8")
    print(json.dumps({k: v for k, v in receipt.items() if k != "targeted_labels"}, indent=2))


if __name__ == "__main__":
    main()
