from decode import *
import pefile
from collections import Counter
def require(ok,msg):
 if not ok:raise ValueError(msg)
def unique(x):
 d=dict(x)
 require(len(d)==len(x),'duplicate')
 return d
def strict(raw):
 return json.loads(raw.decode('utf8'),object_pairs_hook=unique,parse_float=lambda v:require(False,'float'),parse_constant=lambda v:require(False,'constant'))
def read7(raw):
 require(len(raw)<=65536,'input_size')
 q=strict(raw)
 require(type(q)==dict and set(q)==set('mode kind contract A B'.split()),'shape')
 mode=q['mode']
 require(mode in ('x86','x64') and q['kind'] in ('leaf','fragment'),'domain')
 require(q['contract']==('R7-FAST32-U32-v1' if mode=='x86' else 'R7-WIN64-U32-v1'),'contract')
 out={}
 for side in 'AB':
  p=q[side]
  require(type(p)==dict and set(p)=={'hex','asm'} and all(type(v)==str for v in p.values()),'side')
  buf=bytes.fromhex(p['hex'])
  require(buf.hex()==p['hex'],'hex')
  body=buf
  leaf=q['kind']=='leaf'
  if leaf:
   require(buf[-1:]==b'\xc3','tail')
   body=buf[:-1]
  require(0<len(body)<=2048-2*leaf and not len(body)%2,'length')
  rows=[]
  # Inverse decoding independently of the original text matcher.
  for j in range(0,len(body),2):
   opcode,m=body[j:j+2]
   require(opcode in (1,9,33,41,49,137) and m>>6==3,'opcode')
   reg='eax ecx edx'.split()
   dst=m&7;src=(m>>3)&7
   require(max(dst,src)<3,'register')
   op={1:'add',9:'or',33:'and',41:'sub',49:'xor',137:'mov'}[opcode]
   rows.append(dict(offset=j,hex=body[j:j+2].hex(),asm=f'{op} {reg[dst]}, {reg[src]}'))
  if leaf:rows.append(dict(offset=len(body),asm='ret',hex='c3'))
  require('\n'.join(r['asm'] for r in rows)==p['asm'],'text')
  out[side]=rows
 return out
def history7():
 records=[];mt=manifest(T)
 def check(p):
  require(fp(p)==mt[p.relative_to(T).as_posix()],'history7 file')
  return p.read_bytes()
 for row in csv.DictReader((T/'exam/scores.csv').read_text('utf-8-sig').splitlines()):
  p=T/row['request'];buf=check(p); g=T/row['output']
  info=dict(id=row['id'],sha256=sha(buf),expected=row['expected'],prior=row['status'],topic=row['topic'])
  try:rows=read7(buf)
  except (ValueError,UnicodeError) as e:info.update(observed='REFUSE',reason=str(e))
  else:
   result=json.loads(check(g/'task.json'))
   q=json.loads(buf)
   require(all(result[k]==q[k] for k in ('mode','kind','contract')),'header')
   hashes={}
   for side,v in rows.items():
    raw=check(g/(side+'.bin'))
    require(v==result[side] and raw.hex()==q[side]['hex'],'index')
    hashes[side]=sha(raw)
    bits=32 if q['mode']=='x86' else 64
    # Full streaming check by iced, without the emitter's regex.
    seq=list(x.Decoder(bits,raw))
    require(len(seq)==len(v),'count')
    for i,a in zip(seq,v,strict=True):
     require(i.ip==a['offset'] and i.len==len(a['hex'])//2 and str(i).replace(',',', ')==a['asm'],'iced')
   info.update(observed='CONDITIONAL',positions=sum(map(len,rows.values())),binary=hashes,index=fp(g/'task.json'),lean=sha(check(g/'Task.lean')))
  info['match']=info['expected']==info['prior']==info['observed']
  records.append(info)
 dump('history7.json',records)
 return dict(total=len(records),match=sum(i['match'] for i in records),distribution=dict(Counter(i['observed'] for i in records)),positions=sum(i.get('positions',0) for i in records))
def history5():
 mf=manifest(F)
 def check(p):
  require(fp(p)==mf[p.relative_to(F).as_posix()],'5s '+str(p))
  return p.read_bytes()
 csvrows={r['样本']:r for r in csv.DictReader(check(F/'reports/解码.csv').decode('utf-8-sig').splitlines())}
 rec=[];old=[];flags=[];different=[]
 for b in (32,64):
  raw=check(F/f'run/probe{b}.exe')
  pe=pefile.PE(data=raw,fast_load=True)
  require(pe.FILE_HEADER.Machine=={32:332,64:34404}[b],'machine')
  for name,v in json.loads(check(F/f'run/probe{b}.json')).items():
   key=f'{b}_{name}'
   log=json.loads(check(F/f'run/cpu/{key}.json'))
   require(log['pe_sha256']==sha(raw) and log['src']==v and log['bits']==b,'source')
   rva=v['va']-pe.OPTIONAL_HEADER.ImageBase
   start=pe.get_offset_from_rva(rva);n=len(v['hex'])//2
   data=raw[start:start+n]
   require(start==v['file_offset'] and data.hex()==v['hex']==csvrows[key]['字节'],'origin')
   rows=stream(b,data,v['va'])
   ok=len(rows)==v['count'] and ''.join(r.get('hex','') for r in rows)==v['hex'] and all(len({r[k]['m'] for k in ('zydis','iced','capstone')})==1 for r in rows)
   masks=[[(r[k]['flags'] or [0]*5)[-1]&0x8d5 for r in rows] for k in ('zydis','iced')]
   require(all(m==json.loads(csvrows[key][label]) for label,m in zip(('Z未定义掩码','I未定义掩码'),masks)),'mask history')
   if masks[0]!=masks[1]:old.append(key)
   for r in rows:
    if r['diff']:different.append([key,r['offset'],r['diff']])
   if name=='shift':
    for item in log['rows']:
     o=item['observed'];seed=item['seed'][0]
     flags.append(dict(bits=b,seed=hex(seed),pre=o['pre']&0x8d5,post=o['flags']&0x8d5,out=hex(o['out']),same=(o['flags']^o['pre'])&0x8d5==0 and o['out']==seed&0xffffffff))
   rec.append(dict(id=key,bits=b,file_sha256=sha(raw),rva=rva,source=v,rows=rows,boundaries_names=ok))
 require(len(csvrows)==len(rec)==60,'coverage')
 dump('history5.json',rec);dump('history5-shift.json',flags)
 return dict(segments=len(rec),positions=sum(len(x['rows']) for x in rec),boundaries_names=sum(x['boundaries_names'] for x in rec),six_undefined_diff=old,selected_differences=different,original_observations=len(flags),shift_matches=sum(t['same'] for t in flags))
def refs():
 index=load(R/'自动更新/归档证据.json')
 d={}
 for k in 'A3 R5a R7 Ddecode Ddetail R7f Xtask Xsheet'.split():
  old=index[k];root,rel=old['path'].split('/',1)
  path={'s':ARC,'5s':F,'7':T}[root]/rel
  require(fp(path)==old['sha'],k)
  d[k]=dict(path=old['path'],sha256=fp(path),verified=True)
 dump('previous.json',d)
if __name__=='__main__':
 refs()
 for fn in (history5,history7):
  result=fn();print(result,flush=True);dump(fn.__name__+'-summary.json',result)
