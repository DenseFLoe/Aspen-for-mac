"""Resolve the job-pinned tool even if the shared active pointer advances."""
import hashlib
import json
from pathlib import Path


def digest(raw):
    return hashlib.sha256(raw).hexdigest()


def resolve_verifier(assignment, *, current=False):
    pointer = Path(assignment['stablePointer']).resolve(strict=True)
    payload = pointer.read_bytes()
    if not current and digest(payload) != assignment['stablePointerSHA256']:
        history = pointer.parent / 'STABLE.history'
        for candidate in history.glob('*.json'):
            contents = candidate.read_bytes()
            if digest(contents) == assignment['stablePointerSHA256']:
                pointer, payload = candidate, contents
                break
    if not current:
        assert digest(payload) == assignment['stablePointerSHA256']
    stable = json.loads(payload)
    verifier = Path(stable['snapshot_dir'], stable['verifier_entry']).resolve(strict=True)
    assert digest(verifier.read_bytes()) == stable['verifier_sha256']
    if not current:
        assert verifier == Path(assignment['verifierEntry']).resolve(strict=True)
        assert stable['verifier_sha256'] == assignment['verifierEntrySHA256']
    else:
        assert stable['status'] == 'active'
    return pointer, verifier, stable
