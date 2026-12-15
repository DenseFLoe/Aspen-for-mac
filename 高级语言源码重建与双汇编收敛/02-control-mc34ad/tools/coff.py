import hashlib, json, struct, sys

def sha(b): return hashlib.sha256(b).hexdigest()

def parse(data):
    machine, nsec, ts, symptr, nsyms, optsz, chars = struct.unpack_from("<HHIIIHH", data, 0)
    secs = []
    for i in range(nsec):
        o = 20 + i*40
        nm = data[o:o+8].rstrip(b"\x00").decode("latin1")
        vs, va, rs, rp, rl, ln, nr, nl, ch = struct.unpack_from("<IIIIIIHHI", data, o+8)
        secs.append({"name": nm, "vsize": vs, "vaddr": va, "rawsize": rs, "rawptr": rp,
                     "relptr": rl, "nrel": nr, "nln": nl, "ch": ch,
                     "bytes": data[rp:rp+rs], "sha": sha(data[rp:rp+rs])})
    st = data[symptr + nsyms*18:]
    def nm(o):
        b = data[o:o+8]
        if b[:4] == b"\x00\x00\x00\x00":
            off = struct.unpack_from("<I", b, 4)[0]
            return st[off:st.find(b"\x00", off)].decode("latin1")
        return b.rstrip(b"\x00").decode("latin1")
    syms, i = [], 0
    while i < nsyms:
        o = symptr + i*18
        v, sec, typ, cls, naux = struct.unpack_from("<IhHBB", data, o+8)
        aux = data[o+18:o+18+naux*18] if naux else b""
        syms.append({"i": i, "name": nm(o), "value": v, "sec": sec, "type": typ, "class": cls,
                     "naux": naux, "aux": aux.hex()})
        i += 1 + naux
    rels = {}
    for s in secs:
        if s["nrel"]:
            lst = []
            for j in range(s["nrel"]):
                o = s["relptr"] + j*10
                va, si, ty = struct.unpack_from("<IIH", data, o)
                tgt = next((x["name"] for x in syms if x["i"] == si), "?")
                v = int.from_bytes(data[s["rawptr"]+va:s["rawptr"]+va+4], "little")
                lst.append({"va": va, "sym": tgt, "type": ty, "value": v})
            rels[s["name"]] = lst
    return {"len": len(data), "sha": sha(data), "ts": ts, "nsyms": nsyms, "syms": syms,
            "secs": secs, "rels": rels, "chars": chars, "symptr": symptr, "machine": machine, "optsz": optsz}

