"""One object by full SHA-256 or survey the current x64 JSONL cold report family."""
import argparse, time, json, sys, zipfile, pefile
from archive import guard, rows, KEY, LEDGER, PASS, INDEX, P, bounded, parse, Path, require
from direct import read_a, read_b
from instructions import checked

def subjects():
    # Selection only. Neither locations.csv nor a supplied verdict is consulted.
    for x in rows(INDEX):
        if x['2A静态状态']!=PASS or x['源码包状态']!='完整包':
            continue
        if not x['补充证据'].endswith('/逆向成果/源码包核验记录.json'):
            continue
        report=P/x['补充证据']
        if not report.is_file():
            continue
        j=parse(bounded(report))
        if any(n.endswith('.x64.asm.jsonl') for n in j.get('成员SHA256',{})) and j.get('当前空目录验收报告'):
            yield x[KEY]

def run(k,args):
    wall=time.perf_counter
    start=wall()
    result=dict(original=k,semantics='HOLD',state='HOLD')
    try:
        info,a,t,target,j=read_a(k,args.local)
        ta=wall()
        result.update(info,A_ms=round(1000*(ta-start),3),state='A only')
        if not args.only_a:
            b=read_b(info,target,j)
            tb=wall()
            result.update(B_ms=round(1000*(tb-ta),3),state='HOLD')
            if args.lines:
                with Path(args.lines).open('xb') as f:
                    out=checked(info,a,t,b,f)
            else:
                out=checked(info,a,t,b)
            result.update(out,parse_ms=round((wall()-tb)*1000,3))
    except (ValueError,KeyError,IndexError,TypeError,OSError,zipfile.BadZipFile,pefile.PEFormatError) as e:
        result.update(state='HOLD',reason=type(e).__name__+(' '+str(e)[:90] if isinstance(e,(ValueError,KeyError)) else ''))
    print(json.dumps(result,ensure_ascii=False),flush=True)
    return result['state'] in ('A only','checked rows')

if __name__=='__main__':
    parser=argparse.ArgumentParser()
    parser.add_argument('key',help='full original SHA-256 or survey')
    parser.add_argument('--local')
    parser.add_argument('--only-a',action='store_true')
    parser.add_argument('--lines',help='new local JSONL file for one object only')
    args=parser.parse_args()
    guard.start()
    if args.key=='survey':
        require(not(args.local or args.lines),'survey flags')
        n=0
        for key in subjects():
            run(key,args)
            n+=1
        require(n,'empty')
        print(json.dumps(guard.usage()),file=sys.stderr)
    elif not run(args.key,args):
        sys.exit(2)
