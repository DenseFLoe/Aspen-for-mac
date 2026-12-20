"""第4阶段调查统一入口。每次处理一件，默认不抽件、不占位。"""
import sys, argparse, csv, zipfile, subprocess
sys.dont_write_bytecode=True
from 派工 import audit, pick, reopen, route, key, catalog, exclusions, release, need, js, setup,report_home,select_line
from aspen_selection import conditions, options

def main():
    cli=argparse.ArgumentParser(description=__doc__)
    cli.add_argument('--工作线',choices=('2A','2B'),default='2A',help='默认 2A，明确指定 2B 时使用本线台账和目录')
    actions=cli.add_subparsers(dest='action',required=True)
    actions.add_parser('补目录',help='按本线台账逐件预留深度调查报告目录').add_argument(
        '--仅核对',action='store_true',help='只读检查，缺目录时返回 2')
    select=actions.add_parser('筛选',help='只读查看台账，应用调用方明确给出的条件')
    select.add_argument('--列出',action='store_true')
    options(select)
    actions.add_parser('预检',help='只读核验指定双合格件，不占位、不落地').add_argument('sha')
    query=actions.add_parser('查证',help='按行键输出 JSON Lines，适用工作稿及冻结成果')
    query.add_argument('round',metavar='轮次')
    query.add_argument('keys',metavar='行键',nargs='+')
    actions.add_parser('冻结',help='核验并冻结成果，自动回写本线台账。仅当前有效结案可补写').add_argument('round',metavar='轮次')
    again=actions.add_parser('重开',help='主控指定最后一份冻结成果，保留历史并登记新调查。中断后按原参数重试')
    again.add_argument('source',metavar='旧轮次')
    again.add_argument('round',metavar='新轮次')
    again.add_argument('--原成果',required=True,help='旧轮成果指纹.json 的完整 SHA-256')
    again.add_argument('--调查者',required=True)
    again.add_argument('--原因',required=True)
    for cmd in ['派工','制表','验收','复核','回读','撤回']:
        p=actions.add_parser(cmd)
        p.add_argument('round',metavar='轮次')
        if cmd=='派工':
            p.add_argument('--调查者',required=True)
            p.add_argument('--原件',help='完整 SHA-256，省略则随机一件')
            options(p)
        if cmd=='撤回':
            p.add_argument('sha')
            p.add_argument('--原因',required=True)
    a=cli.parse_args()
    select_line(a.工作线)
    if a.action=='补目录':return setup(a.仅核对)
    if a.action=='筛选':audit(a.列出,conditions(a))
    elif a.action=='派工':pick(a.round,a.调查者,a.原件,conditions(a))
    elif a.action=='重开':reopen(a.source,a.round,a.原成果,a.调查者,a.原因)
    elif a.action=='撤回':
        release(route(a.round),key(a.sha),reason=a.原因)
        print('本调查占位已释放，原有材料保留')
    elif a.action=='预检':
        from 底表 import Inventory
        uid=key(a.sha)
        item=catalog().get(uid)
        need(item and uid not in exclusions(),f'须为 {a.工作线} 可处理的双合格原件')
        print('本件报告目录',report_home(item).as_posix())
        b=Inventory(item).build()
        print(js(b.summary()).decode())
        return 2 if b.gaps else 0
    elif a.action=='查证':
        from 交接 import evidence
        return evidence(route(a.round),a.keys)
    else:
        from 交接 import execute
        return execute(route(a.round),a.action)
    return 0

if __name__=='__main__':
    try:sys.exit(main())
    except (OSError,ValueError,KeyError,IndexError,TypeError,csv.Error,zipfile.BadZipFile,
            subprocess.CalledProcessError,ImportError,StopIteration) as e:
        print('停止，未授予新结论。',type(e).__name__,str(e),file=sys.stderr)
        sys.exit(2)
