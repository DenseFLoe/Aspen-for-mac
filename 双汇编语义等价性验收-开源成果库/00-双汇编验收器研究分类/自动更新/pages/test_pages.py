"""Isolated tests: never alter formal research state or website files."""
import hashlib
import importlib.util
import json
import shutil
import subprocess
import sys
import tempfile
import unittest
from pathlib import Path

HERE = Path(__file__).resolve().parent
LOCAL_ROOT = HERE.parents[2]
LOCAL_REPO = LOCAL_ROOT.parent
NAME = LOCAL_ROOT.name
CAT = '00-双汇编验收器研究分类'
ROAD = '双汇编验收器-交互式研发路线图'
HISTORY = '07-整体/02-统一证据与版本管理/状态更新记录'


class PagesTests(unittest.TestCase):
    def setUp(self):
        self.temp = tempfile.TemporaryDirectory(prefix='aspen-pages-test-', ignore_cleanup_errors=True)
        self.repo = Path(self.temp.name)
        self.root = self.repo / NAME
        self.cat = self.root / CAT
        self.road = self.root / ROAD
        pointer = json.loads((LOCAL_ROOT / CAT / HISTORY / '已发布.json').read_text('utf-8-sig'))
        files = [f'{CAT}/{HISTORY}/已发布.json', f"{CAT}/{HISTORY}/{pointer['batch']}/状态快照.json",
                 f"{CAT}/{HISTORY}/{pointer['batch']}/预览/data/roadmap.js",
                 *[f"{CAT}/{HISTORY}/{pointer['batch']}/预览/{name}" for name in ('index.html','app.js','style.css')],
                 f'{CAT}/自动更新/归档证据.json', f'{CAT}/自动更新/pages/public-evidence.json', f'{CAT}/自动更新/pages/release-lock.json',
                 f'{ROAD}/index.html', f'{ROAD}/app.js', f'{ROAD}/style.css', f'{ROAD}/data/roadmap.js', '00-调查报告.md']
        for name in files:
            target = self.root / name
            target.parent.mkdir(parents=True, exist_ok=True)
            shutil.copyfile(LOCAL_ROOT / name, target)

    def tearDown(self):
        path = self.temp.name
        self.temp.cleanup()
        if Path(path).exists():
            print('临时目录未能清理：' + path, file=sys.stderr)

    def run_build(self):
        return subprocess.run([sys.executable, '-B', str(HERE / 'build_site.py'), '--repository', str(self.repo), '--output', str(self.repo / 'out'), '--commit', '0' * 40], capture_output=True, text=True, encoding='utf-8')

    def mutate_data(self, callback, update_preview=False):
        path = self.road / 'data/roadmap.js'
        text = path.read_text('utf-8').strip()
        data = json.loads(text[len('window.ROADMAP='):-1])
        callback(data)
        path.write_text('window.ROADMAP=' + json.dumps(data, ensure_ascii=False) + ';', encoding='utf-8')
        if update_preview:
            pointer = json.loads((self.cat / HISTORY / '已发布.json').read_text('utf-8-sig'))
            (self.cat / HISTORY / pointer['batch'] / '预览/data/roadmap.js').write_bytes(path.read_bytes())
            lockpath = self.cat / '自动更新/pages/release-lock.json'
            lock = json.loads(lockpath.read_text('utf-8'))
            lock['roadmap_sha256'] = hashlib.sha256(path.read_bytes()).hexdigest()
            lockpath.write_text(json.dumps(lock, ensure_ascii=False), encoding='utf-8')

    def test_valid_artifact_and_links(self):
        result = self.run_build()
        self.assertEqual(result.returncode, 0, result.stderr)
        info = json.loads((self.repo / 'out/version.json').read_text('utf-8'))
        self.assertEqual(info['public_evidence'], 1)
        data = (self.repo / 'out/data/roadmap.js').read_text('utf-8')
        self.assertIn('github.com/DenseFLoe/Aspen-for-mac/blob/', data)
        self.assertIn('云端暂不可用', (self.repo / 'out/app.js').read_text('utf-8'))

    def test_unpublished_detail_rejected(self):
        self.mutate_data(lambda d: d['progress']['checks']['1.1'][0].update(result='未发布的改动'), update_preview=True)
        self.assertNotEqual(self.run_build().returncode, 0)

    def test_unpublished_revision_rejected(self):
        self.mutate_data(lambda d: d['modules'][0].update(researchRevision=9999), update_preview=True)
        self.assertNotEqual(self.run_build().returncode, 0)

    def test_changed_historical_interpretation_rejected(self):
        self.mutate_data(lambda d: d['evidence'][0].update(note='未经审核的结论'))
        self.assertNotEqual(self.run_build().returncode, 0)

    def test_changed_historical_text_and_preview_rejected(self):
        self.mutate_data(lambda d: d['evidence'][0].update(note='未经审核的结论'))
        pointer = json.loads((self.cat / HISTORY / '已发布.json').read_text('utf-8-sig'))
        (self.cat / HISTORY / pointer['batch'] / '预览/data/roadmap.js').write_bytes((self.road / 'data/roadmap.js').read_bytes())
        self.assertNotEqual(self.run_build().returncode, 0)

    def test_unreviewed_template_rejected(self):
        (self.road / 'app.js').write_text('changed', encoding='utf-8')
        self.assertNotEqual(self.run_build().returncode, 0)

    def test_modified_snapshot_rejected(self):
        pointer = json.loads((self.cat / HISTORY / '已发布.json').read_text('utf-8-sig'))
        snapshot = self.cat / HISTORY / pointer['batch'] / '状态快照.json'
        snapshot.write_bytes(snapshot.read_bytes() + b' ')
        self.assertNotEqual(self.run_build().returncode, 0)

    def test_unapproved_or_changed_evidence_not_linked(self):
        (self.root / '00-调查报告.md').write_text('changed', encoding='utf-8')
        result = self.run_build()
        self.assertEqual(result.returncode, 0, result.stderr)
        self.assertEqual(json.loads((self.repo / 'out/version.json').read_text('utf-8'))['public_evidence'], 0)

    def test_queue_keeps_only_selected_state_and_evidence(self):
        spec = importlib.util.spec_from_file_location('cloud_queue', HERE / 'cloud_queue.py')
        module = importlib.util.module_from_spec(spec)
        spec.loader.exec_module(module)
        batch = self.cat / 'test-batch'
        (batch / '预览/data').mkdir(parents=True)
        (batch / '状态快照.json').write_text('{}', encoding='utf-8')
        (batch / '预览/data/roadmap.js').write_bytes(b'formal')
        for name in ('index.html', 'app.js', 'style.css'):
            (batch / '预览' / name).write_bytes(b'formal')
        paths = {}
        states = {}
        for ident in ('1.1', '1.2'):
            directory = self.cat / ident
            directory.mkdir(parents=True)
            ev = directory / 'evidence.txt'
            ev.write_text(ident, encoding='utf-8')
            state = {'evidence': [{'file': 'evidence.txt', 'sha256': hashlib.sha256(ev.read_bytes()).hexdigest()}]}
            path = directory / '研究状态.json'
            path.write_text(json.dumps(state), encoding='utf-8')
            paths[ident] = path
            states[ident] = state
        queue = module.prepare(batch, self.cat, self.road, {}, states, ['1.1'], paths, lambda parent, file: parent / file)
        module.mark_pending(queue)
        manifest = json.loads((queue / 'manifest.json').read_text('utf-8'))
        names = [entry['path'] for entry in manifest['files']]
        self.assertTrue(any('/1.1/研究状态.json' in name for name in names))
        self.assertFalse(any('/1.2/' in name for name in names))
        self.assertTrue(any('/预览/data/roadmap.js' in name for name in names))
        self.assertEqual(sum(entry['public_review_required'] for entry in manifest['files']), 1)
        self.assertEqual(manifest['status'], 'pending_review_and_sync')


if __name__ == '__main__':
    unittest.main()
