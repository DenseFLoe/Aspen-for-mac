"""Isolated rerun of the archived, explicit reccmp core list. No Ghidra, remote or external binary fixtures."""
import paths14
from lab import *
import importlib.metadata as meta
import xml.etree.ElementTree as et
import re
from collections import Counter
def trial(d):
    root=STATIC/'round2';project=root/'code/reccmp';deps=root/'deps';prev=root/'runs/reccmp-core'
    prior=read(prev/'run.json')
    tests=[k for k in prior['cmd'] if k.startswith('tests/')]
    check(len(tests)==81 and all(re.fullmatch(r'tests/test_[A-Za-z0-9_]+\.py',k) for k in tests),'test selection')
    q=d/'area'
    check(not q.exists(),'fresh work area required')
    # Local, isolated copy of test inputs only. Package and dependency modules stay read-only.
    sources=[]
    for p in sorted((project/'tests').rglob('*'))+[project/'pyproject.toml']:
        if p.is_file() and p.suffix.lower() not in ('.pyc','.pyo') and '__pycache__' not in p.parts:
            target=q/p.relative_to(project);put(target,p.read_bytes())
            check(digest(target)==digest(p),'copy')
            sources.append(stamp(p))
    for p in sorted((project/'reccmp').rglob('*.py')):sources.append(stamp(p))
    table(d/'originals.csv',sources+[stamp(prev/f) for f in ['run.json','stdout.txt','junit.xml']])
    dump(d/'environment.json',dict(dependencies={x.name:x.version for x in meta.distributions(path=[str(deps)])},
                     pytest=stamp(deps/'pytest/__main__.py'),prior=stamp(prev/'run.json'),tests=tests))
    env=dict(PYTHONPATH=os.pathsep.join(str(p) for p in (deps,project,project/'src')),
        PYTEST_DISABLE_PLUGIN_AUTOLOAD='1',PYTEST_ADDOPTS='',HOME=str(q),USERPROFILE=str(q))
    args=[sys.executable,'-B','-X','utf8','-m','pytest','-q','--tb=short','-p','no:cacheprovider',
          '-o','addopts=','--junitxml='+str(d/'result.xml'),*tests]
    rec,out,err=run(d,'pytest',args,cwd=q,env=env,timeout=240,ok=None)
    print(rec['rc'],out.decode('utf8','replace')[-400:],err.decode('utf8','replace')[-180:])
    def outcomes(path):
        tests=et.parse(path).getroot().iter('testcase')
        values=[]
        for t in tests:
            skip=t.find('skipped')
            status='passed' if skip is None else 'xfail' if 'xfail' in skip.attrib.get('type','') else 'skip'
            if t.find('error') is not None:status='error'
            if t.find('failure') is not None:status='failure'
            values.append((t.attrib['classname'],t.attrib['name'],status))
        return values
    orig=outcomes(prev/'junit.xml');present=outcomes(d/'result.xml')
    diff=Counter(present)-Counter(orig);lost=Counter(orig)-Counter(present)
    qn=Counter(w for c,n,w in present)
    dump(d/'comparison.json',dict(prior=Counter(w for c,n,w in orig),current=qn,additional=list(diff.items()),missing=list(lost.items()),
          core_matching=Counter(w for c,n,w in present if 'test_match_msvc' in c)))
    print('present',qn,'diff',sum(diff.values()),'lost',sum(lost.values()))
    check(rec['rc']==0 and not diff and not lost,'core expectation drift')
if __name__=='__main__':trial(P(sys.argv[1]).resolve()/'core')
