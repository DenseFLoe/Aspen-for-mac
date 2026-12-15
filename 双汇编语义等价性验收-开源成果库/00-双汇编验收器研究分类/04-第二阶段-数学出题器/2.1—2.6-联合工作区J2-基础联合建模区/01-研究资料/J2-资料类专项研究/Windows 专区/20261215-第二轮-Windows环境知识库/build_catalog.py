"""Build the offline, versioned J2 Windows evidence catalog using bounded streams."""
import argparse
import gzip
import hashlib
from html.parser import HTMLParser
import json
from pathlib import Path, PurePosixPath
import re
import sqlite3
import tarfile
from urllib.parse import urljoin, urlsplit
import xml.etree.ElementTree as ET
import zipfile

from acquire import ARCHIVES, guard

SCHEMA = """
PRAGMA journal_mode=DELETE;
PRAGMA cache_size=-32768;
PRAGMA temp_store=FILE;
CREATE TABLE completed_phase(name TEXT PRIMARY KEY);
CREATE TABLE source(id TEXT PRIMARY KEY, layer TEXT NOT NULL, original TEXT NOT NULL);
CREATE TABLE shape(id INTEGER PRIMARY KEY, digest BLOB UNIQUE NOT NULL, facts TEXT NOT NULL);
CREATE TABLE declaration(source TEXT REFERENCES source, token TEXT, kind TEXT, name TEXT, qualified TEXT,
  parent_token TEXT, shape INTEGER REFERENCES shape, PRIMARY KEY(source,token)) WITHOUT ROWID;
CREATE TABLE header(source TEXT REFERENCES source, member TEXT, header TEXT, area TEXT,
  byte_count INTEGER, sha256 TEXT, PRIMARY KEY(source,member)) WITHOUT ROWID;
CREATE TABLE error(source TEXT REFERENCES source, member TEXT, line INTEGER, domain TEXT, symbol TEXT,
  numeric_u32 INTEGER, basis TEXT, preprocessor_context TEXT, PRIMARY KEY(source,member,line)) WITHOUT ROWID;
CREATE TABLE document(id INTEGER PRIMARY KEY, source TEXT REFERENCES source, layer TEXT, topic TEXT,
  path TEXT, url TEXT, sha256 TEXT, title TEXT, uid TEXT, date TEXT, requirements TEXT,
  UNIQUE(source,path));
CREATE TABLE official_error(document INTEGER REFERENCES document, line INTEGER, symbol TEXT, domain TEXT,
  numeric_u32 INTEGER, PRIMARY KEY(document,line)) WITHOUT ROWID;
CREATE TABLE section(document INTEGER REFERENCES document, ordinal INTEGER, kind TEXT, locator TEXT,
  argument TEXT, body_sha256 TEXT, PRIMARY KEY(document,ordinal)) WITHOUT ROWID;
CREATE TABLE crt_link(document INTEGER REFERENCES document, symbol TEXT, url TEXT,
  PRIMARY KEY(document,symbol,url)) WITHOUT ROWID;
CREATE TABLE observation(id TEXT PRIMARY KEY, evidence TEXT NOT NULL, environment TEXT, result TEXT NOT NULL);
CREATE TABLE inherited(id TEXT PRIMARY KEY, original_file TEXT, original_sha256 TEXT, source_ids TEXT, grade TEXT);
CREATE TABLE doc_symbol(document INTEGER REFERENCES document, symbol TEXT, PRIMARY KEY(document,symbol)) WITHOUT ROWID;
CREATE INDEX declaration_name ON declaration(name,kind);
CREATE INDEX declaration_qualified ON declaration(qualified,kind);
CREATE INDEX declaration_parent ON declaration(source,parent_token);
CREATE INDEX document_topic ON document(topic);
CREATE INDEX doc_symbol_name ON doc_symbol(symbol);
CREATE INDEX header_name ON header(header);
CREATE INDEX error_symbol ON error(domain,symbol);
CREATE VIEW parameter AS SELECT d.source,d.token AS method_token,d.qualified,
  json_extract(p.value,'$.sequence') AS sequence,json_extract(p.value,'$.name') AS name,
  json_extract(p.value,'$.type') AS type,p.value AS facts
  FROM declaration d JOIN shape s ON d.shape=s.id JOIN json_each(s.facts,'$.parameters') p
  WHERE d.kind='method';
CREATE VIEW doc_candidate AS SELECT d.source,d.token,doc_symbol.document,
  'exact-case symbol; candidate only' AS basis
  FROM declaration d JOIN doc_symbol ON doc_symbol.symbol=d.name
  WHERE d.kind IN ('type','method');
CREATE VIEW winmd_version_delta AS
  WITH versioned AS (
      SELECT qualified,kind,shape,source FROM declaration
      WHERE source IN ('69.0.7-preview-Windows.Win32.winmd','71.0.45-preview-Windows.Win32.winmd')),
  shape_sets AS (
      SELECT qualified,kind,shape,count(DISTINCT source) versions,min(source) source
      FROM versioned GROUP BY qualified,kind,shape)
  SELECT qualified,kind,shape,source FROM shape_sets WHERE versions=1;
CREATE VIEW sdk_header_candidate AS SELECT d.id AS document,h.source,h.member
  FROM document d JOIN header h ON lower(json_extract(d.requirements,'$."req.header"'))=h.header;
"""

TOPIC = {
    'pe_coff': re.compile(r'pe-format|coff', re.I),
    'abi': re.compile(r'calling-convention|fastcall|stdcall|cdecl|thiscall|vectorcall|argument-passing|abi-|exception-handling-x64', re.I),
    'exception': re.compile(r'exception|unwind|veh', re.I),
    'thread': re.compile(r'thread|fiber|synch|mutex|semaphore|conditionvariable|srwlock|interlocked|waitfor|tls|fls', re.I),
    'external': re.compile(r'fileapi|handleapi|ioapiset|winsock|socket|named.?pipe|libraryloader|loader|dlls|processenv|apiset|api-sets|registry|securitybase|winreg|combase|memoryapi|fileio|winsvc|ipc', re.I),
    'environment': re.compile(r'sysinfo|versionhelp|sysinfoapi|heapapi|environment|wow64|timezone|normaliz|intl|processthreadsapi|systeminfo', re.I),
    'error': re.compile(r'errhandling|system-error|errref|hresult|ntstatus', re.I),
}
SDK_HEADER = re.compile(r'^c/Include/[^/]+/([^/]+)/.+\.(?:h|hpp|hxx|inl|idl)$',re.I)
NUMBER = r'([+-]?(?:0[xX][a-fA-F0-9]+|[0-9]+))[uUlL]*'
DIRECTIVE = re.compile(r'^\s*#\s*(if|ifdef|ifndef|elif|else|endif)\b\s*(.*)')
MACRO = re.compile(r'^\s*#\s*define\s+([A-Z_][A-Z0-9_]*)\s+(.+)$')
LITERAL = re.compile(r'^\s*\(*\s*'+NUMBER+r'\s*\)*\s*$')
CAST = re.compile(r'\(\s*(HRESULT|NTSTATUS|DWORD|LONG|ULONG)\s*\)')
WIN_PROTOCOL = {
 'Debug','Dlls','ProcThread','Sync','SysInfo','FileIO','Memory','WinSock','Ipc',
 'Com','SecAuthZ','Intl','Win7AppQual','WinProg','Wes','Search','DevNotes',
}
SDK_COMMITS = {
 'sdk-api.tar.gz': ('MicrosoftDocs/sdk-api','656e9656bfaef34dd29cd7ee9e1146aec17e924c'),
 'win32-docs.tar.gz': ('MicrosoftDocs/win32','bc82a65f74ef2c4f2f44a3d7db5f7cfebfdc3583'),
}
PARAM = re.compile(r'^-(?:param|field|member)\s+([^\s:]+)', re.I)
HEADING = re.compile(r'^(#{1,6})\s+(.+?)\s*#*\s*$')
API_SYMBOL = re.compile(r'^[A-Za-z_]\w*(?:(?:::|\.)[A-Za-z_]\w*)*$')
ALPHA_SYMBOL = re.compile(r'^_?[A-Za-z][A-Za-z0-9_]*$')

def canonical(data):
    return json.dumps(data,ensure_ascii=False,separators=(',',':'),sort_keys=True)

def digest(raw):
    return hashlib.sha256(raw).hexdigest()

def write_json(path,data):
    part=path.with_suffix(path.suffix+'.part')
    part.write_text(json.dumps(data,ensure_ascii=False,indent=2)+'\n',encoding='utf-8')
    part.replace(path)

def file_digest(path):
    with path.open('rb') as f:
        return hashlib.file_digest(f,'sha256').hexdigest()

def family(path):
    return next((name for name,pattern in TOPIC.items() if pattern.search(path)), 'other')

def indexed_source(db,root,name,layer):
    data=json.loads((root/(name+'.json')).read_text(encoding='utf-8-sig'))
    db.execute('INSERT INTO source VALUES (?,?,?)',(name,layer,canonical(data)))
    return data

def ingest_winmd(db,root,version,member,rows,limit=None):
    raw=root/f'{version}-{member}'
    key=raw.name
    source={
        'container':f'md-{version}.zip','member':member,'version':version,
        'sha256':file_digest(raw),'length':raw.stat().st_size,'locator':'ECMA-335 token',
    }
    db.execute('INSERT INTO source VALUES (?,?,?)',(key,'static_winmd',canonical(source)))
    with rows.open(encoding='utf-8') as stream:
        for count,line in enumerate(stream,1):
            if limit and count>limit: break
            x=json.loads(line)
            header=[x.pop(k) for k in ('token','kind','name','full')]
            parent=x.pop('parent',None)
            for p in x.get('parameters',[]):
                p.pop('token',None)
            for a in x.get('attributes',[]):
                suffix=a['name'].rsplit('.',1)[-1]
                raw_attr=bytes.fromhex(a['value_hex'])
                if suffix=='SupportedArchitectureAttribute' and len(raw_attr)==8 and raw_attr[:2]==b'\x01\x00':
                    x['architecture_mask']=int.from_bytes(raw_attr[2:6],'little')
                if suffix=='SupportedOSPlatformAttribute' and raw_attr[:2]==b'\x01\x00' and len(raw_attr)>=5:
                    n=raw_attr[2]
                    if n<128 and n+5==len(raw_attr):
                        x['platform_declaration']=raw_attr[3:3+n].decode('utf-8')
            facts=canonical(x)
            fingerprint=hashlib.sha256(facts.encode()).digest()
            db.execute('INSERT OR IGNORE INTO shape(digest,facts) VALUES(?,?)',(fingerprint,facts))
            db.execute('INSERT INTO declaration VALUES(?,?,?,?,?,?,(SELECT id FROM shape WHERE digest=?))',
                       (key,*header,parent,fingerprint))
            if count%10000==0:
                guard(root)

def error_rows(name,raw):
    contexts=[]
    for line,text in enumerate(raw.decode('utf-8-sig',errors='replace').splitlines(),1):
        code=text.split('//',1)[0]
        directive=DIRECTIVE.match(code)
        if directive:
            operator,expression=directive.groups()
            item={'line':line,'directive':operator,'expression':expression.strip()}
            if operator in ('if','ifdef','ifndef'):
                contexts.append([item])
            elif operator in ('elif','else') and contexts:
                contexts[-1].append(item)
            elif operator=='endif' and contexts:
                contexts.pop()
            continue
        m=MACRO.match(code)
        if not m:
            continue
        name_,value=m.groups()
        literal=re.fullmatch(r'\s*_(HRESULT|NDIS_ERROR)_TYPEDEF_\('+NUMBER+r'\)\s*',value)
        cast=CAST.search(value)
        if literal:
            wrapper,digits=literal.groups()
            domain='hresult' if wrapper=='HRESULT' else 'header_other'
        else:
            val=LITERAL.match(CAST.sub('',value))
            if not val:
                continue
            digits=val[1]
            if name=='ntstatus.h' and name_.startswith(('STATUS_','DBG_','RPC_NT_','EPT_NT_')):
                domain='ntstatus'
            elif name=='errno.h' and name_.startswith('E'):
                domain='ucrt_errno'
            elif name_.startswith(('FACILITY_','SEVERITY_')):
                domain='layout_constant'
            elif cast and cast[1]=='HRESULT':
                domain='hresult'
            elif name in ('winerror.h','winsock2.h') and name_.startswith('WSA') and 10000 <= int(digits,0) < 12000:
                domain='winsock'
            elif name=='winerror.h' and name_.startswith('ERROR_') and int(digits,0)<=0xffff:
                domain='win32'
            else:
                domain='header_other'
        yield line,domain,name_,int(digits,0)&0xffffffff,'macro_literal',canonical(contexts)

def ingest_sdk(db,root,name):
    source=indexed_source(db,root,name,'static_sdk_container')
    with zipfile.ZipFile(root/name) as z:
        license_members=[i.filename for i in z.infolist() if 'license' in i.filename.lower() and i.filename.lower().endswith('.txt')]
        nuspec=next(i for i in z.infolist() if i.filename.endswith('.nuspec'))
        metadata=ET.fromstring(z.read(nuspec))
        source['package_license']=[(e.text or '') for e in metadata.iter() if e.tag.split('}')[-1] in ('license','licenseUrl')]
        source['license_members']=license_members
        source['nuspec_sha256']=digest(z.read(nuspec))
        db.execute('UPDATE source SET original=? WHERE id=?',(canonical(source),name))
        for count,member in enumerate(z.infolist(),1):
            match=SDK_HEADER.match(member.filename)
            if match:
                p=PurePosixPath(member.filename)
                with z.open(member) as f:
                    sha=hashlib.file_digest(f,'sha256').hexdigest()
                h=p.name.lower()
                db.execute('INSERT INTO header VALUES(?,?,?,?,?,?)',(name,member.filename,h,match[1].lower(),member.file_size,sha))
                if h in ('winerror.h','ntstatus.h','winsock2.h','errno.h') and match[1].lower() in ('shared','um','ucrt'):
                    if member.file_size>8*2**20:
                        raise ValueError(f'oversized error header {p}')
                    db.executemany('INSERT INTO error VALUES(?,?,?,?,?,?,?,?)',
                        ((name,member.filename,*row) for row in error_rows(h,z.read(member))))
            if count%1000==0:
                guard(root)

def put_doc(db,source,layer,topic,path,url,sha,title,uid,date,requirements):
    return db.execute('INSERT INTO document(source,layer,topic,path,url,sha256,title,uid,date,requirements) VALUES(?,?,?,?,?,?,?,?,?,?)',
        (source,layer,topic,path,url,sha,title,uid,date,canonical(requirements))).lastrowid

def markdown(raw):
    lines=raw.decode('utf-8-sig').splitlines()
    metadata={}
    arrays={}
    cursor=0
    if lines and lines[0]=='---':
        key=None
        for i,line in enumerate(lines[1:],1):
            if line.strip()=='---':
                cursor=i+1
                break
            item=re.fullmatch(r'([\w.-]+):\s*(.*)',line)
            bullet=re.match(r'^\s+-\s+(.*)',line)
            if item:
                key=item[1].lower()
                metadata[key]=item[2].strip().strip('"\'')
            elif key and bullet:
                arrays.setdefault(key,[]).append(bullet[1].strip().strip('"\''))
    return metadata,arrays,lines,cursor

def sections(lines,start):
    marker=None
    fence=None
    for idx in range(start,len(lines)):
        line=lines[idx]
        delimiter=re.match(r'^\s{0,3}(`{3,}|~{3,})',line)
        if delimiter:
            if fence and delimiter[1][0]==fence[0] and len(delimiter[1])>=len(fence):
                fence=None
            elif fence is None:
                fence=delimiter[1]
            continue
        heading=HEADING.fullmatch(line) if not fence else None
        if heading:
            if marker:
                pos,title=marker
                yield pos,title,digest('\n'.join(lines[pos+1:idx]).encode())
            marker=(idx,heading[2])
    if marker:
        pos,title=marker
        yield pos,title,digest('\n'.join(lines[pos+1:]).encode())

def documented_errors(lines):
    code_line=re.compile(r'^([0-9]+) \(0x([a-f0-9]+)\)$',re.I)
    candidate=None
    for number,line in enumerate(lines,1):
        match=re.search(r'<span id="([A-Z][A-Z0-9_]+)"></span>',line)
        if match:
            candidate=(number,match[1])
        elif candidate and (number-candidate[0])<=8 and (code:=code_line.fullmatch(line.strip())):
            d,h=int(code[1]),int(code[2],16)
            if d==h:
                yield candidate[0],candidate[1],'win32_list',d
            candidate=None

def ingest_markdown(db,root,name,cap=None):
    is_api=name=='sdk-api.tar.gz'
    indexed_source(db,root,name,'official_snapshot')
    repo,commit=SDK_COMMITS[name]
    seen=0
    with tarfile.open(root/name,'r|gz') as z:
        for count,m in enumerate(z,1):
            path=m.name.partition('/')[2]
            parts=PurePosixPath(path).parts
            if count%1000==0: guard(root)
            if parts and parts[-1].lower() in ('license','license.md','license.txt') and len(parts)==1 and m.isfile():
                license_sha=digest(z.extractfile(m).read())
                db.execute('INSERT INTO source VALUES(?,?,?)',
                           (name+'#license','license_index',canonical({'container':name,'path':path,'sha256':license_sha,
                               'url':f'https://github.com/{repo}/blob/{commit}/{path}'})))
            if not m.isfile() or not path.lower().endswith('.md'):
                continue
            if is_api and not path.startswith('sdk-api-src/content/'):
                continue
            if not is_api and (len(parts)<3 or parts[0]!='desktop-src' or parts[1] not in WIN_PROTOCOL|{'Debug'}):
                continue
            if not 0<m.size<=8*2**20:
                raise ValueError(f'unexpected Markdown size {m.size}: {path}')
            raw=z.extractfile(m).read()
            meta,arrays,lines,cursor=markdown(raw)
            if is_api:
                docpath='/'.join(parts[2:])[:-3]
                url=f'https://learn.microsoft.com/en-us/windows/win32/api/{docpath}'
            else:
                url=f'https://learn.microsoft.com/en-us/windows/win32/{"/".join(parts[1:])[:-3].lower()}'
            d=put_doc(db,name,'official_reference',family(path),path,url,digest(raw),meta.get('title'),
                      meta.get('uid'),meta.get('ms.date'),
                      {k:v for k,v in meta.items() if v and (k.startswith('req.') or k in ('targetos','tech.root'))}
                      |{k:v for k,v in arrays.items() if k in ('api_location','api_type')})
            if not is_api and PurePosixPath(path).name.startswith('system-error-codes--'):
                db.executemany('INSERT INTO official_error VALUES(?,?,?,?,?)',
                               ((d,*row) for row in documented_errors(lines)))
            for symbol in set(arrays.get('api_name',[])):
                if API_SYMBOL.fullmatch(symbol):
                    db.execute('INSERT INTO doc_symbol VALUES(?,?)',(d,symbol))
            for ordinal,(pos,title,sha) in enumerate(sections(lines,cursor)):
                par=PARAM.match(title)
                kind=('parameter' if title.lower().startswith('-param') else 'member') if par else title.lower().strip('- ').replace(' ','_')
                db.execute('INSERT INTO section VALUES(?,?,?,?,?,?)',(d,ordinal,kind,f'line:{pos+1}',par[1] if par else None,sha))
            seen+=1
            if cap and seen>=cap: break

class Learn(HTMLParser):
    def __init__(self):
        super().__init__(convert_charrefs=True)
        self.metadata={}
        self.headings=[]
        self.heading=None
        self.buffer=[]
        self.links=[]
        self.link=None
        self.anchor=None
        self.main=False
    def handle_starttag(self,tag,attrs):
        a=dict(attrs)
        if tag=='meta' and 'name' in a:
            self.metadata[a['name']]=a.get('content')
        if tag=='main':
            self.main=True
        if self.main and tag in ('h1','h2','h3','h4'):
            self.heading=tag
            self.anchor=a.get('id','')
            self.buffer=[]
        if self.main and tag=='a' and a.get('href'):
            self.link=[a['href'],'']
    def handle_data(self,data):
        if self.heading:
            self.buffer.append(data)
        if self.link is not None:
            self.link[1]+=data
    def handle_endtag(self,tag):
        if tag=='main':
            self.main=False
        if self.heading==tag:
            self.headings.append((self.anchor,''.join(self.buffer).strip()))
            self.heading=None
        if tag=='a' and self.link is not None:
            self.links.append(tuple(self.link))
            self.link=None

def ingest_learn(db,root):
    for path in sorted(root.glob('*.html')):
        source=indexed_source(db,root,path.name,'official_http')
        url=source['final_url']
        p=Learn()
        p.feed(path.read_text(encoding='utf-8-sig'))
        topic='crt' if path.name.startswith('crt-') else 'abi' if path.name.startswith('abi-') else 'error'
        doc=put_doc(db,path.name,'official_reference',topic,path.name,url,source['sha256'],
                    next((t for _,t in p.headings),None),None,p.metadata.get('ms.date'),
                    {k:p.metadata[k] for k in ('original_content_git_url','gitcommit','ms.date','document_id') if p.metadata.get(k)})
        for i,(anchor,title) in enumerate(p.headings):
            db.execute('INSERT INTO section VALUES(?,?,?,?,?,NULL)',(doc,i,title.lower().replace(' ','_'),anchor,None))
        if path.name=='crt-index.html':
            for link,text in p.links:
                symbol=text.strip()
                target=urljoin(url,link)
                u=urlsplit(target)
                if (ALPHA_SYMBOL.fullmatch(symbol) and u.hostname=='learn.microsoft.com'
                    and '/c-runtime-library/reference/' in u.path and u.path!=urlsplit(url).path):
                    db.execute('INSERT OR IGNORE INTO crt_link VALUES(?,?,?)',(doc,symbol,target))

def ingest_extra(db,r1,obs):
    inputs=((r1/'Windows 环境知识资料.json','round1_catalog'),(r1/'原始资料索引.json','round1_sources'))
    for path,key in inputs:
        db.execute('INSERT INTO source VALUES(?,?,?)',(key,'inherited_index',
            canonical({'path':'../'+path.name,'sha256':file_digest(path)})))
    round1=inputs[0][0]
    previous=json.loads(round1.read_text(encoding='utf-8-sig'))
    for row in previous['records']:
        db.execute('INSERT INTO inherited VALUES(?,?,?,?,?)',
            (row['id'],round1.name,file_digest(round1),canonical(row['source_ids']),
             row.get('evidence_grade',row.get('grade'))))
    data=json.loads(obs.read_text(encoding='utf-8-sig'))
    for row in data['cases']:
        db.execute('INSERT INTO observation VALUES(?,?,?,?)',
            (row['id'],'native_observed',canonical(data['environment']),canonical(row)))

def summarize(db):
    def table(sql):
        cursor=db.execute(sql)
        return [dict(zip((col[0] for col in cursor.description),r)) for r in cursor]
    def scalar(sql):
        return db.execute(sql).fetchone()[0]
    return {
      'declarations': table('SELECT source,kind,count(*) AS n FROM declaration GROUP BY source,kind'),
      'p_invoke':table("""SELECT source,count(*) AS n FROM declaration d JOIN shape s ON s.id=d.shape
                         WHERE json_type(s.facts,'$.import') IS NOT NULL GROUP BY source"""),
      'parameters':table('SELECT source,count(*) AS n FROM parameter WHERE sequence>0 GROUP BY source'),
      'headers':table('SELECT source,area,count(*) AS n FROM header GROUP BY source,area'),
      'error_macro_literals':table('SELECT source,domain,count(*) AS n FROM error GROUP BY source,domain'),
      'documents':table('SELECT source,topic,count(*) AS n FROM document GROUP BY source,topic'),
      'document_fields':table("""SELECT source,count(*) AS documents,
         sum(json_type(requirements,'$."req.target-min-winverclnt"') IS NOT NULL) AS minimum_client,
         sum(json_type(requirements,'$."req.target-min-winversvr"') IS NOT NULL) AS minimum_server,
         sum(json_type(requirements,'$."req.dll"') IS NOT NULL) AS dll
         FROM document GROUP BY source"""),
      'official_error_rows':scalar('SELECT count(*) FROM official_error'),
      'section_rows':scalar('SELECT count(*) FROM section'),
      'documented_parameter_headings':scalar("SELECT count(*) FROM section WHERE kind='parameter'"),
      'crt_index_links':scalar('SELECT count(*) FROM crt_link'),
      'crt_index_symbols':scalar('SELECT count(DISTINCT symbol) FROM crt_link'),
      'sdk_header_candidate_docs':scalar('SELECT count(DISTINCT document) FROM sdk_header_candidate'),
      'primary_winmd_declarations_with_candidate_doc': scalar("""SELECT count(*) FROM declaration d
        WHERE d.source='71.0.45-preview-Windows.Win32.winmd' AND d.kind IN ('type','method')
          AND EXISTS(SELECT 1 FROM doc_symbol x WHERE x.symbol=d.name)"""),
      'inherited':scalar('SELECT count(*) FROM inherited'),
      'native_observations':scalar('SELECT count(*) FROM observation'),
      'winmd_shape_deltas':table('SELECT kind,source,count(*) AS n FROM winmd_version_delta GROUP BY kind,source'),
      'winmd_names_with_shape_deltas':scalar('SELECT count(*) FROM (SELECT qualified,kind FROM winmd_version_delta GROUP BY qualified,kind)'),
      'header_versions':table("""WITH grouped AS (
        SELECT substr(member,instr(member,'.0/')+3) logical,count(*) versions,count(DISTINCT sha256) shapes
        FROM header GROUP BY logical)
        SELECT versions,shapes,count(*) AS n FROM grouped GROUP BY 1,2"""),
    }

def build(root,out,round1,limit):
    out.mkdir(parents=True,exist_ok=True)
    db_temp=root/(f'catalog-sample-{limit}.sqlite' if limit else 'catalog-v2.sqlite')
    fresh=not db_temp.exists()
    db=sqlite3.connect(db_temp)
    db.execute('PRAGMA foreign_keys=ON')
    db.execute('PRAGMA cache_size=-32768')
    db.execute('PRAGMA temp_store=FILE')
    if fresh:
        db.executescript(SCHEMA)
    def phase(key, action):
        if db.execute('SELECT 1 FROM completed_phase WHERE name=?',(key,)).fetchone():
            return
        guard(root)
        with db:
            action()
            db.execute('INSERT INTO completed_phase VALUES(?)',(key,))
        print(f'completed: {key}',flush=True)
    for name,_ in ARCHIVES[:2]:
        phase(name,lambda: indexed_source(db,root,name,'static_winmd_container'))
        version=name[3:-4]
        for member in ('Windows.Win32.winmd','Microsoft.Direct3D.D3D12.winmd'):
            raw=root/f'{version}-{member}.jsonl'
            if raw.exists():
                phase(raw.name,lambda: ingest_winmd(db,root,version,member,raw,limit))
    for name,_ in ARCHIVES[2:4]:
        phase(name,lambda: ingest_markdown(db,root,name,limit))
    for name,_ in ARCHIVES[4:]:
        phase(name,lambda: ingest_sdk(db,root,name))
    phase('learn',lambda: ingest_learn(db,root))
    phase('supplement',lambda: ingest_extra(db,round1,out/'运行观测.json'))
    if db.execute('PRAGMA integrity_check').fetchone()!=('ok',) or db.execute('PRAGMA foreign_key_check').fetchone():
        raise RuntimeError('SQLite consistency check failed')
    counts=summarize(db)
    records=[{'id':key,'layer':layer,**json.loads(data)}
             for key,layer,data in db.execute('SELECT * FROM source ORDER BY id')]
    db.close()
    archive=out/'windows-kb.sqlite.gz'
    temp=archive.with_suffix('.part')
    with db_temp.open('rb') as src,temp.open('wb') as dest,gzip.GzipFile(filename='',fileobj=dest,mode='wb',mtime=0) as stream:
        while chunk:=src.read(2**20):
            guard(root)
            stream.write(chunk)
    temp.replace(archive)
    counts['database']={'bytes':db_temp.stat().st_size,'sha256':file_digest(db_temp),
                       'gzip_bytes':archive.stat().st_size,'gzip_sha256':file_digest(archive)}
    counts['sample_limit']=limit
    write_json(out/'覆盖统计.json',counts)
    failure_file=root/'learn-failures.json'
    write_json(out/'原始资料索引.json',{'sources':records,
        'learn_fetch_errors':json.loads(failure_file.read_text()) if failure_file.exists() else {},
        'member_index_tables':['declaration','document','section','header','error','official_error']})

if __name__=='__main__':
    p=argparse.ArgumentParser()
    p.add_argument('root',type=Path)
    p.add_argument('output',type=Path)
    p.add_argument('round1',type=Path)
    p.add_argument('--limit',type=int)
    a=p.parse_args()
    build(a.root,a.output,a.round1,a.limit)


