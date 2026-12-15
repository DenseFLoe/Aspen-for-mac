"""Additional trials suggested by differences in frame size and loop layout."""
from compile import *
def targeted():
    options=[
      '/Qopt-ra-region-strategy:routine','/Qopt-ra-region-strategy:block',
      '/Qopt-ra-region-strategy:trace','/Qopt-ra-region-strategy:loop',
      '/Qopt-dynamic-align-','/Qalign-loops:16','/Qfnalign:16',
      '/Qopt-subscript-in-range','/assume:dummy_aliases','/Qansi-alias-',
      '/arch:SSE3','/arch:SSSE3','/arch:SSE4.1',
      '/tune:corei7','/tune:sandybridge','/tune:haswell','/tune:skylake',
      '/tune:icelake','/tune:silvermont','/tune:generic',
      '/Qunroll-aggressive','/Qvec-threshold:0','/Qopt-multi-version-aggressive',
      '/Qopt-report:5','/Qopt-report:5 /Ob0',
    ]
    for n,flag in enumerate(options,35):
        for patch in '01':
            yield f'C{patch}-{n:02}','ifort','2024.2.'+patch,'solver','/MD /O2 /winapp '+flag
if __name__=='__main__':
    if not __debug__: raise RuntimeError('use assertions')
    ctypes.windll.kernel32.SetErrorMode(3)
    dst=Path(sys.argv[1]).resolve()
    src=frozen()
    for row in targeted():
        execute(dst,*row,src)
