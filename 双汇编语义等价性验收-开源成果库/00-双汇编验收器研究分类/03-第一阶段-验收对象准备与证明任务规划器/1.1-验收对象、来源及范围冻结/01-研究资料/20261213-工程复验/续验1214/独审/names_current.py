"""New pairs for the post-matrix secondary-check changes, using fresh inih objects."""
from second_reader import *
def prepare():
    changes={}
    for rev in pins:
        for side in ['A','B']:
            orig=read('direct/'+side+'/'+rev+'/ini.obj')
            shape=coff(orig)
            tab=shape['string_table']
            entries=[s for s in shape['sections'] if s['name_reference'] is not None]
            assert entries
            row=entries[0]
            i=row['index']-1
            n=row['name_reference']
            start=n['file_offset'];name=orig[start:start+n['bytes']]
            more=orig.find(name+b'\0',start+len(name)+1,tab['offset']+tab['recorded'])
            assert more>0
            for label,pos,expect in [('intact',n['index'],True),('other',more-tab['offset'],True),
                         ('suffix',n['index']+1,True),('terminator',n['index']+len(name),False),
                         ('before',3,False),('after',tab['recorded'],False),
                         ('wrong-role',n['index'],False),('display',n['index'],False),('claim',n['index'],False)]:
                b=bytearray(orig);at=20+40*i;b[at:at+8]=('/'+str(pos)).encode('ascii').ljust(8,b'\0')
                b=bytes(b)
                assert len(b)==len(orig)
                entry=dict(original=desc(orig),object=desc(b),at=at,position=pos,section=i+1,delta=label,accept=expect,program=label!='wrong-role')
                changes[rev+side+'-'+label]=entry,b
    return changes
def run():
    changes=prepare()
    p=code/'v2.5.1/ports.py'
    save('names-plan.json',dict(implementation=sha(read(p)),cases={k:t[0] for k,t in changes.items()}))
    new=load_tool('new',p)
    observed={}
    for key,(item,b) in changes.items():
        claimed=coff(b)
        s=claimed['sections'][item['section']-1]
        if item['delta']=='display':s['name']=s['name']+'?'
        if item['delta']=='claim':s['name_reference']['file_offset']+=1
        try:
            new.verify_span(b,claimed,program=item['program'])
            detail='ok'
        except ValueError as e:detail=str(e)
        observed[key]=dict(detail=detail,matched=(detail=='ok')==item['accept'])
    save('names-results.json',observed)
    print(Counter(r['detail'] for r in observed.values()))
    assert all(r['matched'] for r in observed.values())
if __name__=='__main__':run()
