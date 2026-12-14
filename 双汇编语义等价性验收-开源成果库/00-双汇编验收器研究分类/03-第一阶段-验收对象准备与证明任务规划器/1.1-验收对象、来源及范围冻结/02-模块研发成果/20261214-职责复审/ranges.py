"""Render this study's CSV and verify the reported terminal certificate extent."""
import csv
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
from product import INDEX, bounded, guard, parse, require, digest, tables_now
from archive import KEY, rows, unique


def render(work):
    guard.start()
    run = parse(bounded(work/'run.json'))
    require(tables_now() == run['tables'], 'changed index')
    names = unique((x[KEY], x['文件名']) for x in rows(INDEX))
    output = [['文件','原件SHA256','回编件SHA256','源码包SHA256','实用输入数','A文件字节','B文件字节',
               'A区间','B区间','A节外字节','签名尾部SHA256','汇编起点数','复审结果','独立B配对']]
    with (work/'products.jsonl').open('rb') as f:
        for line in f:
            r = parse(line)
            k = r['original']
            name = names[k]
            if 'hold' in r:
                output.append([name,k]+['']*10+[r['hold'],'待核'])
                continue
            a,b = (r['scopes'][i] for i in 'AB')
            t = a['ranges'][-1]
            receipt = INDEX.parent/name/'报告/空目录回编静态复验核对报告.json'
            data = bounded(receipt)
            require(digest(data) == r['archive']['report'], 'receipt')
            cert = parse(data)['record']['整件验收']['metrics']['original_certificate']
            require(t['region']=='outside-sections' and cert['offset']==t['start']==b['size']
                    and cert['bytes']==t['end']-t['start'] and cert['sha256']==t['sha256'],
                    'not a single trailing certificate')
            output.append([name,k,b['sha256'],r['archive']['package'],len(r['replay']['source_inputs']),
                           a['size'],b['size'],len(a['ranges']),len(b['ranges']),cert['bytes'],t['sha256'],
                           r['replay']['starts'],'同源回编一致','待核'])
    require(len(output) == run['count']+1, 'count')
    with (work/'逐件范围.csv').open('x',encoding='utf-8-sig',newline='') as f:
        csv.writer(f).writerows(output)


if __name__ == '__main__':
    render(Path(sys.argv[1]))
