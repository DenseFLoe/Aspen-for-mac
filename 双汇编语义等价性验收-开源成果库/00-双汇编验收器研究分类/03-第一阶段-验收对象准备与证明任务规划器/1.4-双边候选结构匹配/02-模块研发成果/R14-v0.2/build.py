"""New programs. LLVM COFF symbols/assembler labels identify the external answers."""
from lab import *
from coff_fixture import parse_obj
import re
src=P(__file__).resolve().parent
def compile_one(root,name,text,bits,asm,flags):
    p=root/name;p.mkdir(parents=True,exist_ok=True)
    filename='unit.s' if asm else 'unit.c'
    put(p/filename,text)
    run(p,'compile',[LLVM/'clang.exe','-target',('x86_64' if bits==64 else 'i686')+'-windows-gnu',
         *flags,'-c',filename,'-o','unit.obj'],env={'SOURCE_DATE_EPOCH':'946684800'})
    run(p,'symbols',[LLVM/'llvm-readobj.exe','--symbols','--sections','--relocations','unit.obj'])
    b=(p/'unit.obj').read_bytes();obj=parse_obj(b)
    marks={}
    for s in obj['sections']:
        if not s['stored'] or not s['execute']:continue
        names=[v['name'].removeprefix('_') for v in obj['symbols'] if v['section']==s['id'] and
                   v['offset']==0 and v['type']==32]
        check(len(names)==1 and names[0] not in marks and names[0] in (p/'symbols.out').read_text(),(s['name'],names))
        marks[names[0]]='s'+str(s['id'])
    return dict(build=name,sha256=sha(b),bits=bits,marks=marks)

def switches(r,rev):
    text=''
    for i,name in enumerate(r['anchors']):
        text+=f'.section .text${name},"xr"\n.globl {name}\n.def {name}; .scl 2; .type 32; .endef\n{name}:\n movl ${17+i},%eax\n ret\n'
    labels={}
    for k in ([2,0,3,1] if rev else [0,1,2,3]):
        name=r['joint'][k][rev];order=r['joint'][k][2]
        # Local fallthrough order changes too, independently of table order.
        ends=[2,0,3,1] if rev else [0,1,2,3]
        text+=f""".section .text${name},"xr"
.globl {name}
.def {name}; .scl 2; .type 32; .endef
{name}:
 cmpl ${len(order)-1},%ecx
 ja done{k}
 movl %ecx,%eax
 leaq tbl{k}(%rip),%rdx
 movslq (%rdx,%rax,4),%rax
 addq %rdx,%rax
site{k}:
 jmp *%rax
"""
        for h in ends:text+=f"arm{k}_{h}:\n jmp {r['anchors'][h]}\n"
        text+=f'done{k}:\n ret\n.section .rdata${name},"dr"\ntbl{k}:\n'
        for v in order:text+=f' .long arm{k}_{v}-tbl{k}\n'
        labels[name]=dict(site='site'+str(k),default='done'+str(k),arms=[f'arm{k}_{v}' for v in order])
    return text,labels
def make(root):
    r=load(src/'rubric.json');objects={};papers=[]
    for bits in [32,64]:
        for side in (0,1):
            for opt in (0,2):
                n=f'n{bits}{side}{opt}'
                objects[n]=compile_one(root,n,(src/'novel.c').read_bytes(),bits,False,[
                 '-ffunction-sections','-fno-ident','-fno-asynchronous-unwind-tables','-fno-unwind-tables',
                 '-O'+str(opt),'-DREV='+str(side)])
        for left,right in [(0,2),(2,0),(2,2)]:
            a,b=f'n{bits}0{left}',f'n{bits}1{right}'
            for s,t in [(a,b),(b,a)]:
                rev=int(s==b)
                def role(n,k):return [objects[n]['marks'][v] for v in k.split()]
                spec=dict(positive=[[role(s,p[rev]),role(t,p[1-rev])] for p in r['positive']],
                    unpaired=[role(s,r['unpaired'][rev]),role(t,r['unpaired'][1-rev])])
                for index,n in enumerate((s,t)):
                    allids=[q for p in spec['positive'] for q in p[index]]+spec['unpaired'][index]
                    check(sorted(allids)==sorted(objects[n]['marks'].values()),'unaccounted source role')
                papers.append(dict(suite='novel',A=s,B=t,primary=spec))
    for rev in [0,1]:
        name='route'+str(rev);code,tags=switches(r,rev)
        rec=compile_one(root,name,code,64,True,[])
        data=parse_obj((root/name/'unit.obj').read_bytes())
        def tag(lab):
            v,=[x for x in data['symbols'] if x['name']==lab]
            check(lab in (root/name/'symbols.out').read_text(),'assembler label missing')
            return v['offset']
        rec['gold']={rec['marks'][n]:dict(site=tag(v['site']),default=tag(v['default']),targets=list(map(tag,v['arms']))) for n,v in tags.items()}
        objects[name]=rec
    # A third build forces a label permutation AND a changed body. Selector semantics unchanged.
    src2,labels=switches(r,1)
    alias={p[1]:r['joint'][(i+1)%len(r['joint'])][0] for i,p in enumerate(r['joint'])}
    for n,v in alias.items():src2=src2.replace(n,v)
    src2=src2.replace(' cmpl',' testl %ecx,%ecx\n cmpl')
    rec=compile_one(root,'route2',src2,64,True,[])
    name='route2'
    data=parse_obj((root/'route2/unit.obj').read_bytes())
    rec['gold']={rec['marks'][alias[n]]:dict(site=tag(v['site']),default=tag(v['default']),targets=list(map(tag,v['arms']))) for n,v in labels.items()}
    objects['route2']=rec
    for s,t in [('route0','route1'),('route1','route0'),('route0','route2'),('route2','route0')]:
        rev=int(s!='route0');rows=[(n,n) for n in r['anchors']]+[(p[0],alias[p[1]] if 'route2' in [s,t] else p[1]) for p in r['joint']]
        spec=dict(positive=[[[objects[s]['marks'][p[rev]]],[objects[t]['marks'][p[1-rev]]]] for p in rows],unpaired=[[],[]])
        papers.append(dict(suite='swapped' if 'route2' in [s,t] else 'route',A=s,B=t,primary=spec))
    dump(root/'truth.json',dict(objects=objects,papers=papers,rubric=digest(src/'rubric.json')))
if __name__=='__main__':make(P(sys.argv[1]).resolve())
