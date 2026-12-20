"""调查过程和证据交接。不同版本单列，已有证据只读回查。"""
from pathlib import Path
from types import SimpleNamespace
import csv,io,json
import 派工 as routing
from 派工 import HERE,ROOT,need,js,digest,write,task,release,read
from 底表 import Inventory,parse,table
from 作答 import blank,inspect,review_form,review,fingerprint,LINES,FUNCS,CALLS,ASSETS,REPORT

def collect(path,files):
    data={}
    for name in files:
        p=path/name
        need(p.resolve()==p and p.is_file(),'缺少或重定向文件 '+str(p))
        data[name]=p.read_bytes()
    return data

def exact(path,files):
    need(path.resolve()==path,'重定向目录 '+str(path))
    actual={p.relative_to(path).as_posix() for p in path.rglob('*') if p.is_file()}
    need(actual==set(files),'文件集合不符 '+str(path))
    for name,content in files.items():
        fp=path/name
        need(fp.resolve()==fp and fp.read_bytes()==content,'内容不一致 '+str(fp))

def keep(path,files):
    need(path.resolve()==path,'交接目录重定向')
    for name,content in files.items():
        p=path/name
        need(p.resolve()==p,'文件重定向')
        if not p.exists():write(p,content)
        else:need(p.read_bytes()==content,'已有不同文件，拒绝覆盖 '+str(p))
    exact(path,files)

def tools():
    scripts=sorted([*(p for p in HERE.glob('*.py') if p.name not in ('自检.py','对照页.py')),
                    *HERE.glob('*.ps1'),ROOT/'tools/aspen_selection.py',
                    ROOT/'tools/dsh_update_2a.py',ROOT/'tools/dsh_transfer_2b.py'])
    if routing.LINE == '2B':
        scripts=sorted([*scripts,ROOT/'tools/dsh_update_2b.py',ROOT/'tools/dsh_paths_2b.py',
                        ROOT/'tools/aspen_prepare_round_2b.py'])
    return {p.relative_to(ROOT).as_posix():digest(p.read_bytes()) for p in scripts}

def binding(item,base):
    info=dict(调查者=item['investigator'],原件=item['sha256'],台账快照=item['ledger_rows_sha256'],
                登记时间=item['registered_at'],底表指纹=fingerprint(base),调查工具=tools(),
                报告目录=item['report_root'],工作稿=item['report_draft'])
    if routing.LINE == '2B':info['工作线']='2B'
    if 'reopen' in item:info['重开依据']=item['reopen']
    return info

def bound_task(item, base, work, *, creating=False):
    current = binding(item, base)
    path = work/'领件'/'任务.json'
    if creating and not path.exists():
        return current
    saved = json.loads(collect(path.parent, ['任务.json'])['任务.json'])
    if saved != current:
        # 只兼容本次台账改版前后两套完整工具指纹。保留原任务及送审指纹。
        versions = json.loads((HERE/'台账回写版本.json').read_bytes())
        previous = versions['升级前']
        if isinstance(previous, str):
            previous = [previous]
        current_version = versions['升级后']
        if isinstance(current_version, dict):
            current_version = current_version[routing.LINE]
        need(saved == {**current, '调查工具': saved['调查工具']}
             and digest(js(saved['调查工具'])) in previous
             and digest(js(current['调查工具'])) == current_version,
             '领件、位置、底表或工具变化，旧轮次不得混用')
    return saved

def prepare(b,item,work,directory):
    base=b.tables()
    handover=bound_task(item,base,work,creating=True)
    keep(work/'领件',{'任务.json':js(handover)})
    keep(directory/'底表',base)
    for name,content in blank(b).items():
        p=directory/'作答'/name
        need(p.resolve()==p,'作答路径被重定向')
        if not p.exists():write(p,content)
    return base,handover

def submission(task_bytes,base,answers):
    base_fp=fingerprint(base)
    answer_fp=fingerprint(answers)
    stamp=fingerprint({'任务':task_bytes,'底表':js(base_fp),'作答':js(answer_fp)})
    return base_fp,answer_fp,stamp

def result(b,h,base,answers):
    problems=[]
    report,_=inspect(b,answers,problems)
    _,answer_fp,stamp=submission(js(h),base,answers)
    report.update(送审指纹=stamp,原件=b.proof['原件SHA256'],冻结包=b.proof['冻结包SHA256'],
                  调查者=h['调查者'],作答指纹=answer_fp)
    output={'机械验收.json':js(report),'全部问题.csv':table(['位置','问题'],problems)}
    return report,output

def package_files(h,base,answers,checkdata,assessment):
    files={'任务.json':js(h),'独立复核.json':assessment,REPORT:answers[REPORT]}
    for prefix,group in [('底表',base),('作答',answers),('验收',checkdata)]:
        files.update({prefix+'/'+k:v for k,v in group.items() if k!=REPORT})
    line=h.get('工作线','2A')
    index={'范围':f'第4阶段单件调查，独立复核由署名者承担。冻结核对后回写 {line} 深度调查状态。',
           'SHA256':h['原件'],'报告目录':h['报告目录'],'文件':{k:digest(v) for k,v in sorted(files.items())}}
    files['成果指纹.json']=js(index)
    return files,digest(files['成果指纹.json'])

def frozen_index(directory,seal,item):
    from 派工 import key
    p=directory/'冻结'/key(seal)
    need(p.resolve()==p,'冻结路径重定向')
    manifest=collect(p,['成果指纹.json'])['成果指纹.json']
    meta=json.loads(manifest)
    need(digest(manifest)==seal and meta['SHA256']==item['sha256']
         and meta['报告目录']==item['report_root'],'冻结索引、位置或原件身份变化')
    names=meta['文件']
    need(REPORT in names and '任务.json' in names and '独立复核.json' in names,'冻结调查包不完整')
    need(all(not Path(n).is_absolute() and '..' not in Path(n).parts and ':' not in n for n in names),'成果路径越界')
    return p,manifest,names

def checked_files(path,names,files):
    data=collect(path,files)
    for n,v in data.items():
        need(digest(v)==names[n],'成果变化 '+n)
    return data

def reread(directory,seal,item):
    p,manifest,names=frozen_index(directory,seal,item)
    data=checked_files(p,names,names)
    exact(p,{**data,'成果指纹.json':manifest})
    return data

def frozen_keys(base,name):
    need(name in base,'冻结底表缺少 '+name)
    # 与底表.parse 同样按本表字节数暂调字段上限，逐行读取，只留核对锚点所需的键。
    data=base[name]
    previous=csv.field_size_limit()
    try:
        if len(data)>previous:csv.field_size_limit(len(data))
        with io.TextIOWrapper(io.BytesIO(data),encoding='utf-8-sig',newline='') as stream:
            rows=csv.reader(stream,strict=True)
            heading=next(rows,[])
            need(heading and heading[0]=='行键','冻结底表缺少行键 '+name)
            keys={}
            for row in rows:
                need(len(row)==len(heading) and row[0] and row[0] not in keys,'冻结底表行键或列数异常 '+name)
                keys[row[0]]=None
            return keys
    finally:
        csv.field_size_limit(previous)

def verify_frozen(home,seal,entry):
    data=reread(home,seal,entry)
    task_info=json.loads(data['任务.json'])
    checks=json.loads(data['验收/机械验收.json'])
    # 复用当时封存的任务字节及工具记录。冻结时报告从作答目录移到根层，核算时还原。
    base={k.removeprefix('底表/'):v for k,v in data.items() if k.startswith('底表/')}
    answers={k.removeprefix('作答/'):v for k,v in data.items() if k.startswith('作答/')}
    need(set(answers)=={LINES,FUNCS,CALLS,ASSETS} and '身份.json' in base,'冻结底表或四张作答不完整')
    answers[REPORT]=data[REPORT]
    identity=json.loads(base['身份.json'])
    base_fp,answer_fp,stamp=submission(data['任务.json'],base,answers)
    need(base_fp==task_info['底表指纹'] and answer_fp==checks['作答指纹']
         and stamp==checks['送审指纹'],'冻结底表、作答与送审指纹不符')
    need(identity['原件SHA256']==task_info['原件']==checks['原件']==entry['sha256']
         and identity['冻结包SHA256']==checks['冻结包']
         and task_info['台账快照']==entry['ledger_rows_sha256']
         and task_info['登记时间']==entry['registered_at']
         and task_info['报告目录']==entry['report_root'] and task_info['工作稿']==entry['report_draft']
         and task_info.get('重开依据')==entry.get('reopen')
         and task_info['调查者']==checks['调查者']==entry['investigator']
         and isinstance(entry['investigator'],str) and entry['investigator'].strip()
         and checks['结构通过'] is True and checks['问题总数']==0,'冻结任务与验收记录不符')
    # 沿用冻结时的行键和实际调用点校验独立复核。无需按当前分类重建旧底表。
    lines=frozen_keys(base,'逐行底表.csv')
    calls=frozen_keys(base,'调用点.csv')
    need(lines and calls.keys()<=lines.keys(),'冻结底表无行或调用点越界')
    evidence=SimpleNamespace(lines=lines,calls=[(k,) for k in calls])
    try:
        review(evidence,stamp,entry['investigator'],data['独立复核.json'])
    except (KeyError,TypeError,AttributeError) as exc:
        raise ValueError('冻结独立复核缺项或格式不符') from exc

def resume_freeze(path, finished):
    entry,_,_,home=task(path,finished=finished)
    seal=entry['investigation_sha256' if finished else 'pending_investigation_sha256']
    verify_frozen(home,seal,entry)
    release(path,entry['sha256'],seal=seal,expected=entry)
    return 0

def evidence(path,line_keys):
    keys=dict.fromkeys(line_keys)
    need(0<len(keys)<=20,'每次查证输入 1 至 20 个不同的行键')
    _,doc=read(path)
    finished=not doc['items']
    item,_,draft,home=task(path,finished=finished)
    bottom='底表/逐行底表.csv'
    jumps='底表/跳转.csv'
    lines='作答/'+LINES
    calls='作答/'+CALLS
    files=(bottom,jumps,lines,calls)
    if finished:
        p,_,names=frozen_index(home,item['investigation_sha256'],item)
        data=checked_files(p,names,files)
    else:
        data=collect(draft,files)

    found={}
    for name,content in data.items():
        columns,*rows=parse(content)
        found[name]={row[0]:dict(zip(columns[1:],row[1:],strict=True))
                     for row in rows if row[0] in keys}
    missing=keys.keys()-found[bottom].keys()
    need(not missing,'本轮无此行键 '+', '.join(sorted(missing)))
    for key in keys:
        base={k:v for k,v in found[bottom][key].items() if v or k=='原文'}
        output=dict(行键=key,底表=base,解释=found[lines].get(key,{}).get('解释',''))
        for label,name,fields in [('跳转',jumps,('目标','顺序出口','备注')),
                                  ('调用作答',calls,('调用目的','输入与来源','返回及影响','置信'))]:
            values=found[name].get(key)
            if values:
                output[label]={field:values[field] for field in fields if values[field]}
        print(json.dumps(output,ensure_ascii=False,separators=(',',':')))
    return 0

def execute(path,action):
    if action=='回读':
        entry,_,_,home=task(path,finished=True)
        reread(home,entry['investigation_sha256'],entry)
        print('冻结成果已核对',entry['investigation_report'])
        return 0
    if action=='冻结':
        _,doc=read(path)
        if not doc['items'] or doc['items'][0].get('pending_investigation_sha256'):
            return resume_freeze(path,finished=not doc['items'])
    item,work,directory,home=task(path)
    b=Inventory(item).build()
    if action=='制表':
        prepare(b,item,work,directory)
        print(js(b.summary()).decode())
        print('底表与作答材料',item['report_draft'])
        return 2 if b.gaps else 0
    base=b.tables()
    exact(directory/'底表',base)
    h=bound_task(item,base,work)
    answers=collect(directory/'作答',blank(b))
    exact(directory/'作答',answers)
    report,checks=result(b,h,base,answers)
    stamp=report['送审指纹']
    checkdir=directory/'验收'/stamp
    if action=='验收':
        keep(checkdir,checks)
        print('机械验收',checkdir)
        print(js(report).decode())
        if not report['结构通过']:return 2
        assignment=directory/'复核'/stamp/'独立复核.json'
        need(assignment.resolve()==assignment,'复核路径被重定向')
        if not assignment.exists():write(assignment,js(review_form(stamp)))
        print('请由独立复核者填写',assignment)
        return 0
    need(report['结构通过'],'未通过结构核对')
    exact(checkdir,checks)
    feedback=collect(directory/'复核'/stamp,['独立复核.json'])['独立复核.json']
    form=review(b,stamp,item['investigator'],feedback)
    print('复核记录格式、证据引用和版本有效，署名',form['复核者'])
    if action=='复核':return 0
    need(action=='冻结','未知动作')
    files,seal=package_files(h,base,answers,checks,feedback)
    keep(home/'冻结'/seal,files)
    reread(home,seal,item)
    exact(directory/'作答',answers)
    need(feedback==collect(directory/'复核'/stamp,['独立复核.json'])['独立复核.json'],'复核原文已变')
    release(path,item['sha256'],seal=seal,expected=item)
    print('冻结并回读，调查占位已释放',item['report_root']+'/冻结/'+seal+'/'+REPORT)
    return 0
