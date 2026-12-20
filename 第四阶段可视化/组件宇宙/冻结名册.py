"""读取第四阶段冻结名册。沿用原有台账与多版本裁定。"""
import io,re
import collections, csv, hashlib, json, pathlib, re
HERE = pathlib.Path(__file__).resolve().parent
ROOT = HERE.parents[1]
def read_csv(data):
    import io
    return csv.DictReader(io.StringIO(data.decode('utf-8-sig'), newline=''))
def sha(data):
    return hashlib.sha256(data).hexdigest()
def require(ok,err):
    if not ok: raise ValueError(err)
def encode(obj):
    return json.dumps(obj,ensure_ascii=False,separators=(',',':')).replace('<',r'\u003c')
ledger=(ROOT/'工程台账/current/2A-需要逆向.csv').read_bytes()
catalog={}
done=set()
for row in read_csv(ledger):
    key=row['原件SHA256'].lower()
    name=pathlib.PureWindowsPath(row['原文件名']).name
    require(re.fullmatch('[0-9a-f]{64}',key) and name, key)
    item=catalog.setdefault(key,dict(name=name,sha256=key))
    require(name==item['name'],key)
    if row['容器内位置']:
        outer=row['外层 SHA-256'].lower()
        require(re.fullmatch('[0-9a-f]{64}',outer),key)
        o={'outerSha256':outer,'member':row['容器内位置']}
        if o not in item.setdefault('origins',[]): item['origins'].append(o)
    if row['深度调查状态']=='已完成': done.add(key)

revisions={
'996ac5f7d5f791c8fe5473e1e0525fba594f6a1d779f2b3a1254805302770725':'8e26ce7d6077bfa0a57a76e94a998691a8bdd258e28173900886ce23850db46d',
'02d2245cc40aa4a028d16cc1d3aac6954e7738f9636d32ab49b3af477cca4f81':'ed67a98fa42a2833e512780f66983ccc76fbae13cea69698914397f7d21dabf6'}
frozen={}
for key in sorted(done):
    item=catalog[key]
    directory=ROOT/'逐文件逆向成果（2A）'/item['name']/'深度调查报告'/key/'冻结'
    versions=[p.parent for p in directory.glob('*/成果指纹.json')]
    if len(versions)>1 and key in revisions:
        versions=[p for p in versions if p.name==revisions[key] and len(versions)==2]
    require(len(versions)==1,('请核定调查版本',key))
    folder=versions[0]
    raw=(folder/'成果指纹.json').read_bytes()
    manifest=json.loads(raw.decode('utf-8-sig'))
    require(sha(raw)==folder.name and manifest['SHA256']==key,key)
    frozen[key]=(folder,manifest['文件'])

must=require
digest=sha
def clip(s,n):
    s=re.sub(r'\s+',' ',s.replace('**','').replace(chr(96),'')).strip()
    return s if len(s)<=n else s[:n]+'…'

def section(body,word,n=380):
    for part in re.split(r'(?m)^##\s+',body):
        title,_,text=part.partition('\n')
        if word in title:
            return clip(text,n)
    return ''

def read_table(folder,manifest,name):
    data=(folder/name).read_bytes()
    must(digest(data)==manifest.get(name),'调查材料指纹不符 '+str(folder/name))
    return list(csv.DictReader(io.StringIO(data.decode('utf-8-sig'),newline='')))

