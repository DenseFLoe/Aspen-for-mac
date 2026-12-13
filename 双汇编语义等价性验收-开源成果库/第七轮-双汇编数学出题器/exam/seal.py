from base import *
SEALED=EX/'sealed'
def inputs():
    names=[EX/x for x in ('Policy.md','base.py','paper.py','seed.json','launch.py','seal.py')]
    return names+[p for p in sorted(SEALED.rglob('*')) if p.is_file() and p!=SEALED/'seal.json']
def verify():
    m=read(SEALED/'seal.json')
    check(m['freeze']==PIN and m['contracts']==lock(),'changed freeze')
    check(m['files']=={p.relative_to(EX).as_posix():h(p) for p in inputs()},'changed paper')
    return h(SEALED/'seal.json')
if __name__=='__main__':
    m=dict(at=stamp(),freeze=PIN,contracts=lock(),files={p.relative_to(EX).as_posix():h(p) for p in inputs()})
    dump(SEALED/'seal.json',m)
    print(verify(),len(m['files']))
