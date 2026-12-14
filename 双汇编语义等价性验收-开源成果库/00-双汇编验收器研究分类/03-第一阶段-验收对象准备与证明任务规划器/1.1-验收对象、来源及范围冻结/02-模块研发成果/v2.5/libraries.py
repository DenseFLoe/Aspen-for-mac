"""Ordinary ar / COFF archives. Positions use archive-relative header offsets, not basenames."""
from __future__ import annotations
import re
from foundation import descriptor, require, sha, text

MAGIC=b"!<arch>\n"
THIN=b"!<thin>\n"

def key(offset):
    return "@"+format(offset,"016x")

def member_bytes(raw,entry):
    start=entry["data"]
    return raw[start:start+entry["size"]]

def _name_table(data):
    names={}
    pos=0
    delimiter=re.compile(rb"/\n|\0")
    while pos<len(data):
        if len(data)-pos<=2 and data[pos:] in (b"\n",b"\0",b"\0\0"):
            break
        m=delimiter.search(data,pos)
        require(m and pos<m.start()<=pos+4096 and len(names)<65536,"LIBRARY_LONGNAME",pos,2)
        names[pos]=data[pos:m.start()]
        pos=m.end()
    return names

def _index(data,valid,second,is64,dual):
    width=8 if is64 else 4
    require(len(data)>=width,"LIBRARY_INDEX","size",2)
    order="little" if second else "big"
    count=int.from_bytes(data[:width],order)
    end=width*(count+1)
    require(end<=len(data),"LIBRARY_INDEX","offset table",2)
    require(count<=1000000,"LIBRARY_INDEX_LIMIT",count,2)
    offsets=[]
    spare=0
    for pos in range(width,end,width):
        value=int.from_bytes(data[pos:pos+width],order)
        if second and not value:
            spare+=1
            continue
        require(not spare and value in valid,"LIBRARY_INDEX_TARGET",value,2)
        if dual:
            require(second or not offsets or value>=offsets[-1],"LIBRARY_FIRST_ORDER",pos,2)
            offsets.append(value)
    symbols=count
    targets=offsets
    if second:
        # An unreferenced zero tail can appear in a second linker directory.
        # Validate every physical offset before accepting an inactive slot.
        require(offsets==sorted(valid),"LIBRARY_DIRECTORY",count,2)
        require(not is64 and len(data)>=end+4,"LIBRARY_SECOND_INDEX",end,2)
        symbols=int.from_bytes(data[end:end+4],"little")
        end+=4
        require(symbols<=1000000 and len(data)>=end+symbols*2,"LIBRARY_INDEX","symbol table",2)
        targets=[]
        for pos in range(end,end+symbols*2,2):
            value=int.from_bytes(data[pos:pos+2],"little")
            require(1<=value<=len(offsets),"LIBRARY_SYMBOL",value,2)
            targets.append(offsets[value-1])
        end+=symbols*2
    require(data.count(b"\0",end)>=symbols,"LIBRARY_SYMBOL_NAMES",symbols,2)
    bindings=[]
    for ordinal in range(symbols):
        stop=data.find(b"\0",end)
        require(stop>end,"LIBRARY_SYMBOL_NAMES",ordinal,2)
        if dual:
            name=data[end:stop]
            require(not second or not bindings or name>=bindings[-1][0],
                    "LIBRARY_SECOND_ORDER",ordinal,2)
            bindings.append((name,targets[ordinal]))
        end=stop+1
    require(end==len(data) or (end&1 and data[end:]==b"\0"),"LIBRARY_SYMBOL_TAIL",end,2)
    return symbols,spare,sorted(bindings)

def index(raw):
    """Every byte is covered by the whole-file digest plus the ordered header/body/pad records."""
    require(raw.startswith(MAGIC),"LIBRARY_FORMAT","ordinary archive required",2)
    offset=8
    members=[]
    long={}
    indices=[]
    while offset<len(raw):
        require(len(members)<65536 and offset+60<=len(raw),"LIBRARY_HEADER",offset,2)
        header=raw[offset:offset+60]
        token=header[:16].rstrip(b" ")
        decimal=header[48:58].rstrip(b" ")
        require(header[-2:]==b"\x60\n" and decimal.isdigit() and token,"LIBRARY_HEADER",offset,2)
        count=int(decimal)
        start=offset+60
        end=start+count
        after=end+(end&1)
        require(after<=len(raw) and (after==end or raw[end:after]==b"\n"),"LIBRARY_BOUNDARY",offset,2)
        payload=raw[start:end]
        role="member"
        name=token
        if token==b"//":
            require(not any(x["role"]=="long-names" for x in members),"LIBRARY_LONG_TABLE",offset,2)
            long=_name_table(payload)
            role="long-names"
        elif token in (b"/",b"/SYM64/"):
            require(len(indices)<2,"LIBRARY_INDEX","multiple",2)
            role="linker"
            indices.append(len(members))
        elif token.startswith(b"/"):
            require(token[1:].isdigit() and int(token[1:]) in long,"LIBRARY_LONG_REFERENCE",offset,2)
            name=long[int(token[1:])]
        else:
            require(not token.startswith(b"#1/"),"LIBRARY_BSD_NAME",offset,2)
            name=token.removesuffix(b"/")
        try:
            name=name.decode("utf8")
        except UnicodeError:
            require(False,"LIBRARY_NAME_ENCODING",offset,2)
        text(name,"member name",4096)
        members.append(dict(header=offset,data=start,next=after,header_sha256=sha(header),
                       name=name,role=role,key=key(offset),**descriptor(payload)))
        offset=after
    actual={m["header"] for m in members if m["role"]=="member"}
    # A canonical empty archive is a valid physical attachment. It can
    # neither supply an object nor replace a nonempty build or expansion.
    require((actual or raw==MAGIC) and offset==len(raw),"LIBRARY_EMPTY","members",2)
    require(len(indices)!=2 or (indices==[0,1] and all(members[j]["name"]=="/" for j in indices)),
            "LIBRARY_LINKER_LAYOUT","COFF directories",2)
    first=None
    for i,j in enumerate(indices):
        m=members[j]
        count,spare,pairs=_index(member_bytes(raw,m),actual,i==1,m["name"]=="/SYM64/",len(indices)==2)
        m.update(symbols=count,unused_tail_slots=spare)
        if i==0:
            first=pairs
        else:
            require(first==pairs,"LIBRARY_DIRECTORIES_DISAGREE",m["header"],2)
    return dict(kind="archive",identity=descriptor(raw),magic_bytes=8,members=members)

def verify_build(raw,inputs,files):
    inventory=index(raw)
    members=[m for m in inventory["members"] if m["role"]=="member"]
    require(members and len(members)==len(inputs),"LIBRARY_BUILD_SET","archive input count")
    for m,n in zip(members,inputs,strict=True):
        require(m["name"]==n.rsplit("/",1)[-1] and files[n]==
                {"size":m["size"],"sha256":m["sha256"]},"LIBRARY_BUILD_MEMBER",n)
    return inventory
