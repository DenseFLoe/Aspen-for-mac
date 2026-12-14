"""R14/0.3. Laboratory structural triage. Never delegates semantic authority."""
from pathlib import Path
import sys
sys.path.insert(0,str(Path(__file__).resolve().parents[3]/'1.3-程序结构与控制流恢复/02-模块研发成果/R13-v0.3'))
from inspect13 import recover_object, scan
from lab import sha, canon, objid, check, parse
from collections import defaultdict
import re

def normalized(b):
    # Only the COFF timestamp is exempted, never a relocation or a symbol.
    return b[:4]+bytes(4)+b[8:]

def index(side):
    labels=defaultdict(list)
    for u in side['units']:
        labels[u['name']].append(u)
    return labels

def claims(sides):
    """Format for *untrusted* optional hand-in. Only allows identity pairs."""
    left,right=[index(v) for v in sides]
    return dict(objects=[v['sha256'] for v in sides],
        pairs=[[k,left[k][0]['id'],right[k][0]['id']] for k in sorted(set(left)&set(right)-{None})
               if len(left[k])==len(right[k])==1],
        onlyA=sorted(k for k in left if k and k not in right),
        onlyB=sorted(k for k in right if k and k not in left))

def compare(args, trusted, submitted=None, replay=None):
    """Private scoring kernel. Public boundary is inspect_pair, taking two raw objects.
    trusted and replay are exclusively supplied by the independent lab custodian.
    Neither is populated from submitted, score tables or a prior verdict.
    """
    sides=[scan(v) for v in args]
    check([s['side'] for s in sides]==['A','B'],'side order')
    raw=[v[1] for v in args]
    groups=[index(s) for s in sides]
    diff,blocked,major,links,ambiguous=[],[],[],[],[]
    def delta(kind,key,a,b,action,serious=False):
        diff.append(dict(kind=kind,function=key,A=a,B=b,action=action))
        if serious:
            major.append([kind,key])
    def where(u):
        return [[v['id'],v['file'],v['length']] for v in u]
    for label in sorted(set(groups[0])|set(groups[1]),key=str):
        a,b=[group.get(label,[]) for group in groups]
        if not label or len(a)>1 or len(b)>1:
            ambiguous.append([label,where(a),where(b)])
            continue
        if not a or not b:
            delta('extra' if b else 'missing',label,where(a),where(b),'核查函数拆并与导出，按原职责恢复',True)
            continue
        x,y=a[0],b[0]
        links.append([label,x['id'],y['id']])
        for field,action in [('attributes','复查节权限和对齐'),('payload','核对常量、操作与操作数'),
                             ('faults','核对异常条件与处理路径'),('memory','核对访存和别名')]:
            if x[field]!=y[field]:
                delta(field,label,[x['id'],x['file'],x[field]],[y['id'],y['file'],y[field]],action,
                      field=='faults' or (field=='attributes' and
                      bool((int(x[field],16)^int(y[field],16))&0xe0000000)))
        for kind,flows,action in [('branch',('cond','jump'),'恢复判断、两臂及回边'),
                                 ('call',('call','icall'),'恢复调用次数、顺序和引用目标'),
                                 ('return',('return',),'复查所有退出点')]:
            aa,bb=[[e for e in q['edges'] if e[1] in flows] for q in (x,y)]
            if aa!=bb:
                def shape(edges):
                    return [(e[1],e[2],e[3] if str(e[3]).startswith('@') else None) for e in edges]
                delta(kind,label,[x['id'],x['file'],aa],[y['id'],y['file'],bb],action,shape(aa)!=shape(bb))
    if ambiguous:
        blocked.append('ambiguous roots')
    if sides[0]['bits']!=sides[1]['bits']:
        blocked.append('different ABI')
    if sides[0]['eh']!=sides[1]['eh']:
        delta('unwind','*',sides[0]['eh'],sides[1]['eh'],'复查展开目录和处理区间，禁止推断实际捕获',
              bool(sides[0]['eh'])!=bool(sides[1]['eh']))
    if sides[0]['other']!=sides[1]['other']:
        delta('section','*',sides[0]['other'],sides[1]['other'],'逐节核回数据、属性和引用')
    if normalized(raw[0])!=normalized(raw[1]):
        changes=[i for i,(a,b) in enumerate(zip(*raw)) if a!=b and i not in range(4,8)]
        at=min(changes,default=min(map(len,raw)))
        delta('object','*', [at,raw[0][at:at+16].hex(),len(raw[0])],
              [at,raw[1][at:at+16].hex(),len(raw[1])],'复核首个非时间戳差异与两侧完整原件')
    expected=claims(sides)
    if submitted is not None:
        try:
            supplied=parse(submitted)
        except Exception:
            supplied=None
        if canon(supplied)!=canon(expected):
            blocked.append('record conflict')
            delta('record','*',expected,supplied,'重新按原件出具完整清单，不补猜缺口')
    scope=False
    compiler=False
    try:
        check(type(trusted) is list and len(trusted)==2,'missing custodian')
        for s,trust in zip(sides,trusted):
            check(trust['sha256']==s['sha256'] and trust['contract']=='lab-coff/v1'
                  and trust['open']==[] and trust['roots']==sorted(u['name'] for u in s['units'])
                  and trust['roots'] and len(set(trust['roots']))==len(trust['roots'])
                  and all(re.fullmatch('[0-9a-f]{64}',trust[k]) for k in ('source','recipe')), 'scope or roster')
            # Independent origin evidence is required before activation. A matching
            # COFF file alone may conceal a branch removed by the optimizer.
            origin=trust['origin']
            check(type(origin) is dict and sorted(origin)==trust['roots'] and
                  all(type(v) is list and v and all(type(z) is str and z for z in v)
                      for v in origin.values()),'origin roster')
        for name in sorted(set(trusted[0]['roots']) & set(trusted[1]['roots'])):
            left,right=[t['origin'][name] for t in trusted]
            if left!=right:
                delta('origin',name,left,right,'核对优化前的控制流与原厂职责，保留被优化掉的分支')
        scope=True
        if replay is not None:
            check(type(replay) is list and len(replay)==2,'replay size')
            check(trusted[0]['source']==trusted[1]['source'] and trusted[0]['recipe']!=trusted[1]['recipe'],
                  'same source and different recipe required')
            for rec,trust,original in zip(replay,trusted,raw):
                check(rec['source']==trust['source'] and rec['recipe']==trust['recipe']
                      and type(rec['object']) is bytes and normalized(rec['object'])==normalized(original),'build mismatch')
            compiler=True
    except Exception:
        blocked.append('scope or independent replay missing/conflicting')
    unknown=any(s['unknown'] for s in sides)
    if blocked:
        route='HOLD'
    elif unknown:
        # A confirmed missing function or directory is a return reason even if the
        # rest of the pair remains opaque. A compiler witness never closes an unknown.
        route='RETURN' if not compiler and any(k in ('extra','missing','unwind') for k,_ in major) else 'HOLD'
    elif compiler and diff:
        route='REVIEW'
    elif major:
        route='RETURN'
    elif diff:
        route='HOLD'
    else:
        route='NEXT'
    return dict(schema='R14.triage/3',route=route,sides=sides,hypotheses=links,ambiguous=ambiguous,
                unmatched={k:expected[k] for k in ('onlyA','onlyB')},blocked=blocked,major=major,differences=diff,
                custody_bound=scope,compiler_reproduced=compiler,whole_pair=True,to15=[],semantic='UNDECIDED',
                to16=dict(active=route=='NEXT',all_ranges=[s['all_ranges'] for s in sides],
                          original_graphs=[s['graph'] for s in sides]),authority='none')

def inspect_pair(a,b,trusted=None,submitted=None,replay=None):
    try:
        args=[recover_object(r,s) for r,s in zip((a,b),'AB')]
        return compare(args,trusted,submitted,replay)
    except Exception as ex:
        return dict(schema='R14.triage/3',route='HOLD',whole_pair=True,authority='none',
                    semantic='UNDECIDED',to15=[],to16=dict(active=False),blocked=[str(ex)],
                    raw=[dict(side=s,sha256=sha(r),interval=[0,len(r)]) for s,r in zip('AB',(a,b))])
