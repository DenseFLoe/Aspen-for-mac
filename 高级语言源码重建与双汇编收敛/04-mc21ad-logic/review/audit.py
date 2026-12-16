"""Independent audit. Run with py -3 -B -X utf8 review/audit.py fresh-name."""
import hashlib,json,subprocess,sys,re,zipfile
from pathlib import Path
here=Path(__file__).resolve().parent
work=here.parent
project=work.parents[1]
prev=work.parent/"03-mc21ad-text"
base=work/"runs/08"
check={}
def record(key,b,expected):
    h=hashlib.sha256(b).hexdigest()
    if h!=expected: raise ValueError(key,h)
    check[key]=h
ar=Path("C:/Program Files/AspenTech/Aspen Open Solvers V15.0/Lib/aos_base.lib").read_bytes()
record("library",ar,"c0dc08130b3f3b7864b9d6f6c05a2e2d7abf11996fe09af947429e25032deac1")
assert ar[:8]==b"!<arch>\n"
pos=8
while pos<0xd5228:
    head=ar[pos:pos+60]
    assert head[58:]==b"`\n"
    n=int(head[48:58])
    if head[:16].strip()==b'//': names=ar[pos+60:pos+60+n]
    pos+=60+n+(n%2)
assert pos==0xd5228
h=ar[pos:pos+60]
assert h[:16].strip()==b"/2193" and int(h[48:58])==5016
name=names[int(h[1:16]):].split(b'\0',1)[0].split(b'/\n',1)[0]
assert name==b"x64\\Release\\mc21ad.obj"
record("member",ar[pos+60:pos+60+5016],"cdb23fa46393e96b3919df663a396bfc35c8c2e1c0b4c80e4c6c68cde34b14f6")
z=project/"逐文件逆向成果（2A）/mc21ad.obj/逆向成果/mc21ad.obj.20261208-dsh-2200.source.zip"
record("2A",z.read_bytes(),"e2ca9178d4b794c1357112d6695c91c08e872f4725c636d692e43acab14592fd")
with zipfile.ZipFile(z) as archive:
    assert archive.namelist().count("mc21ad.s")==1
    a=archive.read("mc21ad.s")
record("A",a,"f5c7d3ce0fecc870771feed46b1bd545f0dab8458baa2ca65dc313e1005ff608")
assert (prev/'A.s').read_bytes()==a
record("old B",(prev/'B.s').read_bytes(),"54881e34dceb5632c3adbd561e65bb656b1417fc364c70a4582f8f308552ac2e")
src=(base/'mc21ad.f90').read_bytes()
record("08",src,"a8946678b54b2984a366a9a77543748623dea7a6f687c0fcce437441030115d5")
b=(base/'mc21ad.asm').read_bytes()
record("08 B",b,"1f222322ff5e85515f6d17cbe34d8cb7e1a575177b4511e955aa8778f4b08ba8")
fc=project/".local/ifort-ab-20261213/tools/2024.2.1/bin/ifort.exe"
shared=project/".local/ifx-ab-20261213/tools/shared"
record("ifort",fc.read_bytes(),"335ced30cbbea007ef2f629b9a66956d65ceb05777c73bd062940edfc30febe2")
record("fortcom",(fc.parent/'fortcom.exe').read_bytes(),"4ea5e8bdd0a73f1302fb45d5845ba159ea2b28d5afffceffdf56f34fcfe6aba7")
assert re.fullmatch('[a-z0-9-]+',sys.argv[1]) and __debug__
out=here/sys.argv[1]
out.mkdir()
(out/'mc21ad.f90').write_bytes(src)
env=dict(PATH=f'{shared};C:/Windows/System32;C:/Windows',TEMP=str(out),TMP=str(out),SystemRoot='C:/Windows',WINDIR='C:/Windows',COMSPEC='C:/Windows/System32/cmd.exe')
r=subprocess.run([fc,"/nologo","/S","/MD","/O2","/winapp","mc21ad.f90"],cwd=out,env=env,capture_output=True)
(out/'cold.log').write_bytes(r.stdout+r.stderr)
r.check_returncode()
record("cold B",(out/'mc21ad.asm').read_bytes(),check['08 B'])
assert (out/'mc21ad.asm').read_bytes()==b
assert not list(out.glob('*.obj'))
assert a==(prev/'A.s').read_bytes()
print(json.dumps(check,indent=2))
def control_flow(lines):
    events=[]
    positions={}
    for line in lines:
        line=line.split(';')[0].split('#')[0].strip()
        if line.endswith(':'):
            positions[line.rstrip(':')]=len(events)
        if line.startswith(('j','ret','call')):
            events.append(line.split())
    return [(op,positions[args[0]] if op.startswith('j') else ''.join(args)) for op,*args in events]
def counts(data):
    out={}
    for op,target in data:
        typ='jcc' if op.startswith('j') and op!='jmp' else op
        out[typ]=out.get(typ,0)+1
    return out
a_lines=a.decode().splitlines()
b_lines=b.decode().splitlines()
for label,aa,bb in [('AD',a_lines[36:486],b_lines[22:678]),('BD',a_lines[486:920],b_lines[719:1369])]:
    ma=control_flow(aa)
    mb=control_flow(bb)
    assert ma==mb and len(ma)==62
    print(label,counts(ma))
    check[label]=dict(counts=counts(ma),control_flow=ma)
(out/'evidence.json').write_text(json.dumps(check,indent=2)+'\n',encoding='utf8')
