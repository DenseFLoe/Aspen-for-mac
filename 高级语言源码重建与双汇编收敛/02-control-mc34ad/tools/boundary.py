"""Additional branch witness for the specialized copy loop in run 42."""
import json, pefile, sys
from pathlib import Path
import probe
from run import dump, sha

def gaps():
    # A final column of length width shifts right by gap slots.
    for width in (12,13,16,65):
        for gap in (width-1,width,width+1):
            yield f'length-{width}-shift-{gap}',[[2]*gap,[2]*width]

if __name__=='__main__':
    assert __debug__
    folder=Path(sys.argv[1])
    records=json.loads((folder/'link.json').read_bytes())['results']
    probe.cases=gaps
    results={rid:probe.test(folder,records[rid],rid) for rid in ['38','42']}
    assert results['38']['digest']==results['42']['digest']
    assert results['38']['copies']==0 and results['42']['copies']==6
    a,b=[(folder/rid/'probe.dll').read_bytes() for rid in ('A','38')]
    assert len(a)==len(b)
    offsets=[i for i,(x,y) in enumerate(zip(a,b)) if x!=y]
    timestamp=pefile.PE(data=a).FILE_HEADER.get_field_absolute_offset('TimeDateStamp')
    dump(folder/'boundary.json',dict(results=results,image_bytes=len(a),image_diff_offsets=offsets,
         timestamp_offset=timestamp,bytes_A=[a[i] for i in offsets],bytes_B=[b[i] for i in offsets]))
