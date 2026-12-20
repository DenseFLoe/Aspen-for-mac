"""按外部调用表逐行归类。手工摘要只适用于已核对的原件、冻结版本和调用行。"""
from collections import Counter,defaultdict

CONVERTER='f8d88837c68994a1d06f4ceb5e95c029d1127b8eb1d04cde4116f153c5452866'
REPORT='b9f76c641714bb22dc81fac9d9424f74ef53b7ec9f5a83a2ea8c5d81f931103e'

TOWER='57681dcb6957d0e541f62e0faf038ba9258145dac3841a97f32187772343a980'
TOWER_REPORT='ecbec78d3c9e0a73ade2fda473433bf5144f60aa36b178220b3cbdc73c36ade4'
# 中文名概括资源用途，不代表运行时具体显示的文案。
TOWER_TEXT={
    'Title':'窗口标题','This':'“这个”用语','ConverTo':'转换为','Model':'模型','Node':'节点',
    'Input_Incomplete':'输入不完整','ErrorsArePresent':'存在错误','CannotBeConverted':'无法转换',
    'Material_Balance_Mode':'物料衡算模式','Infeasible_Design':'设计不可行'
}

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
    other_refs=defaultdict(list)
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
            other_refs[owner].append(dict(at=at,task=answers.get(at,{}).get('调用目的',''),caller=r['方法'],target=api))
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
        if (base['sha256'],base['reportSha256'])==(TOWER,TOWER_REPORT) and owner=='AspenTech.AspenPlus.Localization':
            prefix=owner+'.WpfMMDialogResources::get_ConvertTo_'
            check(api.startswith(prefix) and api[len(prefix):] in TOWER_TEXT,'请核对新增界面资源 '+at)
            x['topic']=TOWER_TEXT[api[len(prefix):]]
        bucket.append(x)
    check(not curated,'有摘要未对应到底表记录')
    check({k:len(v) for k,v in win.items()}=={w['id']:w['count'] for w in base['windows']},'服务汇总不一致')
    check({k:len(v) for k,v in peers.items()}=={w['name']:w['count'] for w in base['links']},'组件汇总不一致')
    rest=[dict(name=k or '声明方未定',count=sum(v.values()),targets=sorted(v.items()),records=other_refs[k]) for k,v in sorted(other.items())]
    check(sum(x['count'] for x in base['windows']+base['links']+rest)==len(rows),'外部调用未完整分组')
    for group in list(win.values())+list(peers.values()):
        group.sort(key=lambda x:'adapt' not in x)
    return win,[dict(**l,samples=peers[l['name']]) for l in base['links']],rest

def converter_story():
    """已核对的步骤只绑定该原件和冻结版本；支线引用调用行，不伪装成附加主步骤。"""
    def key(n):return f'A001-{n:06d}'
    def edge(n,group,name,icon,action,reply='',reply_at=None,**kw):
        return dict(at=key(n),group=group,name=name,icon=icon,action=action,reply=reply,
                    replyAt=key(reply_at or n) if reply else '',**kw)
    def row(title,note,chain,extra,refs,**kw):
        return dict(title=title,note=note,chain=chain,extra=extra,refs=[key(n) for n in refs],**kw)
    return dict(ordered=True,heading='模型文件转换',subtitle='.bspf → .bkp',
        title='从原模型到备份',chain='原模型 .bspf → 系统读取 → 转换器 → 系统写入 → 备份 .bkp',
        extra='第 4 步已保存文件，第 5 步可跳过。点击一步看它用到了谁，再点一次返回全景。',
        steps=[
        row('选择文件','拿到文件位置','用户选择 → 文件选择窗口 → 转换器取得路径',
            '窗口只交回位置。取消后跳过读取所选路径，也可以另选保存目录。',
            [6782,6802,7136,7148,271],left=edge(6782,'forms','选择窗口','window','弹出窗口','返回路径',6802),
            hint='可另选保存位置'),
        row('读取文件','取得原模型内容','源文件 .bspf → 系统读文件 → 转换器',
            '转换器给出路径，读文件服务把内容交回来。',[8592,8602],
            left=edge(8602,'file','读文件','read','内容',file='.bspf',direction='input',pathAt=key(6802))),
        row('转换模型','按需查询填料','查安装位置（注册表）→ 请求加载 attpsr.dll → 按代码查询',
            '按条件查询填料类型、厂商、材质或规格。等待时切换鼠标指针，之后恢复。',
            [6664,6714,58516,58544,58668,58704,12212,20384],
            left=edge(58516,'attpsr.dll','attpsr.dll','lib','按代码查','查询结果'),
            right=edge(12212,'cursor','鼠标指针','mouse','等待与恢复')),
        row('保存备份','生成新格式文件','转换器 → 系统写文件 → 备份 .bkp',
            '把目标路径和内容交给写文件服务。若目标已存在，先询问是否覆盖。',
            [8550,10288,10304,19796,19816,12620],
            right=edge(19816,'file','写文件','write','内容',file='.bkp',direction='output',pathAt=key(7148))),
        row('打开结果','可选，已保存','备份路径 → Windows 文件关联 → 对应程序',
            '备份已经保存。实际接收程序取决于系统设置，尚未确认。',[7642],
            optional=True,right=edge(7642,'process','系统打开','open','可选'))])

def overview(base,services,peers,remaining,report='',functions=()):
    """仅使用报告明确引用的行来关联业务标题。其余操作分组并列，不把表的行号当成执行时序。"""
    if (base['sha256'],base['reportSha256'])==(CONVERTER,REPORT):
        story=converter_story()
        for r in remaining:r.pop('records',None)
    else:
        story=from_report(base,services,peers,remaining,report,functions)
    check_story(story,services,peers,remaining)
    return story

def from_report(base,services,peers,remaining,report,functions):
    import re
    roles={'cursor':'切换指针','forms':'使用窗口','wpf':'显示界面','registry':'访问注册表',
           'process':'使用进程服务','library':'管理辅助库','file':'处理文件或数据流',
           'com':'交换对象数据','text':'处理文字','window':'管理窗口','resource':'读取资源',
           'sync':'协调线程','clock':'获取时间','error':'查询系统错误'}
    headings={}
    body=re.search(r'(?ms)^## 自身行为与关键路径[^\n]*\n(.*?)(?=^## |\Z)',report)
    for para in re.split(r'\n(?=\S)',body[1] if body else ''):
        match=re.match(r'(?:\d+[.、)]\s*)?(?:\*\*([^*\n]{2,24})\*\*|###\s+(.{2,24})$|\|\s*([^|\n]{2,20})\s*\|)',para)
        if not match:continue
        name=next(v for v in match.groups() if v).strip('。 ：:。*，、\t')
        if not name or len(name)>13 or not re.search('[一-鿿]',name):continue
        for at in re.findall(r'A\d{3}-\d{6,}(?!\d)',para):headings.setdefault(at,name)
    verb=r'^(获取|设置|读取|查找|查询|检查|比较|判断|写入|写回|保存|处理|构造|创建|建立|分配|初始化|连接|打开|关闭|更新|显示|清空|清理|转换|注册|调用|装入|加载|切换|提交|恢复|计算|解析|生成|复制|释放|绑定|验证|选择|转发|配置|返回|触发|添加|删除|请求|执行|检测|构建|刷新|读|写|取)'
    def compact(s):
        for part in re.split(r'[，。；：（(]| · ',s):
            part=part.strip()
            if 3<=len(part)<=13 and re.search(verb,part) and not re.search(r'[#<>\\]|A\d{3}-|::|[的和及与为或把至按向到在给用]$',part):
                return part
        return ''
    actions={f['函数键']:compact(f['作用']) for f in functions}
    rank={name:i for i,name in enumerate(dict.fromkeys(headings.values()))}
    def describe(records):
        # 引用精确行的报告小标题优先，其次才是本次调用的调查说明。
        for a in records:
            if a['at'] in headings:return headings[a['at']],a
        for a in records:
            title=compact(a['task'])
            if title:return title,a
        for a in records:
            if actions.get(a['caller']):return actions[a['caller']],a
        return '',records[0]
    steps=[]
    # 一个目标只占一个代表位置，其他调用全部留在按目标组织的明细中。
    for group in peers+services:
        sid=group.get('id')
        title,a=describe(group['samples'])
        title=title or roles.get(sid) or ('调用其他组件' if not sid else '使用'+group['name'])
        name=group['name']
        reply='返回结果' if a['flow']=='return' else ''
        side='right' if sid else 'left'
        edge=dict(at=a['at'],group=sid or name,name=name,action='调用',reply=reply,
                  replyAt=a['at'] if reply else '',icon=({'forms':'window','wpf':'window','cursor':'mouse'}.get(sid,'system') if sid else 'lib'))
        extra=f"代码中有 {group['count']} 个调用位置。可展开查看具体接口。"
        if not sid and all(r.get('topic') for r in group['samples']):
            title='读取界面文字'
            amounts=Counter(r['target'] for r in group['samples'])
            extra=(f"从同一个组件读取 {len(amounts)} 种界面文字。"
                   f"代码里有 {sum(amounts.values())} 个调用位置，包括窗口标题和错误提示。总图按目标合并为一条线。")
        steps.append(dict(title=title,note='系统服务' if sid else '组件调用',refs=[a['at']],
                          chain=base['name']+' → '+name,extra=extra,
                          **{side:edge}))
    for other in remaining:
        title,a=describe(other.pop('records'))
        other['example']=a
        steps.append(dict(title=title or '调用外部接口',note='归属待核对',chain=base['name']+' → '+other['name'],
                          extra='已记录外部调用，具体组件或服务待核对。',refs=[],
                          right=dict(misc=other['name'],name=other['name'],action='调用',icon='unknown')))
    if not steps:
        for f in functions:
            title=compact(f['作用'])
            if not title or any(x['title']==title for x in steps):continue
            steps.append(dict(title=title,note='内部操作',refs=[],chain=f['函数名'],extra='调查位置 '+f['入口行']))
            if len(steps)>=5:break
    if not steps:steps=[dict(title='查看调查记录',note='未识别到外部调用',chain=base['name'],extra='请核对原报告。',refs=[])]
    steps.sort(key=lambda s:rank.get(s['title'],len(rank)))
    return dict(ordered=False,heading='组件交互',subtitle=base['name'],title='按调查记录分组',
                chain='点击一项查看相关接口，再点一次返回全景。',extra='编号用于定位，报告未确认这些操作的先后顺序。',steps=steps)

def check_story(story,services,peers,remaining):
    records={a['at']:(g.get('id') or g['name'],a) for g in peers+services for a in g['samples']}
    seen=set()
    for step in story['steps']:
        for at in step['refs']:
            check(at in records,'缺少步骤依据 '+at)
            seen.add(records[at][0])
        for edge in (step.get('left'),step.get('right')):
            if not edge:continue
            if 'misc' in edge:
                check(any(r['name']==edge['misc'] for r in remaining),'外部声明方不符')
                continue
            at=edge['at']
            check(at in step['refs'] and records[at][0]==edge['group'],'步骤目标不匹配 '+at)
            if edge.get('reply'):
                k=edge['replyAt']
                check(k in step['refs'] and records[k][0]==edge['group'] and records[k][1]['flow']=='return','返回线缺少依据 '+k)
            if edge.get('file'):
                check(edge['group']=='file' and records[edge['pathAt']][0]=='forms','读写服务或路径依据不符')
                check(edge['direction'] in ('input','output'),'文件方向缺失')
                check((edge['direction']=='input' and records[at][1]['target'].endswith('::ReadLine')) or
                      (edge['direction']=='output' and records[at][1]['target'].endswith('::WriteLine')),'文件读写方向不符')
    check(seen=={g.get('id') or g['name'] for g in peers+services},'步骤缺少组件或系统服务')

def boundary(base):
    if (base['sha256'],base['reportSha256'])!=(CONVERTER,REPORT):return []
    return [dict(label='读入 .bspf 模型',at='A001-008592'),dict(label='写出 .bkp 备份',at='A001-019816'),
            dict(label='请求打开结果',at='A001-007642')]
