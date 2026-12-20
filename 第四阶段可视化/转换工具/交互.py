"""按外部调用表逐行归类。手工摘要只适用于已核对的原件、冻结版本和调用行。"""
from collections import Counter,defaultdict

CONVERTER='f8d88837c68994a1d06f4ceb5e95c029d1127b8eb1d04cde4116f153c5452866'
REPORT='b9f76c641714bb22dc81fac9d9424f74ef53b7ec9f5a83a2ea8c5d81f931103e'

def check(ok,msg):
    if not ok:raise ValueError(msg)

def converter_examples():
    examples={}
    def add(n,owner,target,group,label,inputs,task,result,flow,adapt):
        at=f'A001-{n:06d}'
        examples[at]=dict(at=at,owner=owner,target=target,service=group,caller=label,
            inputs=inputs,task=task,result=result,flow=flow,adapt=adapt,confidence='静态调用已定位')
    for n,field,api,refs in [
        (58516,'填料类型','PackType','类型'),
        (58544,'厂商','Vendor','类型、厂商'),
        (58668,'材质','Material','类型、厂商、材质'),
        (58704,'规格','PackSize','类型、厂商、材质、规格')]:
        add(n,'attpsr.dll','ATTPSR_get'+api+'ByCode',None,'查询'+field,
            field+'代码和可写入的参数（'+refs+'）','条件满足时，按代码查询'+field,
            '返回非零就跳出查询分支，符合条件才读取名称','return',
            '保留代码、可写参数与返回判断。具体写回内容和状态含义尚未实测。')
    add(6782,'System.Windows.Forms','System.Windows.Forms.CommonDialog::ShowDialog','forms','选择源文件',
        '用户点击打开，限选一个 .bspf 文件','弹出文件选择窗口','确定后读取并拆分路径，取消则跳过','return','保留文件筛选、单选及取消行为。')
    add(6802,'System.Windows.Forms','System.Windows.Forms.FileDialog::get_FileName','forms','取得源文件路径',
        '用户已确认选择','从文件窗口取路径','转换器拿到 .bspf 路径，文件内容还需另行读取','return','区分用户确认和取消。')
    add(7136,'System.Windows.Forms','System.Windows.Forms.CommonDialog::ShowDialog','forms','选择输出目录',
        '当前目录','弹出目录选择窗口','用户确认后读取所选目录','return','保留默认目录及取消行为。')
    add(7148,'System.Windows.Forms','System.Windows.Forms.FolderBrowserDialog::get_SelectedPath','forms','取得目标目录',
        '用户已确认另选目录','从目录窗口取路径','转换器得到目录，随后用它组成输出文件路径','return','允许保留默认目录。')
    add(8550,'System.Windows.Forms','System.Windows.Forms.MessageBox::Show','forms','确认覆盖',
        '同名目标已存在','询问是否替换文件','选择否时提示取消并退出本次转换','return','替换前先确认，拒绝时不能截断目标。')
    add(6664,'mscorlib','Microsoft.Win32.RegistryKey::GetValue','registry','查安装目录',
        '已打开的安装配置项和目录值名称','读取辅助库的安装位置','取值后转为文本，供拼接库路径使用','return','替换 Windows 注册表查询，核对配置缺失时的处理。')
    add(6714,'KERNEL32.DLL','LoadLibrary','library','加载辅助库',
        '由安装目录拼出的 attpsr.dll 路径','请求系统加载辅助库','程序丢弃返回的句柄，加载是否成功未知','return','加载动作和四处查询分别核对。不能据此确认实际载入了哪个版本。')
    add(271,'PresentationFramework','System.Windows.Application::set_StartupUri','wpf','设置启动界面',
        '主窗口资源位置','指定程序启动时要打开的界面','应用记下启动界面的位置','effect','保留启动时选择主窗口的规则。设置位置和显示窗口是两个步骤。')
    add(7642,'System','System.Diagnostics.Process::Start','process','请求打开结果',
        '生成的 .bkp 文件路径','请系统按文件关联打开结果','程序丢弃返回值，实际打开它的程序未知','return','调用系统的文件打开功能。不能据此认定接收方是 AspenPlus.exe。')
    for n,style in [(12212,'等待'),(20384,'默认')]:
        add(n,'System.Windows.Forms','System.Windows.Forms.Cursor::set_Current','cursor','切换鼠标指针',
            style+'指针','设置当前指针样式','切换为'+style+'样式','effect','核对进入等待和恢复默认指针的时机。')
    def file(n,api,label,inputs,task,result,mode='return'):
        add(n,'mscorlib','System.IO.'+api,'file',label,inputs,task,result,mode,
            '保留路径和读写顺序。允许替换时，部分检查前就可能清空原文件，失败后的文件状态仍需对照。')
    file(8592,'StreamReader::.ctor','打开输入文件','用户选择的 .bspf 路径','准备读取源模型','得到读取器，随后读取首行')
    file(8602,'TextReader::ReadLine','读取首行','源文件的读取器','请求下一行文本','取回首行用于检查版本，读到文件尾时可能为空')
    file(10288,'FileStream::.ctor','覆盖已有目标','已允许替换的 .bkp 路径','打开并截断已有文件','得到输出流，原内容已清空')
    file(10304,'FileStream::.ctor','创建新目标','尚不存在的 .bkp 路径','新建文件','得到输出流，后续仍要检查输入数据')
    file(19796,'File::AppendText','打开输出文件','目标 .bkp 路径','请求追加写入','取得文本写入器')
    file(19816,'TextWriter::WriteLine','写入备份文件','版本和日期等文件头信息','向 .bkp 文件写入首行','写入文件头，后续继续写各段内容','effect')
    file(12620,'File::Delete','异常分支删除目标','目标文件路径','特定釜配置与 SIMPLE 组合触发删除请求','请求删除已有目标，实际状态待核对','effect')
    return examples

def classify(base,service,rows,calls,answers):
    """宏观计数、微观调用和外部底表必须逐项一致。其余目标单列，不推算成 Windows 调用。"""
    win=defaultdict(list)
    peers=defaultdict(list)
    other=defaultdict(Counter)
    targets={x['name'] for x in base['links']}
    keys=[r['行键'] for r in rows]
    check(len(set(keys))==len(keys),'外部调用行键重复')
    check(Counter(tuple(r.items()) for r in rows)==Counter(tuple(r.items()) for r in calls if r['归属']=='外部'),
          base['name']+' 外部调用表与调用点记录不一致')
    curated=converter_examples() if (base['sha256'],base['reportSha256'])==(CONVERTER,REPORT) else {}
    for r in rows:
        at=r['行键']
        owner=r['声明方'].strip()
        api=r['目标']
        sid=service(owner,api)
        if not sid and owner not in targets:
            other[owner][api]+=1
            continue
        bucket=win[sid] if sid else peers[owner]
        if at in curated:
            x=curated.pop(at)
            check((owner,api,sid)==(x['owner'],x['target'],x['service']),'摘要与实际调用不符 '+at)
        else:
            a=answers.get(at,{})
            result=a.get('返回及影响','')
            # 不根据“有一段描述”推定有返回值。机器未能判断的只画调用。
            flow='unknown'
            if result.startswith(('无栈返回','无返回值','无值返回')):flow='effect'
            elif result.startswith(('写入 V','参与 br','交给 ','弹弃#')):flow='return'
            x=dict(at=at,caller=r['方法'],owner=owner,target=api,service=sid,
                   inputs=a.get('输入与来源',''),task=a.get('调用目的',''),result=result,
                   confidence=a.get('置信',''),flow=flow)
        bucket.append(x)
    check(not curated,'有摘要未对应到底表记录')
    check({k:len(v) for k,v in win.items()}=={w['id']:w['count'] for w in base['windows']},'服务汇总不一致')
    check({k:len(v) for k,v in peers.items()}=={w['name']:w['count'] for w in base['links']},'组件汇总不一致')
    rest=[dict(name=k or '声明方未定',count=sum(v.values()),targets=sorted(v.items())) for k,v in sorted(other.items())]
    check(sum(x['count'] for x in base['windows']+base['links']+rest)==len(rows),'外部调用未完整分组')
    for group in list(win.values())+list(peers.values()):
        group.sort(key=lambda x:'adapt' not in x)
    return win,[dict(**l,samples=peers[l['name']]) for l in base['links']],rest

def overview(base):
    """确有依据的业务步骤按冻结版本编排。其他组件由模板按交互分组，不推断执行顺序。"""
    if (base['sha256'],base['reportSha256'])!=(CONVERTER,REPORT):return []
    examples=converter_examples()
    def link(n,label,reply=''):
        at=f'A001-{n:06d}'
        check(not reply or examples[at]['flow']=='return','返回线缺少依据 '+at)
        return dict(at=at,label=label,reply=reply)
    def transfer(name,direction,label,request,operations,path):
        keys=[f'A001-{n:06d}' for n in operations]
        path_at=f'A001-{path:06d}'
        check(all(examples[k]['service']=='file' for k in keys),'文件流向缺少读写依据')
        check(examples[path_at]['service']=='forms','路径来源不符')
        return dict(at=keys[0],via='file',file=name,direction=direction,label=label,
                    request=request,operations=keys,pathAt=path_at)
    return [
        dict(title='准备辅助库',note='查询位置并请求加载',left=link(6664,'查安装配置','安装目录'),
             right=link(6714,'加载 attpsr.dll','句柄未检查')),
        dict(title='界面与文件选择',note='选择源文件，可另选输出目录',left=link(6802,'显示选择窗口','确认后取得路径'),
             right=link(271,'设置启动界面')),
        dict(title='读取模型',note='接收源文件内容',after='next',
             left=transfer('.bspf','input','模型内容','按路径读取',[8592,8602],6802)),
        dict(title='转换模型数据',note='按条件查询填料信息',left=link(58516,'按代码查询','状态与写回参数'),
             right=link(12212,'切换等待指针'),after='next'),
        dict(title='写出备份',note='交出目标路径与备份数据',after='next',
             right=transfer('.bkp','output','写入备份','路径和内容',[19816,19796,10288,10304,12620],7148)),
        dict(title='打开结果（可选）',note='实际接收程序待确认',right=link(7642,'按文件关联打开','返回值未使用'),after='optional')]

def boundary(base):
    if (base['sha256'],base['reportSha256'])!=(CONVERTER,REPORT):return []
    return [dict(label='读入 .bspf 模型',at='A001-008592'),dict(label='写出 .bkp 备份',at='A001-019816'),
            dict(label='请求打开结果',at='A001-007642')]
