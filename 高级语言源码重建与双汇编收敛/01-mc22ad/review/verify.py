"""Windows, Python 3.12 standard library. Keep the build and log as evidence."""
from pathlib import Path
from hashlib import sha256
from struct import unpack_from
import ctypes, json, os, subprocess, sys, time, zipfile

if not __debug__:
    raise SystemExit("Run without -O")
base = Path(__file__).resolve().parents[1]
root = base.parents[1]
local = root / ".local"
old = local / "mc22-r1-20261215"
dest = old / (sys.argv[1] if len(sys.argv) > 1 else "review")
assert dest.parent == old and not dest.exists()

def read(path):
    return json.loads(path.read_bytes())

def sha(data):
    return sha256(data).hexdigest()

def short(path):
    buf = ctypes.create_unicode_buffer(4096)
    assert 0 < ctypes.windll.kernel32.GetShortPathNameW(str(path), buf, 4096) < 4096
    return buf.value

def sections(obj):
    assert obj[:2] == b'\x64\x86' and obj[16:18] == b'\0\0'
    out = {}
    for n in range(int.from_bytes(obj[2:4], 'little')):
        name, size, off, nr, flags = unpack_from('<8s8xII8xH2xI', obj, 20+40*n)
        key = name.rstrip(b'\0').decode()
        assert key not in out and off+size <= len(obj)
        out[key] = obj[off:off+size], nr, flags
    return out

def listing(path):
    pc, items = 0, []
    for line in path.read_text(encoding='utf8').splitlines():
        if not line or line.startswith((';','.L')):
            continue
        addr, raw, asm = line.split(maxsplit=2)
        assert int(addr[:-1], 16) == pc and addr.endswith(':') and asm
        items.append(bytes.fromhex(raw))
        pc += len(items[-1])
    return items

# Myers bit-vector edit distance. No use of the main experiment's decoder or DP.
def edits(pattern, stream):
    table = {}
    for n, x in enumerate(pattern):
        table[x] = table.get(x, 0) | (1 << n)
    score = len(pattern)
    high, pos, neg = 1 << (score-1), -1, 0
    for x in stream:
        eq = table.get(x, 0)
        v = eq | neg
        h = (((eq & pos)+pos) ^ pos) | eq
        p, m = neg | ~(h | pos), pos & h
        score += bool(p & high) - bool(m & high)
        p, m = (p << 1) | 1, m << 1
        pos, neg = m | ~(v | p), p & v
    return score

pr = read(base/'A/provenance.json')
archive = Path(pr['archive']['path']).read_bytes()
assert sha(archive) == pr['archive']['sha256'] and archive[:8] == b'!<arch>\n'
i = 8
while i <= 0x22b56:
    header = archive[i:i+60]
    assert header[-2:] == b'\x60\n'
    size = int(header[48:58])
    member = archive[i+60:i+60+size]
    if header[:2] == b'//':
        names = member
    if i == 0x22b56:
        break
    i += 60 + size + size%2
assert i == 0x22b56 and header[:16].strip() == b'/479'
assert names[479:].split(b'\0')[0] == rb'x64\Release\mc22ad.obj'
assert sha(member) == pr['member']['sha256'] and size == 1932
srczip = root/pr['source']
assert sha(srczip.read_bytes()) == pr['source_sha256']
with zipfile.ZipFile(srczip) as z:
    asm = z.read('mc22ad.s')
assert asm == (base/'A/mc22ad.s').read_bytes() and sha(asm) == pr['asm_sha256']
a = sections(member)
text, nr, _ = a['.text']
inst = listing(base/'A/disassembly.txt')
assert nr == 0 and text == b''.join(inst) == b''.join(listing(base/'B.txt'))
assert (base/'A/disassembly.txt').read_bytes().splitlines()[3:] == (base/'B.txt').read_bytes().splitlines()
print("archive", sha(archive), "\nmember", sha(member), "\nasm", sha(asm))
print("text", sha(text), len(text), "bytes", len(inst), "listed instructions")
source = (base/'mc22ad.f90').read_bytes()
build = read(base/'runs/17/build.json')
assert sha(source) == build['source']
folder = local/'ifort-ab-20261213/tools/2024.2.1/bin'
shared = local/'ifx-ab-20261213/tools/shared'
for group, path in [('compiler',folder),('shared',shared)]:
    for name, digest in build[group].items():
        assert sha((path/name).read_bytes()) == digest
dest.mkdir()
with (dest/'mc22ad.f90').open('xb') as f:
    f.write(source)
win = os.environ['SystemRoot']
env = dict(TEMP=short(dest), TMP=short(dest), SystemRoot=win, WINDIR=win,
           PATH=short(shared)+';'+win+r'\System32;'+win, COMSPEC=win+r'\System32\cmd.exe')
args = ['/nologo','/c','/MD','/O2','/winapp','mc22ad.f90']
print("source", sha(source), "\nifort.exe", *args)
t = time.perf_counter()
p = subprocess.run([short(folder/'ifort.exe'), *args], cwd=short(dest), env=env,
                   capture_output=True, check=True, timeout=30)
print("exit", p.returncode, "seconds", round(time.perf_counter()-t,4), "remark #10448", b'#10448' in p.stderr)
b = (dest/'mc22ad.obj').read_bytes()
assert len(member) == len(b) and a == sections(b)
delta = [k for k in range(size) if member[k] != b[k]]
print("fresh", sha(b), len(b), "different file offsets", delta)
assert delta and set(delta) <= {4,5,6,7}
for key, (data, count, flags) in a.items():
    print(key, len(data), "relocations", count, hex(flags), sha(data))

print("run bytes byte_edits instruction_edits text_relocations local_object_checked")
seconds = 0
for num in range(1,21):
    d = base/'runs'/f'{num:02}'
    info = read(d/'build.json')
    assert info['exit'] == 0 and info['source'] == sha((d/'mc22ad.f90').read_bytes())
    seconds += info['compiler_seconds']
    ins = listing(d/'B.txt')
    code = b''.join(ins)
    meta = read(d/'coff.json')
    sec = next(s for s in meta['secs'] if s['name'] == '.text')
    assert sha(code) == sec['sha']
    obj = old/d.name/'mc22ad.obj'
    if obj.exists():
        data = obj.read_bytes()
        assert sha(data) == meta['sha'] and sections(data)['.text'] == (code,sec['nrel'],sec['ch'])
    m = read(d/('metrics.json' if num < 20 else 'diagnostic.json'))
    values = len(code), edits(text,code), edits(inst,ins)
    assert values == (m['bytes'], m['byte_distance'], m['instruction_distance'])
    assert len(ins) == m['instructions'] and sec['nrel'] == (0 if num < 20 else 2)
    print(d.name, *values, sec['nrel'], obj.exists())
    if num == 3:
        print("different bytes (offset,A,B)", [(hex(k),hex(x),hex(y)) for k,(x,y) in enumerate(zip(text,code)) if x!=y])
print("recorded compiler seconds", round(seconds,4))
