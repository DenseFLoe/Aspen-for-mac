import urllib.request as req,json,hashlib,tarfile,pathlib
p=pathlib.Path("refs")
r=req.urlopen('https://pypi.org/pypi/capstone/5.0.6/json',timeout=20).read()
(p/'capstone.json').write_bytes(r)
sd=next(x for x in json.loads(r)['urls'] if x['packagetype']=='sdist')
print(sd['url'])
t=req.urlopen(sd['url'],timeout=30).read()
assert hashlib.sha256(t).hexdigest()==sd["digests"]["sha256"]
name=p/sd['filename']
name.write_bytes(t)
with tarfile.open(name) as f:
 f.extractall(p,filter='data',members=[m for m in f if '/src/' in m.name and ('/arch/' not in m.name or '/arch/X86/' in m.name) or 'LICENSE' in m.name])
