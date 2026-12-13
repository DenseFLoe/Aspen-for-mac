"""从各自的研究状态合成路线图。不自动推断实验结论。仅用 Python 标准库。"""
import sys, os, re, json, csv, io, hashlib, runpy, subprocess, datetime as dt
from pathlib import Path
from copy import deepcopy
from urllib.parse import unquote
from contextlib import contextmanager
HERE=Path(__file__).resolve().parent
CAT=HERE.parent
ROAD=CAT.parent/'双汇编验收器-交互式研发路线图'
HISTORY=CAT/'07-整体/02-统一证据与版本管理/状态更新记录'
TOOLS=CAT/'01-工具/00-工具登记与模块对应.csv'
INDEX=CAT/'07-整体/02-统一证据与版本管理/资料位置索引.csv'
HEAD=HISTORY/'已发布.json'
PIN=HERE/'归档证据.json'
FIELDS='status win progress risk open impact refs'.split()
META='schema id name revision updated reviewer reason evidence'.split()
DETAIL='what method result can cannot risk next tech'.split()
def need(cond,why):
    if not cond: raise ValueError(why)
def pairs(items):
    r={}
    for k,v in items:
        need(k not in r,'JSON 键重复 '+k)
        r[k]=v
    return r
def decode(raw):
    return json.loads(raw.decode('utf-8-sig'),object_pairs_hook=pairs)
def read(p):
    try:return decode(p.read_bytes())
    except Exception as exc:raise ValueError(f'{p} 读取失败 {exc}') from exc
def encode(x):return (json.dumps(x,ensure_ascii=False,indent=2,allow_nan=False)+'\n').encode()
def digest(data):return hashlib.sha256(data).hexdigest()
def sha(p):return digest(p.read_bytes())
def write(p,b):
    p.parent.mkdir(parents=True,exist_ok=True)
    with p.open('xb') as f:f.write(b)
def replace(p,b):
    # 同目录独占创建本次发布的中间文件，完整落盘后再替换。
    pending=p.with_name(p.name+'.'+str(os.getpid())+'.pending')
    write(pending,b)
    os.replace(pending,p)
def text(v):return type(v)==str and v.strip() and '\x00' not in v
def exact(x,names,who):
    need(type(x)==dict and set(x)==set(names),f'{who} 字段缺失或多余 {set(x)^set(names) if type(x)==dict else "不是对象"}')
def ids(seq,who):
    need(type(seq)==list and seq and all(text(x) for x in seq) and len(set(seq))==len(seq),who+' 引用或列表为空、无效或重复')
def findpaths(d):
    out={}
    stages={s.name[:2]:s for s in CAT.glob('0[3-6]-*') if s.is_dir()}
    for g in d['groups']:
        stage=stages[f"0{int(g['members'][0][0])+2}"]
        folder,=stage.glob('*联合工作区'+g['id']+'-*')
        out[g['id']]=folder/'研究状态.json'
    for m in d['modules']:
        k=m['id']
        stage=stages[f"0{int(k[0])+2}"]
        for g in d['groups']:
            if k in g['members']:stage=out[g['id']].parent
        out[k]=stage/(k+'-'+m['name'])/'研究状态.json'
    need(len(out)==24,'结构变化，需先复核状态映射')
    for p in out.values():
        need(p.resolve()==p and p.is_file(),f'状态文件缺失或目录重定向 {p}')
    return out
def safe_file(folder,rel):
    need(text(rel) and '\\' not in rel and ':' not in rel and not Path(rel).is_absolute() and '..' not in Path(rel).parts,'证据路径应使用本目录内的相对路径')
    p=folder/rel
    need(p.resolve()==p and p.is_file() and p.relative_to(folder).parts[0] in ['01-研究资料','02-模块研发成果','02-研发成果'],'证据不在本项的资料或成果目录中 '+str(p))
    need(p.name!='00-模块说明.txt','模块说明随发布回写，不能作为不可变的证据原件')
    need(p.suffix.lower() in {'.txt','.md','.json','.jsonl','.csv','.tsv','.lean','.log'},'请提供 UTF-8 文本记录')
    return p
def local_records(states,paths,d):
    custom={}; pins=read(PIN)
    for k,s in states.items():
        need(type(s.get('evidence'))==list,k+' evidence 必须为数组')
        for e in s['evidence']:
            exact(e,'id title file sha256 key status note'.split(),k+' evidence')
            need(all(text(v) for v in e.values()) and e['status'] in d['states'],k+' 新证据字段为空或状态不合法')
            eid=e['id']
            need(re.fullmatch(re.escape(k)+r'-[A-Za-z0-9_-]+',eid) and eid not in pins and eid not in custom,'证据编号重复或未加本项前缀 '+eid)
            p=safe_file(paths[k].parent,e['file'])
            raw=p.read_bytes()
            need(digest(raw)==e['sha256'],eid+' 原件 SHA-256 不符')
            need(any(e['key'] in l for l in raw.decode('utf-8-sig').splitlines()),eid+' 找不到证据定位词')
            custom[eid]={a:e[a] for a in ('id','title','key','status','note')}
            custom[eid].update(path='1/'+p.relative_to(CAT.parent).as_posix(),expectedSha=e['sha256'],owner=k)
    return custom
def validate(states,paths,d,pr,old):
    need(set(states)==set(paths),'状态集合不匹配')
    custom=local_records(states,paths,d)
    base={x['id'] for x in d['evidence'] if 'owner' not in x}
    pins=read(PIN)
    need(base|{r['id'] for r in pr['records']}==set(pins),'历史证据编号改变，请与原归档核对')
    raw={t['id']:t for t in d['modules']+d['groups']}
    for k,s in states.items():
        m=raw[k];joint=k.startswith('J')
        exact(s,META+FIELDS+['checks']+(['members'] if joint else ['main','watch']),k)
        need(s['id']==k and s['name']==m['name'] and type(s['schema'])==int and s['schema']==1,k+' 身份或格式版本不符')
        need(type(s['revision'])==int and s['revision']>=1,k+' 修订号须为正整数')
        for t in ['reviewer','reason','updated','progress','risk','open']:need(text(s[t]),k+' 缺少 '+t)
        date=dt.date.fromisoformat(s['updated'])
        need(date.isoformat()==s['updated'] and date<=dt.datetime.now(dt.timezone(dt.timedelta(hours=8))).date(),k+' 日期应为实际复核日期')
        need(s['status'] in d['states'] and s['win'] in d['win'],k+' 状态或平台标签无效')
        exact(s['impact'],['kind','note'],k+' impact')
        need(s['impact']['kind'] in d['impactKinds'] and text(s['impact']['note']),k+' 风险不完整')
        ids(s['refs'],k)
        need(set(s['refs'])<=base|set(custom),k+' 存在未登记证据')
        need({e['id'] for e in s['evidence']}<=set(s['refs']),k+' 新证据须列入本项 refs')
        if joint:need(s['members']==m['members'],k+' 不允许改变工作区成员')
        else:
            ids(s['main'],k);ids(s['watch'],k)
            need(not set(s['main'])&set(s['watch']) and set(s['main']+s['watch'])==set(m['main']+m['watch']),k+' 仅可在已登记工具内调整推荐与备选')
            need(set(m['refs'])&base<=set(s['refs']),k+' 不得丢弃原有资料关联')
        need(type(s['checks'])==list and len(s['checks'])==3,k+' 需要三张检查卡')
        for j,c in enumerate(s['checks']):
            label=f'{k} 检查项 {j+1}'
            exact(c,['kind','ref','label']+([] if joint else DETAIL+['refs']),label)
            need(text(c['label']) and c['kind'] in d['checkKinds'],label+' 标签错误')
            need((c['ref'] is None if c['kind']=='wait' else c['ref'] in s['refs']),label+' 已判断的项目必须绑定证据，待确认项主引用须为空')
            if not joint:
                ids(c['refs'],label)
                need(all(text(c[t]) for t in DETAIL) and set(c['refs'])<=set(pins)|set(s['refs']),label+' 说明不全或引用无效')
                need(c['ref'] is None or c['ref'] in c['refs'],label+' 主证据不在详卡中')
        prev=old.get(k)
        if prev and prev!=s:
            need(s['revision']==prev['revision']+1 and s['updated']>=prev['updated'],k+' 版本冲突，先读取已发布版本并将 revision 加一')
            need(s['reason']!=prev['reason'] and s['reviewer']!='归档迁移',k+' 请填写本次核对人及变更说明')
            need(all(e in s['evidence'] for e in prev['evidence']) and set(prev['refs'])<=set(s['refs']),k+' 不能删除或改写已发布的证据，请追加新记录')
            for a,b in zip(prev['checks'],s['checks']):
                if b['kind']!=a['kind'] and b['kind']!='wait':
                    need(b['ref'] in custom and b['ref'] not in prev['refs'],k+' 改变检查结论须指定新证据')
            if (prev['win']!=s['win'] and s['win']!='原生支持待核') or (prev['status']!=s['status'] and s['status']!='尚待调查') or (prev['impact']['kind']!=s['impact']['kind'] and s['impact']['kind']!='miss'):
                need((set(s['refs'])-set(prev['refs']))&set(custom),k+' 研究状态、平台或风险改判需要新增证据')
            if not joint:
                for a,b in zip(prev['checks'],s['checks']):
                    need(set(a['refs'])<=set(b['refs']),k+' 不能移除历史检查项引用')
        if not prev:
            need(s['revision']==1,k+' 初次迁移版本须为 1')
            if not joint:
                need(all(s[f]==m[f] for f in FIELDS+['main','watch']),k+' 初始迁移与网页不符')
                for a,b,c in zip(s['checks'],m['checks'],pr['checks'][k],strict=True):
                    need(a=={**b,**c},k+' 初始迁移检查项不符')
    return custom
def project(states,paths,d,pr,old):
    extra=validate(states,paths,d,pr,old)
    d=deepcopy(d);pr=deepcopy(pr)
    d['evidence']=[e for e in d['evidence'] if 'owner' not in e]+list(extra.values())
    for m in d['modules']+d['groups']:
        k=m['id'];s=states[k]
        m.update({f:s[f] for f in FIELDS})
        m['researchRevision']=s['revision'];m['researchDate']=s['updated']
        m['checks']=[{t:c[t] for t in ['label','kind','ref']} for c in s['checks']]
        if k.startswith('J'):continue
        m.update(main=s['main'],watch=s['watch'])
        pr['checks'][k]=[{t:v for t,v in c.items() if t!='ref'} for c in s['checks']]
    return d,pr
def tool_csv(d):
    rows=list(csv.DictReader(io.StringIO(TOOLS.read_text('utf-8-sig'))))
    tools={t['name']:t['id'] for t in d['tools']}
    need(set(tools)=={r['名称'] for r in rows},'工具表与网页条目不符')
    for row in rows:
        for label,field in [('推荐模块','main'),('参考模块','watch')]:
            row[label]='、'.join(m['id'] for m in d['modules'] if tools[row['名称']] in m[field])
    f=io.StringIO(newline='')
    w=csv.DictWriter(f,fieldnames=rows[0].keys());w.writeheader();w.writerows(rows)
    return f.getvalue().encode('utf-8-sig')
def check_bundle(stage):
    txt=(stage/'data/roadmap.js').read_text('utf-8-sig').strip()
    bundle=json.loads(txt.removeprefix('window.ROADMAP=').removesuffix(';'))
    need(txt in (stage/'自包含.html').read_text('utf-8-sig'),'单文件版数据不一致')
    for k in ['modules','groups','tools','edges']:
        need(bundle[k]==read(stage/'data/roadmap.json')[k],'衍生数据不同步 '+k)
    need(bundle['progress']['checks']==read(stage/'data/progress.json')['checks'],'检查卡不同步')
    pins=read(PIN)
    for e in bundle['evidence']+bundle['progress']['records']:
        if e['id'] in pins:
            need({k:e[k] for k in pins[e['id']]}==pins[e['id']],e['id']+' 历史证据或指纹变化')
        else:need(e.get('expectedSha')==e['sha'],e['id']+' 未锁定指纹')
        p=(ROAD/unquote(e['url'])).resolve()
        need(p.is_relative_to(ROAD.parent.parent) and sha(p)==e['sha'],e['id']+' 原件不一致')
    return bundle
def browse(stage):
    env=os.environ.copy()
    node_modules=Path.home()/'.cache/codex-runtimes/codex-primary-runtime/dependencies/node/node_modules'
    if node_modules.is_dir():env['NODE_PATH']=os.pathsep.join(filter(None,[env.get('NODE_PATH'),str(node_modules)]))
    subprocess.run(['node',str(HERE/'核对页面.cjs'),str(stage)],env=env,check=True,timeout=120)
def render(stage,d,pr,browser=False):
    write(stage/'data/roadmap.json',encode(d))
    write(stage/'data/progress.json',encode(pr))
    write(stage/'工具登记.csv',tool_csv(d))
    for name in ('app.js','index.html','style.css'):
        write(stage/name,(ROAD/name).read_bytes())
    runpy.run_path(str(ROAD/'build.py'),init_globals={'state_stage':stage})
    data=check_bundle(stage)
    if browser:browse(stage)
    return data
def current():
    if not HEAD.exists():
        need(not HISTORY.exists() or not any(HISTORY.glob('*/已发布.json')),'发布指针缺失，需核对最近批次')
        return {},None
    rev=read(HEAD)
    path=HISTORY/rev['batch']/'状态快照.json'
    need(path.resolve().parent.parent==HISTORY and sha(path)==rev['sha256'],'已发布快照指纹不符')
    return read(path),rev
def watch(paths):
    tracked=list(paths)+[INDEX,TOOLS,PIN,HERE/'sync.py',HERE/'核对页面.cjs',HEAD]
    tracked.extend(p for p in ROAD.rglob('*') if p.is_file() and '__pycache__' not in p.parts)
    return {str(p):sha(p) if p.exists() else None for p in tracked}
def allowed_state(old,d,pr):
    if not old:return
    for m in d['modules']+d['groups']:
        k=m['id'];s=old[k]
        need(all(s[field]==m.get(field) for field in FIELDS+([] if k.startswith('J') else ['main','watch'])),k+' 网页中的研究数据被其他来源修改，请先核对')
        need(m['checks']==[{f:c[f] for f in ['label','kind','ref']} for c in s['checks']],k+' 检查项被外部修改')
        if not k.startswith('J'):
            need(pr['checks'][k]==[{a:b for a,b in c.items() if a!='ref'} for c in s['checks']],k+' 进度详卡被外部修改')
def commit(batch,states,selected,paths,tracked,before):
    stage=batch/'预览'
    writes={ROAD/f:(stage/f).read_bytes() for f in ['data/roadmap.json','data/progress.json','data/roadmap.js','研究证据索引.md','自包含.html']}
    if list(csv.reader(io.StringIO(TOOLS.read_text('utf-8-sig'))))!=list(csv.reader(io.StringIO((stage/'工具登记.csv').read_text('utf-8-sig')))):
        writes[TOOLS]=(stage/'工具登记.csv').read_bytes()
    # 原模块说明里的研究摘要和风险随状态回写，保留其余说明。
    for k in selected:
        if k.startswith('J'):continue
        s=states[k]
        page=paths[k].parent/'01-研究资料/00-模块说明.txt'
        old=page.read_text('utf-8-sig')
        start='目前进展\n'; end='\n\n输入\n'
        need(start in old and end in old and old.index(start)<old.index(end),k+' 模块说明结构变化')
        new=old.split(start,1)[0]+start+s['progress']+'\n待确认　'+s['open']+end+old.split(end,1)[1]
        names={t['id']:t['name'] for t in read(stage/'data/roadmap.json')['tools']}
        new=re.sub(r'(?m)^相关工具　.*$',lambda _:'相关工具　'+'、'.join(names[t] for t in s['main']),new)
        if new!=old:writes[page]=new.encode('utf-8-sig')
    files=sorted(p for p in ROAD.rglob('*') if p.is_file() and p!=ROAD/'SHA256SUMS.txt' and '__pycache__' not in p.parts)
    writes[ROAD/'SHA256SUMS.txt']=''.join((digest(writes[p]) if p in writes else sha(p))+'  '+p.relative_to(ROAD).as_posix()+'\n' for p in files).encode()
    marker=encode({'batch':batch.name,'sha256':sha(batch/'状态快照.json')})
    writes[HEAD]=marker
    original={p:p.read_bytes() if p.exists() else None for p in writes}
    for p,data in original.items():
        if data is not None:write(batch/'发布前'/p.relative_to(CAT.parent),data)
    need(watch(tracked)==before,'生成期间文件被其他人修改，本批未发布')
    check_bundle(stage)
    done=[]
    try:
        for p,b in writes.items():
            if b==original[p]:continue
            need((p.read_bytes() if p.exists() else None)==original[p],'发布冲突 '+str(p))
            replace(p,b);done.append(p)
            need(p.read_bytes()==b,'回读失败 '+str(p))
        write(batch/'已发布.json',marker)
    except BaseException:
        for p in reversed(done):
            if original[p] is not None and p.read_bytes()==writes[p]:replace(p,original[p])
        raise
@contextmanager
def lock():
    import msvcrt
    HISTORY.mkdir(parents=True,exist_ok=True)
    with (HISTORY/'更新锁').open('a+b') as f:
        f.seek(0)
        try:msvcrt.locking(f.fileno(),msvcrt.LK_NBLCK,1)
        except OSError:raise ValueError('已有发布任务正在运行，请稍后重试')
        try:yield
        finally:f.seek(0);msvcrt.locking(f.fileno(),msvcrt.LK_UNLCK,1)
def main():
    need(__debug__,'禁用 -O，必须开启校验')
    args=sys.argv[1:]
    cmd=args[0] if args else 'publish'
    if cmd=='hash':
        need(len(args)==3,'hash 编号 证据相对路径')
        dirs=findpaths(read(ROAD/'data/roadmap.json'))
        p=safe_file(dirs[args[1]].parent,args[2])
        print(sha(p))
        return
    need(cmd in ('check','publish','status','selftest'),'用法：sync.py check | publish | status | selftest [模块编号或联合区编号 ...]')
    with lock():
        d=read(ROAD/'data/roadmap.json');pr=read(ROAD/'data/progress.json')
        paths=findpaths(d)
        old,rev=current()
        requested=args[1:] or list(paths)
        need(set(requested)<=set(paths) and len(requested)==len(set(requested)),'编号有重复或找不到指定模块或工作区')
        if not old:need(set(paths)==set(requested),'首次发布需完整同步 24 项')
        tracked=[paths[k] for k in requested]+[paths[k].parent/'01-研究资料/00-模块说明.txt' for k in requested if not k.startswith('J')]
        before=watch(tracked)
        need(read(ROAD/'data/roadmap.json')==d and read(ROAD/'data/progress.json')==pr,'准备时网页输入有变化，请重新核对')
        states=deepcopy(old)
        for k in requested:
            states[k]=read(paths[k])
            need(type(states[k])==dict,k+' 研究状态文件必须是 JSON 对象')
        changed=[k for k in requested if states[k]!=old.get(k)]
        if cmd=='status':
            print('已发布',rev and rev['batch'],'待核对',changed or '无')
            for k in changed:print(k,paths[k])
            return
        allowed_state(old,d,pr)
        if cmd=='selftest':
            from tests import exercise
            exercise(sys.modules[__name__],states,paths,d,pr,old)
            return
        nd,np=project(states,paths,d,pr,old)
        need(watch(tracked)==before,'准备期间源文件发生变化')
        now=dt.datetime.now(dt.timezone(dt.timedelta(hours=8))).strftime('%Y%m%d-%H%M%S-%f')
        print('变更',changed or '无')
        if cmd=='publish' and not changed:
            live=check_bundle(ROAD)
            need(live['modules']==nd['modules'] and live['groups']==nd['groups'] and live['progress']['checks']==np['checks'],'网页未同步')
            need(live['tools']==nd['tools'] and live['edges']==nd['edges'],'网页有未构建的变更')
            print('已是最新状态，没有重复发布');return
        stage=HISTORY/(now+'-'+cmd)
        write(stage/'状态快照.json',encode(states))
        diff={k:{f:{'from':old.get(k,{}).get(f),'to':v} for f,v in states[k].items() if old.get(k,{}).get(f)!=v} for k in changed}
        write(stage/'变更记录.json',encode(dict(previous=rev,changes=diff)))
        render(stage/'预览',nd,np,browser=True)
        if cmd=='publish':
            commit(stage,states,changed,paths,tracked,before)
            print('发布完成',stage.name)
        else:print('检查通过，未发布。记录位于',stage)
if __name__=='__main__':
    try:main()
    except Exception as exc:
        print('已停止：',type(exc).__name__,str(exc) or '校验未通过',file=sys.stderr)
        sys.exit(1)

