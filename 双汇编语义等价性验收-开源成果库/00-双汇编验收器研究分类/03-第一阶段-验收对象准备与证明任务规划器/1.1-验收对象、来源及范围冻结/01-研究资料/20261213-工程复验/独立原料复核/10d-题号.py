"""Verify public RDF labels and history; never assign a program outcome from a semantic label."""
from collections import Counter,defaultdict
from pathlib import Path
import io,json,re,runpy,sys,zipfile,hashlib
D=Path(__file__).resolve().parent
L=D.parents[5]
H=runpy.run_path(str(D/"05-来源.py"))
h=H["h"]
write=H["write"]
check=H["check"]
def parse(data):
    text=data.decode("utf8")
    byfile={}
    for para in text.split("\n\n"):
        if not para.startswith("<mb:program#"):continue
        key=para.split("#",1)[1].split(">")[0]
        names=re.findall(r'mb:fileName "([^"]+)"',para)
        check(len(names)==1 and key not in byfile,key)
        byfile[key]=names[0]
    found={}
    for para in text.split("\n\n"):
        if not para.startswith("<mb:mutant#"):continue
        identity=para.split("#",1)[1].split(">")[0]
        program=para.split("mb:program <mb:program#")[1].split(">")[0]
        if not program.endswith(".c"):continue
        name=byfile[program]
        check(name==program and identity not in found,name)
        diff=para.split('"""')[1]
        check(not re.search(r'\\.',diff.replace('\\\\','')),identity)
        value=diff.replace('\\\\','\\')
        rows=re.findall("(?m)^@@ -",value)
        raw=(name+value).encode("utf8")
        # Match archived rdf.py's get_mutant_hash only, not an integrity algorithm.
        derived=hashlib.sha1(raw).hexdigest()
        found[identity]=dict(name=name,registered=identity,calculated=derived,matches=derived==identity,
                             hunks=len(rows),serialized_sha256=h(diff.encode()),difference_sha256=h(value.encode()),
                             basis_sha256=h(raw),literal=value)
    return found
def main():
    root=D/sys.argv[1]
    out=D/sys.argv[2]
    out.mkdir()
    archive=L/"02-题库/MutantBench.zip"
    z=zipfile.ZipFile(archive)
    prefix=z.namelist()[0]+"mutantbench/"
    ttl=z.read(prefix+"dataset.ttl")
    rdf=z.read(prefix+"rdf.py")
    convert=z.read(prefix+"convert.py")
    check(b"hashlib.sha1((file_name + diff).encode()).hexdigest()" in rdf,"formula")
    check(b"get_mutant_hash(self.rdf.get_from(program, 'fileName'), diff)" in convert,"binding")
    recorded=json.loads((D/"06a/mutants.json").read_bytes())
    entries=parse(ttl)
    byid={x["mutant"]:x for x in recorded}
    check(set(entries)==set(byid),"corpus coverage")
    for k,entry in entries.items():
        evidence=byid[k]
        check(entry["serialized_sha256"]==evidence["diff"],k)
        entry.update(case=evidence["id"],conversion=evidence["status"],
                     source_sha256=evidence["original"],derived_sha256=evidence["derived"])
    write(out/"all.json",entries)
    commits=json.loads((root/"commits.json").read_bytes())
    trace=json.loads((root/"trace.json").read_bytes())
    mismatch={k:v for k,v in entries.items() if not v["matches"]}
    history=[]
    rowsets={}
    ops={}
    for ix,obj in enumerate(commits):
        sha=obj["sha"]
        raw=(root/(sha+".ttl")).read_bytes()
        check(trace["ops"][sha+".ttl"]["sha256"]==h(raw),sha)
        rows=parse(raw)
        rowsets[sha]=rows
        counts=Counter((str(v["hunks"])+("-match" if v["matches"] else "-unresolved")) for v in rows.values())
        entry=dict(commit=sha,url=obj["html_url"],label=obj["commit"]["message"],sha256=h(raw),rows=len(rows),
                   counts=counts,current_unresolved_ids_present=sum(k in rows for k in mismatch),
                   same_unresolved_text=sum(k in rows and rows[k]["literal"]==v["literal"] for k,v in mismatch.items()))
        if ix==0:check(raw==ttl,"fixed snapshot")
        if ix in (0,len(commits)-1,len(commits)-2,len(commits)-3):
            try:
                rootid=obj["commit"]["tree"]["sha"]
                url="https://api.github.com/repos/MutantBench/MutantBench/git/trees/"+rootid+"?recursive=1"
                tree=json.loads(H["request"](out,sha+".tree.json",url,ops))
                check(tree["sha"]==rootid and not tree["truncated"],"tree header")
                allblobs={v["path"]:(v["mode"],v["sha"]) for v in tree["tree"] if v["type"]!="tree"}
                check(H["root_hash"](allblobs)==rootid,"tree")
                expected=allblobs["mutantbench/dataset.ttl"][1]
                check(H["git"](b"blob",raw).hex()==expected,"blob")
                entry.update(tree=rootid,blob=expected)
            except Exception as e:
                entry["issue"]=str(e)
        history.append(entry)
    old,post=commits[-1]["sha"],commits[-2]["sha"]
    check(commits[-2]["parents"][0]["sha"]==old,"adjacent")
    parent=defaultdict(list)
    for key,v in rowsets[old].items():
        clean=re.sub(r"(?m)[ \t]*//mutated statement[ \t]*$","",v["literal"])
        parent[(v["name"],clean)].append(key)
    inspect=[]
    for key,v in mismatch.items():
        prior=parent[(v["name"],v["literal"])]
        item=dict(current=v,prior_ids=prior,post=rowsets[post].get(key))
        if len(prior)==1:item.update(prior=rowsets[old][prior[0]])
        inspect.append(item)
    write(out/"differences.json",inspect)
    confirmed=sum(1 for x in inspect if x.get("prior") and x["prior"]["matches"] and x["post"] and not x["post"]["matches"] and
                  x["post"]["literal"]==x["current"]["literal"])
    summary=dict(script=h(Path(__file__).read_bytes()),registration=h((D/"10-标识预期.md").read_bytes()),
                 outer=h(archive.read_bytes()),member=prefix+"dataset.ttl",ttl=h(ttl),rdf=h(rdf),convert=h(convert),
                 source=h((D/"06a/mutants.json").read_bytes()),count=len(entries),matches=len(entries)-len(mismatch),
                 conflicts=len(mismatch),by_source=Counter(v["name"] for v in mismatch.values()),
                 by_class=Counter(v["conversion"] for v in mismatch.values()),
                 pairs_confirmed=confirmed,before=old,after=post,history=history,ops=ops,
                 all_sha256=h((out/"all.json").read_bytes()),differences=h((out/"differences.json").read_bytes()))
    write(out/"summary.json",summary)
    print(len(entries),len(mismatch),confirmed,summary["by_source"],summary["by_class"])
    print([(e["commit"][:9],e["counts"],e.get("issue")) for e in history])
if __name__=="__main__":main()
