"""Review every inventory hit. A keyword is not a pass. No extraction or target execution."""
from inventory import *
from inherit import strict, BASIS
def inspect_receipts():
    counts=Counter()
    with open('inventory0.jsonl',encoding='utf8') as inv,open('matches.jsonl','x',encoding='utf8') as out:
        def emit(**obj):print(json.dumps(obj,ensure_ascii=False,separators=(',',':')),file=out,flush=True)
        for line in inv:
            item=json.loads(line)
            if 'hit' not in item:continue
            def read(f):
                v=f.read(8*1024*1024+1)
                if len(v)>8*1024*1024:raise ValueError('over 8 MiB')
                return v
            try:
                if 'zip' in item:
                    with zipfile.ZipFile(P/item['zip']) as z,z.open(item['hit']) as f:b=read(f)
                else:
                    with (P/item['hit']).open('rb') as f:b=read(f)
                obj=dict(sha256=hashlib.sha256(b).hexdigest(),verified_key=b'verified_artifacts_sha256' in b)
                try:r=strict(b)
                except (ValueError,TypeError):r=None
                if isinstance(r,dict) and r.get('scope')=='whole_item_static' and r.get('basis')==BASIS and r.get('status')=='pass':
                    obj.update(original=r.get('observed_sha256'),tree=r.get('delivery_sha256'),version=r.get('verifier',{}).get('version'))
                    counts['receipt']+=1
                else:counts['other']+=1
                emit(**item,**obj)
            except Exception as e:counts['unread']+=1;emit(**item,error=str(e)[:32])
        emit(counts=counts)
    print(counts)
if __name__=='__main__':
    guard.start();inspect_receipts()
