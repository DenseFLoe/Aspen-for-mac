"""Read-only content check of six archives and R5 supplement, excluding any unlisted files."""
from pathlib import Path
import csv, hashlib, json, sys, zipfile
from collections import Counter

LIB = Path(__file__).resolve().parents[2]
ROOT = Path(__file__).resolve().parent
SOURCES = {"R1":LIB}
for num, prefix in [('R2','第二轮-'),('R3','第三轮-'),('R4','第四轮-'),('R5','第五轮-'),('R5+','第五轮补充-'),('R6','第六轮-')]:
    [folder] = LIB.glob(prefix + '*')
    SOURCES[num] = folder
def digest(path):
    with path.open('rb') as f:
        return hashlib.file_digest(f, 'sha256').hexdigest()

def csvrows(path):
    with path.open('r',encoding='utf-8-sig',newline='') as f:
        return list(csv.DictReader(f))

def save(path, value):
    with path.open('x',encoding='utf8') as f:
        json.dump(value, f, ensure_ascii=False, indent=2)

def audit(out):
    receipt = {p:(h,s) for p,h,s,_ in map(json.loads,(SOURCES['R3']/'cleanup/已清理.jsonl').read_text('utf-8-sig').splitlines())}
    result = {}
    issues = []
    with (out/'all-files.csv').open('x',encoding='utf-8-sig',newline='') as f:
        w=csv.writer(f)
        w.writerow(('轮次','成果库相对路径','旧清单SHA256','现场SHA256','现场字节数','比对'))
        for name,folder in SOURCES.items():
            manifest = folder/'SHA256SUMS.txt'
            found = set()
            total = 0
            counts = Counter()
            mhash = digest(manifest)
            w.writerow((name,manifest.relative_to(LIB).as_posix(),'',mhash,manifest.stat().st_size,'MANIFEST'))
            for line in manifest.read_text('utf-8-sig').splitlines():
                sha, rel = line.split('  ',1)
                p = folder/rel
                if not p.is_relative_to(folder) or '..' in p.parts or not len(sha)==64 or rel in found: raise ValueError(line)
                found.add(rel)
                ref = p.relative_to(LIB).as_posix()
                if p.is_file():
                    size = p.stat().st_size
                    total+=size
                    got = digest(p)
                    st='MATCH' if got==sha else 'MISMATCH'
                else:
                    got=''
                    size=0
                    st='R3_RECORDED' if receipt.get(ref,('',0))[0]==sha else 'MISSING'
                    if st=='R3_RECORDED':receipt.pop(ref)
                if st not in {'MATCH','R3_RECORDED'}: issues.append([name,ref,st])
                w.writerow((name,ref,sha,got,size,st))
                counts[st]+=1
            result[name]=dict(manifest=mhash,listed=len(found),presentBytes=total,counts=counts)
            print(name,result[name],flush=True)
    issues.extend(['R3',p,'NOT_ACCOUNTED'] for p in receipt)
    zpath=SOURCES['R3']/'public/内嵌样例及记录.zip'
    rows=csvrows(SOURCES['R3']/'cleanup/保留成员.csv')
    with zipfile.ZipFile(zpath) as z:
        members={n:hashlib.sha256(z.read(n)).hexdigest() for n in z.namelist()}
        for item in rows:
            if members.get(item['保留位置'])!=item['成员SHA256']:issues.append(['R3',item['保留位置'],'INNER'])
    result['R3_archive']={'links':len(rows),'members':len(members),'uniqueHashes':len(set(members.values()))}
    result['issues']=issues
    print(result['R3_archive'],len(issues),flush=True)
    save(out/'integrity.json',result)
    if issues: raise SystemExit(2)

if __name__=='__main__':
    out = ROOT / (sys.argv[1] if len(sys.argv)>1 else 'capture')
    if out.resolve().parent!=ROOT:raise ValueError('new direct subdirectory required')
    out.mkdir()
    audit(out)
