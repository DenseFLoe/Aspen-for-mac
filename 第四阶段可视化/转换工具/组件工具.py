"""本地 2A 第四阶段网页工具。由同目录构建.py 载入已核对的台账。"""
import argparse
import collections
import csv
import hashlib
import io
import json
import pathlib
import re
from 交互 import classify,boundary,overview,check_story,TOWER

Path=pathlib.Path
TOOLS=Path(__file__).resolve().parent
MARK=re.compile(r'<script type="application/json" id="aspen-component">([\s\S]*?)</script>',re.I)

def must(ok,why):
    if not ok:
        raise ValueError(str(why))

def digest(b):
    return hashlib.sha256(b).hexdigest()

def serial(data):
    return json.dumps(data,ensure_ascii=False,allow_nan=False,separators=(',',':')).replace('<',r'\u003c')

def pretty(data):
    return json.dumps(data,ensure_ascii=False,allow_nan=False,indent=2)+'\n'

def save(path,body,edit=False):
    value=body.encode('utf8')
    if path.exists():
        if path.read_bytes()==value:
            return
        must(edit and not path.is_symlink(),f'已有不同文件，保留原件 {path}')
    path.parent.mkdir(exist_ok=True,parents=True)
    path.write_bytes(value)
    must(path.read_bytes()==value,'回读失败 '+str(path))

def clip(s,n):
    s=re.sub(r'\s+',' ',s.replace('**','').replace(chr(96),'')).strip()
    return s if len(s)<=n else s[:n]+'…'

def section(body,word,n=380):
    for part in re.split(r'(?m)^##\s+',body):
        title,_,text=part.partition('\n')
        if word in title:
            return clip(text,n)
    return ''

def read_table(folder,manifest,name):
    data=(folder/name).read_bytes()
    must(digest(data)==manifest.get(name),'调查材料指纹不符 '+str(folder/name))
    return list(csv.DictReader(io.StringIO(data.decode('utf-8-sig'),newline='')))

def report_view(base,folder,manifest,service,services):
    """给出真实函数和关联调用的抽样，不把物理排列顺序当成运行顺序。"""
    raw=(folder/'调查报告.md').read_bytes()
    must(digest(raw)==manifest.get('调查报告.md'),'调查报告指纹不符')
    text=raw.decode('utf-8-sig')
    functions=read_table(folder,manifest,'作答/函数调查.csv')
    calls=read_table(folder,manifest,'底表/调用点.csv')
    answer_rows=read_table(folder,manifest,'作答/调用调查.csv')
    answers={a['行键']:a for a in answer_rows}
    must(len(answers)==len(answer_rows),'调用调查出现重复行键')
    rows=read_table(folder,manifest,'底表/外部调用.csv')
    by_service,peers,remaining=classify(base,service,rows,calls,answers)
    indexed={a['at']:a for group in [*by_service.values(),*(p['samples'] for p in peers)] for a in group}
    counts=collections.Counter()
    examples=collections.defaultdict(list)
    internal=collections.Counter()
    windows=collections.Counter()
    roles=collections.Counter()
    for c in calls:
        k=c['方法']
        roles[c['归属']]+=1
        counts[k]+=1
        if c['归属']=='内部':
            internal[k]+=1
        sid=service(c['声明方'].lower(),c['目标']) if c['归属']=='外部' else None
        if sid:
            windows[k]+=1
        if len(examples[k])>=3:continue
        at=c['行键']
        if at in indexed:
            examples[k].append(indexed[at])
            continue
        a=answers.get(at,{})
        examples[k].append(dict(at=at,caller=clip(k,120),service=sid,internal=c['归属']=='内部',target=c['目标'],owner=c['声明方'],
            task=clip(a.get('调用目的',''),145),inputs=clip(a.get('输入与来源',''),145),
            result=clip(a.get('返回及影响',''),145),confidence=a.get('置信','')))
    def function_info(f):
        k=f['函数键']
        return dict(name=clip(f['函数名'],110),at=f['入口行'],meaning=clip(f['作用'],300),
            io=clip(f['输入输出及单位默认值'],295),confidence=f.get('置信',''),
            count=counts[k],samples=examples[k])
    # 多种口径分别选代表，最终限制到 6 个函数。
    selected=[]
    for rank in (counts,windows,internal):
        for f in sorted(functions,key=lambda f:-rank[f['函数键']]):
            if rank[f['函数键']] and f not in selected:
                selected.append(f)
                break
    for f in sorted(functions,key=lambda f:-counts[f['函数键']]):
        if len(selected)>=6:break
        if f not in selected:selected.append(f)
    groups=[dict(name=services[w['id']][1],count=w['count'],summary=services[w['id']][2],
                 id=w['id'],samples=by_service[w['id']]) for w in base['windows']]
    return dict(kind='investigation/v1',draft=True,title='塔模型转换' if base['sha256']==TOWER else base['name'],
        summary=section(text,'问题与初始') or section(text,'自身行为') or '请核对原报告中的功能说明。',
        behavior=section(text,'自身行为',500),external=section(text,'调用方',400),
        gaps=section(text,'待查',400),advice=section(text,'处理建议',400),
        totalFunctions=len(functions),calls=len(calls),roles=dict(roles),boundary=boundary(base),
        externalCount=len(rows),peers=peers,remaining=remaining,overview=overview(base,groups,peers,remaining,text,functions),
        functions=[function_info(f) for f in selected],services=groups,
        documentSha256=digest(raw))

def target_name(declared,actual):
    # 程序集声明方可以不带扩展名。名称只校验已给出的指纹，不能据此选定目标。
    declared,actual=declared.casefold(),actual.casefold()
    return declared==actual or declared==re.sub(r'\.(dll|exe)$','',actual)

def bind_targets(base,hashes,catalog):
    links=[dict(a) for a in base['links']]
    for raw in hashes:
        h=raw.lower()
        must(h in catalog and h!=base['sha256'],'请提供已核实的其他组件完整原件指纹')
        rows=[a for a in links if target_name(a['name'],catalog[h]['name'])]
        must(len(rows)==1 and not rows[0].get('sha256'),'目标与本件调用不符或版本冲突 '+h)
        rows[0]['sha256']=h
    return dict(base,links=links)

def list_links(installed,catalog):
    ids={c['sha256'] for c in installed}
    for src in installed:
        for link in src['links']:
            h=link.get('sha256')
            if h:
                state=('已连接' if h in ids else '待导入')+' '+h
            else:
                n=sum(target_name(link['name'],c['name']) for c in catalog.values() if c['sha256']!=src['sha256'])
                state=f'待确认指纹，{n} 个候选'
            print(f"{src['name']} → {link['name']} · {link['count']} 处 · {state}")

def check_component(c,catalog,samples,services):
    h=c['sha256']
    must(h in catalog,'原件未在 2A 台账登记 '+str(h))
    item=catalog[h]
    must(c['name']==item['name'],'名称和指纹不符')
    must(sorted(c.get('origins',[]),key=serial)==sorted(item.get('origins',[]),key=serial),'包内身份不符')
    must(h in samples and c.get('reportSha256')==samples[h]['reportSha256'],'第四阶段调查版本不符 '+h)
    must('html' not in c and isinstance(c['view']['title'],str) and 0<len(c['view']['title'])<=200,'标题或嵌入字段不符')
    must(isinstance(c.get('description',''),str) and len(c.get('description',''))<4096,'说明过长')
    def count(a):
        must(type(a['count']) is int and 0<a['count']<=100000000,'调用点数无效')
    seen=set()
    for a in c['windows']:
        must(a['id'] in services and a['id'] not in seen,'服务重复或未登记')
        seen.add(a['id'])
        count(a)
    seen=set()
    for a in c['links']:
        name=a['name']
        must(isinstance(name,str) and name.strip() and len(name)<512,'请填写目标名称')
        target=a.get('sha256')
        if target is not None:
            must(target!=h and target in catalog and target_name(name,catalog[target]['name']),'目标名称或指纹不符')
        token=target or 'n:'+name
        must(token not in seen,'目标重复')
        seen.add(token)
        count(a)
    original=samples[h]
    def signature(items):return [(x['name'],x['count']) for x in items]
    must(sorted(signature(c['links']))==sorted(signature(original['links'])),'组件调用与冻结调查不符')
    v=c['view']
    if 'peers' in v:
        if isinstance(v.get('overview'),dict):
            check_story(v['overview'],v['services'],v['peers'],v['remaining'])
        must(c['windows']==original['windows'],'服务统计与冻结外部调用不符')
        must(signature(c['links'])==signature(v['peers']),'圆盘与总图的组件调用不符')
        for link,peer in zip(c['links'],v['peers']):
            must(not peer.get('sha256') or peer['sha256']==link.get('sha256'),'圆盘与总图的目标指纹冲突')
        must([(x['id'],x['count']) for x in v['services']]==[(x['id'],x['count']) for x in c['windows']],'服务组不一致')
        seen=set()
        for g in v['peers']+v['services']:
            must(g['count']==len(g['samples']),'本地交互明细缺失')
            for a in g['samples']:
                must(a['at'] not in seen,'交互行键重复')
                seen.add(a['at'])
                must(a['service']==g.get('id') and (a['service'] or a['owner']==g['name']),'明细归属错误')
        must(len(seen)+sum(x['count'] for x in v['remaining'])==v['externalCount'],'外部调用总数不一致')

def load_page(path,catalog,samples,services):
    raw=path.read_bytes()
    html=raw.decode('utf-8-sig').replace('\r\n','\n')
    tags=MARK.findall(html)
    must(len(tags)==1,'需要且只允许一个 aspen-component 描述 '+str(path))
    obj=json.loads(tags[0])
    if path.name=='index.html' and (path.parent/'component.json').is_file():
        must(obj==json.loads((path.parent/'component.json').read_text('utf-8-sig')),'component.json 与页面内嵌描述不同')
    check_component(obj,catalog,samples,services)
    return dict(obj,html=html),digest(html.encode('utf8'))

def package(home,base,frozen,service,services):
    path,manifest=frozen[base['sha256']]
    view=report_view(base,path,manifest,service,services)
    component=dict(base,description=view['summary'],view=view)
    source=(TOOLS/'报告圆盘.html.in').read_text(encoding='utf8')
    must(source.count('@@COMPONENT@@')==1,'圆盘模板缺少描述位')
    html=source.replace('@@COMPONENT@@',serial(component))
    return create_package(home/'生成件',component,html)

def create_package(parent,component,html):
    # 以渲染内容分版，旧的手工页面和草稿不覆盖。
    base=component
    dest=parent/base['sha256']/digest(html.encode('utf8'))[:12]
    save(dest/'component.json',pretty(component))
    save(dest/'index.html',html)
    print('生成',base['name'],dest/'index.html')
    return dest/'index.html'

def main(home,data,frozen,service):
    parser=argparse.ArgumentParser(description='第四阶段组件生成、脚本接入和离线页面重建')
    sub=parser.add_subparsers(dest='cmd')
    gen=sub.add_parser('生成',help='读第四阶段调查报告.md、冻结目录或原件完整指纹')
    gen.add_argument('inputs',nargs='*')
    gen.add_argument('--全部',action='store_true')
    gen.add_argument('--目标指纹',action='append',default=[],help='仅单件生成，指定已核实的被调用组件完整原件 SHA-256，可重复')
    gen.add_argument('--接入',action='store_true')
    gen.add_argument('--更新',action='store_true')
    imp=sub.add_parser('导入',help='接入独立 HTML 或组件包目录')
    imp.add_argument('inputs',nargs='+')
    imp.add_argument('--更新',action='store_true')
    pack=sub.add_parser('打包',help='以人工修订的 component.json 为准，将新描述嵌回同目录 index.html，另存精修件')
    pack.add_argument('inputs',nargs='+')
    pack.add_argument('--接入',action='store_true')
    pack.add_argument('--更新',action='store_true')
    sub.add_parser('重建')
    sub.add_parser('列表')
    sub.add_parser('连线',help='只读列出已接入组件的调用方向、位置数和接线状态')
    sub.add_parser('核对交互',help='只读核对当前全部第四阶段冻结调查，不生成文件')
    args=parser.parse_args()
    catalog={v['sha256']:v for v in data['registry']}
    samples={v['sha256']:v for v in data['samples']}
    services={v[0]:v for v in data['services']}
    if args.cmd=='核对交互':
        totals=collections.Counter()
        for key,sample in samples.items():
            v=report_view(sample,*frozen[key],service,services)
            check_component(dict(sample,view=v),catalog,samples,services)
            totals.update(组件数=1,外部调用=v['externalCount'],服务=sum(x['count'] for x in v['services']),
                          组件目标=sum(x['count'] for x in v['peers']),其他=sum(x['count'] for x in v['remaining']))
        print(dict(totals))
        return
    lock=home/'接入清单.json'
    entries=json.loads(lock.read_text('utf-8-sig')) if lock.exists() else {}
    def load(p):
        return load_page(p,catalog,samples,services)
    incoming=[]
    if args.cmd=='生成':
        must(bool(args.inputs)!=args.全部,'请选择报告路径或 --全部')
        known={m['调查报告.md']:h for h,(d,m) in frozen.items()}
        selected=dict.fromkeys(frozen) if args.全部 else {}
        for name in args.inputs:
            if name.lower() in frozen:
                selected[name.lower()]=None
                continue
            loc=Path(name)
            if loc.is_dir() and not (loc/'调查报告.md').exists():
                reports=sorted(loc.glob('*.md'))
                must(reports,'未找到 Markdown 报告 '+name)
            else:
                reports=[loc/'调查报告.md' if loc.is_dir() else loc]
            for report in reports:
                key=known.get(digest(report.read_bytes()))
                must(key,'未匹配到当前 2A 第四阶段冻结调查报告，检查是否为旧版或修改件 '+str(report))
                selected[key]=None
        must(not args.目标指纹 or (not args.全部 and len(selected)==1),'指定目标指纹时限一件调用方')
        for key in selected:
            if args.全部 and args.接入 and key in entries:
                print('已接入，批量跳过',samples[key]['name'])
                continue
            base=bind_targets(samples[key],args.目标指纹,catalog)
            incoming.append(package(home,base,frozen,service,services))
        if not args.接入:return
    elif args.cmd=='打包':
        for name in args.inputs:
            d=Path(name)
            if d.is_file(): d=d.parent
            c=json.loads((d/'component.json').read_text('utf-8-sig'))
            check_component(c,catalog,samples,services)
            html=(d/'index.html').read_text('utf-8-sig')
            meta=MARK.findall(html)
            must(len(meta)==1,'无法定位页面描述')
            prior=json.loads(meta[0])
            for fld in ('name','sha256','reportSha256'):
                must(prior[fld]==c[fld],'精修不得改变原件和报告身份')
            html=MARK.sub(lambda _:'<script type="application/json" id="aspen-component">'+serial(c)+'</script>',html)
            incoming.append(create_package(home/'精修件',c,html))
        if not args.接入:return
    elif args.cmd=='导入':
        for name in args.inputs:
            p=Path(name)
            incoming.append(p/'index.html' if p.is_dir() else p)
    new={}
    for path in incoming:
        obj,stamp=load(path)
        key=obj['sha256']
        must(key not in new or new[key][0]==stamp,'同批同指纹出现两个版本')
        if key in entries and entries[key]['htmlSha256']!=stamp:
            must(args.更新,'已有不同版本，核对后可加 --更新。原版页面保留 '+obj['name'])
        new[key]=(stamp,obj)
        entries[key]=dict(name=obj['name'],htmlSha256=stamp)
    installed=[]
    for key,v in entries.items():
        stamp=v['htmlSha256']
        must(re.fullmatch('[a-f0-9]{64}',stamp) and key in samples,'接入清单身份错误')
        dest=home/'接入库'/key/(stamp[:16]+'.html')
        if key in new:save(dest,new[key][1]['html'])
        obj,actual=load(dest)
        must(actual==stamp and obj['sha256']==key and v['name']==obj['name'],'接入库指纹不符 '+key)
        installed.append(obj)
        print('接入',obj['name'],key)
    if args.cmd=='连线':
        list_links(installed,catalog)
        return
    if args.cmd=='列表':return
    data['installed']=installed
    html=(TOOLS/'页面模板.html.in').read_text(encoding='utf8')
    must(html.count('@@DATA@@')==1,'总网页模板缺少数据位')
    html=html.replace('@@DATA@@',serial(data))
    save(lock,pretty(entries),True)
    save(home/'index.html',html,True)
    print('已重建',len(installed),'件',home/'index.html')
