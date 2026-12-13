"""测试仅使用内存副本和独立预览文件，从不安装试验状态。"""
from copy import deepcopy
import datetime as dt

def exercise(api,states,paths,d,pr,old):
    api.validate(states,paths,d,pr,old)
    when=dt.datetime.now().strftime('%Y%m%d-%H%M%S-%f')
    batch=api.HISTORY/(when+'-selftest')
    source=batch/'仅供测试/01-研究资料/模拟记录.txt'
    api.write(source,'只测试页面同步，不能引用为真实研究。测试标记 TEST-INPUT。'.encode())
    demo=deepcopy(states)
    locations=paths.copy()
    locations['1.1']=source.parent.parent/'研究状态.json'
    for k in ('1.1','J2'):
        item=demo[k]
        item['revision']+=1
        item.update(reviewer='自动化回归',reason='模拟变更 '+when,progress='隔离测试，不能作为研究结果。'+k)
    m=demo['1.1']
    t='1.1-test-'+when
    ev=dict(id=t,file='01-研究资料/模拟记录.txt',title='隔离证据',key='TEST-INPUT',sha256=api.sha(source),note='不用于真实研究',status='部分实验验证')
    m['evidence'].append(ev)
    m['refs'].append(t)
    m['checks'][2]['refs'].append(t)
    m['checks'][2].update(kind='part',ref=t,result='隔离模拟的检查结果')
    m['main'][0],m['watch'][0]=m['watch'][0],m['main'][0]
    # 后续真正的 1.1 版可能已有本地证据。隔离自测只替换本轮新增的模拟记录。
    original=api.safe_file
    def resolve(folder,rel):
        if folder==locations['1.1'].parent and rel!=ev['file']:folder=paths['1.1'].parent
        return original(folder,rel)
    api.safe_file=resolve
    errors={}
    def negative(name,fn):
        try:fn()
        except (ValueError,FileNotFoundError) as exc:errors[name]=str(exc);return
        raise AssertionError('错误未拦截 '+name)
    def reject(name,fn):
        ss=deepcopy(demo)
        fn(ss['1.1'])
        negative(name,lambda:api.validate(ss,locations,d,pr,states))
    try:
        reject('错误指纹',lambda s:s['evidence'][-1].update(sha256='0'*64))
        reject('缺少定位词',lambda s:s['evidence'][-1].update(key='不存在的定位词'))
        reject('路径越界',lambda s:s['evidence'][-1].update(file='../其他文件'))
        reject('未知字段',lambda s:s.update(unknown=True))
        reject('版本冲突',lambda s:s.update(revision=states['1.1']['revision']))
        reject('未登记证据',lambda s:s['refs'].append('missing'))
        reject('错误检查标签',lambda s:s['checks'][0].update(kind='green'))
        reject('结论没有主证据',lambda s:s['checks'][2].update(ref=None))
        reject('错误身份',lambda s:s.update(id='2.2'))
        reject('工具越界',lambda s:s['main'].append('unregistered'))
        negative('缺少联合区',lambda:api.validate({k:v for k,v in demo.items() if k!='J3'},locations,d,pr,states))
        negative('JSON 重复字段',lambda:api.decode(b'{"revision":1,"revision":2}'))
        def stale():
            tmp=deepcopy(states)
            c=tmp['1.1']
            c.update(revision=c['revision']+1,reviewer='回归',reason='缺新证据 '+when)
            x=c['checks'][0]
            x.update(kind='part' if x['kind']!='part' else 'yes',ref=c['refs'][0])
            x['refs']=list(dict.fromkeys(x['refs']+[x['ref']]))
            api.validate(tmp,paths,d,pr,states)
        negative('只凭旧证据改判',stale)
        nd,np=api.project(demo,locations,d,pr,states)
        data=api.render(batch/'预览',nd,np,browser=True)
        assert data['modules'][0]['progress']==m['progress']
        assert data['groups'][1]['progress']==demo['J2']['progress']
        assert data['catalog']['modules']['1.1']['sources'][t]
        assert data['modules'][0]['main']==m['main']
        assert data['progress']['checks']['1.1'][2]['result']==m['checks'][2]['result']
    finally:api.safe_file=original
    api.write(batch/'隔离测试结果.json',api.encode(dict(positive=['模块进度','联合工作区','新增证据','检查结果','推荐与备选工具','两版页面'],rejected=errors)))
    print('隔离预览通过，拦截',len(errors),'个负对照。没有发布模拟数据。',batch.name)

