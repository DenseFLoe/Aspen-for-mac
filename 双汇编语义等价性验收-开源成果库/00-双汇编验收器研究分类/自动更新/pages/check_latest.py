"""Reject obsolete site inputs without blocking unrelated main changes."""
import json
import os
import re
import sys
import urllib.parse
import urllib.request

commit = sys.argv[1]
if not re.fullmatch(r'[0-9a-f]{40}', commit):
    raise SystemExit('invalid workflow commit')
root = '双汇编语义等价性验收-开源成果库/'
road = root + '双汇编验收器-交互式研发路线图/'
cat = root + '00-双汇编验收器研究分类/'
history = cat + '07-整体/02-统一证据与版本管理/状态更新记录/'
paths = [road + x for x in ('index.html', 'app.js', 'style.css', 'data/roadmap.js')]
paths += [history + '已发布.json', cat + '自动更新/归档证据.json', root + '00-调查报告.md', '.github/workflows/assembly-roadmap-pages.yml']
paths += [cat + '自动更新/pages/' + x for x in ('build_site.py', 'check_latest.py', 'checkout_snapshot.py', 'public-evidence.json', 'release-lock.json')]

def api(path):
    request = urllib.request.Request('https://api.github.com/repos/DenseFLoe/Aspen-for-mac/' + path,
        headers={'Authorization': 'Bearer ' + os.environ['GH_TOKEN'],
                 'Accept': 'application/vnd.github+json', 'User-Agent': 'assembly-pages'})
    with urllib.request.urlopen(request, timeout=20) as response:
        return json.load(response)

current = api('branches/main')['commit']['sha']
if current != commit:
    for path in paths:
        url = 'contents/' + urllib.parse.quote(path, safe='/') + '?ref='
        if api(url + commit)['sha'] != api(url + current)['sha']:
            raise SystemExit('main has newer website inputs; refusing stale deployment: ' + path)
print('workflow commit:', commit, 'current main:', current, 'site inputs match')
