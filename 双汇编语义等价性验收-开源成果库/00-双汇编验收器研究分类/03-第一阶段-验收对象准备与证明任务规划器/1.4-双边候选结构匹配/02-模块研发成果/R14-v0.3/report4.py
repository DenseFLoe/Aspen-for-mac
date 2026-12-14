"""Create an actionable text dispatch list from the original machine reports."""
import gzip,json,sys
from pathlib import Path

def describe(kind,item):
    if kind in ('branch','call','return','faults'):
        sec,base,edges=item
        return ', '.join(f'{sec}+{pos} (文件 {base+pos}) ' + ' '.join(str(x) for x in rest if x is not None)
                         for pos,*rest in edges) or '无'
    if kind in ('missing','extra'):
        return ', '.join(f'{sec} (文件 {base}, 长 {n})' for sec,base,n in item) or '无'
    if kind=='record':
        return '详见完整提交与复算记录'
    text=json.dumps(item,ensure_ascii=False,separators=(',',':'))
    return text[:138]+('…' if len(text)>138 else '')

def report(path):
    yield '# 逐对结构退修与复核单\n'
    yield '以下均为工程分流。地址为十进制。节内偏移加节的文件起点即原文件位置。@ 表示待链接符号。'
    yield '这是复核索引。长内容只截取开头，机器版保留全值、两侧原图与未知项。按标题在同名明细包中查找。'
    yield '退回时先按 A 核回职责，保留原厂缺陷；复核时先重建编译履历；未决时补独立范围，再重跑整对。\n'
    for file in sorted((path/'details').glob('*.json.gz')):
        d=json.loads(gzip.decompress(file.read_bytes()))
        p=d['new']
        route=dict(NEXT='可送后续核验',HOLD='未决阻断',RETURN='退回还原',REVIEW='复核编译差异')[p['route']]
        yield f"## {d['result']['case']} · {route}\n"
        yield ' / '.join(s['side']+' '+s['sha256'][:16] for s in p['sides'])+'  \n'
        if p['blocked']:yield '阻断依据为 '+', '.join(p['blocked'])+'。\n'
        for s in p['sides']:
            if s['unknown']:
                at,reason=s['unknown'][0]
                yield f"{s['side']} 有 {len(s['unknown'])} 条未决记录，首条在 {at}，{reason}。\n"
        if not p['differences']:
            yield '无新增差异记录，保留双侧所有原始义务。\n'
        for e in p['differences']:
            a,b=(describe(e['kind'],e[x]) for x in 'AB')
            yield f"- **{'整件' if e['function']=='*' else e['function'] or '无名'}** · {e['kind']} · {e['action']}。A `{a}` → B `{b}`。"
        yield ''
if __name__=='__main__':
    Path(sys.argv[2]).write_text('\n'.join(report(Path(sys.argv[1]))),encoding='utf8',newline='\n')
