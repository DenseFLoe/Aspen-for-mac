"""Independent Windows review of local evidence. Run with ordinary Python, no -O."""
import ctypes, hashlib, json, os, struct, subprocess, sys, time, zipfile
from pathlib import Path

if not __debug__:
    raise SystemExit("Assertions required")
project = Path(__file__).resolve().parents[1]
root = project.parents[1]
store = root / ".local"
builds = store / "mc24-r2-15f80925"
a2 = root / "逐文件逆向成果（2A）/mc24ad.obj"
sha = lambda b: hashlib.sha256(b).hexdigest()
read = lambda p: json.loads(p.read_bytes())

def get_original():
    library = Path(r"C:\Program Files\AspenTech\Aspen Open Solvers V15.0\Lib\aos_base.lib").read_bytes()
    assert sha(library) == "c0dc08130b3f3b7864b9d6f6c05a2e2d7abf11996fe09af947429e25032deac1"
    print("Library", sha(library))
    assert library.startswith(b"!<arch>\n")
    offset, matches = 8, []
    while offset < len(library):
        tag, count, ending = struct.unpack_from("16s32x10s2s", library, offset)
        assert ending == b'\x60\n'
        start = offset + 60
        member = library[start:start+int(count)]
        tag = tag.strip()
        if tag == b"//":
            names = member
        elif tag[1:].isdigit() and tag.startswith(b"/"):
            name = names[int(tag[1:]):].partition(b'\0')[0]
            if name == b'x64\\Release\\mc24ad.obj':
                print("Member", tag, name, hex(offset), hex(start), len(member), sha(member))
                matches.append((offset, tag, member))
        offset = start + int(count) + int(count) % 2
    (pos, tag, obj), = matches
    assert pos == 0x8468 and tag == b"/114" and len(obj) == 2355
    assert sha(obj) == "15f8092598e5fd52408bf151e46059dd61e21e873fd64074feb21ee88558c2bd"
    return obj

def coff(b):
    machine, count, ptr, nsyms, extra = struct.unpack_from("<HH4xIIH", b)
    assert machine == 0x8664 and not extra
    names = [b'UNDEF']
    contents, attrs, links = {}, {}, {}
    for i in range(count):
        name, size, data, rel, num, flags = struct.unpack_from("<8s8xIII4xH2xI", b, 20+40*i)
        name = name.strip(b'\0')
        names.append(name)
        assert name not in contents
        contents[name] = b[data:data+size]
        assert len(contents[name]) == size
        attrs[name] = flags
        links[name] = list(struct.iter_unpack("<IIH", b[rel:rel+10*num]))
    tab = b[ptr+18*nsyms:]
    symbols, i = {}, 0
    while i < nsyms:
        key, v, sec, kind, cls, aux = struct.unpack_from("<8sIhHBB", b, ptr+18*i)
        sym = (tab[int.from_bytes(key[4:], "little"):].partition(b'\0')[0]
               if key[:4] == bytes(4) else key.strip(b'\0'))
        symbols[i] = sym, names[sec], v, kind, cls
        i += aux+1
    edges = []
    for name, rows in links.items():
        for field, index, op in rows:
            assert op in (3,4)
            value, = struct.unpack_from("<I", contents[name], field)
            edges.append((name, field, op, symbols[index], value))
    return ([(name, attrs[name], data) for name, data in contents.items()],
            edges, contents[b".text"])

def distance(a, b):
    # Myers bit-parallel Levenshtein, one bit per element of a.
    weights = {}
    for i, value in enumerate(a):
        weights[value] = weights.get(value, 0) | (1 << i)
    score, pos, neg = len(a), -1, 0
    end = 1 << (score-1)
    for value in b:
        m = weights.get(value, 0)
        toggle = m | neg
        zero = (((m & pos)+pos) ^ pos) | m
        inc = neg | ~(zero | pos)
        dec = zero & pos
        score += bool(inc & end) - bool(dec & end)
        inc, dec = (inc << 1) | 1, dec << 1
        pos, neg = dec | ~(toggle | inc), toggle & inc
    return score

def instructions(path, expected):
    cursor, groups = 0, []
    for line in path.read_text(encoding="utf-8").splitlines():
        if line.startswith(".L"):
            assert int(line[2:-1],16) == cursor
            continue
        addr, raw, _ = line.split(maxsplit=2)
        assert int(addr[:-1], 16) == cursor
        token = bytes.fromhex(raw)
        assert 1 <= len(token) <= 15
        groups.append(token)
        cursor += len(token)
    assert b"".join(groups) == expected
    return groups

def short(p):
    s = ctypes.create_unicode_buffer(2048)
    n = ctypes.windll.kernel32.GetShortPathNameW(str(p), s, len(s))
    assert 0 < n < len(s)
    return s.value

def cold():
    src = (project/"final.f90").read_bytes()
    assert sha(src) == "ba31868c85555cc9a61cbcdb20448ba6091e0cadaa76d8989d1d6bbb4a3abb05"
    print("Source", sha(src))
    name = sys.argv[1] if len(sys.argv)>1 else "review"
    assert name.startswith("review") and name.replace("-", "").isalnum()
    work = builds/name
    tool = store/"ifort-ab-20261213/tools/2024.2.1/bin"
    runtime = store/"ifx-ab-20261213/tools/shared"
    info = read(builds/"records/14/build.json")
    for location, key in [(tool,"compiler"), (runtime,"shared")]:
        assert {p.relative_to(location).as_posix():sha(p.read_bytes())
                for p in location.rglob("*") if p.is_file()} == info[key]
    print("Compiler", info["compiler"]["ifort.exe"], info["compiler"]["fortcom.exe"])
    work.mkdir()
    (work/"mc24ad.f90").write_bytes(src)
    w = os.environ["SystemRoot"]
    env = {"SystemRoot":w, "WINDIR":w, "TEMP":short(work), "TMP":short(work),
           "PATH":short(runtime)+";"+w+"\\System32;"+w,"COMSPEC":w+"\\System32\\cmd.exe"}
    args = [short(tool/"ifort.exe"), "/nologo", "/c", "/MD", "/O2", "/winapp", "mc24ad.f90"]
    start = time.perf_counter()
    p = subprocess.run(args, cwd=short(work), env=env, capture_output=True, timeout=30, check=True)
    print("ifort.exe", *args[1:], "exit", p.returncode, "seconds", round(time.perf_counter()-start,6))
    print((p.stdout+p.stderr).decode(errors="replace").strip())
    return (work/"mc24ad.obj").read_bytes()

def diff(a,b):
    if len(a)==len(b):
        return [i for i,(x,y) in enumerate(zip(a,b)) if x!=y]
    return None

def audit():
    original = get_original()
    a, links, code = coff(original)
    notes = read(project/"reference.json")
    assert sha(original) == notes["original"]["sha"]
    z, = (a2/"逆向成果").glob("*.source.zip")
    assert sha(z.read_bytes()) == "3b55481dc24061efad593af3f77e95b9a439db28a24f835c8d7c7e0cceee17f7"
    asm = zipfile.ZipFile(z).read("mc24ad.s")
    assert asm == (project/"mc24ad.s").read_bytes()
    rebuilt = (a2/"回编产物/20261208-dsh-2200/mc24ad.obj").read_bytes()
    assert sha(rebuilt) == "fa1e44a7f36c25520d5739218d439074410d9937708af1359c133cbcc9f50585"
    print("Zip, assembly, accepted", sha(z.read_bytes()), sha(asm), sha(rebuilt))
    headers, rels, text = coff(rebuilt)
    assert [entry for entry in headers if entry[2]] == a and rels == links and text == code
    ia = instructions(project/"A.txt", code)
    print("A.text", len(code), len(ia), sha(code))
    for name,flags,data in a:
        print(name, hex(flags), len(data), sha(data), sum(edge[0]==name for edge in links))
        if name==b'.rdata': print(data.hex())
    assert len(links)==37
    for row in links:
        if row[0]==b".text": print(row)
    # Flip just the target field of a REL32 entry to another known symbol.
    changed = bytearray(original)
    rel, = struct.unpack_from("<I", changed, 20+24)
    changed[rel+4:rel+8] = changed[rel+14:rel+18]
    ca, cl, cc = coff(changed)
    assert ca==a and cc==code and cl!=links and cl[1:]==links[1:]
    print("In-memory control: text unchanged, first relocation changed", cl[0])
    seconds, matches = 0.0, []
    print("id bytes instructions distanceB distanceI sameOffsets relText relTotal sameRels sameSections diffCount seconds")
    for i in range(1,22):
        key = "%02d"%i
        rec = builds/"records"/key
        obj = (builds/key/"mc24ad.obj").read_bytes()
        src = (builds/key/"mc24ad.f90").read_bytes()
        assert src == (rec/"mc24ad.f90").read_bytes()
        m, build, meta = [read(rec/f) for f in ("metrics.json","build.json","coff.json")]
        assert sha(src)==build["source"] and sha(obj)==meta["sha"] and build["exit"]==0
        if key=="14": assert src==(project/"final.f90").read_bytes()
        seconds+=build["compiler_seconds"]
        b, reloc, y = coff(obj)
        ib = instructions(rec/"B.txt",y)
        assert [(e[0].decode(),e[1],e[2],e[3][0].decode(),e[4]) for e in reloc]==[
            (sec,r["va"],r["type"],r["sym"],r["value"]) for sec,rows in meta["rels"].items() for r in rows]
        checks = dict(size=len(y), instructions=len(ib),byte_distance=distance(code,y),
                      instruction_distance=distance(ia,ib),same_offsets=sum(x==z for x,z in zip(code,y)),
                      text_relocs=sum(e[0]==b".text" for e in reloc),relocations_equal=links==reloc,
                      sections_equal=a==b,different_object_offsets=diff(original,obj),
                      original_equal=original==obj,accepted_equal=rebuilt==obj)
        for k,v in checks.items(): assert v==m[k],(key,k,v,m[k])
        d=diff(original,obj)
        print(key,len(y),len(ib),checks["byte_distance"],checks["instruction_distance"],
              checks["same_offsets"],checks["text_relocs"],len(reloc),links==reloc,a==b,
              len(d) if d!=None else "-",round(build["compiler_seconds"],6))
        if y==code:
            matches.append(i)
            assert d and set(d)<={4,5,6,7} and links==reloc and a==b
    assert matches==[9,10,12,14,21]
    print("Compiler seconds", round(seconds,6))
    obj=cold()
    print("Cold",len(obj),sha(obj),"offsets",diff(original,obj))
    assert diff(original,obj) and set(diff(original,obj))<={4,5,6,7}
    assert coff(obj)==(a,links,code)
    print("PASS")

if __name__=="__main__": audit()
