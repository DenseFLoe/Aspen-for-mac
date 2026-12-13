"""离线构建。只写本目录的派生文件。"""
from pathlib import Path
import hashlib, json, os
from urllib.parse import quote
root=Path(__file__).resolve().parent
# 状态发布器在独立预览目录中生成并验收。原件链接始终按正式入口定位。
stage=Path(globals().get('state_stage',root))
def read(name):
    p=stage/name
    return (p if p.is_file() else root/name).read_text('utf-8-sig')
def write(name,text): (stage/name).write_text(text,encoding='utf-8')
d=json.loads(read('data/roadmap.json'))
def ids(key):
    out=[x['id'] for x in d[key]]
    assert len(out)==len(set(out)),key
    return set(out)
ms=ids('modules')
assert ms=={f'{s}.{j+1}' for s,n in enumerate([6,8,3,4],1) for j in range(n)}
assert len(ids('common'))==2 and len(ids('groups'))==3 and len(ids('packs'))==4 and len(ids('stages'))==4
assert [x['members'] for x in d['groups']]==[['1.5','1.6'],[f'2.{i}' for i in range(1,7)],['3.2','3.3']]
ev,ts=ids('evidence'),ids('tools')
used=set()
for m in d['modules']+d['tools']:
    assert m['win'] in d['win'] and m['status'] in d['states']
    assert set(m['refs'])<=ev
    if 'main' in m:
        assert m['main'] and m['watch'] and set(m['main']+m['watch'])<=ts
        used.update(m['main']+m['watch'])
    if 'checks' in m:
        assert len(m['checks'])==3 and m['meaning'] and m['impact']['kind'] in d['impactKinds']
        for cell in m['checks']:
            assert cell['kind'] in d['checkKinds']
            assert cell['ref'] in m['refs'] if cell['kind']!='wait' else cell['ref'] is None
assert used==ts
for lane in d['groups'][1]['lanes']: assert set(lane['tools'])<=ts
pairs={(x['from'],x['to']) for x in d['edges']}
assert len(pairs)==len(d['edges'])
a,b=map(set,zip(*pairs))
assert ms<=a&b and a|b<=ms|set(d['terminals'])
assert {('4.1','4.3'),('4.2','4.3'),('4.3','4.4'),('3.3','4.1'),('3.3','4.2'),('3.3','4.4'),('1.6','1.5'),('3.3','3.2')}<=pairs
assert ('4.1','4.4') not in pairs
# 输出编号仅在本模块内有效，来源与去向共用一条接口记录。
for m in d['modules']:
    f=m['flow']
    assert all(f[k] for k in ('title','input','output','items','techIn','techOut'))
    valid=set(range(1,len(f['items'])+1))
    actual=set()
    for e in d['edges']:
        assert e['purpose'] and e['plain']
        if e['from']!=m['id']:continue
        assert e['items'] and set(e['items'])<=valid and len(e['items'])==len(set(e['items']))
        actual.update(e['items'])
    assert actual==valid, m['id']
folders={'s':root.parent.parent/'stage1-audit-20261212','1':root.parent,'5s':next(root.parent.glob('第五轮补充-*'))}
for i,num in enumerate('二三四五六七',2): folders[str(i)]=next(root.parent.glob(f'第{num}轮-*'))
md=['# 研究证据索引','', '原文行号按当前归档版本计算。摘要只限所列实验或查阅范围。待调查项目的关联资料只提供背景。','']
for e in d['evidence']:
    k,rest=e['path'].split('/',1)
    p=folders[k]/rest
    if 'owner' in e:
        assert p.resolve().is_relative_to((root.parent/'00-双汇编验收器研究分类').resolve())
    raw=p.read_bytes()
    if 'owner' in e: assert hashlib.sha256(raw).hexdigest()==e['expectedSha'],p
    e['sha']=hashlib.sha256(raw).hexdigest()
    lines=raw.decode('utf-8-sig').splitlines()
    e['line']=next((i for i,s in enumerate(lines,1) if e['key'] in s),None)
    assert e['line'],(p,e['key'])
    e['url']=quote(Path(os.path.relpath(p,root)).as_posix(),safe='/')
    md+=[f"## {e['id']}　{e['title']}",'',f"{e['status']}　{e['note']}",'',f"[{p.name}]({e['url']})　第 {e['line']} 行　检索词 {e['key']}",'',f"SHA-256　{e['sha']}",'']
# 模块内工具解读与实际资料分类。只读取本机索引和原归档。
import csv
guides=json.loads(read('data/tool-guides.json'))
assert set(guides)==ts
catalog=root.parent/'00-双汇编验收器研究分类'
index=catalog/'07-整体/02-统一证据与版本管理/资料位置索引.csv'
tool_index=catalog/'01-工具/00-工具登记与模块对应.csv'
def local_url(p):
    p=p.resolve()
    assert p.is_relative_to(root.parent.parent) and p.exists(),p
    return quote(Path(os.path.relpath(p,root)).as_posix(),safe='/')+('/' if p.is_dir() else '')
def rows(file):return list(csv.DictReader(file.read_text('utf-8-sig').splitlines()))
toolmap={r['名称']:r for r in rows(stage/'工具登记.csv' if stage!=root else tool_index)}
for t in d['tools']:
    g=guides[t['id']]
    expected={m['id'] for m in d['modules'] if t['id'] in m['main']+m['watch']}
    assert set(g['uses'])==expected and all(g[k] for k in ['what','test','limit']), t['id']
    for use in g['uses'].values(): assert use['job'] and use['why']
    for key,label in [('main','推荐模块'),('watch','参考模块')]:
        vals={m['id'] for m in d['modules'] if t['id'] in m[key]}
        assert vals==set(filter(None,toolmap[t['name']][label].split('、'))),t['id']
d['guides']=guides
links={}
for r in rows(index):
    shortcut,target=[catalog/Path(v.replace('\\','/')) for v in r.values()]
    links.setdefault(shortcut.parent,[]).append((shortcut,target.resolve()))
cmap={'register':local_url(tool_index),'tools':local_url(tool_index.parent),'root':local_url(catalog),'modules':{}}
summaries=list(catalog.glob('0[3-6]-*/**/01-研究资料/00-模块说明.txt'))
hashes={e['id']:e['sha'] for e in d['evidence']}
md+=['## 分类目录与原件对应','']
for m in d['modules']:
    mid=m['id']
    page,=[p for p in summaries if p.parent.parent.name.startswith(mid+'-')]
    db=page.parent
    assert db.name=='01-研究资料'
    out={'study':local_url(db),'work':local_url(db.parent/'02-模块研发成果'),'note':local_url(page),'path':db.relative_to(catalog).as_posix(),'extra':[],'sources':{}}
    if '联合工作区' in db.parent.parent.name:
        out['joint']=local_url(db.parent.parent/'01-研究资料')
        out['jointWork']=local_url(db.parent.parent/'02-研发成果')
    for shortcut,p in links[db]:
        assert shortcut.is_file() and shortcut.suffix=='.lnk'
        ident=shortcut.stem.split(' ')[0]
        if ident in hashes:
            assert hashlib.sha256(p.read_bytes()).hexdigest()==hashes[ident],(mid,p)
            out['sources'][ident]=local_url(p)
        else:
            out['extra'].append({'title':shortcut.stem.removeprefix('补充资料-'),'url':local_url(p)})
    for e in d['evidence']:
        if e['id'] in m['refs'] and e['id'] not in out['sources']:
            out['sources'][e['id']]=e['url']
    assert set(out['sources'])==set(m['refs']),(mid,m['refs'],out['sources'])
    cmap['modules'][mid]=out
    md+=[f"### {mid}　{m['name']}",'',f"[研究资料]({out['study']}) · [模块说明]({out['note']}) · [模块研发成果]({out['work']})",'',' · '.join('['+k+']('+v+')' for k,v in out['sources'].items()),'']
d['catalog']=cmap
print('分类映射',len(cmap['modules']),sum(len(m['sources']) for m in cmap['modules'].values()),sum(len(m['extra']) for m in cmap['modules'].values()))
# 每个按钮绑定原有的检查项名称和状态。附加原件必须与历史清单一致。
from functools import lru_cache
@lru_cache(maxsize=None)
def original_manifest(f):
    if f.suffix=='.csv':
        return {r['path'].replace('\\','/'):r['sha256'].lower() for r in rows(f)}
    return {line[66:].strip().replace('\\','/'):line[:64].lower() for line in f.read_text('utf-8-sig').splitlines()}
pr=json.loads(read('data/progress.json'))
assert set(pr['checks'])==ms
lookup={e['id']:e for e in d['evidence']}
md+=['## 研究进度的补充原始记录','','下列文件按历轮归档清单核对。未确认项的关联记录只说明已有工作的范围。','']
for r in pr['records']:
    k,rest=r['path'].split('/',1)
    p=(folders[k]/rest).resolve()
    r['url']=local_url(p)
    r['sha']=hashlib.sha256(p.read_bytes()).hexdigest()
    manifest=next(a/name for a in p.parents for name in ('SHA256SUMS.txt','SHA256.csv') if (a/name).is_file())
    assert original_manifest(manifest).get(p.relative_to(manifest.parent).as_posix())==r['sha'],p
    assert r['id'] not in lookup
    lookup[r['id']]=r
    if r['key']:
        with p.open(encoding='utf-8-sig') as stream:
            r['line']=next((i for i,s in enumerate(stream,1) if r['key'] in s),None)
        assert r['line'],r
    else:r['line']=1
    md += [f"- [{r['title']}]({r['url']})　{r['id']}　行 {r['line']}　{r['sha']}"]
allrefs=set()
for m in d['modules']:
    for prior,entry in zip(m['checks'],pr['checks'][m['id']],strict=True):
        assert prior['label']==entry['label'] and prior['kind']==entry['kind'],entry
        assert all(entry[k] for k in ['what','method','result','can','cannot','risk','next','tech','refs'])
        if prior['ref']:assert prior['ref'] in entry['refs'],entry
        assert set(entry['refs'])<=set(lookup)
        allrefs.update(entry['refs'])
assert all(r['id'] in allrefs for r in pr['records'])
d['progress']=pr
for g in d['groups']:
    if 'checks' in g:
        assert set(g['refs'])<=ev and len(g['checks'])==3 and g['status'] in d['states']
        md+=['### '+g['id']+'　'+g['name'],'',g['progress'],'','　'.join(g['refs']),'']
print('阅读卡与补充原件',sum(map(len,pr['checks'].values())),len(pr['records']))
write('研究证据索引.md','\n'.join(md))
src='window.ROADMAP='+json.dumps(d,ensure_ascii=False,separators=(',',':')).replace('<','\\u003c')+';'
write('data/roadmap.js',src)
if (root/'app.js').exists():
    html=read('index.html').replace('<link rel="stylesheet" href="style.css">','<style>'+read('style.css')+'</style>')
    for file in ['data/roadmap.js','app.js']:
        html=html.replace(f'<script src="{file}"></script>','<script>'+read(file)+'</script>')
    assert '<script src=' not in html and '<link rel=' not in html
    write('自包含.html',html)
print('OK',len(ms),len(ts),len(ev),len(pairs))
