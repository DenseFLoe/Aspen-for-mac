"""Read local historical materials, replay only the A text emitter, and verify a B /S replay."""

import argparse
import contextlib
import io
import json
import os
import runpy
import sys
import zipfile
from hashlib import sha256
from pathlib import Path
from unittest.mock import patch

from normalize import HERE, PRIOR, sources


ROOT = HERE.parents[1]
LIB = Path(r'C:\Program Files\AspenTech\Aspen Open Solvers V15.0\Lib\aos_base.lib')
WORK = ROOT / 'work' / '20261208-dsh-2200' / 'item-mc21ad'
ITEM = ROOT / '逐文件逆向成果（2A）' / 'mc21ad.obj'
ARCHIVE = ITEM / '逆向成果' / 'mc21ad.obj.20261208-dsh-2200.source.zip'
GEN = '3ed31320c5185f77e91bec44ce46eeb4c9ebca5f81edfaebabd7caab80f84436'
INSPECT = 'a6cb206c54f58fc01d8b9d7a7796849a4c65149f79f2e1e88d66399d02bef810'


def digest(data):
    return sha256(data).hexdigest()


def require(condition, reason):
    if not condition:
        raise ValueError(reason)


def file_info(data):
    return {'bytes': len(data), 'sha256': digest(data)}


def locate_member(data):
    require(data.startswith(b'!<arch>\n'), 'invalid archive magic')
    start = 8
    count = 0
    names = b''
    found = []
    while start < len(data):
        header = data[start:start+60]
        require(header.endswith(b'`\n'), f'invalid header at {start:#x}')
        raw_name = header[:16].strip()
        size = int(header[48:58])
        payload = start + 60
        require(payload + size <= len(data), f'oversized member at {start:#x}')
        body = data[payload:payload+size]
        if raw_name == b'//':
            names = body
        elif raw_name.startswith(b'/') and raw_name[1:].isdigit():
            name = names[int(raw_name[1:]):].split(b'\0', 1)[0]
            if name == b'x64\\Release\\mc21ad.obj':
                found.append((start, payload, raw_name.decode('ascii'), name.decode('ascii'), body))
        count += 1
        start = payload + size + size % 2
    require(start == len(data) and count == 151 and len(found) == 1, 'unexpected archive inventory')
    return count, found[0]


def replay_a():
    require(digest((WORK / 'gen.py').read_bytes()) == GEN, 'unrecognized historical generator')
    require(digest((WORK / 'evidence/coff-inspect.py').read_bytes()) == INSPECT, 'unrecognized COFF reader')
    generated = {}

    def capture(path, text, encoding=None, **kwargs):
        require(path.name in ('mc21ad.s', 'ins.json'), f'unexpected generator output: {path}')
        generated[path.name] = text
        return len(text)

    previous = Path.cwd()
    log = io.StringIO()
    try:
        os.chdir(WORK)
        with patch.object(Path, 'write_text', capture), contextlib.redirect_stdout(log):
            runpy.run_path(str(WORK / 'gen.py'), run_name='__main__')
    finally:
        os.chdir(previous)
    return generated['mc21ad.s'].replace('\n', '\r\n').encode('ascii'), log.getvalue().strip()


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--b-replay', type=Path, required=True,
                        help='recorded output directory produced by 04-mc21ad-logic/build.py')
    args = parser.parse_args()
    inputs = sources()
    original = LIB.read_bytes()
    require(digest(original) == 'c0dc08130b3f3b7864b9d6f6c05a2e2d7abf11996fe09af947429e25032deac1', 'archive SHA-256 mismatch')
    count, (header, offset, short, name, member) = locate_member(original)
    require((header, offset, short, len(member)) == (0xd5228, 0xd5264, '/2193', 5016), 'member location mismatch')
    require(digest(member) == 'cdb23fa46393e96b3919df663a396bfc35c8c2e1c0b4c80e4c6c68cde34b14f6', 'member SHA-256 mismatch')
    require((WORK / 'mc21ad.obj.original').read_bytes() == member, 'work member differs from installed library')
    archive = ARCHIVE.read_bytes()
    require(digest(archive) == 'e2ca9178d4b794c1357112d6695c91c08e872f4725c636d692e43acab14592fd', 'source ZIP SHA-256 mismatch')
    with zipfile.ZipFile(io.BytesIO(archive)) as package:
        entry, = [n for n in package.namelist() if Path(n).name == 'mc21ad.s']
        require(package.read(entry) == inputs['A'], 'source ZIP and frozen A differ')
        zip_contents = {n: file_info(package.read(n)) for n in package.namelist()}
    emitted, log = replay_a()
    require(emitted == inputs['A'], 'replayed A text differs')
    b_replay = args.b_replay
    for artifact, side in (('mc21ad.f90', 'F08'), ('mc21ad.asm', 'B')):
        require((b_replay / artifact).read_bytes() == inputs[side], f'replayed {side} text differs')
        require((PRIOR / 'runs/08' / artifact).read_bytes() == inputs[side], f'archived run/08 {side} text differs')
    require(sorted(p.name for p in b_replay.iterdir()) == ['compiler.log', 'mc21ad.asm', 'mc21ad.f90'],
            'unexpected B replay artifacts')
    history = ('extract.py', 'gen.py', 'evidence/coff-inspect.py', 'src_head.txt', 'src_tail.txt',
               'rawset.json', 'fixloop.py', 'trim.py', 'mkzip.py', 'evidence.py', 'renderev.py', 'verifycopy.py')
    record = {
        'original_archive': dict(file_info(original), records=count),
        'original_member': dict(file_info(member), name=name, header=hex(header), offset=hex(offset), name_field=short),
        'frozen': {side: file_info(raw) for side, raw in inputs.items()},
        'source_zip': dict(file_info(archive), contents=zip_contents),
        'historical_files': {n: file_info((WORK / n).read_bytes()) for n in history},
        'A_text_replay': dict(file_info(emitted), generator_log=log, windows_line_endings='CRLF'),
        'B_text_replay': {'arguments': ['/nologo', '/S', '/MD', '/O2', '/winapp', 'mc21ad.f90'],
                          'builder': file_info((PRIOR / 'build.py').read_bytes()),
                          'toolchain_manifest': file_info((PRIOR / 'compiler.json').read_bytes()),
                          'diagnostics': file_info((b_replay / 'compiler.log').read_bytes()),
                          'diagnostic_note': 'ifort remark #10448'},
    }
    print(json.dumps(record, indent=2, ensure_ascii=False))


if __name__ == '__main__':
    main()
