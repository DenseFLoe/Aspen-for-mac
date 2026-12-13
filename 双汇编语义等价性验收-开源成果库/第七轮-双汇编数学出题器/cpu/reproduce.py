"""Never overwrite original evidence. Use from an independent copy of the R7 archive."""
from pathlib import Path
import subprocess as sp,sys,re
from build import ROOT
if len(sys.argv)!=2 or not re.fullmatch('[A-Za-z0-9_-]+',sys.argv[1]):raise SystemExit('py -3 -B -X utf8 reproduce.py UNIQUE_ASCII_PREFIX')
tag=sys.argv[1]
build,r6,r7,proof,summary=[tag+'_'+name for name in ['live','r6','r7','proof','summary']]
for path in [build,r6,r7,proof,summary+'.json']:
    if (ROOT/path).exists():raise SystemExit('path exists: '+path)
for job in [['live_build.py',build],['observe.py',build],['regions.py',build],
            ['replay.py',build,r6],['raw7.py',build,r7],['attest.py',build,r6,r7,proof,summary]]:
    print(job,flush=True)
    sp.run([sys.executable,'-B','-X','utf8',*job],cwd=ROOT,check=True,timeout=500)
