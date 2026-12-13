"""Adversarial specification controls. Read the frozen core, change only our own copies."""
from post import *
def main():
    check()
    sys.path.insert(0,str(C))
    import issue
    need(issue.locks()==F,'lock pre')
    plan=[
        ('M01','取消 AC=0 约束','Sem','s.b.f.ac = false ∧','True ∧','OK'),
        ('M02','取消 CET 外部承诺','Sem','s.noCET ∧','True ∧','OK'),
        ('M03','删去 32 字节 home space','Sem','| .win64 => 40','| .win64 => 8','OK'),
        ('M04','删去返回地址可执行要求','Sem','s.rx (ra m s) ∧','True ∧','OK'),
        ('M05','RET 固定抬栈 4 字节','Sem','rsp := b.g.rsp + BitVec.ofNat 64 m.word','rsp := b.g.rsp + BitVec.ofNat 64 4','OK'),
        ('M06','RET 使用入口地址','Sem','ra m s,s.mem,s.passive','s.ip,s.mem,s.passive','OK'),
        ('M07','返回值观察改为 EDX','Sem','o.post.g.rax.setWidth 32','o.post.g.rdx.setWidth 32','OK'),
        ('M08','32 位写回改为符号扩展','ALU','(t.1.setWidth 64)','(t.1.signExtend 64)','REJECT'),
        ('M09','错误的 ADD 进位','ALU','(carryAdd x y false)','false','REJECT'),
        ('M10','AF 选择强制恒零','ALU','(zest i s (v.getLsbD 0))','(zest i s false)','REJECT'),
        ('M11','ADD 参考进位不等号反向','Bits','decide (x + y < x)','decide (x + y > x)','REJECT'),
    ]
    d=M/('models-'+str(time.time_ns()));d.mkdir()
    print(d,flush=True)
    save(d/'plan.json',dict(freeze=F,cases=plan))
    scores=[]
    for name,desc,module,a,b,kexp in plan:
        sub=d/name;sub.mkdir()
        cwd=sub/'lean'; cwd.mkdir()
        shutil.copyfile(source/'Task.lean',cwd/'Task.lean')
        for f in ['ALU','Sem','Sheet7','Bits']:
            shutil.copyfile(C/(f+'.lean'),cwd/(f+'.lean'))
        path=cwd/(module+'.lean')
        mut(path,a,b)
        # The exact frozen lock loop reads names in insertion order. Mirror the prefix
        # including the differing source. Unread files beyond it are never requested.
        view=sub/'view';(view/'core').mkdir(parents=True)
        shutil.copyfile(R/'freeze.json',view/'freeze.json')
        for fname in read(R/'freeze.json')['files']:
            need(fname.startswith('core/'),'unexpected dependency')
            if fname=='core/'+module+'.lean':
                shutil.copyfile(path,view/fname);break
            shutil.copyfile(R/fname,view/fname)
        issue.R=view
        drift='MISSING'
        try:
            issue.locks()
        except issue.Invalid as e:
            drift=str(e)
        finally:
            issue.R=R
        put(sub/'locks.log',drift+'\n')
        stages={'Sem':['Sem','Sheet7','Bits','Task'],'ALU':['ALU','Sem','Sheet7','Bits','Task'],'Bits':['Bits','Task']}[module]
        kr='FAIL'
        for s in stages:
            rc,txt=run([L,'-j1','-s','65536','-o',s+'.olean',s+'.lean'],cwd,sub/(s+'.log'),[cwd,C,R/'model'])
            if rc!=0:
                if 'error' in txt and 'unknown module' not in txt and 'failed to open' not in txt:kr='REJECT'
                break
            if 'sorryAx' in txt or 'error' in txt:break
            if s=='Task' and valid(txt):kr='OK'
        row=dict(id=name,change=desc,module=module,kexp=kexp,kernel=kr,stage=s,drift=drift,
           sha256=sha(path),matches=(kr==kexp and drift=='DRIFT core/'+module+'.lean'))
        scores.append(row)
        dump(d,scores)
        print(name,kr,s,drift,row['matches'],flush=True)
    check()
    summary=dict(freeze=F,count=len(scores),kernel=dict(collections.Counter(x['kernel'] for x in scores)),drift=sum(x['drift'].startswith('DRIFT ') for x in scores),unexpected=[x['id'] for x in scores if not x['matches']])
    save(d/'summary.json',summary)
    print(summary)
if __name__=='__main__':main()
