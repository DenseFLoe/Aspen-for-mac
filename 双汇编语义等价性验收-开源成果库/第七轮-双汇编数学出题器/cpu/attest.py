"""Replay the interval proof and summarize the already completed measurements."""
from build import ROOT,sha,LENGTHS
from pathlib import Path
import os,sys,json,re,subprocess,shutil
def read(p):return json.loads(p.read_bytes())
def main():
    if not __debug__ or len(sys.argv)!=6 or not all(re.fullmatch('[a-zA-Z0-9_-]+',v) for v in sys.argv[1:]):raise SystemExit('py -3 -B -X utf8 attest.py LIVE_BUILD R6 R7 PROOF_NEW SUMMARY_NEW')
    os.chdir(ROOT)
    live,r6,r7,proof,summary=[ROOT/x for x in sys.argv[1:]]
    proof.mkdir()
    assert not summary.with_suffix('.json').exists()
    base=ROOT.parents[1]
    lean=base/'第五轮-x86与x64可信指令语义提升研究'/'archive/lean/bin/lean.exe'
    r7dir=ROOT.parent
    frozen=read(r7dir/'freeze.json')
    assert frozen['lean']==sha(lean)
    inputs=read(r7/'inputs.json')
    frozen_count=0
    for name,h in inputs.items():
        assert sha(base/name)==h
        if name.startswith((r7dir.name+'/core/',r7dir.name+'/model/')):
            assert frozen['files'][name.split('/',1)[1]]==h
            frozen_count+=1
    assert frozen_count>=62
    src=(proof/'Screen.lean')
    shutil.copyfile(ROOT/'Screen.lean',src)
    env=dict(os.environ,LEAN_PATH=f'{r7};{r7dir/"core"};{r7dir/"model"}',LEAN_NUM_THREADS='1')
    cmd=[str(lean),'-j1','-s65536','-o',proof.name+'/Screen.olean',proof.name+'/Screen.lean']
    with open(proof/'command.json','x',encoding='utf8') as f:
        json.dump(dict(cmd=cmd,LEAN_PATH=env['LEAN_PATH'],import_sha256=sha(r7/'Live.olean')),f,ensure_ascii=False)
    with open(proof/'Screen.log','xb') as log:
        proc=subprocess.run(cmd,cwd=ROOT,env=env,stdout=log,stderr=subprocess.STDOUT,timeout=45)
        proc.check_returncode()
    doc=(proof/'Screen.log').read_text('utf8')
    assert 'sorry' not in doc and 'Live.live_sound' in doc and 'Live.screen_sound' in doc
    assert 'sorry' not in (r6/'build.log').read_text('utf8')
    first=(r6/'experimental.log').read_text('utf8')
    second=(r7/'raw.log').read_text('utf8')
    assert 'single=5184' in first and 'whole=480' in first
    assert all(f'bits={bits} single=5184 whole=480' in second for bits in (32,64))
    assert 'rejected=70' in second
    stats=read(live/'status.json')
    pages=read(live/'regions.json')
    assert not stats['wrong']
    details={}
    for bits in ['32','64']:
        rec=stats['summary'][bits]
        assert rec['samples']==rec['ok']==5184 and rec['abi_ok']==rec['abi_samples']==480
        assert sum(pages[bits]['checked'].values())==6624
        details[bits]={'fragment_ok':rec['ok'],'leaf_ok':rec['abi_ok'],'regions':6624,
            'PE_SHA256':sha(live/f'cpu{bits}.exe'),'zero_extension_visible':rec['zero_extension_observable'],
            'logical_AF_observations':{k:v for k,v in rec.items() if k.startswith('undefined_AF_')}}
    outcome=dict(version=frozen['version'],frozen_sha256=sha(r7dir/'freeze.json'),frozen_inputs=frozen_count,
                 per_mode=details,forms_per_mode=54,vectors_per_form=96,leaf_lengths=LENGTHS,
                 cpu_fragments=10368,cpu_leaves=960,cpu_total=11328,intervals_verified=13248,
                 raw7_fragments=10368,raw7_leaves=960,raw7_negative=70,raw7_negative_rejected=70,
                 r6_x64_fragments=5184,r6_x64_leaves=480,
                 caveat='Finite Windows-process projections on a host reporting a hypervisor. No physical CPU theorem. Replays of identical inputs are not new samples.',
                 evidence={'cpu':live.name,'R6':r6.name,'R7':r7.name,'screen':proof.name})
    print(json.dumps(outcome,indent=2))
    with open(summary.with_suffix('.json'),'x',encoding='utf8') as f:json.dump(outcome,f,indent=2)
if __name__=='__main__':main()
