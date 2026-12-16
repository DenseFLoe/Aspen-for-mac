from survey import *
def probes():
 out={}
 def decode(a):
  return [hex(a.ip),str(a)]
 def member(q):
  s=pick(q+'.obj');d=original(s);z=package(s);k=sources(1,z)[0]
  return list(ix.Decoder(64,txt(d)[1])),norm(z.read(k)),s
 slots={}
 for q,delta,pairs in [('mc24ad',136,[(176,9),(184,10),(192,11)]),('mc34ad',152,[(192,9),(200,10)]),('rtma51bd',152,[(192+j*8,9+j) for j in range(8)]),('ma28bd',264,[(352,12),(328,5),(336,6),(312,7),(320,8),(344,10),(304,9)]),('ma28cd',136,[(176,5),(184,6),(192,7),(200,8)]),('mc13e',152,[(192+j*8,5+j) for j in range(7)])]:
  ins,t,s=member(q);pro=[j for j in ins[:18] if j.mnemonic==ix.Mnemonic.PUSH or (j.mnemonic==ix.Mnemonic.SUB and j.op0_register==ix.Register.RSP)]
  assert sum(8 if j.mnemonic==ix.Mnemonic.PUSH else j.immediate(1) for j in pro)==delta
  data=[]
  for off,claim in pairs:
   ref=next(j for j in ins if j.op1_kind==ix.OpKind.MEMORY and j.memory_base==ix.Register.RSP and j.memory_displacement==off)
   data.append([hex(off),claim,(off-delta)//8,decode(ref)])
  slots[q]=dict(sha=s,zip=b[s]['源码包SHA256'],stackChange=delta,prologue=list(map(decode,pro)),offset_claim_actual_load=data)
 out['slots']=slots
 ins,t,s=member('mc22ad')
 w=L/'branch-probe';w.mkdir()
 assert t.count('.L3a3:')==1
 (w/'probe.s').write_text(t.replace('.L3a3:','nop\n.L3a3:'),encoding='utf8')
 zig=P(os.environ.get('ZIG','C:/zig_ascii/zig.exe')).resolve()
 subprocess.run([zig,'cc','--target=x86_64-windows-msvc','-nostdinc','-nostdlib','-mno-incremental-linker-compatible','-x','assembler','-g0','-c','probe.s','-o','probe.obj'],cwd=w,check=True,env=dict(os.environ,ZIG_LOCAL_CACHE_DIR=str((L/'local').resolve()),ZIG_GLOBAL_CACHE_DIR=str((L/'global').resolve())))
 u=txt(original(s))[1];v=txt((w/'probe.obj').read_bytes())[1]
 out['branch']=dict(before=[decode(j) for j in ins if j.ip<0x40 and j.is_jcc_short_or_near],after=[decode(j) for j in ix.Decoder(64,v) if j.ip<0x40 and j.is_jcc_short_or_near],original=u[0x3a3:0x3ac].hex(),mutated=v[0x3a3:0x3ad].hex(),newText=sha(v))
 assert v[0x3a3]==144 and u[0x3a3:0x3ac]==v[0x3a4:0x3ad]
 frozen=[]
 for row in read(L/'screen.json'):
  if row.get('possibleBranchLines'):
   s=row['sha'];z=package(s);t=norm(z.read(row['src'])).splitlines()
   matches=[]
   for j in row['possibleBranchLines']:
    l=t[j-1].strip().split('#')[0].strip()
    if not re.fullmatch(r'\.byte\s+(?:0x[\da-fA-F]{1,2}\s*,\s*)+0x[\da-fA-F]{1,2}',l):continue
    raw=bytes(int(x,16) for x in l[5:].split(','))
    a0=ix.Decoder(64,raw).decode()
    if a0.len==len(raw) and a0.flow_control in (ix.FlowControl.CONDITIONAL_BRANCH,ix.FlowControl.UNCONDITIONAL_BRANCH,ix.FlowControl.CALL):matches.append(j)
   if matches:frozen.append([row['file'],s,matches])
 out['literalBranchCandidates']=frozen
 ins,_,_=member('mc21ad')
 out['mc21ad']=[decode(j) for j in ins if 0x4a0<=j.ip<0x4c0 or 0x670<=j.ip<0x681]
 s=S[27];p=pefile.PE(data=original(s));m=p.get_memory_mapped_image()
 out['comct']=dict(constant=m[0x3328:0x3338].hex(),use=[decode(j) for j in ix.Decoder(32,m[0x11483:0x1149d],ip=0x11483)],adjacent=m[0x1ed8:0x1ef0].hex(),fixups=[hex(j.rva) for block in p.DIRECTORY_ENTRY_BASERELOC for j in block.entries if j.rva in range(0x1ed8,0x1ef0)],wait=[decode(j) for j in ix.Decoder(32,m[0xd9ae:0xd9b2],ip=0xd9ae)])
 s=S[28];z=package(s);p=pefile.PE(data=original(s));m=p.get_memory_mapped_image()
 rows=dict(listing(norm(z.read('source/code/ATODCombo.disasm.asm'))))
 missing={};calls={}
 for addr,raw in rows.items():
  j=ix.Decoder(32,raw,ip=addr).decode()
  if j.flow_control in (ix.FlowControl.CONDITIONAL_BRANCH,ix.FlowControl.UNCONDITIONAL_BRANCH,ix.FlowControl.CALL) and j.near_branch_target not in rows:missing[j.near_branch_target]=addr
 decl=table(z,'evidence/declare-thunks.csv')
 for f in decl:
  h=int(f['rva'],16)
  assert missing.pop(h+11)==h+7 and m[h+7:h+11].hex()=='7402ffe0' and m[h+21:h+25].hex()=='ffd0ffe0'
 for k in ('direct','import','vtable'):
  r=table(z,'evidence/calls-'+k+'.csv')
  calls[k]=[len(r),len(set(tuple(l.values()) for l in r)),len(set(l['site_rva'] for l in r))]
 out['atod']=dict(thunks=len(decl),first=[decode(j) for j in ix.Decoder(32,m[0x3b4c:0x3b65],ip=0x3b4c)],other=[[hex(v),hex(k),m[k:k+6].hex()] for k,v in missing.items()],counts=calls)
 s=S[-1];p=pefile.PE(data=original(s));m=p.get_memory_mapped_image();z=package(s)
 out['thermo']=dict(unmapped=[decode(j) for j in ix.Decoder(32,m[0x5b350:0x5b357],ip=0x5b350)],row=next(x for x in table(z,'src/text.tsv','\t') if int(x['rva'],16)==0x5b34d))
 dump(L/'probes.json',out)
if __name__=='__main__':probes()
