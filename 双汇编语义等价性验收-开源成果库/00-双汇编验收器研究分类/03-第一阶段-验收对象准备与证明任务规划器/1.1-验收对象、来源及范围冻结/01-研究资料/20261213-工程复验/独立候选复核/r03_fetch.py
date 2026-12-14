"""Review-only upstream material. Never execute upstream scripts or programs."""
from collect import BASE, get, keepjson, identity, digest, position
from io import BytesIO
from zipfile import ZipFile
import json
SOURCES={"unity":("ThrowTheSwitch/Unity","v2.6.0"),"doctest":("doctest/doctest","v2.4.11")}
if __name__=="__main__":
    info={}
    for k,(repo,tag) in SOURCES.items():
        meta,raw=get(f"r03/source/{k}-tag.json",f"https://api.github.com/repos/{repo}/git/ref/tags/{tag}")
        obj=json.loads(raw)["object"]
        if obj["type"]=="tag":
            extra,data=get(f"r03/source/{k}-ref.json",obj["url"]);obj=json.loads(data)["object"]
        archive,d=get(f"r03/source/{k}.zip",f"https://codeload.github.com/{repo}/zip/refs/tags/{tag}")
        with ZipFile(BytesIO(d)) as z:
            assert obj["type"]=="commit" and obj["sha"]==z.comment.decode("ascii")
            print(k,archive,obj["sha"])
            info[k]=dict(archive=archive,ref=meta,commit=obj["sha"])
            for n in z.namelist():
                if n.endswith((".c",".cpp")):
                    b=z.read(n)
                    if b"__FILE__" in b or ("doctest"==k and "examples/all_features/" in n):
                        print(n,len(b),b[:100])
    print(keepjson("r03/source/registry.json",info))
