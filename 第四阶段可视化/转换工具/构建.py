"""只读本地 2A 台账和第四阶段冻结调查，生成、接入及重建入口。"""
import collections, csv, hashlib, json, pathlib, re
HERE = pathlib.Path(__file__).resolve().parent
ROOT = HERE.parents[1]
def read_csv(data):
    import io
    return csv.DictReader(io.StringIO(data.decode('utf-8-sig'), newline=''))
def sha(data):
    return hashlib.sha256(data).hexdigest()
def require(ok,err):
    if not ok: raise ValueError(err)
def encode(obj):
    return json.dumps(obj,ensure_ascii=False,separators=(',',':')).replace('<',r'\u003c')
ledger=(ROOT/'工程台账/current/2A-需要逆向.csv').read_bytes()
catalog={}
done=set()
for row in read_csv(ledger):
    key=row['原件SHA256'].lower()
    name=pathlib.PureWindowsPath(row['原文件名']).name
    require(re.fullmatch('[0-9a-f]{64}',key) and name, key)
    item=catalog.setdefault(key,dict(name=name,sha256=key))
    require(name==item['name'],key)
    if row['容器内位置']:
        outer=row['外层 SHA-256'].lower()
        require(re.fullmatch('[0-9a-f]{64}',outer),key)
        o={'outerSha256':outer,'member':row['容器内位置']}
        if o not in item.setdefault('origins',[]): item['origins'].append(o)
    if row['深度调查状态']=='已完成': done.add(key)

# 固定服务字典。映射按调用声明方及具体 API 进行，未识别的接口不推断。
services=[
 ('cursor','鼠标指针','保存、切换和恢复鼠标样式。','user32 · SetCursor / LoadCursor'),
 ('forms','窗体控件','窗口、对话框和控件。核对按钮行为、默认值和回调时机。','System.Windows.Forms'),
 ('wpf','WPF 界面','核对界面布局、事件、资源加载和线程调度。','PresentationFramework / PresentationCore / WindowsBase'),
 ('window','窗口管理','窗口类、消息和窗口生命周期。','user32 · 窗口 API'),
 ('com','对象交互','对象创建、自动化接口、字符串和数组的传递。','ole32 / oleaut32'),
 ('library','动态加载','加载库、查找入口及处理找不到模块的情况。','kernel32 · 模块与入口'),
 ('text','文字编码','字符编码转换、字符遍历及比较规则。','kernel32 / user32 · 字符 API'),
 ('file','文件与数据流','区分文件操作和一般读写流，核对路径、编码、写入与失败时机。','System.IO · 文件和流'),
 ('registry','注册表','配置项的查询、更新和缺省行为。','advapi32 · Reg*'),
 ('resource','资源读取','加载程序内的资源和本地化内容。','kernel32 · 资源 API'),
 ('drawing','图形绘制','画笔、字体、位图和绘图坐标。','GDI / GDI+'),
 ('clipboard','剪贴板','复制、粘贴和数据格式。','系统剪贴板接口'),
 ('print','打印','纸张、分页、打印机和打印设置。','系统打印接口'),
 ('network','网络通信','连接、数据传输和超时处理。','网络接口'),
 ('memory','内存管理','分配、释放及内存所有权。','系统内存接口'),
 ('process','进程线程','进程和线程身份、启动请求及文件关联。','kernel32 / Process.Start'),
 ('sync','线程同步','临界区及多线程访问顺序。','kernel32 · CriticalSection'),
 ('clock','计时服务','区分系统时间和高精度计时。','kernel32 · 时间 API'),
 ('error','系统错误','获取并传递系统错误信息。','kernel32 · GetLastError')]
def service(d,t):
    d=d.strip().lower()
    owner=t.partition('::')[0]
    if d=='mscorlib':
        if owner=='Microsoft.Win32.RegistryKey':return 'registry'
        if owner in ('System.IO.File','System.IO.FileStream','System.IO.Directory',
                     'System.IO.Stream','System.IO.StreamReader','System.IO.StreamWriter',
                     'System.IO.TextReader','System.IO.TextWriter'):return 'file'
    if d=='system' and t=='System.Diagnostics.Process::Start':return 'process'
    if d=='system.windows.forms':
        if owner in ('System.Windows.Forms.Cursor','System.Windows.Forms.Cursors'):return 'cursor'
        return 'forms'
    if d in ('presentationframework','presentationcore','windowsbase'): return 'wpf'
    if d in ('user32','user32.dll'):
        if t in ('LoadCursor','SetCursor'): return 'cursor'
        if t in ('CharNextA','CharNextW'): return 'text'
        if t=='UnregisterClassA': return 'window'
    if d=='advapi32.dll' and re.match(r'Reg(Open|Close|Create|Delete|Enum|Get|Set|Query|Flush|Load|Save|Notify)',t): return 'registry'
    if d in ('ole32.dll','oleaut32.dll') and t.startswith(('Co','Ole','Sys','SafeArray','Var','Disp','CreateDisp','LoadTypeLib','LoadRegTypeLib','StringFromGUID','CLSID','IID')): return 'com'
    if d=='kernel32.dll':
        if 'CriticalSection' in t:return 'sync'
        if t.startswith(('GetModule','GetProcAddress','LoadLibrary','FreeLibrary','DisableThreadLibraryCalls')):return 'library'
        if t in ('GetCurrentThreadId','GetCurrentProcessId','GetCurrentProcess','GetStartupInfoW'):return 'process'
        if t in ('GetSystemTimeAsFileTime','QueryPerformanceCounter'):return 'clock'
        if t in ('WideCharToMultiByte','MultiByteToWideChar','lstrcmpiA','IsDBCSLeadByte'):return 'text'
        if t in ('FindResourceA','LoadResource','SizeofResource'):return 'resource'
        if t=='GetLastError':return 'error'

# 两件重开覆盖调查的正式新版，依据 20261219-阶段4-Codex调查交接.md 第 495、496 行。
revisions={
'996ac5f7d5f791c8fe5473e1e0525fba594f6a1d779f2b3a1254805302770725':'8e26ce7d6077bfa0a57a76e94a998691a8bdd258e28173900886ce23850db46d',
'02d2245cc40aa4a028d16cc1d3aac6954e7738f9636d32ab49b3af477cca4f81':'ed67a98fa42a2833e512780f66983ccc76fbae13cea69698914397f7d21dabf6'}
def norm(name):
    return name.lower().removesuffix('.dll').removesuffix('.exe')
names=collections.Counter(norm(c['name']) for c in catalog.values())
samples=[]
frozen={}
for key in sorted(done):
    item=catalog[key]
    directory=ROOT/'逐文件逆向成果（2A）'/item['name']/'深度调查报告'/key/'冻结'
    versions=[p.parent for p in directory.glob('*/成果指纹.json')]
    if len(versions)>1 and key in revisions:
        versions=[p for p in versions if p.name==revisions[key] and len(versions)==2]
    require(len(versions)==1,('请核定调查版本',key))
    folder=versions[0]
    raw=(folder/'成果指纹.json').read_bytes()
    manifest=json.loads(raw.decode('utf-8-sig'))
    require(sha(raw)==folder.name and manifest['SHA256']==key,key)
    frozen[key]=(folder,manifest['文件'])
    table='底表/外部调用.csv'
    rows=(folder/table).read_bytes()
    require(sha(rows)==manifest['文件'][table],key)
    win=collections.Counter()
    candidates=collections.Counter()
    for r in read_csv(rows):
        d=r['声明方'].strip()
        index=service(d.lower(),r['目标'])
        if index:win[index]+=1
        elif norm(d) in names and norm(d)!=norm(item['name']):candidates[d]+=1
    samples.append(dict(**item,reportSha256=folder.name,windows=[dict(id=k,count=v) for k,v in sorted(win.items())],links=[dict(name=k,count=v,candidates=names[norm(k)]) for k,v in sorted(candidates.items())]))

data=dict(version=2,ledgerSha256=sha(ledger),registry=sorted(catalog.values(),key=lambda v:(v['name'].lower(),v['sha256'])),services=services,samples=samples)
if __name__=='__main__':
    from 组件工具 import main
    main(HERE.parent/'网站',data,frozen,service)
