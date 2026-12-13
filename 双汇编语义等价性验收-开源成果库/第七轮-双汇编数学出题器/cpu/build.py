"""Rebuild fixed arithmetic probes in a fresh directory. No input assembly path."""
from pathlib import Path
import subprocess, sys, hashlib, os, struct, re, json, platform
from datetime import datetime
ROOT=Path(__file__).resolve().parent
TOOLS=ROOT.parents[2]/'tool'/'编译工具链'/'MinGW'
OPS={'mov':0x89,'add':0x01,'sub':0x29,'xor':0x31,'and':0x21,'or':0x09}
REG=('eax','ecx','edx')
FORMS=[(op,d,s) for op in OPS for d in range(3) for s in range(3)]
def leaf(n):
    seq=[('mov',0,1)]
    motif=[('sub',0,2),('xor',0,1),('and',1,1),('add',0,2),('or',2,2),('add',0,1),('xor',0,2)]
    while len(seq)<n-1: seq.extend(motif)
    return seq[:n-1]
LENGTHS=(3,41,128,256,1024)
LEAVES=[leaf(n) for n in LENGTHS]
def text(form):
    op,d,s=form
    return f'{op} {REG[d]},{REG[s]}'
def pair(form):
    op,d,s=form
    return bytes((OPS[op],0xc0+8*s+d))
def sha(path):
    return hashlib.sha256(path.read_bytes()).hexdigest()
def make_asm(bits,aligned=False,sampled=False):
    is64=bits==64
    u='' if is64 else '_'
    ax,cx,dx,sp,di=('rax','rcx','rdx','rsp','rdi') if is64 else ('eax','ecx','edx','esp','edi')
    base='r11' if is64 else di
    pushflags='pushfq' if is64 else 'pushfd'
    def store(reg,index,ptr=di):return f'mov [{ptr}+{index*8}],{reg}'
    def snap(index):
        return [store(reg,index+j,base) for j,reg in enumerate((ax,cx,dx))]+[pushflags,f'pop {"qword" if is64 else "dword"} ptr [{base}+{(index+3)*8}]']
    def load(ptr):
        return [f'mov {ax},[{ptr}]',f'mov {cx},[{ptr}+8]',f'mov {dx},[{ptr}+16]']
    def label(name):return [f'.globl {name}',f'{name}:']
    def address(name):return f'lea rax,[rip+{name}]' if is64 else f'mov eax,offset flat:{name}'
    asm=['.intel_syntax noprefix','.text']
    for i,form in enumerate(FORMS):
        asm+=label(f'{u}p{i}')
        asm+=['mov r11,rcx'] if is64 else ['push edi','mov edi,[esp+8]']
        asm+=[f'mov {ax},[{base}+24]',f'add al,[{base}+32]']
        asm+=load(base)+snap(5)
        if sampled:asm+=[store(sp,23,base)]
        if aligned:asm+=[f'jmp beginP{i}', '.balign 4096,0']
        asm+=label(f'beginP{i}')+[text(form)]+label(f'endP{i}')+snap(9)
        if not is64:asm+=['pop edi']
        asm+=['ret']
    # Instrumented monitor is separate. The caller keeps a private data pointer in EDI/RDI.
    asm+=label('monitor')
    asm+=[store(sp,11),store(ax,13),store(cx,14),store(dx,15),f'mov {ax},[{sp}]',store(ax,12)]
    if is64: asm+=['mov [rsp+8],rcx','mov [rsp+16],rdx','mov [rsp+24],rax','mov [rsp+32],rax']
    asm+=['mov eax,ecx','sub eax,edx','ret']
    for i,seq in enumerate(LEAVES):
        lname=f'leaf{i}' if is64 else f'"@leaf{i}@8"'
        if aligned:asm+=['.balign 4096,0']
        asm+=label(lname)+label(f'beginL{i}')+[text(f) for f in seq]+['ret']+label(f'endL{i}')
        if aligned:asm+=['.balign 4096,0']
        if sampled:
            asm+=label(f'stampL{i}')+[store(sp,23),f'mov {ax},[{sp}]',store(ax,22),f'mov {ax},[{di}]']+label(f'jumpL{i}')+[f'jmp {lname}']
        name=f'{u}call{i}'
        if is64:asm+=[f'.seh_proc {name}']
        asm+=label(name)
        asm+=['push rdi','.seh_pushreg rdi','sub rsp,32','.seh_stackalloc 32','.seh_endprologue','mov rdi,rcx'] if is64 else ['push edi','mov edi,[esp+8]','sub esp,8']
        asm+=[store(sp,5),address(f'backL{i}'),store(ax,6)]+load(di)
        if aligned:asm+=[pushflags,f'pop {"qword" if is64 else "dword"} ptr [{di}+160]']
        dest=f'stampL{i}' if sampled else lname
        asm+=[f'call {dest}']+label(f'backL{i}')+[store(sp,7),store(ax,8),store(cx,9),store(dx,10)]
        if aligned:asm+=[pushflags,f'pop {"qword" if is64 else "dword"} ptr [{di}+168]']
        asm+=[store(sp,19),address(f'backM{i}'),store(ax,16)]+load(di)
        asm+=['call monitor']+label(f'backM{i}')+[store(sp,17),store(ax,18)]
        asm+=['add rsp,32','pop rdi','ret','.seh_endproc'] if is64 else ['add esp,8','pop edi','ret']
    return '\n'.join(asm)+'\n'
def decls():
    c=[]
    for i in range(len(FORMS)):c.append(f'extern void p{i}(Slot*);')
    for i in range(len(LEAVES)):
        c+=[f'extern uint32_t FAST leaf{i}(uint32_t,uint32_t);',f'extern void call{i}(Slot*);']
    for ty,name,pre,n in [('Probe','probes','p',len(FORMS)),('Probe','calls','call',len(LEAVES)),('Leaf','leaves','leaf',len(LEAVES))]:
        c.append(f'static {ty} const {name}[]='+'{'+','.join(pre+str(i) for i in range(n))+'};')
    return '\n'.join(c)+'\n'
def invoke(*argv):
    with open('build.log','a',encoding='utf8') as f:
        print('$',*argv,file=f,flush=True)
        proc=subprocess.run(argv,stdout=subprocess.PIPE,stderr=f,timeout=60)
        print(proc.stdout.decode('utf8','replace'),file=f)
        proc.check_returncode()
        return proc.stdout.decode('ascii','replace').replace('\r\n','\n')
def build(bits,aligned=False,sampled=False):
    tools=TOOLS/('x64/m64' if bits==64 else 'x86/m32')/'bin'
    gcc,gas,ld,nm,od=[tools/(x+'.exe') for x in ['gcc','as','ld','nm','objdump']]
    for x in [gcc,gas,ld,nm,od]:
        with open('tools.tsv','a',encoding='utf8') as f:print(bits,x.relative_to(ROOT.parents[2]).as_posix(),sha(x),sep='\t',file=f)
        invoke(x,'--version')
    file=f'cpu{bits}'
    asm=file+'.s'
    Path(asm).write_text(make_asm(bits,aligned,sampled),encoding='ascii')
    invoke(gas,'-o',file+'.o',asm)
    obj=f'driver{bits}.o'
    opt=['-DPAGE_EVIDENCE=1'] if aligned else []
    if sampled:opt+=['-DSAMPLE_SLOT=1']
    invoke(gcc,*opt,'-O2','-save-temps=obj','-Wall','-Wextra','-c','driver.c','-o',obj)
    exe=file+'.exe'
    # Build via local copied MinGW libs to avoid non-ASCII paths (as in R5 supplement).
    target=invoke(gcc,'-dumpmachine').strip()
    g=next((tools.parent/'lib/gcc'/target).glob('*/crtbegin.o')).parent
    t=tools.parent/target/'lib'
    link=Path(f'link{bits}'); link.mkdir()
    libs='mingw32 gcc gcc_eh moldname mingwex msvcrt kernel32 user32 advapi32 shell32'.split()
    for item in ['crt2.o','crtbegin.o','crtend.o']+[f'lib{lib}.a' for lib in libs]:
        src=next(p/item for p in (g,t) if (p/item).is_file())
        (link/item).write_bytes(src.read_bytes())
        with open('tools.tsv','a',encoding='utf8') as f:print(bits,src.relative_to(ROOT.parents[2]).as_posix(),sha(src),sep='\t',file=f)
    invoke(ld,'--no-insert-timestamp','-o',exe,'-L'+str(link),link/'crt2.o',link/'crtbegin.o',obj,file+'.o','--start-group',*['-l'+lib for lib in libs],'--end-group',link/'crtend.o')
    symbols=invoke(nm,'-n',exe)
    sym={line.split()[2]:int(line.split()[0],16) for line in symbols.splitlines() if len(line.split())==3 and re.search(r' (begin|end|back|stamp|jump)[LPM][0-9]+$',line)}
    heads=invoke(od,'-h',exe)
    sc=next(line for line in heads.splitlines() if ' .text ' in line).split()
    delta=int(sc[5],16)-int(sc[3],16)
    first=next(int(line.split()[0],16) for line in symbols.splitlines() if line.endswith(' p0') or line.endswith(' _p0'))
    dis=invoke(od,'-d','-Mintel','--start-address='+str(first),'--stop-address='+str(max(sym.values())+32),exe)
    Path(file+'.dis').write_text(dis,encoding='ascii')
    pe=Path(exe).read_bytes()
    nt=struct.unpack_from('<I',pe,0x3c)[0]
    assert pe[nt:nt+4]==b'PE\0\0' and struct.unpack_from('<H',pe,nt+4)[0]==(0x8664 if bits==64 else 0x14c)
    rec={'bits':bits,'sha256':sha(Path(exe)),'forms':[],'leaves':[]}
    for name,forms in [('P',[[x] for x in FORMS]),('L',LEAVES)]:
        for i,fs in enumerate(forms):
            a=sym[f'begin{name}{i}']; b=sym[f'end{name}{i}']
            if aligned:assert a%4096==0
            raw=pe[a+delta:b+delta]
            assert raw==b''.join(pair(x) for x in fs)+(b'\xc3' if name=='L' else b''),(i,raw.hex())
            obj={'i':i,'va':a,'file_offset':a+delta,'hex':raw.hex(),'asm':[text(x) for x in fs]+(['ret'] if name=='L' else [])}
            if name=='L':
                back=sym[f'backL{i}']
                dest=sym[f'stampL{i}'] if sampled else a
                assert pe[back-5+delta]==0xe8 and back+struct.unpack_from('<i',pe,back-4+delta)[0]==dest
                if sampled:
                    jump=sym[f'jumpL{i}']
                    assert pe[jump+delta]==0xe9 and jump+5+struct.unpack_from('<i',pe,jump+1+delta)[0]==a
                    obj.update(stamp=dest,jump=jump)
                obj.update(backL=back,backM=sym[f'backM{i}'])
            rec['forms' if name=='P' else 'leaves'].append(obj)
    Path(file+'.json').write_text(json.dumps(rec,indent=2),encoding='utf8')
    print(exe,rec['sha256'],len(rec['forms']),len(rec['leaves']))
def main(aligned=False,sampled=False):
    if not __debug__ or len(sys.argv)!=2 or re.fullmatch('[a-zA-Z0-9_-]+',sys.argv[1]) is None:raise SystemExit('py -3 -B -X utf8 build.py NEW_DIRECTORY')
    job=ROOT/sys.argv[1];job.mkdir();os.chdir(job)
    Path('build.log').write_text(str((datetime.now().astimezone().isoformat(),platform.platform(),platform.python_version()))+'\n',encoding='utf8')
    Path('forms.inc').write_text(decls(),encoding='ascii')
    Path('driver.c').write_bytes((ROOT/'driver.c').read_bytes())
    if aligned:
        Path('page.h').write_bytes((ROOT/'page.h').read_bytes())
        names=[]
        with open('ranges.inc','w',encoding='ascii') as f:
            for name,forms in [('P',[[x] for x in FORMS]),('L',LEAVES)]:
                for i,fs in enumerate(forms):
                    raw=b''.join(pair(x) for x in fs)+(b'\xc3' if name=='L' else b'')
                    key=f'{name}{i}'
                    print(f'extern const unsigned char begin{key}[] __asm__("begin{key}");',file=f)
                    print(f'static const unsigned char ref{key}[]={{'+','.join(map(str,raw))+'};',file=f)
                    names.append(f'{{begin{key},ref{key},sizeof(ref{key})}}')
            print('static const Range ranges[]={'+','.join(names)+'};',file=f)
    for bits in (32,64):build(bits,aligned,sampled)
if __name__=='__main__':main()
