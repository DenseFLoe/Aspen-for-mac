import argparse, collections, hashlib, importlib.util, json, pathlib, re, struct
_spec=importlib.util.spec_from_file_location("coff_layout",pathlib.Path(__file__).with_name("coff-inspect.py"))
m=importlib.util.module_from_spec(_spec); _spec.loader.exec_module(m)
from iced_x86 import Decoder, Code
def canonical(data):
 h,S,Y=m.parse(data)
 assert all(y["storage"] in (2,3,103) for y in Y.values()), "unsupported symbol storage"
 assert not any(s["attr"]&0x01001000 for s in S.values()), "unsupported COMDAT or overflow"
 referenced={ix for s in S.values() for _,ix,_ in s["rel"]}
 for y in Y.values():
  if y["storage"]==3 and y["sec"]>0 and y["name"]==S[y["sec"]]["name"]:
   assert len(y["aux"])==1 and y["value"]==y["type"]==0, y
   l,r,n,c,a,sel,rs,hi=struct.unpack("<IHHIhBBH",y["aux"][0]); sec=S[y["sec"]]
   assert (l,r,n,sel,rs,hi)==(len(sec["raw"]),len(sec["rel"]),0,0,0,0) and a in (0,y["sec"]),y
  elif y["storage"]==103:
   assert y["name"]==".file" and y["sec"]==-2 and y["type"]==0 and y["aux"],y
  else: assert not y["aux"], y
 def omit(i):
  s=S[i]; n=s["name"]
  return n in {".data",".bss",".text"} and not s["raw"] and not s["rel"] and not any(y["sec"]==i and (y["name"]!=n or ix in referenced) for ix,y in Y.items())
 def sym(ix):
  y=Y[ix]; section=y["sec"]; return (y["name"], y["value"], S[section]["name"] if section>0 else section, y["type"],y["storage"])
 q={}; detail={}
 for k,s in S.items():
  if omit(k):continue
  n=s["name"]; assert n not in q
  raw=bytearray(s["raw"]); rel=[]
  for pos,ix,kind in s["rel"]:
   length={1:8,2:4,3:4,4:4,5:4,6:4,7:4,8:4,9:4,10:2,11:4}.get(kind); y=Y[ix]
   assert length and pos+length<=len(raw) and y["storage"] in (2,3), (n,pos,kind)
   addend=int.from_bytes(raw[pos:pos+length],"little",signed=kind in range(4,10)); raw[pos:pos+length]=bytes(length)
   if y["sec"]>0: dst=("defined",S[y["sec"]]["name"],y["value"]+addend)
   else: dst=("named",sym(ix),addend)
   rel.append((pos,kind,dst))
  ch=s["attr"]; payload=bytes(raw)
  q[n]=(ch,payload,sorted(rel))
  detail[n]=dict(attributes=hex(ch),size=len(raw),bytes_sha256=hashlib.sha256(s["raw"]).hexdigest(),normalized_bytes_sha256=hashlib.sha256(payload).hexdigest(),relocations=sorted(rel))
  if ch&32:
   instructions=[]
   for i in Decoder(64,s["raw"]):
    assert i.code!=Code.INVALID, (n,i.ip)
    instructions.append([i.ip,i.len,str(i)])
   detail[n]["instructions"]=instructions
  if n==".drectve": detail[n]["link_directives"]=s["raw"].decode("ascii")
 sy=sorted((sym(ix) for ix,y in Y.items() if y["storage"]!=103 and (y["sec"]<=0 or not (y["name"]==S[y["sec"]]["name"] and y["storage"]==3))),key=str)
 return h,q,sy,detail
def compare(left,right):
 a,b=left.read_bytes(),right.read_bytes(); ha,qa,sa,da=canonical(a); hb,qb,sb,db=canonical(b)
 diff={}

 if ha[:2]!=hb[:2]: diff["machine_or_file_flags"]=[ha[:2],hb[:2]]
 if sa!=sb: diff["symbols"]={"missing":list((collections.Counter(sa)-collections.Counter(sb)).elements()),"unexpected":list((collections.Counter(sb)-collections.Counter(sa)).elements())}
 for n in sorted(qa.keys()|qb.keys()):
  if qa.get(n)==qb.get(n):continue
  x,y=qa.get(n),qb.get(n)
  if not x or not y: diff[n]={"present_in":["original"] if x else ["rebuilt"]}; continue
  z={}
  if x[0]!=y[0]:z["attributes"]=[hex(x[0]),hex(y[0])]
  if x[1]!=y[1]:z["payload_diff"]=dict(size=[len(x[1]),len(y[1])],first_offsets=[i for i,(l,r) in enumerate(zip(x[1],y[1])) if l!=r][:64])
  if x[2]!=y[2]:z["relocations"]=[x[2],y[2]]
  diff[n]=z
 return dict(result="exact_normalized_match" if not diff else "manual_review_required",original_sha256=hashlib.sha256(a).hexdigest(),rebuilt_sha256=hashlib.sha256(b).hexdigest(),original_timestamp=ha[2],rebuilt_timestamp=hb[2],differences=diff,original_sections=da,rebuilt_sections=db,original_symbols=sa,rebuilt_symbols=sb)
if __name__=="__main__":
 p=argparse.ArgumentParser(description="Independently compare bounded AMD64 COFF (static inspection; no execution).")
 p.add_argument("original",type=pathlib.Path);p.add_argument("rebuilt",type=pathlib.Path);p.add_argument("--out",type=pathlib.Path)
 ns=p.parse_args(); result=compare(ns.original,ns.rebuilt); text=json.dumps(result,ensure_ascii=False,indent=2)+chr(10)
 if ns.out: ns.out.write_text(text,encoding="utf-8")
 else: print(text,end="")
 raise SystemExit(0 if not result["differences"] else 2)
