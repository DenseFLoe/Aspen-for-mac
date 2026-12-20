"""调查者填写和复核者交接。禁止自动用原文、分类或提示充当业务解释。"""
import json,re,collections,unicodedata
from 底表 import parse,table
from 派工 import js,need,digest

REPORT='调查报告.md'
LINES='逐行解释.csv'
FUNCS='函数调查.csv'
CALLS='调用调查.csv'
ASSETS='材料调查.csv'
SECTIONS=['问题与初始假设','自身行为与关键路径','调用方与对外依赖','推导与手算','反证与适用边界','已证实与推断','待查及影响','分项处理建议与依据']
VERDICTS={'已证实','推断','待查'}
def catalogues(b):
    return {
        LINES:('行键 类别 固定出口 解释'.split(),
               [[r.id,r.category,r.edges,''] for r in b.lines.values()],3),
        FUNCS:('函数键 函数名 入口行 作用 输入输出及单位默认值 证据行键 置信'.split(),
               [[r[0],r[1],r[2],'','','',''] for r in b.methods],3),
        CALLS:('行键 归属 声明方 目标 标记 调用目的 输入与来源 返回及影响 置信'.split(),
               [[x[0],*x[4:8],'','','',''] for x in b.calls],5),
        ASSETS:('包内位置 类别 指纹 用途和依赖 证据 置信'.split(),
               [[p,t,h,'','',''] for p,t,z,h in b.files
                if t in ('Windows','资源','平台汇编','其他待辨')],3)}
def header(b):
    return '# 单件调查\n\n原件 SHA-256 '+b.proof['原件SHA256']+'\n\n冻结包 SHA-256 '+b.proof['冻结包SHA256']+'\n\n'
def blank(b):
    files={k:table(h,v) for k,(h,v,_) in catalogues(b).items()}
    files[REPORT]=(header(b)+''.join('## '+s+'\n\n\n' for s in SECTIONS)).encode('utf8')
    return files

def fingerprint(files):
    return digest(js({n:digest(v) for n,v in sorted(files.items())}))

def norm(text):
    return ''.join(c.casefold() for c in text if not unicodedata.category(c).startswith(('P','C','Z')) and not c.isspace())
def valid(text):
    s=norm(text)
    return bool(s and any(c.isalnum() for c in s) and s not in
       {'无','略','有','待查','未查','不详','同上','待填','填写','未知','执行计算','调用函数','处理数据','执行操作','填入','todo','none','null','na','n/a'})
def refs(text):
    return set(re.findall(r'A\d{3,}-\d{6,}',text))

def inspect(b,files,problems=None):
    issues=[]
    warnings=[]
    def bad(name,why):issues.append([name,why])
    for i,msg in b.gaps:bad(i,'复算阻断 '+msg)
    result={}
    summaries={}
    names=catalogues(b)
    for name,(heading,items,prefix) in names.items():
        expected={r[0]:r for r in items}
        if len(items)!=len(expected):bad(name,'底表键重复')
        rows=parse(files[name])
        expectedkeys=set(expected)
        actual=result[name]={}
        if not rows or rows[0]!=heading:bad(name,'表头变化，按原始底表恢复')
        seen=set()
        repeats=collections.defaultdict(list)
        for n,row in enumerate(rows[1:],2):
            p=name+' 第'+str(n)+'行'
            if len(row)!=len(heading):bad(p,'列数不符');continue
            k=row[0]
            if k in seen:bad(p,'重复 '+k);continue
            seen.add(k)
            if k not in expectedkeys:bad(p,'范围外 '+k);continue
            if row[:prefix]!=expected[k][:prefix]:bad(p,'底表字段不同 '+k);continue
            answer=row[prefix:]
            if name!=LINES:
                if answer[-1] not in VERDICTS:bad(p,'须区分已证实、推断和待查');continue
                answer=answer[:-1]
            if any(not valid(s) for s in answer):
                bad(p,'空项或只有泛称 '+k)
                continue
            if any(refs(s)-b.lines.keys() for s in answer):
                bad(p,'说明引用不存在的行 '+k);continue
            if name==LINES:
                r=b.lines[k]
                if norm(answer[0])==norm(r.text) or norm(answer[0])==norm(r.category):
                    bad(p,'仅抄原文或分类 '+k);continue
                if r.category not in ('空行','结构','注释','填充','标签'):
                    repeats[norm(answer[0])].append(k)
            if name==FUNCS:
                keys=refs(answer[-1])
                if not keys or keys-b.lines.keys():bad(p,'需引用有效行键');continue
                method_rows=[b.lines[q].method for q in keys]
                if row[2] and not any(m==k or m.startswith(k+' ') for m in method_rows):
                    # IX 多个方法共享一处代码，允许引用已登记的首行。
                    if row[2] not in keys:bad(p,'证据没有落在本函数');continue
            if name==CALLS and row[1]=='未定' and row[-1]=='已证实':
                bad(p,'未定调用必须保留边界');continue
            actual[k]=row
        for k in sorted(expectedkeys-seen):
            bad(name,'缺项 '+k)
        for klist in repeats.values():
            if len(klist)>1:warnings.append([len(klist),klist[:6]])
        if len(repeats)==1 and len({b.lines[k].op for k in next(iter(repeats.values())) if b.lines[k].op})>1:
            bad(name,'不同操作的指令全部用了同一句解释')
        rate=round(100*len(actual)/len(items),6) if items else None
        summaries[name]={'应答':len(items),'合规作答':len(actual),'缺失或无效':len(items)-len(actual),'覆盖率百分比':rate}
    body=files[REPORT].decode('utf-8-sig')
    if not all(b.proof[k] in body for k in ('原件SHA256','冻结包SHA256')):bad(REPORT,'原件或包身份缺失')
    parts=re.split(r'(?m)^##\s+([^\n]+)\n',body)
    labels=[v.strip() for v in parts[1::2]]
    blocks=dict(zip(labels,parts[2::2]))
    for title in SECTIONS:
        txt=blocks.get(title,'')
        anchors=refs(txt)
        if labels.count(title)!=1 or not valid(txt):bad(title,'缺少独立说明')
        if anchors-b.lines.keys():bad(title,'引用越界')
        if title not in (SECTIONS[0],SECTIONS[6]) and (not anchors or not valid(re.sub(r'A\d{3,}-\d{6,}','',txt))):
            bad(title,'需给出事实说明及对应行键')
    if b.calls and not refs(blocks.get(SECTIONS[2],'')) & {r[0] for r in b.calls}:
        bad(REPORT,'调用部分须引用实际调用点')
    if problems is not None:problems.extend(issues)
    return dict(结构通过=not issues,核对范围='覆盖与结构。含义须独立复核。',分表=summaries,
        重复解释组数=len(warnings),高频相同解释=sorted(warnings,reverse=True)[:30],
        问题总数=len(issues),问题前五十项=issues[:50],待查条数=sum(
        row[-1]=='待查' for n,rows in result.items() if n!=LINES for row in rows.values())),result

CHECKS=['原件与范围','自身逻辑和分支','对外调用归属及用途','数据与资源','重做演算与反证','重复解释及待查边界']
def review_form(stamp):
    return dict(送审指纹=stamp,复核者='',逐项复核={k:{'结论':'','证据行键':'','复核事实与理由':''}
                for k in CHECKS},独立演算='',疑点与处理='',裁定='')

def review(b,stamp,author,data):
    form=json.loads(data)
    need(form['送审指纹']==stamp,'答卷、工具或证据变化，请重新送审')
    reviewer=form['复核者']
    need(valid(reviewer) and norm(reviewer)!=norm(author),'须由不同的复核者署名')
    need(form['裁定']=='通过','未收到通过裁定')
    for section in CHECKS:
        decision=form['逐项复核'][section]
        need(decision['结论']=='通过' and valid(decision['复核事实与理由']),section+' 未通过或缺少理由')
        anchors=refs(decision['证据行键'])
        need(anchors and anchors<=b.lines.keys(),section+' 缺少有效证据')
        if section==CHECKS[2] and b.calls:
            need(anchors & {r[0] for r in b.calls},'需复核实际调用点')
    need(valid(re.sub(r'A\d{3,}-\d{6,}','',form['独立演算'])) and refs(form['独立演算']) and refs(form['独立演算'])<=b.lines.keys()
         and valid(form['疑点与处理']),'补充独立演算、行键与疑点处理')
    return form
