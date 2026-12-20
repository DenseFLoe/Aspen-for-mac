"""用允许公开的元数据、手工圆盘和独立摘要构建 Pages。禁止直接上传本地网站目录。"""
from pathlib import Path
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
        links=[{k:w[k] for k in ['name','count','sha256'] if k in w} for w in obj['links']])
def conversion(c,services):
    groups={w['id']:w for w in c['windows']}
    def snippet(caller,owner,target,task,inputs,result,service,adapt,outcome,noValue=False):
        return dict(caller=caller,owner=owner,target=target,task=task,inputs=inputs,result=result,
                    service=service,at='功能摘要',confidence='静态线索',adapt=adapt,outcome=outcome,noValue=noValue)
    cases=[
      snippet('选择源文件','System.Windows.Forms','CommonDialog.ShowDialog','请系统弹出文件选择窗口','用户点击打开，限选一个 .bspf 文件',
              '确定后读取并拆分路径，取消则跳过','forms','保留文件筛选和单选限制。用户取消时，不能把空路径带入后续处理。','判断用户是否确定'),
      snippet('加载转换辅助库','Windows','LoadLibrary','请求系统加载辅助库','根据安装目录拼出 attpsr.dll 路径',
              '程序丢弃返回值，未检查是否加载成功','library','需要可在 Mac 上使用的辅助库或等效实现。加载失败后，仍需核对后续查询的表现。','系统返回模块句柄'),
      snippet('准备主窗口','WPF','Application.set_StartupUri','指定程序启动时要打开的界面','应用初始化时取得主窗口资源位置',
              '应用记下启动界面的位置','wpf','保留启动时选择主窗口的规则。设置位置和真正显示窗口是两个步骤。','更新设置 · 无返回值',True)]
    services_view=[]
    for x in cases:
        k=x['service']
        if k in groups:
            services_view.append(dict(**groups[k],name=services[k][1],summary=services[k][2],samples=[x]))
    return dict(title='批处理模型转备份文件',kind='investigation/v1',draft=True,
        summary='把批处理模型转换为备份文件时，文件选择、模型数据整理和输出写入各有哪些平台依赖？',
        behavior='选择输入和输出路径后，检查模型及单位设置，分段准备并写出备份文件。',
        external='与用户交互的窗口涉及 Windows Forms 和 WPF。辅助库的加载入口也需要单独处理。',
        gaps='实际写入及中途失败后的文件状态，留待 Windows 版对照。',
        advice='分别对照取消操作、目标文件已存在、源数据不完整和正常保存时的结果。',
        totalFunctions=c['view']['totalFunctions'],calls=c['view']['calls'],
        services=services_view,functions=[dict(name=x['caller'],meaning=x['task'],io=x['inputs'],count=1,samples=[x]) for x in cases],
        documentSha256=c['view']['documentSha256'])
def main():
    raw=source.read_text(encoding='utf8')
    d=json.loads(raw.split('<script id="data" type="application/json">')[1].split('</script>')[0])
    out=dict(version=d['version'],ledgerSha256=d['ledgerSha256'],registry=[public_identity(x) for x in d['registry']],
             services=d['services'],samples=[meta(x) for x in d['samples']],installed=[])
    for c in d['installed']:
        h=c['sha256']
        if h=='57681dcb6957d0e541f62e0faf038ba9258145dac3841a97f32187772343a980':
            require(sha(c['html'].encode())=='1a1a3b562f04dbb39c011a361a6afbac99a4be18d9b8a93d18ead481872cd7aa','先核对新塔模型页面的公开范围')
            out['installed'].append(c)
        elif h=='f8d88837c68994a1d06f4ceb5e95c029d1127b8eb1d04cde4116f153c5452866':
            require(c['reportSha256']=='b9f76c641714bb22dc81fac9d9424f74ef53b7ec9f5a83a2ea8c5d81f931103e','转换器调查版本变化，先复核摘要')
            obj=meta(c)
            obj['view']=conversion(c,{w[0]:w for w in d['services']})
            obj['description']=obj['view']['summary']
            inner=(root/'转换工具/报告圆盘.html.in').read_text(encoding='utf8')
            inner=inner.replace('@@COMPONENT@@',encode(obj)).replace('自动初稿','公开摘要').replace('原件证据','调用位置').replace('原报告关注的问题','研究问题').replace("f.count+' 处'","f.count+' 个示例'")
            out['installed'].append(dict(obj,html=inner))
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
