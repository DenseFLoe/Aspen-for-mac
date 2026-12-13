"""Recover wheel bytes named in the R2 installation record. Inspect the old environment read-only."""
from integrity import LIB,ROOT,SOURCES,digest,save
import json, csv, hashlib, zipfile, sys, urllib.request
from pathlib import Path

out=ROOT / (sys.argv[1] if len(sys.argv)>1 else 'wheels')
if out.resolve().parent!=ROOT:raise ValueError('fresh local subdirectory required')
out.mkdir()
r2=SOURCES['R2']
archive=r2/'evidence/pip2.json'
site=r2/'env/venv/Lib/site-packages'
check={row[66:]:row[:64] for row in (r2/'SHA256SUMS.txt').read_text('utf-8-sig').splitlines()}
if digest(archive)!=check['evidence/pip2.json']:raise ValueError('old install receipt')
report={}
with (out/'source.csv').open('x',encoding='utf-8-sig',newline='') as f:
    w=csv.writer(f)
    w.writerow(('wheel','wheelSHA256','member','memberSHA256','currentRelativeToLibrary','currentSHA256','identical'))
    for item in json.loads(archive.read_bytes())['install']:
        name=item['metadata']['name'].lower()
        if name not in ('angr','claripy','pyvex'):continue
        meta=item['download_info']
        url=meta['url']
        if not url.startswith('https://files.pythonhosted.org/packages/'):raise ValueError(url)
        p=out/url.split('/')[-1]
        expected=meta['archive_info']['hashes']['sha256']
        row=report[name]=dict(url=url,wheelSHA256=expected,identical=0,diff=[])
        try:
            prior=ROOT/'wheels'/p.name
            if prior.exists() and digest(prior)==expected:
                blob=prior.read_bytes()
            else:
                with urllib.request.urlopen(url,timeout=25) as resp:blob=resp.read()
            with p.open('xb') as q:q.write(blob)
            if digest(p)!=expected:raise ValueError('wheel mismatch')
            with zipfile.ZipFile(p) as z:
                for m in z.namelist():
                    if not m.startswith(name+'/') or m.endswith('/'):continue
                    if '..' in Path(m).parts:raise ValueError(m)
                    h=hashlib.sha256(z.read(m)).hexdigest()
                    t=site/m
                    actual=digest(t) if t.is_file() else 'missing'
                    same=actual==h
                    w.writerow((p.name,expected,m,h,t.relative_to(LIB).as_posix(),actual,same))
                    if same:row['identical']+=1
                    else:row['diff'].append(m)
        except Exception as e:row['error']=str(e)
        print(name,row,flush=True)
save(out/'sources.json',report)
if len(report)!=3 or any(row['diff'] or 'error' in row for row in report.values()):raise SystemExit(2)
