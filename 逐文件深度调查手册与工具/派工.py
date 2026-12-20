"""第 4 阶段派工与本线台账回写。"""
from contextlib import ExitStack, contextmanager
from pathlib import Path
import sys, re, json, hashlib, os, secrets, collections

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent
sys.path.insert(0, str(ROOT / 'tools'))
import dsh_update_2a as dsh
import dsh_update_2b as dsh2b
import aspen_prepare_round as preparation_2a
import aspen_prepare_round_2b as preparation_2b
from aspen_selection import matches
from dsh_transfer_2b import Table, pending_transactions

MODE = 'deep-investigation'
LINE = '2A'
PICKER = dsh
PREPARATION = preparation_2a
LEDGER = dsh.DEFAULT_LEDGER
LICENSE = LEDGER.with_name('2B-许可证相关.csv')
AREA = '逐文件逆向成果（2A）'
REPORTS = '深度调查报告'
COLUMN = dsh.INVESTIGATION_COLUMN
INCOMPLETE = '未完成'
COMPLETE = '已完成'

def select_line(line):
    global LINE, PICKER, PREPARATION, LEDGER, AREA
    need(line in ('2A','2B'),'工作线须为 2A 或 2B')
    LINE = line
    if line == '2B':
        PICKER, PREPARATION = dsh2b, preparation_2b
        LEDGER, AREA = dsh2b.ledger_path(ROOT), dsh2b.ARCHIVE.as_posix()
    else:
        PICKER, PREPARATION = dsh, preparation_2a
        LEDGER, AREA = dsh.DEFAULT_LEDGER, '逐文件逆向成果（2A）'

def need(ok, msg):
    if not ok:
        raise ValueError(msg)

def digest(data):
    return hashlib.sha256(data).hexdigest()

def js(data):
    return (json.dumps(data, ensure_ascii=False, indent=2) + '\n').encode('utf8')

def write(path, data):
    path.parent.mkdir(exist_ok=True, parents=True)
    with path.open('xb') as stream:
        stream.write(data)
    need(digest(path.read_bytes()) == digest(data), '写入回读失败 '+str(path))

def key(s):
    need(re.fullmatch('[0-9a-fA-F]{64}', s or ''), '须指定完整原件 SHA-256')
    return s.lower()

def route(name):
    need(re.fullmatch(r'[\w-]{1,42}', name or ''), '轮次只用中英文、数字、下划线或短横线')
    work = dsh2b.WORK if LINE == '2B' else Path('work')
    folder = ROOT / work / ('阶段4-'+name)
    need(folder.resolve() == folder and not (folder/'dispatch.json').is_symlink(), '派工路径被重定向')
    path = folder/'dispatch.json'
    return dsh2b.dispatch_path(path,root=ROOT) if LINE == '2B' else dsh.dispatch_path(path)

def catalog(*, approved_only=True):
    if LINE == '2B':
        entries = dsh2b.read_candidates(LEDGER, include_evidence=True)
    else:
        entries = dsh.read_candidates(LEDGER, include_evidence=True, require_formal_status=approved_only)
    return {x['sha256']:x for x in entries if not approved_only
            or (x['status']==dsh.STATIC_PASSED and x['formal_status']=='是')}

def exclusions():
    pending = {p.parent.name for p in pending_transactions(ROOT)}
    if LINE == '2B':
        return pending | {key(row['原件SHA256']) for _,row in
                          dsh2b.read_rows(LEDGER, {'原件SHA256',dsh2b.AUTOMATION_COLUMN})
                          if row[dsh2b.AUTOMATION_COLUMN].strip()==dsh2b.SPECIAL_HANDLING}
    return pending | dsh.read_license_fingerprints(LICENSE)

def investigation_status(row):
    if LINE == '2B':
        return row.get(COLUMN) or INCOMPLETE
    return row[COLUMN]

def component(raw):
    # 库内成员的原文件名可能是编译机的完整路径，只取末级名称。
    name=Path(raw).name
    need(name and name not in ('.','..') and name.casefold()!='work' and
         not re.search(r'[<>:"/\\|?*\x00-\x1f]',name) and name==name.rstrip('. ') and
         not Path(name).is_reserved(),'原件目录名不合规 '+repr(raw))
    return Path(AREA)/name

def checked_folder(relative):
    p=ROOT/relative
    need(p.is_dir() and p.resolve()==p and not p.is_symlink() and not p.is_junction(),
         '需要未被重定向的逐件目录 '+str(p))
    return p

def setup(check_only=False):
    # 仅预留空目录。旧台账的文件夹列可能指向历史材料，不把它当创建路径。
    skip=exclusions()
    folders=set()
    identities={}
    if LINE == '2B':
        entries=((item['sha256'], item['name']) for item in catalog().values())
    else:
        entries=((key(row['原件SHA256']), row['原文件名'])
                 for _,row in dsh.read_rows(LEDGER,dsh.REQUIRED_LEDGER_COLUMNS))
    for uid,name in entries:
        if uid in skip:continue
        rel=component(name)
        need(identities.setdefault(uid,rel)==rel,'同一指纹出现多个组件目录 '+uid)
        folders.add(rel)
    checked_folder(AREA)
    pending=[]
    for rel in sorted(folders):
        p=checked_folder(rel)/REPORTS
        if p.exists() or p.is_symlink() or p.is_junction():checked_folder(rel/REPORTS)
        else:pending.append(rel)
    if not check_only:
        for rel in pending:
            (checked_folder(rel)/REPORTS).mkdir(exist_ok=True)
            checked_folder(rel/REPORTS)
    print(LINE,'原件',len(identities),'组件目录',len(folders),'已存在',len(folders)-len(pending),
          '缺少' if check_only else '新建并核对',len(pending))
    if check_only:
        for rel in pending[:10]:print(rel/REPORTS)
        return 2 if pending else 0
    return 0

def report_home(item):
    rel=component(item['name'])
    need(item['locations'] and all(component(x['name'])==rel and
         x['archive_dir']==rel.as_posix() for x in item['locations']),
         '双合格件的台账归档位置与组件目录不符')
    checked_folder(rel)
    checked_folder(rel/REPORTS)
    return rel/REPORTS/key(item['sha256'])

def storage(path):
    # 成果路径含两个完整指纹，Windows 默认的 260 字符可能不够。
    return Path('\\\\?\\'+str(path)) if os.name=='nt' and not str(path).startswith('\\\\?\\') else path

def destination(item,round_dir):
    home=report_home(item)
    draft=home/'工作稿'/round_dir
    need(item.get('report_root')==home.as_posix() and item.get('report_draft')==draft.as_posix(),
         '报告位置变化，拒绝改写或改读其他目录')
    base=storage(ROOT/home)
    working=storage(ROOT/draft)
    need(base.resolve()==base and working.resolve()==working,'报告路径被重定向')
    return base,working

def final_report(item,seal):
    return (report_home(item)/'冻结'/key(seal)/'调查报告.md').as_posix()

def snapshot(sha, *, approved_only=True):
    rows = [r for _,r in dsh.read_rows(LEDGER,dsh.REQUIRED_LEDGER_COLUMNS) if r['原件SHA256'].lower()==sha]
    need(rows,'原件已不在本线台账')
    if approved_only:
        need(all(r['状态']==dsh.STATIC_PASSED and r['形式验收状态']=='是' for r in rows),
             '双合格状态已变化')
    return dsh.rows_digest(rows)

def candidates(clauses=()):
    items = catalog(approved_only=False)
    busy, history = PICKER.dispatch_scan()
    excluded = exclusions()
    reasons = {}
    selected = {}
    for sha, item in items.items():
        if LINE == '2B' and item['investigation_status'] == '':
            item['investigation_status'] = INCOMPLETE
        frozen = any(x.get('selection')==MODE and
                     (x.get('outcome')=='completed' or 'reopen' in x.get('item',{}))
                     for x in history.get(sha,[]))
        item['investigation_history'] = '有' if frozen else '无'
        if not matches(item, clauses):
            continue
        selected[sha] = item
        if sha in excluded:
            reasons[sha] = '许可证或转线中' if LINE == '2A' else '特殊对待或转线中'
        elif sha in busy:
            reasons[sha] = '占用'
    return selected,reasons

def audit(show, clauses=()):
    items,reasons = candidates(clauses)
    print(LINE,'匹配原件',len(items),'可登记',len(items)-len(reasons),dict(collections.Counter(reasons.values())))
    if show:
        for uid,x in items.items():
            dsh.emit(dict(sha256=uid,name=x['name'],status=x['status'],formal_status=x['formal_status'],
                          investigation_status=x['investigation_status'],investigation_history=x['investigation_history'],
                          reason=reasons.get(uid)))

@contextmanager
def locks(path):
    # 沿用本线选件与回写的锁顺序。仅登记、交接时短持有。
    pick_lock = dsh2b.PICK_LOCK if LINE == '2B' else Path('.local/.dispatch-pick.lock')
    lock_writer = dsh2b.lock_writer if LINE == '2B' else dsh.lock_2a_writer
    with ExitStack() as stack:
        for p,label in [(ROOT/pick_lock,'跨执行端选件'),
                        (LEDGER.with_name('.'+LEDGER.name+'.dsh-write.lock'),LINE),
                        (path.with_name('.dispatch.json.pick.lock'),'派工表')]:
            p.parent.mkdir(parents=True,exist_ok=True)
            lock_writer(stack.enter_context(p.open('a+b')),label=label)
        yield

def read(path):
    data = path.read_bytes()
    doc = PICKER.load_dispatch(path,data)
    need(doc.get('stage','2A')==LINE and doc.get('selection')==MODE
         and doc.get('work_root')==path.parent.relative_to(ROOT).as_posix(),
         '只接受本工具为所选工作线创建的调查轮次')
    return data,doc

def save(path,old,doc):
    new = js(doc)
    dsh.replace_2a_file(path,old,new,label='派工表')
    need(path.read_bytes()==new,'派工表回读不一致')

def prepare_round(path):
    # 由项目入口在空表上生成真实准备回执。此时不持有跨执行端选件锁。
    need(not path.exists(),'轮次已有派工表，请换轮次')
    result=PREPARATION.prepare(path,sys.executable)
    raw=path.read_bytes()
    doc=PICKER.load_dispatch(path,raw)
    PREPARATION.prepared(doc)
    need(result['status']=='passed' and doc['round']==path.parent.name and not doc['items']
         and not doc.get('selection') and not doc.get('released_items') and not dsh.dispatch_is_closed(doc),
         '未取得本轮空白准备表')
    return raw

def assignment(path,item,author,rows_sha):
    uid=item['sha256']
    work=path.parent.relative_to(ROOT).as_posix()
    home=report_home(item)
    item.update(ledger_rows_sha256=rows_sha,workdir=work+'/'+uid,
        report_root=home.as_posix(),report_draft=(home/'工作稿'/path.parent.name).as_posix(),
        investigator=author.strip(),registered_at=dsh.iso_now(),gap='第4阶段单件调查与独立复核')
    if len(item['locations'])>1 and any(x['container_member'] for x in item['locations']):
        item['selected_location']=item['locations'][0]
    return item

def register(path,raw,item):
    _,draft=destination(item,path.parent.name)
    need(not draft.exists(),'该工作稿已存在，请换轮次，原稿保留')
    doc=PICKER.load_dispatch(path,raw)
    doc.update(selection=MODE,round=path.parent.name,work_root=path.parent.relative_to(ROOT).as_posix(),
               items=[item],state='active',writeback_required=True,released_items=[])
    PICKER.validate_dispatch(path,doc)
    save(path,raw,doc)
    return doc

def pick(name,author,sha=None,clauses=()):
    need(author.strip(),'缺少调查者标识')
    path=route(name)
    items,reasons=candidates(clauses)
    available=sorted(set(items)-set(reasons))
    need(available,'无匹配且未占用的原件')
    uid=key(sha) if sha else secrets.choice(available)
    need(uid in available,reasons.get(uid,'原件不匹配本次条件或工作线'))
    report_home(items[uid])
    raw=prepare_round(path)
    with locks(path):
        need(path.read_bytes()==raw,'开工准备后派工表已变化')
        items,reasons = candidates(clauses)
        need(uid in items,'原件不匹配本次条件或工作线')
        need(uid not in reasons, reasons.get(uid,''))
        item=assignment(path,items[uid],author,snapshot(uid,approved_only=False))
        register(path,raw,item)
        print(uid, item['name'],path)
        print('本件报告目录',item['report_root'])
    return uid

def task(path,finished=False):
    _,doc=read(path)
    entry,=doc['released_items'] if finished else doc['items']
    uid=key(entry['sha256'])
    need(entry['workdir']==doc['work_root']+'/'+uid,'任务目录变化')
    if finished:
        need(entry.get('dispatch_outcome')=='completed','非已冻结轮次')
        need(entry.get('investigation_report')==final_report(entry,entry['investigation_sha256']),
             '已登记的正式报告路径不符')
    else:
        need('pending_reopen' not in entry,'重开回写未完，请用原参数重试重开')
        need(not dsh.dispatch_is_finished(doc) and dsh.holds_reservation(doc,entry),'占位无效')
        need(uid not in exclusions(),'本线排除或转线中，停件报主控')
        need(snapshot(uid)==entry['ledger_rows_sha256'],'本件台账已有变动，须重领')
        now=catalog().get(uid)
        need(now and now['locations']==entry['locations'] and now['name']==entry['name'],'原件位置变化')
    directory=path.parent/uid
    need(directory.resolve()==directory,'任务路径被重定向')
    home,draft=destination(entry,path.parent.name)
    return entry,directory,draft,home

def status_plan(item,target,allowed):
    """按原件校验全部位置。只规划深度调查列，其他列和其他原件保持原值。"""
    uid = key(item['sha256'])
    if LINE == '2A':
        need(not pending_transactions(ROOT), '转线事务在途，恢复事务后重试')
    need(uid not in exclusions(), '本线排除或转线中，停止回写')
    raw = LEDGER.read_bytes()
    required = dsh.REQUIRED_LEDGER_COLUMNS | {dsh.FORMAL_STATUS_COLUMN}
    if LINE == '2A':
        required.add(COLUMN)
    ledger = Table(raw, required, LINE)
    if COLUMN not in ledger.columns:
        ledger = Table(ledger.render(extra=[COLUMN]), required | {COLUMN}, LINE)
    matches = ledger.matching('原件SHA256', uid)
    need(matches and len(matches) == len(item['locations']), '本线原件位置数量变化')
    rows = [row for _, _, row in matches]
    need(all(r['状态'] == dsh.STATIC_PASSED and r[dsh.FORMAL_STATUS_COLUMN] == '是' for r in rows),
         '原件已非双合格，停止回写')
    need(dsh.rows_digest(rows) == item['ledger_rows_sha256'], '本件台账快照已变化，停止回写')
    previous={investigation_status(r) for r in rows}
    need(len(previous)==1 and previous <= allowed, '深度调查状态不一致或不符合当前轮次')
    changes = [(start, end, {**row, COLUMN: target})
               for start, end, row in matches if row[COLUMN] != target]
    return raw,ledger.render(changes),len(changes)

def commit_status(raw,updated):
    """持有本线选件、台账和本轮派工锁时调用。"""
    if raw != updated:
        if LINE == '2B':
            dsh2b.replace_ledger(LEDGER, raw, updated)
        else:
            dsh.replace_2a_file(LEDGER, raw, updated)
    need(LEDGER.read_bytes() == updated, f'{LINE} 深度调查状态回读失败，按原命令重试')

def writeback(item):
    raw,updated,changes=status_plan(item,COMPLETE,{INCOMPLETE,COMPLETE})
    commit_status(raw,updated)
    print(LINE,'深度调查状态已完成',item['sha256'],'匹配行',len(item['locations']),'更新行',changes)

def history_tip(uid,active=None):
    """按前一张结案表的字节指纹串联历史。撤回留在链中，但不产生新成果。"""
    busy,history=PICKER.dispatch_scan(active)
    need(uid not in busy or (active and ROOT/busy[uid]['dispatch']==active),'另有占位，禁止重开或补写')
    links={}
    for record in history.get(uid,[]):
        item=record['item']
        if record['selection']!=MODE:
            need('reopen' not in item and 'investigation_sha256' not in item,'调查历史模式不明')
            continue
        if record['outcome']=='preparation-only' and 'reopen' not in item:
            need('investigation_sha256' not in item,'普通撤回含有冻结指纹')
            continue
        path=ROOT/record['dispatch']
        raw,doc=read(path)
        need(doc['round']==path.parent.name and doc['round'].startswith('阶段4-')
             and path==route(doc['round'][len('阶段4-'):]) and doc.get('state')=='closed'
             and not doc['items'] and doc['released_items']==[item] and item['sha256']==uid
             and 'pending_reopen' not in item and 'pending_investigation_sha256' not in item,
             '调查历史位置或结案状态异常')
        previous=key(item['reopen']['previous_dispatch_sha256']) if 'reopen' in item else None
        need(previous not in links,'存在多个调查起点或后继，拒绝推测先后')
        links[previous]=(doc['round'],digest(raw),item)

    tip=None
    cursor=None
    seals=set()
    while cursor in links:
        name,cursor,item=links.pop(cursor)
        if tip:
            check_link(item,tip)
        if item['dispatch_outcome']=='completed':
            seal=key(item['investigation_sha256'])
            need(seal not in seals,'调查历史包含重复成果')
            seals.add(seal)
            tip=dict(source_round=name,source_dispatch_sha256=cursor,source_investigation_sha256=seal)
        else:
            need(tip and item['dispatch_outcome']=='preparation-only' and 'investigation_sha256' not in item,
                 '无法确认历史结案类型')
        tip['previous_dispatch_sha256']=cursor
    need(not links,'调查历史链中断，禁止重开或回写')
    return tip

def check_link(item,tip):
    link=item.get('reopen') or {}
    need(isinstance(link,dict),'重开依据格式异常')
    reason=link.get('reason')
    need(tip and isinstance(reason,str) and reason.strip() and link==dict(tip,reason=reason),
         '重开依据与最近结案不符')

def reopen(source,name,seal,author,reason):
    from 交接 import verify_frozen,frozen_index
    old,path=route(source),route(name)
    need(old!=path and author.strip() and reason.strip(),'须另起新轮并指定调查者和原因')
    original,closed=read(old)
    PREPARATION.prepared(closed)
    need(closed.get('state')=='closed' and not closed['items'],'须指定已结案轮次')
    saved,_,_,home=task(old,finished=True)
    uid=key(saved['sha256'])
    need(saved['investigation_sha256']==key(seal),'指定原成果与旧轮不符')
    need(uid not in exclusions(),'原件已转线或转线中，停止重开')
    current=catalog().get(uid)
    need(current and all(current[k]==saved[k] for k in ('name','locations','sha256')),
         '原件已非双合格或位置变化')
    tip=history_tip(uid,path)
    need(tip and tip['source_round']==old.parent.name and tip['source_dispatch_sha256']==digest(original)
         and tip['source_investigation_sha256']==key(seal),'指定旧轮并非最近冻结成果')
    verify_frozen(home,key(seal),saved)
    item=assignment(path,current,author,saved['ledger_rows_sha256'])
    item['reopen']=dict(tip,reason=reason.strip())
    # 首次重开必须来自已完成。若上次重开已撤回，仍保留未完成，沿用最后一份有效成果。
    allowed={COMPLETE if tip['previous_dispatch_sha256']==digest(original) else INCOMPLETE}
    raw=path.read_bytes() if path.exists() else None
    retry=ready=False
    if raw is not None:
        doc=PICKER.load_dispatch(path,raw)
        PREPARATION.prepared(doc)
        need(doc['round']==path.parent.name and not dsh.dispatch_is_closed(doc)
             and not doc.get('released_items') and 'dsh_owner' not in doc,'新轮不可复用')
        if doc['items']:
            retry=True
            active,=doc['items']
            item['registered_at']=active['registered_at']
            need(doc.get('selection')==MODE and doc.get('state')=='active'
                 and doc.get('work_root')==path.parent.relative_to(ROOT).as_posix()
                 and doc.get('writeback_required') is True and dsh.holds_reservation(doc,active)
                 and (active==item or active==dict(item,pending_reopen=True)),
                 '占位或重开参数不同，请核对原命令')
            if 'pending_reopen' in active:
                need(active['pending_reopen'] is True,'重开事务标记异常')
                allowed.add(INCOMPLETE)
            else:
                ready=True
                allowed={INCOMPLETE}
        else:
            need(not doc.get('selection') and not doc.get('work_root') and doc.get('python')==sys.executable,
                 '已有其他轮次记录或准备环境变化')
            PREPARATION.self_check(doc,ROOT)  # 上次在准备成功、登记之前中断
    status_plan(item,INCOMPLETE,allowed)
    if raw is None:
        raw=prepare_round(path)
    with locks(path):
        need(path.read_bytes()==raw and old.read_bytes()==original and history_tip(uid,path)==tip,
             '重开准备后派工或调查历史发生变化，请重试')
        frozen_index(home,key(seal),saved)  # 锁外已逐文件核验，锁内只复核索引身份
        ledger_before,ledger_after,_=status_plan(item,INCOMPLETE,allowed)
        _,draft=destination(item,path.parent.name)
        if not ready:
            work=path.parent/uid
            need(work.resolve()==work and not draft.exists() and not work.exists(),'新轮已有工作材料或重定向，拒绝覆盖')
            if not retry:
                item['pending_reopen']=True
                doc=register(path,raw,item)
                raw=js(doc)
            # 占位与重开意图先行持久化。台账替换、回读或清标记中断时均按原参数恢复。
            commit_status(ledger_before,ledger_after)
            del doc['items'][0]['pending_reopen']
            save(path,raw,doc)
    print('重开已登记，深度调查未完成',uid,path)
    print('本件工作稿',item['report_draft'])
    return uid

def release(path,uid,*,reason=None,seal=None,expected=None):
    with locks(path):
        raw,doc=read(path)
        if seal and not doc['items']:
            # 旧版冻结件和已结案的重试只补台账，保留原派工、回执和冻结包。
            saved,_,_,_=task(path,finished=True)
            need(saved['sha256']==uid and saved['investigation_sha256']==seal,'已结案记录变化')
            need(expected is None or saved==expected,'冻结核验后结案记录变化')
            tip=history_tip(uid)
            need(tip and tip['source_dispatch_sha256']==tip['previous_dispatch_sha256']==digest(raw),
                 '已被后续重开取代，仅允许回读旧成果')
            writeback(saved)
            return
        x,=doc['items']
        need(uid==x['sha256'] and dsh.holds_reservation(doc,x),'未持有对应任务')
        need('pending_reopen' not in x,'重开回写未完，请用原参数重试重开')
        need(expected is None or x==expected,'冻结核验后占位记录变化')
        if 'reopen' in x:
            check_link(x,history_tip(uid,path))
        elif seal:
            need(not history_tip(uid,path),'已有调查历史，普通派工不得覆盖')
        pending=x.get('pending_investigation_sha256')
        if seal:
            task(path)
            need(not pending or pending==seal, '待回写的冻结指纹不符')
            if not pending:
                # 先登记冻结指纹，再写本线台账。中断时保留占位供恢复。
                x['pending_investigation_sha256']=key(seal)
                save(path,raw,doc)
                raw=js(doc)
            writeback(x)
            del x['pending_investigation_sha256']
            x.update(dispatch_outcome='completed',investigation_sha256=key(seal),
                     investigation_report=final_report(x,seal))
        else:
            need(not pending,'成果已冻结，须按原轮次重试冻结以完成回写')
            need(reason and reason.strip(),'撤回须说明原因')
            x.update(dispatch_outcome='preparation-only',investigation_note=reason)
        doc.update(items=[],released_items=[x],state='closed',endedAt=dsh.iso_now())
        save(path,raw,doc)
