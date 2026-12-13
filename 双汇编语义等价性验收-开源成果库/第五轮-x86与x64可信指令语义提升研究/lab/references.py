from acquire import *
def safe(name,fn):
 try:return fn()
 except Exception as ex: print('FAIL',name,repr(ex),flush=True)
def vex():
 rev=json.loads((meta/'pyvex-commit.json').read_bytes())['sha']
 a=js(f'https://api.github.com/repos/angr/pyvex/contents/vex?ref={rev}','pyvex-gitlink')
 print('vex gitlink',a['sha']);gh('angr/vex',a['sha'])
safe('vex',vex)
def tr():
 a=js('https://api.github.com/repos/JonathanSalwan/Triton/tags?per_page=100','triton-tags')
 print('Triton tags',[t['name'] for t in a][:10])
 tag=next((t['name'] for t in a if 'rc4' in t['name']),'')
 gh('JonathanSalwan/Triton',tag)
safe('Triton',tr)
docs={
'K-PLDI2019.pdf':'https://fsl.cs.illinois.edu/publications/dasgupta-park-kasampalis-adve-rosu-2019-pldi.pdf',
'ACL2-32.pdf':'https://alessandrocoglio.info/acl2-2018-x86.pdf',
'ACL2-system.pdf':'https://www.cs.utexas.edu/~hunt/fmcad/fmcad14/proceedings/18_goel.pdf',
'libLISA.pdf':'https://liblisa.nl/liblisa.pdf',
'Fox-PLDI22.pdf':'https://www.ssrg.ece.vt.edu/papers/pldi22.pdf',
'Fox-CCS24.pdf':'https://ssrg.ece.vt.edu/papers/ccs24.pdf',
'Reopt-Lean.pdf':'https://leanprover-community.github.io/lt2021/slides/joe-towards-assured-decompilation-lean-together-2021.pdf',
'AFP-X86.html':'https://www.isa-afp.org/entries/X86_Semantics.html',
'X86_Semantics.tar.gz':'https://www.isa-afp.org/release/afp-X86_Semantics-current.tar.gz',
'X86_Semantics.pdf':'https://www.isa-afp.org/browser_info/current/AFP/X86_Semantics/document.pdf',
'libLISA-local.pdf':'https://ssrg.ece.vt.edu/papers/oopsla24.pdf'}
for n,url in docs.items():
 if n=='libLISA-local.pdf' and (d/'libLISA.pdf').exists():continue
 safe(n,lambda: source(n,url,72000000))
for repo in ['lifting-bits/remill','angr/pyvex','angr/vex','angr/pypcode','cea-sec/miasm','JonathanSalwan/Triton','kframework/X86-64-semantics','sdasgup3/validating-binary-decompilation','libLISA/liblisa','jyh/x86lean','ssrg-vt/FoxDec']:
 safe(repo,lambda:js('https://api.github.com/repos/'+repo+'/issues?state=closed&per_page=30',repo.split('/')[1]+'-closed'))
