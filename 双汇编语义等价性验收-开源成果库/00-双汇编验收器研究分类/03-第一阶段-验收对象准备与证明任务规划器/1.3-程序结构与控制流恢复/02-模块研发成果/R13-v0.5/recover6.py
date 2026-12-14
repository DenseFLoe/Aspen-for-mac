"""Independent structural annotations. No input other than a freshly recovered COFF side."""
from pathlib import Path
import sys
sys.path.insert(0, str(Path(__file__).resolve().parent.with_name('R13-v0.4')))
import frame5
from inspect13 import parse_obj, section, dis, check, CS_OP_MEM
from capstone import CS_AC_READ, CS_AC_WRITE
import iced_x86 as ix
import struct
from collections import Counter, defaultdict

def _body(raw, bits, unit, nodes):
    """Check narrow ordinary frame layouts. Keep padding outside the diagnosis."""
    x86 = bits == 32
    bp, sp = ('ebp','esp') if x86 else ('rbp','rsp')
    seq = list(dis(raw, bits))
    iced = list(ix.Decoder(bits, raw))
    enc = [bytes(i.bytes) for i in seq]
    check(len(seq) == len(iced) >= 5 and b''.join(enc) == raw, 'decode')
    for i,j in zip(seq,iced):
        at = f"{unit['id']}:{i.address}"
        check(not j.is_invalid and j.ip == i.address and j.len == i.size
              and nodes[at]['hex'] == bytes(i.bytes).hex(), 'boundary '+at)
    check(enc[0] == b'\x55' and enc[-1] == b'\xc3', 'frame boundary')
    end, size = len(seq)-2, 0
    if x86:
        check(enc[1] in (b'\x89\xe5',b'\x8b\xec') and enc[-2] == b'\x5d','prologue')
        if enc[2] == b'\x50':
            check(iced[2].stack_pointer_increment == -4 and enc[-3] == b'\x83\xc4\x04','push balance')
            size, start, end, model = 4, 3, end-1, 'push-eax'
        else:
            # A position alone does not attest a second argument. Diagnostic only.
            start, model = 2, 'bare-ebp'
    elif enc[1] == b'\x48\x89\xe5':
        model, start = 'rbp-home', 2
        if enc[2].startswith(b'\x48\x83\xec') and len(enc[2]) == 4:
            size, start = enc[2][-1], 3
            check(32 <= size < 128 and size%16 == 0 and enc[-2] == b'\xc9','leave')
        else:
            check(enc[-2] == b'\x5d','pop')
    else:
        check(len(enc[1]) == 4 and enc[1][:3] == b'\x48\x83\xec','sub rsp')
        size, start, end, model = enc[1][-1], 3, end-1, 'rbp-local'
        check(32 <= size < 128 and size%16 == 0 and enc[2] == b'\x48\x8d\x6c\x24'+bytes([size])
              and enc[-3] == b'\x48\x83\xc4'+bytes([size]) and enc[-2] == b'\x5d','rbp balance')
    check(start < end,'empty')
    # Forward data flow. A pushed arbitrary value does not initialize the local.
    pending = {seq[start].address: 0}
    exit_at = seq[end].address
    slots, calls = [], []
    info = ix.InstructionInfoFactory()
    def merge(addr, mask):
        pending[addr] = pending.get(addr,15) & mask
    for i,j in zip(seq[start:end], iced[start:end]):
        at = f"{unit['id']}:{i.address}"
        check(i.address in pending and i.addr_size == bits//8 and not any(i.prefix),'path/prefix '+at)
        mask = pending.pop(i.address)
        flow = nodes[at]['flow']
        if flow == 'call':
            check(not x86 and size >= 32 and bytes(i.bytes) == b'\xe8'+bytes(4),'call form')
            calls.append(at)
        else:
            check(flow in ('cond','jump','next') and not j.stack_pointer_increment,'body '+at)
            if flow == 'next':
                check(i.mnemonic in 'mov movzx movsx movsxd add sub neg not inc dec imul and or xor cmp test shl sal sar shr rol ror nop'.split(),'operation '+at)
            check(not nodes[at]['refs'],'relocated body')
            if flow != 'next':
                dst = j.near_branch_target
                check(j.flow_control in (ix.FlowControl.CONDITIONAL_BRANCH, ix.FlowControl.UNCONDITIONAL_BRANCH)
                      and dst == i.operands[0].imm and i.address < dst <= exit_at
                      and nodes[at]['target'] == f"{unit['id']}:{dst}",'branch '+at)
                merge(dst,mask)
            for reg in info.info(j).used_registers():
                if ix.RegisterExt.full_register(reg.register) in (ix.Register.RBP,ix.Register.RSP):
                    check(reg.access == ix.OpAccess.READ,'base write '+at)
            for op in i.operands:
                if op.type != CS_OP_MEM:
                    if op.type == 1:
                        check(i.reg_name(op.reg) not in ('bp','sp','ebp','esp','rbp','rsp','bpl','spl'),'escape')
                    continue
                m = op.mem
                base = i.reg_name(m.base)
                check(base in (bp,sp) and not m.index and not m.segment and op.size in (1,2,4,8)
                      and op.size <= bits//8 and op.access in (1,2,3),'address '+at)
                pos = m.disp - (size if base == sp else 0)
                top = pos + op.size
                if -size <= pos and top <= 0:
                    kind = 'frame'
                    if x86:
                        bits_used = ((1<<op.size)-1) << (pos+4)
                        if op.access & CS_AC_READ:
                            check(mask & bits_used == bits_used,'read before full write '+at)
                        if op.access & CS_AC_WRITE:
                            # A definite store only. Conditional writes cannot initialize.
                            check(i.mnemonic == 'mov' and op.access == CS_AC_WRITE,'store')
                            mask |= bits_used
                elif x86 and 8 <= pos and top <= 12 and op.access == CS_AC_READ:
                    kind = 'first argument'
                elif model == 'bare-ebp' and 12 <= pos and top <= 16 and op.access == CS_AC_READ:
                    kind = 'second position, arity unknown'
                else:
                    check(model == 'rbp-home' and 16 <= pos and top <= 48 and (pos-16)//8 == (top-17)//8,'extent '+at)
                    kind = 'home position'
                slots.append(dict(at=at,base=base,relative_bp=pos,width=op.size,access=op.access,kind=kind))
        if flow != 'jump':
            merge(i.address+i.size,mask)
    check(set(pending) == {exit_at},'unresolved edge')
    return dict(model=model,bytes_reserved=size,body=[seq[start].address,exit_at],
                calls=calls,slots=slots,epilogue=enc[end].hex(),extent=len(raw))

def annotate(args,side):
    f,raw,_,_,g = args
    obj = parse_obj(raw)
    units = {u['id']:u for u in side['units']}
    symbols = defaultdict(list)
    for sym in obj['symbols']:
        symbols[sym['section']].append(sym)
    names = Counter(u['name'] for u in units.values())
    frames, roots, bindings = {}, {}, []
    for rid,u in units.items():
        k = int(rid[1:])
        sec = obj['sections'][k-1]
        group = symbols[k]
        try:
            check(len(group)==2 and u['name'] and names[u['name']]==1 and not any(s['offset'] for s in group),'symbols')
            root, = [s for s in group if s['type']==32 and s['storage']==2 and s['name']==u['name']]
            label, = [s for s in group if s['type']==0 and s['storage']==3 and s['name']==sec['name'] and len(s['aux'])==36]
            length,nrel = struct.unpack_from('<IH',bytes.fromhex(label['aux']))
            data = section(raw,obj,k)
            check(0 < length <= len(data) and nrel==len(sec['reloc']) and sec['read'] and not sec['write'],'section record')
            roots[k] = (root,label,length)
            check(length == len(data) or (f['bits']==64 and all(b==144 for b in data[length:])), 'suffix')
            frames[rid] = _body(data[:length],f['bits'],u,g['nodes'])
        except (ValueError,IndexError,KeyError) as ex:
            frames[rid] = dict(stop=str(ex))
    if f['bits']==64:
        for k,(owner,_,extent) in roots.items():
            rid = 's'+str(k)
            sec = obj['sections'][k-1]
            data = section(raw,obj,k)
            for rel in sec['reloc']:
                dest = rel['target_section']
                if dest not in roots or rel['kind']!=4:
                    continue
                target,label,_ = roots[dest]
                off = rel['offset']-1
                at = f'{rid}:{off}'
                node = g['nodes'].get(at)
                if not (0 <= off and off+5 <= extent and node and node['length']==5 and len(node['refs'])==1
                        and label['index']==rel['index'] and rel['target_offset']==0
                        and data[off:off+5] in (b'\xe8'+bytes(4),b'\xe9'+bytes(4))
                        and node['flow'] in ('call','jump') and at not in side['orphans']):
                    continue
                ref = f['refs'][node['refs'][0]]
                if (ref['at']==f'{rid}:{off+1}' and ref['width']==4 and ref['kind']=='amd64.rel32'
                    and ref['target']==f"s{dest}|{label['name']}|0"):
                    bindings.append(dict(owner=owner['name'],offset=off,flow=node['flow'],at=at,
                        field=sec['file']+off+1,record=rel['file'],symbol=label['index'],
                        via=label['name'],section='s'+str(dest),root=target['name']))
    return dict(frames=frames,object_bindings=bindings,authority='none')

def closes_push(side,notes):
    if (side['bits']!=32 or len(side['units'])!=1 or side['orphans'] or side['events']
        or side['references'] or not side['unknown'] or side['resolved']):
        return False
    frame, = notes['frames'].values()
    if frame.get('model')!='push-eax' or not any(s['kind']=='frame' for s in frame['slots']):
        return False
    expected = [[s['at'],'non-stack memory'] for s in frame['slots'] if s['base']=='ebp']
    return side['unknown']==expected
