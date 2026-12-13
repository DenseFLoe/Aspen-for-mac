"""Recheck primary records. No archived Python entry point is invoked."""
from lab import *
from collections import Counter

def audit(where):
    reg=read(CLASS/'自动更新/归档证据.json')
    paths={'1':LIB,'2':H2,'3':H3,'4':H4,'6':LIB/'第六轮-双汇编可靠出题器','s':STATIC}
    result=[]
    for key in ('R1 R2 R2a R3a Tcases Troot T352 T398 R6'.split() if where==13 else 'A2 B2 Srec Smatrix Sobj R1'.split()):
        entry=reg[key]; prefix,rest=entry['path'].split('/',1)
        p=paths[prefix]/rest
        item=dict(code=key,**stamp(p),registered=entry['sha'],key=entry['key'])
        item['match']=item['registered']==item['sha256']
        item['line']=next((i for i,s in enumerate(p.read_text(encoding='utf-8-sig').splitlines(),1) if item['key'] in s),None)
        result.append(item)
    return result
def audited(where,d):
    refs=audit(where)
    table(d/'registry.csv',refs)
    check(all(v['match'] and v['line'] for v in refs),refs)
def csvrows(p):
    with p.open(encoding='utf-8-sig',newline='') as f:
        return list(csv.DictReader(f))
def history(d):
    audited(13,d)
    sources=[LIB/'00-调查报告.md',H2/'00-考试报告.md',H2/'05-错误放行.csv',
             H2/'01-逐题成绩.csv',H3/'00-可行性研究报告.md',H3/'03-异常开关对照.csv',
             H3/'02-技术架构.md',H3/'03-误放根因与防范.md',H3/'04-逐题全表.csv',
             H3/'raw/divcheck.txt',H3/'raw/single.txt',H3/'run/trial.py',H3/'run/single.py',
             H3/'evidence/replay/O4.json',H4/'00-第四轮研究报告.md',H4/'03-独立审查与风险.md',
             H4/'02-可信范围与硬件证据.md',H4/'raw/negative.txt',H4/'src/candidate.py',H4/'src/proof.py',
             H4/'src/review.py',H4/'results/blind/Q003/session.json',H4/'results/blind/Q003/result.json',
             H4/'checks/replay/blind/Q003/audit.log',H4/'results/blind/Q003/Replay.lean',
             CLASS/'00-使用说明.txt',CLASS/'AI研究状态更新操作说明.md',
             CLASS/'07-整体/01-统一验收合同/00-说明.txt',CLASS/'07-整体/04-接口与证据包/01-模块衔接表.csv',
             CLASS/'07-整体/04-接口与证据包/02-证据包说明.txt',LIB/'第六轮-双汇编可靠出题器/Contract.md',
             LIB/'第七轮-双汇编数学出题器/core/Contract.md',LIB/'双汇编验收器-交互式研发路线图/架构版本记录.md']
    anchors={
        'angr/engines/successors.py':'PRODUCE_ZERODIV_SUCCESSORS',
        'angr/engines/vex/heavy/heavy.py':'cont_condition = ~guard',
        'angr/engines/failure.py':'Cannot execute following jumpkind',
        'angr/engines/vex/claripy/irop.py':'def _op_divmod',
        'angr/engines/vex/lifter.py':'pyvex.lift(',
        'claripy/backends/backend_z3.py':'class BackendZ3',
        'cozy/analysis.py':'joint_solver.add(state_right.solver.constraints)',
        'cozy/project.py':'angr.Project(',
        'cozy/session.py':'def _run_result'}
    spots=[]
    for path,key in anchors.items():
        p=(H2/'env/cozy' if path.startswith('cozy/') else SITE)/path
        lines=p.read_text(encoding='utf8').splitlines()
        hits=[i for i,s in enumerate(lines,1) if key in s]
        spots.append(dict(**stamp(p),key=key,lines=hits))
    dump(d/'source_locations.json',spots)
    check(all(item['lines'] for item in spots),'failed to locate source key')
    raw2=csvrows(H2/'01-逐题成绩.csv'); wrong=csvrows(H2/'05-错误放行.csv')
    raw3=csvrows(H3/'04-逐题全表.csv')
    summary=dict(r2_n=len(raw2),r2_counts=dict(Counter(u['严格成绩'] for u in raw2)),
                 r3_n=len(raw3),r3_counts=dict(Counter(u['外层结果'] for u in raw3)))
    check(len(raw2)==400 and [u['题号'] for u in wrong]==['352','398'],'R2 counts')
    rows=[]
    for group,root,items,fname,idkey,sha_key in [('r2',H2,raw2,'输出','题号','SHA256'),('r3',H3,raw3,'原始输出','编号','日志SHA256')]:
        for item in items:
            p=root/item[fname]
            rows.append(dict(group=group,id=item[idkey],**stamp(p),expected=item[sha_key],ok=digest(p)==item[sha_key]))
    table(d/'log_bindings.csv',rows)
    summary['mismatches']=[r['id'] for r in rows if not r['ok']]
    case_data={}
    for v in wrong:
        n=v['题号']; p=H2/v['输出']
        lines=p.read_text(encoding='utf8').splitlines()
        gold=H2/f'evidence/goldHW/{n}.json'; sources.extend([gold,p])
        for side in 'AB':
            root=H2/f'inputs/{n}'
            h=digest(root/(side+'.bin'))
            check(h==read(gold)[side]['sha'] and any(s.startswith(side+' '+h) for s in lines),n+side)
            sources.extend(root/(side+ext) for ext in ('.s','.bin','.build.json'))
        case_data[n]={'reported':[s for s in lines if s.startswith(('terminal paths','compatible terminals','Comparison.verify','EXAM_JSON'))],
                      'gold':read(gold)}
    for n in ('P352','P398','D1','D2','D3','D4','O4','L1','L2','L3','K3','S3'):
        record=next(x for x in raw3 if x['编号']==n)
        p=H3/record['原始输出']; sources.append(p)
        lines=p.read_text(encoding='utf8').splitlines()
        case_data[n]=dict(result=record['外层结果'],cause=record['范围或阻断原因'],
           evidence=[{'line':i,'text':s} for i,s in enumerate(lines,1) if
                     s.startswith(('flag ','uncovered SAT','terminal ','pairs ')) or 'Ijk_SigFPE_IntDiv }' in s])
    dump(d/'selected.json',case_data)
    four=read(H4/'results/blind/Q003/session.json')
    summary['Q003']={'pairs':four['pairs'],'side_terms':[len(four['sides'][side]['terms']) for side in 'AB'],
                     'log':(H4/'checks/replay/blind/Q003/audit.log').read_text(encoding='utf8').strip()}
    summary['four_negative_tests']=(H4/'raw/negative.txt').read_text(encoding='utf8').splitlines()
    dump(d/'summary.json',summary)
    table(d/'originals.csv',[stamp(p) for p in dict.fromkeys(sources)])
    print(summary)
if __name__=='__main__':
    history(P(sys.argv[1])/'history')
