"""Distinguish reference identity, order and representable offset controls on original Microsoft import libraries."""
from r04_primitives import *
def main():
    verify()
    samples={}
    for arch in ("x86","x64"):
        for name in ("nethost","ijwhost"):
            b=(M/(arch+"-"+name+".lib")).read_bytes()
            ix=INDEXES["runtimes/win-"+arch+"/native/"+name+".lib"]
            head=ix["headers"][0];at=head["start"];end=at+head["body"]["size"]
            count=int.from_bytes(b[at:at+4],"big")
            pos=at+4+4*count
            names=b[pos:end].split(b"\0")
            offs=list(struct.unpack_from(">"+str(count)+"I",b,at+4))
            assert offs==sorted(offs) and offs[0]<offs[-1] and names[0]!=names[count-1]
            names[0],names[count-1]=names[count-1],names[0]
            swap=patch(b,pos,b"\0".join(names))
            offsets=offs.copy();offsets[0],offsets[-1]=offsets[-1],offsets[0]
            swapped=patch(swap,at+4,struct.pack(">"+str(count)+"I",*offsets))
            assert len(swapped)==len(b)
            for label,variant,why in [("mispaired",swap,"changed mapping"),("first_order",swapped,"same mapping, physical offset order changed")]:
                key=arch+"_"+name+"_"+label
                samples[key]=dict(data=keep(F/(key+".dat"),variant),where=ix["archive"],before=offs,after=offs if label=="mispaired" else offsets,
                     criterion=why,expectation="unsupported under ordered-directory requirement" if label=="first_order" else "must not succeed")
    keepjson(F/"order-plan.json",samples)
    sys.path.insert(0,str(SCRIPT))
    import libraries
    from foundation import Issue
    rows={}
    for tag,v in samples.items():
        try:out=libraries.index((BASE/v["data"]["path"]).read_bytes())
        except Issue as e:rows[tag]=dict(rc=e.rc,reason=e.code)
        else:rows[tag]=dict(rc=0,reason="OK",layout=keepjson(F/(tag+".json"),out))
    verify()
    print(keepjson(F/"order-observations.json",dict(command=[sys.executable,"-B","-X","utf8",Path(__file__).name],reader=fh(SCRIPT/"libraries.py"),rows=rows)))
    print([(k,v["reason"]) for k,v in rows.items()])
if __name__=="__main__":main()
