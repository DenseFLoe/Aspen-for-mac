"""只读轮询本机 2A 台账。首轮扫描存量，此后仅在台账变化时补齐新球。"""
import argparse
from pathlib import Path
import subprocess
import sys
import time

HERE = Path(__file__).resolve().parent
LEDGER = HERE.parents[1] / '工程台账/current/2A-需要逆向.csv'


def synchronize(check=False):
    command = [sys.executable, '-B', '-X', 'utf8', str(HERE / '生成.py'), '--新增']
    if check:
        command.append('--检查')
    return subprocess.run(command, check=False).returncode


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--间隔', type=int, default=60, help='轮询秒数，至少 10 秒')
    parser.add_argument('--检查', action='store_true', help='只读检查一次并退出')
    args = parser.parse_args()
    if args.检查:
        return synchronize(True)
    if args.间隔 < 10:
        parser.error('间隔须至少 10 秒')
    print('正在等待 2A 冻结报告，按 Ctrl+C 停止。', flush=True)
    previous = None
    while True:
        try:
            stat = LEDGER.stat()
            stamp = (stat.st_mtime_ns, stat.st_size)
            if previous != stamp:
                if synchronize() == 0:
                    previous = stamp
                else:
                    print('本次未完成，下次轮询重试。', flush=True)
        except OSError as exc:
            print('无法读取台账，下次重试。', exc, flush=True)
        time.sleep(args.间隔)


if __name__ == '__main__':
    try:
        sys.exit(main())
    except KeyboardInterrupt:
        print('已停止自动出球。')
