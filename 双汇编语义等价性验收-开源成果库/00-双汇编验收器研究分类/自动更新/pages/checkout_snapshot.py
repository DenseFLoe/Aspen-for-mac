"""Read only the snapshot named by the committed formal release pointer."""
import json
import os
import re
import subprocess
from pathlib import Path

history = Path('双汇编语义等价性验收-开源成果库/00-双汇编验收器研究分类/07-整体/02-统一证据与版本管理/状态更新记录')
pointer = json.loads((history / '已发布.json').read_text('utf-8-sig'))
batch = pointer['batch']
if not re.fullmatch(r'\d{8}-\d{6}-\d{6}-publish', batch):
    raise SystemExit('invalid formal release batch')
for name in ('状态快照.json', '预览/data/roadmap.js', '预览/index.html', '预览/app.js', '预览/style.css'):
    target = history / batch / name
    data = subprocess.check_output(['git', 'show', os.environ['GITHUB_SHA'] + ':' + target.as_posix()])
    target.parent.mkdir(parents=True, exist_ok=True)
    target.write_bytes(data)
