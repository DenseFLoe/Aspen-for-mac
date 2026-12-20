"""用允许公开的元数据和自动圆盘摘要构建 Pages。禁止直接上传本地网站目录。"""
from pathlib import Path
from 交互 import converter_examples,boundary,overview,CONVERTER,REPORT,TOWER,TOWER_REPORT
import hashlib,json,re
root=Path(__file__).resolve().parent.parent
source=root/'网站'/'index.html'
dest=root/'公开版'/'index.html'
def sha(b):return hashlib.sha256(b).hexdigest()
def encode(v):return json.dumps(v,ensure_ascii=False,separators=(',',':')).replace('<',r'\u003c')
def require(x,msg):
    if not x:raise ValueError(msg)
def public_identity(obj):
    r={k:obj[k] for k in ('name','sha256')}
    if 'origins' in obj:
        r['origins']=[dict(outerSha256=o['outerSha256'],member=(o['member'].replace('\\','/').split('/')[-1]+' · '+sha(o['member'].encode())[:12])) for o in obj['origins']]
    return r
def meta(obj):
    return dict(public_identity(obj),reportSha256=obj['reportSha256'],
        windows=[dict(id=w['id'],count=w['count']) for w in obj['windows']],
        links=[{k:w[k] for k in ['name','count','sha256','candidates'] if k in w} for w in obj['links']])
def conversion(c,services):
    # 公开版只发送核对过的摘要。每个摘要必须在本次本地导入的对应组内找到。
    source=c['view']
    cases=converter_examples()
    def cases_for(group):
        result=[]
        for x in group['samples']:
            sample=cases.pop(x['at'],None)
            if sample:
                require(x==sample,'调查与公开摘要不一致 '+x['at'])
                result.append(sample)
        require(result,'缺少对应交互的公开说明')
        return result
    groups=[dict(**w,name=services[w['id']][1],summary=services[w['id']][2],
                 samples=cases_for(next(g for g in source['services'] if g['id']==w['id']))) for w in c['windows']]
    peers=[dict(**l,samples=cases_for(next(g for g in source['peers'] if g['name']==l['name']))) for l in meta(c)['links']]
    require(not cases,'交互摘要有遗漏')
    rest=[dict(name=x['name'],count=x['count']) for x in source['remaining']]
    require({x['name'] for x in rest}=={'System','System.Core','mscorlib'},'出现新的外部模块，需核对')
    require(sum(x['count'] for x in groups+peers+rest)==source['externalCount'],'外部调用总数不一致')
    return dict(title='批处理模型转备份文件',kind='investigation/v1',draft=True,
        summary='用户选定源模型后，转换器把结果写入文件。哪些步骤需要另一个组件或系统服务？',
        behavior='输入为 .bspf 模型，输出为 .bkp 备份。请求打开结果是单独的操作。',
        external='按条件查询填料类型、厂商、材质和规格。请求系统加载辅助库与调用库内接口分别统计。',
        gaps='实际使用的辅助库版本、写回内容和最终打开备份的程序均待核对。',
        advice='核对取消、覆盖、辅助库缺失和打开结果时的行为。',
        totalFunctions=source['totalFunctions'],calls=source['calls'],externalCount=source['externalCount'],
        boundary=boundary(c),overview=overview(c,groups,peers,rest),peers=peers,remaining=rest,services=groups,functions=[],
        documentSha256=source['documentSha256'])
def tower_auto(auto,services):
    # 对接入库里的自动圆盘核对版本，仅保留公开字段。
    require(auto['reportSha256']==TOWER_REPORT and sha(auto['html'].encode())=='ed8ff1c8ac6bcbe39a516149dbeeadae04b0c77518021edcdaf24445bcce4ae0',
            '塔模型生成件有变化，请核对公开范围')
    obj=meta(auto)
    v=auto['view']
    def samples(g):
        require(len(g['samples'])==g['count'],'塔模型交互位置数不一致')
        return [dict(at=a['at'],owner=a['owner'],target=a['target'],service=a['service'],
                     flow=a['flow'],caller=a.get('topic','静态调用'),topic=a.get('topic','')) for a in g['samples']]
    groups=[dict(id=g['id'],name=g['name'],count=g['count'],summary=services[g['id']][2],
                 samples=samples(g)) for g in v['services']]
    peers=[dict(name=g['name'],count=g['count'],samples=samples(g)) for g in v['peers']]
    rest=[dict(name=g['name'],count=g['count']) for g in v['remaining']]
    require(sum(g['count'] for g in groups+peers+rest)==v['externalCount'],'塔模型外部调用数不一致')
    story=v['overview']
    obj['description']='塔模型转换涉及哪些外部组件和系统服务？'
    obj['view']=dict(title='塔模型转换',kind='investigation/v1',draft=True,
        summary=obj['description'],behavior='按调用对象分组，编号不代表执行顺序。',
        external='鼠标指针、窗体控件和本地化资源。其余调用按声明方统计。',
        gaps='本地化组件的目标指纹尚未确认。',advice='核对等待指针的恢复、对话框的选项和提示文字。',
        totalFunctions=v['totalFunctions'],calls=v['calls'],externalCount=v['externalCount'],
        boundary=[],overview=story,peers=peers,remaining=rest,services=groups,functions=[],
        documentSha256=v['documentSha256'])
    return obj
def public_disc(obj):
    inner=(root/'转换工具/报告圆盘.html.in').read_text(encoding='utf8')
    return inner.replace('@@COMPONENT@@',encode(obj)).replace('自动初稿','公开摘要').replace('原件证据','调用位置').replace('原报告关注的问题','研究问题')
def main():
    raw=source.read_text(encoding='utf8')
    d=json.loads(raw.split('<script id="data" type="application/json">')[1].split('</script>')[0])
    out=dict(version=d['version'],ledgerSha256=d['ledgerSha256'],registry=[public_identity(x) for x in d['registry']],
             services=d['services'],samples=[meta(x) for x in d['samples']],installed=[])
    services={w[0]:w for w in d['services']}
    for c in d['installed']:
        h=c['sha256']
        if h==TOWER:
            obj=tower_auto(c,services)
            out['installed'].append(dict(obj,html=public_disc(obj)))
        elif h==CONVERTER:
            require(c['reportSha256']==REPORT,'转换器调查版本变化，先复核摘要')
            obj=meta(c)
            obj['view']=conversion(c,services)
            obj['description']=obj['view']['summary']
            out['installed'].append(dict(obj,html=public_disc(obj)))
        else:
            print('仅保留登记信息，未公开未审核页面',c['name'])
    page=(root/'转换工具/页面模板.html.in').read_text(encoding='utf8')
    page=page.replace('本地视图　/　2A','组件空间　/　2A').replace('本地视图','组件空间').replace('自动初稿 · ','公开摘要 · ')
    page=page.replace('脚本接入会保存在本地','公开版不含调查报告、底表或答卷。包内位置使用简名及标识。脚本接入会保存在本地')
    page=page.replace('@@DATA@@',encode(out))
    require(not re.search(r'(?i)\b[a-z]:[/\\]|\.local[/\\]|/users/|/home/|gh[pousr]_[a-zA-Z0-9]{20,}|github_pat_',page),'公开页面含本机路径或私密信息')
    dest.parent.mkdir(exist_ok=True)
    dest.write_bytes(page.encode())
    print(len(out['registry']),len(out['samples']),len(out['installed']),dest.stat().st_size,sha(dest.read_bytes()))
if __name__=='__main__':main()
