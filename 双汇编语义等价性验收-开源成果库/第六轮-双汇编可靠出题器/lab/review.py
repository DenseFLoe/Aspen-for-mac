"""Fail closed on inconsistencies. Never run untrusted proof text from a supplied package."""
from front import *
import functools
@functools.lru_cache(maxsize=1)
def locks():
 lock=ROOT/'freeze.json'
 expected=read(lock) if lock.exists() else None
 if expected is None:
  raise Reject('MISSING_FREEZE')
 for n,h in expected['files'].items():
  ensure(sha(ROOT/n)==h,'CHANGED_DEPENDENCY '+n)
 for k,p in [('zig',ZIG),('lean',LEAN)]:
  ensure(sha(p)==expected[k],'TOOL_DRIFT')
 ensure('CLEAN' in (ROOT/'raw/build-gate.log').read_text('utf8'),'MODEL_REVIEW')
def compare(d):
 from make import spec,loadreq,formal,rulebook,snapshot
 q=loadreq(d/'request.json');spec(q)
 r=json.loads((d/'task.json').read_text('utf8'),object_pairs_hook=__import__('make').unique)
 ensure(set(r)==set('schema mode contract kind request_sha256 A B obligation dependencies'.split()),'QUESTION_FIELDS')
 ensure(r['schema']=='AspenQuestion-6.1' and all(r[k]==q[k] for k in ['mode','kind','contract']),'QUESTION_SCOPE')
 ensure(r['request_sha256']==sha(d/'request.json'),'REQUEST_HASH')
 ensure(r['dependencies']==snapshot() and sha(d/'Contract.md')==r['dependencies']['contract'],'DEPENDENCIES')
 ensure(r['obligation']==rulebook(),'OBSERVATIONS')
 for k in 'AB':
  side=r[k];v=q[k]
  ensure(type(v)==dict and set(v) in ({'asm'},{'asm','hex'}),'SIDE_SCHEMA')
  ensure(side['source']==v['asm'] and side['source_sha256']==hashlib.sha256(v['asm'].encode()).hexdigest(),'TEXT_HASH')
  bb=bytes.fromhex(side['hex'])
  ensure(side['binding']==('anchored' if 'hex' in v else 'llvm-only'),'PROVENANCE')
  if 'hex' in v:ensure(bb==bytes.fromhex(v['hex']),'ANCHOR')
  ensure(hashlib.sha256(bb).hexdigest()==side['machine_sha256'],'BYTES_HASH')
  parsed,labels,lines=parse(v['asm'],q['kind'])
  ensure((d/(k+'.s')).read_bytes()==('.intel_syntax noprefix\n.text\n'+lines).encode('ascii'),'SOURCE')
  rs=side['rows'];pos=0
  ensure(len(rs)==len(parsed),'OMITTED_INSTRUCTION')
  for row,x in zip(rs,parsed,strict=True):
   ensure(type(row['size'])==int and row['size'] in [8,16,32,64],'SIZE')
   ensure(row['offset']==pos and row['m']==x['m'] and row['args']==x['args'],'OPERANDS')
   raw=bytes.fromhex(row['hex']);ensure(0<len(raw)==row['len']<=15 and bb[pos:pos+len(raw)]==raw,'BYTE_POSITION')
   pos+=len(raw)
   if row['m'] in branches:ensure(row['delta']==rs[labels[x['args'][0]['text']]]['offset']-pos,'BRANCH_TARGET')
   ensure(row['term']==term(row,raw),'IR_TERM')
  ensure(pos==len(bb),'UNCONSUMED')
  obj=(d/(k+'.obj')).read_bytes()
  ensure(obj[:2]==bytes.fromhex('6486'),'OBJECT_MODE')
  text=[]
  for j in range(int.from_bytes(obj[2:4],'little')):
   sect=obj[20+j*40:60+j*40]
   if sect[:8].rstrip(b'\0')==b'.text':
    size=int.from_bytes(sect[16:20],'little');ptr=int.from_bytes(sect[20:24],'little')
    ensure(sect[32:34]==b'\0\0','RELOCATION')
    text.append(obj[ptr:ptr+size])
  ensure(text==[bb],'COFF_BYTES')
 code=formal(r['A'],r['B'],r['kind'])
 ensure((d/'Task.lean').read_text('utf8')==code,'FORMULA_OR_CONTRACT')
 return code
def audit(d):
 from make import ident
 locks();before=ident(d)
 code=compare(d)
 ensure(not any(t in code for t in ['sorry','admit','axiom ','native_decide','unsafe','extern','--']), 'PROOF_TEXT')
 txt=run([LEAN,'-j1','Task.lean'],d,d/'lean.log',60)
 ensure('warning' not in txt and 'error' not in txt and 'sorry' not in txt,'KERNEL_DIAGNOSTIC')
 for t in ['checkedA','checkedB','freshA','freshB','transferA','transferB','faithful']:
  matches=[l for l in txt.splitlines() if re.search(r"'(?:Task\.)?"+t+"'",l)]
  ensure(len(matches)==1,'MISSING_THEOREM')
  line=matches[0];allowed={'propext','Classical.choice','Quot.sound'}
  if 'does not depend on any axioms' not in line:
   m=re.search(r'depends on axioms: \[(.*?)\]',line)
   ensure(m and set(m[1].split(', '))<=allowed,'AXIOMS')
 ensure(before==ident(d),'CHANGED_DURING_REVIEW')
 return dict(files=before,lean_output=sha(d/'lean.log'),theorems=['Task.'+n for n in ['checkedA','checkedB','freshA','freshB','transferA','transferB','faithful']],scope='translation only, obligation UNSOLVED',freeze=sha(ROOT/'freeze.json') if (ROOT/'freeze.json').exists() else 'development')
