"""R13/0.3. Ordinary laboratory COFF only. Preserve R13 graphs unchanged."""
from pathlib import Path
import sys
here = Path(__file__).resolve().parent
other = here.parents[2] / '1.4-双边候选结构匹配/02-模块研发成果'
sys.path[:0] = list(map(str, (here.with_name('R13-v0.1'), here.with_name('R13-v0.2'),
                               other / 'R14-v0.1', other / 'R14-v0.2')))
from lab import sha, objid, check
from coff_fixture import parse_obj, section
from coff_to13 import fixture
from structure import dis, refine
from collections import Counter, defaultdict
from capstone import CS_OP_IMM, CS_OP_MEM

def recover_object(raw, side):
    check(side in ('A','B') and type(raw) is bytes and 20 <= len(raw) <= 262144, 'object budget or side')
    obj = parse_obj(raw)
    check(sum(s['size'] for s in obj['sections'] if s['execute']) <= 32768, 'code budget')
    return fixture(raw, side, 'coff-study', with_graph=True)

def scan(args):
    f, raw, t, pin, g = args
    obj = parse_obj(raw)
    issues, units, extras, sym, eh = [], [], [], defaultdict(list), []
    def flag(at, issue):
        issues.append([at, issue])
    if t['state'] != 'CANDIDATE' or t['events'] or g['quality'] != 'OPEN':
        flag('*','upstream hold or event')
    if g['orphan_rows']:
        flag('*','orphan instruction(s)')
    if obj['flags']:
        flag('*','unreviewed COFF flags')
    for a in obj['symbols']:
        if a['section'] > 0 and (a['type']==32 or a['storage']==2):
            sym[a['section']].append(a)
        elif a['section']==0 or a['storage'] not in (3,103):
            flag(a['name'],'external or unsupported symbol')
    code = {x['id']:x for x in obj['sections'] if x['size'] and x['execute']}
    names = {}
    for k,s in code.items():
        if len(sym[k])!=1 or sym[k][0]['offset'] or sym[k][0]['type']!=32 or not sym[k][0]['name']:
            flag('s'+str(k),'missing or competing root')
        else:
            names[k]=sym[k][0]['name']
    if not code:
        flag('*','no code')
    for label,n in Counter(names.values()).items():
        if n!=1:
            flag(label,'duplicate label')
    indexed = defaultdict(list)
    for row in t['rows']:
        indexed[row['at'].split(':')[0]].append(row)
    tables = None
    if any('ijump' in e['kind'] for e in g['edges']):
        try:
            _,tables=refine(args)
        except Exception as ex:
            flag('*','refinement: '+str(ex))
    for s in obj['sections']:
        k=s['id']
        rid='s'+str(k)
        if k not in code:
            extra={a:s[a] for a in ('id','name','size','stored','attributes','sha256','reloc')}
            extras.append(extra)
            if s['size'] or s['reloc']:
                flag(rid,'non-code dependency or unwind')
            if s['name'].startswith(('.pdata','.xdata')) and s['size']:
                eh.append(extra)
            continue
        if not s['read'] or s['write'] or not s['stored']:
            flag(rid,'executable attributes')
        label=names.get(k)
        data=section(raw,obj,k)
        rows=indexed[rid]
        inst=list(dis(data,f['bits']))
        if [bytes(i.bytes).hex() for i in inst]!=[r['hex'] for r in rows] or sum(i.size for i in inst)!=s['size']:
            flag(rid,'incomplete decoding or decoder disagreement')
        edges, faults, deps, used=[],[],[],[]
        for i,row in zip(inst,rows):
            at=row['at']
            off=int(at.split(':')[1])
            node=g['nodes'].get(at)
            if off!=i.address or not node:
                flag(at,'instruction without unique origin')
                continue
            flow=node['flow']
            if flow in ('call','cond','jump'):
                target=node['target']
                if not i.operands or i.operands[0].type!=CS_OP_IMM:
                    flag(at,'unknown transfer')
                elif node['refs']:
                    target=None
                    if len(node['refs'])==1:
                        ref=f['refs'][node['refs'][0]]
                        dst,tag,add=ref['target'].split('|')
                        if (ref['at']==rid+':'+str(off+i.size-4) and ref['kind'] in ('amd64.rel32','i386.rel32')
                            and i.imm_size==4 and i.imm_offset==i.size-4 and bytes(i.bytes[-4:])==bytes(4)
                            and add=='0' and names.get(int(dst[1:]))==tag):
                            target='@'+tag
                            used.extend(node['refs'])
                    if target is None:
                        flag(at,'unbound relocation')
                elif target not in g['nodes'] or target!=rid+':'+str(i.operands[0].imm):
                    flag(at,'unconfirmed local edge')
                elif flow=='call':
                    flag(at,'call without distinct root')
                else:
                    target='+'+target.split(':')[1]
                edges.append([off,flow,i.mnemonic,target])
            elif flow=='return':
                edges.append([off,flow,i.mnemonic,None])
                if bytes(i.bytes)!=b'\xc3':
                    flag(at,'nonstandard return')
            elif flow!='next':
                flag(at,'open '+flow)
                edges.append([off,flow,i.mnemonic,None])
            if node['divide'] or i.mnemonic in ('div','idiv'):
                faults.append([off,'divide.zero/overflow'])
                flag(at,'division boundary')
            for operand in i.operands:
                if operand.type==CS_OP_MEM and i.mnemonic not in ('lea','nop'):
                    mem=operand.mem
                    dep=[off,i.reg_name(mem.base),i.reg_name(mem.index),mem.disp,i.reg_name(mem.segment),operand.size,operand.access]
                    deps.append(dep)
                    if dep[1] not in ('esp','rsp') or dep[2] or dep[4]:
                        flag(at,'non-stack memory')
            if flow=='next' and i.mnemonic not in (
                'mov movzx movsx movsxd add sub neg not inc dec mul imul and or xor lea cmp test '
                'shl sal sar shr rol ror push pop nop cdq cqo sete setne seta setb setg setl setae setbe '
                'cmove cmovne cmova cmovb cmovae cmovbe cmovg cmovl').split():
                flag(at,'unsupported operation '+i.mnemonic)
        if len(used)!=len(s['reloc']) or len(set(used))!=len(used):
            flag(rid,'unconsumed reference')
        blocks=[q['id'] for q in g['blocks'] if q['id'].startswith(rid+':')]
        units.append(dict(name=label,id=rid,file=s['file'],length=len(data),attributes=s['attributes'],
                          payload=sha(data),edges=edges,faults=faults,memory=deps,blocks=blocks))
    known={'next','jump','taken','other','reloc.cond','reloc.jump','reloc.call','resume','return',
           'callee.outcome','memory.fault','call'}
    for edge in g['edges']:
        if edge['kind'] not in known or (edge['kind'] in ('jump','next','taken','other','resume') and
                                         edge['target'] not in g['nodes']):
            flag(edge['at'],edge['kind'])
    return dict(schema='R13.side/3', side=f['side'],sha256=sha(raw),bits=f['bits'],pin=pin,graph=objid(g),
                units=units,other=extras,eh=eh,unknown=issues,refinement=tables,
                orphans=g['orphan_rows'],events=t['events'],obligations=g['issues'],
                all_ranges=f['ranges'],references=f['refs'],entries=f['entries'],authority='none')