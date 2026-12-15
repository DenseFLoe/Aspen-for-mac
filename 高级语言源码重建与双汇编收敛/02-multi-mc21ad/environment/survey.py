"""Record the exact local selection evidence; do not export the full inventories."""
import csv
from compile import *

def rows(path):
    with path.open(encoding='utf-8-sig') as f:return list(csv.DictReader(f))

if __name__=='__main__':
    if not __debug__:raise RuntimeError('use assertions')
    root=BASE.parents[1]
    survey=root/'.local/windows-env-06-20261213'
    selection=survey/'01-逐件选型.csv'
    inventory=AB/'evidence/工具实测.csv'
    inputs=[selection,survey/'00-重建环境总表.md',survey/'03-证据与复核.md',AB/'00-环境说明.md',
            inventory,AB/'evidence/aspen2.json',AB/'env.cmd',BASE/'SHA256SUMS',BASE/'A/provenance.json',
            BASE/'A/A.txt',BASE/'runs/76/build.json',BASE/'runs/76/mc21ad.f90',BASE/'runs/76/coff.json']
    a,meta=baseline()
    selection_rows=[r for r in rows(selection) if r['编号'] in ('1555','2022')]
    lib,member=selection_rows
    assert lib['原件SHA256']==member['外层SHA256']==meta['row']['外层 SHA-256']
    assert member['原件SHA256']==meta['original']['sha']
    assert member['包内位置']==meta['row']['容器内位置']
    chosen=[r for r in rows(inventory) if r['目标平台']=='x64' and
            ((r['配置'] in ('2024.2.0','2024.2.1') and r['工具'] in ('ifx.exe','ifort.exe')) or
             (r['配置'] in ('17.7.4','17.7.5','17.10.4') and r['工具'] in ('link.exe','cl.exe','lib.exe')))]
    assert len(chosen)==13
    for r in chosen: assert file_hash(AB/r['位置'])==r['SHA256']
    versions=json.loads((HERE/'versions.json').read_bytes())
    for row in versions.values():
        driver=row['driver']+'.exe'
        assert any(t['配置']==row['package'] and t['工具']==driver and
                   t['SHA256']==row['tools'][driver] for t in chosen)
    old=json.loads((BASE/'runs/76/build.json').read_bytes())
    for n in ('ifort.exe','ifort.cfg','fortcom.exe'):
        assert old['compiler'][n]==versions['C1-00']['tools'][n]
    dump(HERE/'survey.json',dict(parent='262aac8e1ebe0397c3519b96c9b35c69173a71df',
         frozen=sha(frozen()),inputs={p.relative_to(root).as_posix():file_hash(p) for p in inputs},
         selection=selection_rows,verified_tools=chosen))
