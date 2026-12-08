import json,pathlib,struct, re, sys
from iced_x86 import Decoder, Formatter, FormatterSyntax
B=pathlib.Path(__file__).resolve().parent
def parse(b):
 u=lambda f,o:struct.unpack_from("<"+f,b,o)
 m,n,stamp,sp,sn,op,fl=u("HHIIIHH",0)
 assert m==0x8664 and op==0
 sl=sp+18*sn; ssize,=u("I",sl); assert sl+ssize==len(b)
 def nm(data,section=False):
  if section and data.startswith(b"/"): p=sl+int(data[1:].split(bytes(1))[0])
  elif data.startswith(bytes(4)): p=sl+int.from_bytes(data[4:],"little")
  else: return data.split(bytes(1))[0].decode("ascii")
  assert sl+4<=p<sl+ssize
  return b[p:b.index(bytes(1),p)].decode("ascii")
 S={};Y={}
 for i in range(1,n+1):
  nn,ps,va,sz,rp,rr,ln,nr,nl,ch=u("8sIIIIIIHHI",20+40*(i-1)); assert not (ps or va or ln or nl)
  name=nm(nn,True); assert (not rp or 20+40*n<=rp) and (not nr or 20+40*n<=rr) and (not rp or rp+sz<=sp) and (not nr or rr+nr*10<=sp)
  raw=b[rp:rp+sz] if rp else bytes(sz) if ch&0x80 else b""; assert len(raw)==sz
  S[i]=dict(name=name,attr=ch,raw=raw,rel=[u("IIH",rr+j*10) for j in range(nr)])
 j=0
 while j<sn:
  nn,v,sec,ty,st,na=u("8sIhHBB",sp+j*18); assert j+na<sn and -2<=sec<=n
  Y[j]=dict(name=nm(nn),value=v,sec=sec,type=ty,storage=st,aux=[b[sp+k*18:sp+(k+1)*18] for k in range(j+1,j+1+na)])
  j+=1+na
 return (m,fl,stamp),S,Y
def show(p):
 h,ss,ys=parse(pathlib.Path(p).read_bytes()); print(p,h)
 for k,s in ss.items():
  print(k,s["name"],len(s["raw"]),hex(s["attr"]),[(hex(pos),ys[si]["name"],rt) for pos,si,rt in s["rel"]])
  if s["attr"]&32 and s["raw"]:
   f=Formatter(FormatterSyntax.GAS)
   print(" | ".join(f"{i.ip:x}:{f.format(i)}" for i in Decoder(64,s["raw"])))
 for _,y in ys.items(): print(y["name"],y["value"],y["sec"],y["type"],y["storage"], [a.hex() for a in y["aux"]])
if __name__=="__main__":
 for p in sys.argv[1:]: show(p)
