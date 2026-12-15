"""Traceable five-slot example for the report. Run after probe.py."""
from pathlib import Path
import ctypes as ct
import sys, json, hashlib

folder=Path(sys.argv[1])
dll=folder/"17"/"probe.dll"
result=json.loads(Path(sys.argv[2]).read_bytes())["results"]["17"]
assert hashlib.sha256(dll.read_bytes()).hexdigest()==result["dll_sha256"]
lib=ct.WinDLL(str(dll.resolve()))
fn=lib.MC22AD
fn.argtypes=[ct.c_void_p]*9
fn.restype=None
data=[[4],[2,1,4,1,3],[10.,20.,30.,40.,50.],[5],[2,0,1,2],[3,-2,4,1],[2,4,-3,1],[0]*8,[0]*5]
buf=[((ct.c_double if j==2 else ct.c_longlong)*len(a))(*a) for j,a in enumerate(data)]
fn(*buf)
observed=[list(a) for a in buf]
assert observed==[[4],[2,4,3,1,4],[30.,40.,50.,10.,20.],[5],[1,0,2,2],
                  data[5],data[6],[-3,3,2,2,4,1,3,2],[3,0,0,0,0]]
print(json.dumps(dict(inputs=data,observed=observed)))
