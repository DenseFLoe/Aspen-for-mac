"""内存中跑合成调查与失败用例。--样本 只读指定真实原件，不建任务。"""
import sys,io,contextlib,unittest,zipfile,json,csv
from pathlib import Path
from unittest.mock import patch
from types import SimpleNamespace
import 派工 as dispatch,底表,作答 as answer,交接 as hand,身份
from 派工 import dsh,digest,js,need
from 底表 import parse,table,Inventory

SAMPLES={
    'FUNEQ3':('56efd6a79684536e8056f1fcba8d76f81f151b233573f40ff72243eaf8dea203',330,206,23,{}),
    'P2InputParser':('7e7164d95584e7a83ed58833fdf5f428f2c8f34a9c040c0a79046b103a88bc35',7672,7172,90,{'内部':1982,'外部':670}),
    'writeline':('2d413b6e013fe30816dd72a244e29cd4e400e5a8fa0a637f651032e321630c9a',94,33,2,{'外部':1})}
PACKS={'FUNEQ3':'59e3b800158a5c0b82ca31c2c927f9fb25a2718bbd945974ad861c74effc8f6d',
       'writeline':'49534083f9bd17ea47f7c6d959bc1279c87d6168f43e92f52906245fe7dff4b5',
       'P2InputParser':'cfc579a0cd287f3ade02b0483147f298fc74c22ad2ce795a2418cbc424f32c5b'}

def sample(name):
    uid,n,ops,jumps,calls=SAMPLES[name]
    need(uid not in dispatch.exclusions(),'已转线')
    b=Inventory(dispatch.catalog()[uid]).build()
    totals=b.summary()
    need(totals['包']==PACKS[name],'样本冻结包已有变化，旧计数不可套用')
    print(js(totals).decode())
    need(not b.gaps and (len(b.lines),totals['指令'],totals['跳转'],totals['调用'])==(n,ops,jumps,calls),
         '与首轮观测不同，请查看原件、冻结包和逐项结果')
    # 用不同分行写法从冻结包核算真实物理行。保留空行及无终止换行的末行。
    pack=身份.local(b.proof['冻结包']).read_bytes()
    need(digest(pack)==b.proof['冻结包SHA256'],'复读的包变化')
    with zipfile.ZipFile(io.BytesIO(pack)) as z:
        expected={(name,i):line.removesuffix('\n') for name in z.namelist()
                  if name.endswith(('.s','.il','.ix','.asm'))
                  for i,line in enumerate(io.StringIO(z.read(name).decode('utf-8-sig'),newline=None),1)}
    need(expected=={(r.file,r.no):r.text for r in b.lines.values()},'逐行反查有差异')
    if name=='writeline':
        need({v[1] for v in b.data if v[0]=='数据声明' and v[1].startswith('A005-')}==
             {f'A005-{i:06}' for i in (7,8,9,10)},'格式表声明遗漏或混入节切换')
        rebuilt=bytearray()
        for line in range(7,11):
            directive,values=b.lines[f'A005-{line:06}'].text.split(None,1)
            width={'.short':2,'.long':4}[directive]
            for value in values.split(','):
                rebuilt.extend(int(value,0).to_bytes(width,'little'))
        need(len(rebuilt)==20 and rebuilt==b.obj[0x1c0:0x1d4],'数据声明与原件的格式表区间不同')
        for line_num,t in [(35,'WRITELINE$format_pack'),(47,'WRITELINE$format_pack+0Ch'),(54,'for_write_seq_fmt')]:
            need(t in b.lines[f'A004-{line_num:06}'].note,'重定位提示不完整')
    if name=='P2InputParser':
        owners=totals['外部声明方']
        need(owners=={'mscorlib':616,'Common':27,'P2Objects':27},'声明方计数变化')
        a,c,d=(b.lines[f'A001-{i:06}'] for i in (143,145,146))
        need(a.category=='外部调用' and a.owner=='mscorlib' and c.category=='内部调用'
             and c.target.endswith('::LoadParse') and c.id in d.inputs,'构造函数相邻两处归属或返回值去向不符')
        # 互换两行的内外分类，内外总数保持不变，逐项核对应能发现这两处。
        def swap(rows):
            pair={v[0]:v for v in rows if v[0] in (a.id,c.id)}
            pair[a.id][1],pair[c.id][1]=pair[c.id][1],pair[a.id][1]
        problems=[]
        answer.inspect(b,mutate(answer.blank(b),answer.CALLS,swap),problems)
        need({v.split()[-1] for _,v in problems if v.startswith('底表字段不同')}=={a.id,c.id},
             '相同总数的错分类未被识别')
        print('交换第 143、145 行的调用分类，定位到两处错误。')
    form=answer.blank(b)
    report,outputs=hand.result(b,{'调查者':'只读自检'},b.tables(),form)
    need(not report['结构通过'] and report['分表'][answer.LINES]['缺失或无效']==n,'空表误通过')
    need(len(parse(outputs['全部问题.csv']))==report['问题总数']+1,'问题表数量')
    need(set(outputs)=={'机械验收.json','全部问题.csv'},'验收输出文件集合变化')
    print(name,'原件与归档、复算、逐行反查及空表拦截均符合预期。')

# 下方所有作答、署名和登记均为虚构测试数据，只存在于此进程。
UID=digest(b'test-only')
def model(item):
    proof={'原件SHA256':item['sha256'],'冻结包SHA256':digest(b'mock archive')}
    src={'虚拟.s':['load 3','br 4','call f','ret']}
    with patch.object(底表,'verify',return_value=(b'',None,proof,[['平台.dat','Windows',3,digest(b'123')]],src)):
        b=Inventory(item)
    a,j,c,r=b.lines.values()
    for x in (a,j,c,r):
        x.method='M'
        x.op=x.text.split()[0]
        x.category='指令'
    b.methods.append(['M','模拟方法',a.id,r.id,'0',4])
    b.control(j,[r.id],c.id)
    b.call(c,'外部','模拟库','f')
    b.cross('模拟',4,'无真实原件')
    b.build=lambda:b
    return b

def written(b):
    files=answer.blank(b)
    data={
        answer.LINES:[['将常数三作为输入'],['条件成立则直接返回'],['调用模拟库的 f'],['返回结果']],
        answer.FUNCS:[['带条件的调用','输入三，单位无关','A001-000001','推断']],
        answer.CALLS:[['转给模拟库','常数三','影响结果','推断']],
        answer.ASSETS:[['仅测试用途','示例材料','待查']]}
    for name,values in data.items():
        header,*rows=parse(files[name])
        for r,v in zip(rows,values,strict=True):r[-len(v):]=v
        files[name]=table(header,rows)
    files[answer.REPORT]=(answer.header(b)+''.join('## '+t+'\n\n仅自测 '+t+' A001-000003\n\n'
        for t in answer.SECTIONS)).encode()
    return files

def mutate(files,name,change):
    hdr,*rows=parse(files[name])
    change(rows)
    return {**files,name:table(hdr,rows)}

def synthetic_review(stamp):
    f=answer.review_form(stamp)
    for k,v in f['逐项复核'].items():
        v.update(结论='通过',证据行键='A001-000003',复核事实与理由='模拟复核 '+k)
    f.update(裁定='通过',复核者='测试乙',独立演算='仅测试 A001-000001 三为直接输入',疑点与处理='不代表真实复核')
    return f

class Checks(unittest.TestCase):
    def setUp(self):
        self.b=model(dict(sha256=UID))
        self.files=written(self.b)

    def test_line_and_call_failures(self):
        self.assertTrue(answer.inspect(self.b,self.files)[0]['结构通过'])
        for f in (answer.LINES,answer.FUNCS,answer.CALLS,answer.ASSETS):
            for change in (lambda rows:rows.pop(),lambda rows:rows.append(rows[0]),lambda rows:rows[0].__setitem__(-1,'')):
                self.assertFalse(answer.inspect(self.b,mutate(self.files,f,change))[0]['结构通过'])
        for f,k,v in [(answer.LINES,0,'A001-999999'),(answer.LINES,1,'内部调用'),(answer.LINES,2,'错误出口'),
                      (answer.LINES,3,'load 3'),(answer.LINES,3,'执行计算'),(answer.LINES,3,'  '),
                      (answer.FUNCS,-2,'A001-000099'),(answer.CALLS,1,'内部'),(answer.CALLS,2,'错库'),
                      (answer.CALLS,3,'错目标'),(answer.CALLS,-2,'A001-999999')]:
            bad=mutate(self.files,f,lambda rows:rows[0].__setitem__(k,v))
            self.assertFalse(answer.inspect(self.b,bad)[0]['结构通过'],(f,k,v))
        repeated=mutate(self.files,answer.LINES,lambda rows:[v.__setitem__(-1,'笼统的重复说明') for v in rows])
        self.assertFalse(answer.inspect(self.b,repeated)[0]['结构通过'])
        self.b.gap('一处','两路不一致')
        self.assertFalse(answer.inspect(self.b,self.files)[0]['结构通过'])

    def test_review(self):
        form=synthetic_review(UID)
        for update in [dict(复核者='测试甲'),dict(送审指纹='过期'),dict(裁定='退回'),dict(独立演算='A001-000001')]:
            with self.assertRaises(ValueError):answer.review(self.b,UID,'测试甲',js({**form,**update}))
        form['逐项复核'][answer.CHECKS[2]]['证据行键']='A001-000001'
        with self.assertRaises(ValueError):answer.review(self.b,UID,'测试甲',js(form))

    def test_identity(self):
        def container(sha=UID,member='汇编源码/取值.s'):
            buf=io.BytesIO()
            with zipfile.ZipFile(buf,'w') as z:
                z.writestr('汇编源码/取值.s','x\n\nz')
                z.writestr('classification.json',js(dict(original_sha256=sha,materials=[{'path':member,'category':'汇编源码'}])))
            return buf.getvalue()
        self.assertEqual(身份.package(container(),UID)[1]['汇编源码/取值.s'],['x','','z'])
        for data in (container('0'*64),container(member='缺失.s')):
            with self.assertRaises(ValueError):身份.package(data,UID)
        data=container()
        loc=dict(installed_path='虚拟安装件',container_member='汇编源码/取值.s',container_sha256=digest(data))
        with patch.object(Path,'read_bytes',return_value=data):
            for change in [dict(container_member='错位'),dict(container_sha256=UID),{}]:
                with self.assertRaises(ValueError):身份.installed({**loc,**change},UID)
            self.assertEqual(身份.installed(loc,digest(b'x\n\nz')),b'x\n\nz')

    def test_workflow(self):
        for line in ('2A','2B'):
            with self.subTest(line=line):
                self.workflow(line)

    def workflow(self,line):
        # 只模拟磁盘及锁，仍调用 DSH 的候选聚合、占位识别和历史判定。
        root=dispatch.HERE/'仅内存模拟'
        area=f'逐文件逆向成果（{line}）'
        rel=Path(area)/'模拟.obj'
        work_root=Path('work/2b' if line=='2B' else 'work')
        picker=dispatch.dsh2b if line=='2B' else dsh
        folders={root/area,root/rel,root/rel/dispatch.REPORTS}
        store={}
        reserved=digest(b'occupied')
        excluded=digest(b'2b')
        def row(uid,formal='是',status=dsh.STATIC_PASSED):
            result=dict(原件SHA256=uid,原文件名=r'库内\模拟.obj',文件夹=rel.as_posix(),状态=status,形式验收状态=formal,
                        本机完整路径=r'C:\测试\模拟.obj',产品='模拟')
            if line=='2B':
                result.update(原路径='测试/模拟.obj',自动批处理=picker.SPECIAL_HANDLING if uid==excluded else '')
            else:
                result['深度调查状态']='未完成'
            return result
        rows=[row(UID),row(UID),row(excluded),row(reserved),row(digest(b'formal'),'否'),
              row(digest(b'static'),status='静态验收未通过')]
        ledger=root/f'{line}.csv'
        other_ledger=root/('2B.csv' if line=='2A' else '2A.csv')
        store[other_ledger]=b'other ledger'
        def make_ledger():
            buf=io.StringIO(newline='')
            writer=csv.DictWriter(buf,fieldnames=rows[0].keys())
            writer.writeheader()
            writer.writerows(rows)
            return buf.getvalue().encode('utf-8-sig')
        store[ledger]=initial=make_ledger()
        def mock_rows(path,*args):
            return list(enumerate(csv.DictReader(io.StringIO(store[path].decode('utf-8-sig'))))) if path==ledger else [(1,{'SHA-256':excluded})]
        def update(path,old,new,**_):
            self.assertTrue(path.is_relative_to(root) or path.is_relative_to(dispatch.storage(root)))
            self.assertEqual(store.get(path),old)
            store[path]=new
        def create(path,data):update(path,None,data)
        def simulate_preparation(path):
            raw=js(dict(items=[],round=path.parent.name,stage=line,test_only='内存模拟'))
            create(path,raw)
            return raw
        def scan(*a,**kw):return [p for p in store if p.name=='dispatch.json']
        def files(p,pattern):return [x for x in store if x.is_relative_to(p)]
        actual_stat=Path.stat
        def meta(p,*a,**kw):
            return SimpleNamespace(st_mtime=0,st_mode=0o100644) if p in store else actual_stat(p,*a,**kw)
        with contextlib.ExitStack() as stack:
            stack.enter_context(contextlib.redirect_stdout(io.StringIO()))
            def mock(obj,k,v):stack.enter_context(patch.object(obj,k,v))
            mock(dispatch,'ROOT',root)
            mock(dispatch,'LINE',line)
            mock(dispatch,'LEDGER',ledger)
            mock(dispatch,'AREA',area)
            mock(dispatch,'PICKER',picker)
            mock(dsh,'ROOT',root)
            mock(dispatch,'locks',lambda p:contextlib.nullcontext())
            mock(dispatch,'prepare_round',simulate_preparation)
            mock(dispatch,'pending_transactions',lambda p:[])
            mock(dsh,'read_rows',mock_rows)
            mock(picker,'dispatch_table_paths',scan)
            if line=='2B':
                mock(picker,'ROOT',root)
                mock(picker,'read_rows',mock_rows)
                mock(picker,'replace_ledger',update)
            mock(dsh,'replace_2a_file',update)
            hashes=hand.tools()
            mock(hand,'tools',lambda:hashes)
            mock(hand,'Inventory',model)
            mock(hand,'write',create)
            mock(Path,'stat',meta)
            mock(Path,'exists',lambda p:p in store or p in folders)
            mock(Path,'is_dir',lambda p:p in folders)
            mock(Path,'is_file',lambda p:p in store)
            mock(Path,'rglob',files)
            mock(Path,'read_bytes',lambda p:store[p])
            mock(Path,'read_text',lambda p,**kw:store[p].decode('utf8'))
            store[root/work_root/'模拟整风/dispatch.json']=js(dict(items=[dict(sha256=reserved)],stage=line))
            clauses=[('status','静态验收通过'),('formal_status','是')]
            self.assertGreater(len(dispatch.candidates()[0]),3)
            pool,reason=dispatch.candidates(clauses)
            self.assertEqual(set(pool),{UID,reserved,excluded})
            self.assertEqual(set(reason),{reserved,excluded})
            self.assertEqual(len(pool[UID]['locations']),2)
            self.assertEqual(dispatch.report_home(pool[UID]),rel/'深度调查报告'/UID)
            self.assertNotEqual(dispatch.report_home(pool[UID]),dispatch.report_home(pool[reserved]))
            wrong={**pool[UID],'locations':[{**pool[UID]['locations'][0],'archive_dir':'其他工作线/模拟.obj'}]}
            with self.assertRaises(ValueError):dispatch.report_home(wrong)
            for bad in (excluded,reserved,UID[:10]):
                with self.assertRaises(ValueError):dispatch.pick('不应占位','测试甲',bad)
            self.assertEqual(dispatch.pick('撤回演练','测试甲',clauses=clauses),UID)
            with self.assertRaises(ValueError):dispatch.pick('重复','测试乙',UID)
            dispatch.release(dispatch.route('撤回演练'),UID,reason='模拟撤回')
            self.assertEqual(store[ledger],initial)
            with self.assertRaises(ValueError):hand.execute(dispatch.route('撤回演练'),'冻结')
            dispatch.pick('验收演练','测试甲',UID)
            path=dispatch.route('验收演练')
            self.assertEqual(path,root/work_root/'阶段4-验收演练/dispatch.json')
            self.assertEqual(json.loads(store[path])['test_only'],'内存模拟')
            with patch.object(dispatch,'LINE','2A' if line=='2B' else '2B'):
                with self.assertRaises(ValueError):dispatch.read(path)
            entry,work,p,home=dispatch.task(path)
            self.assertEqual(home,dispatch.storage(root/rel/'深度调查报告'/UID))
            self.assertEqual(p,home/'工作稿'/path.parent.name)
            self.assertEqual(work,path.parent/UID)
            run=lambda action:hand.execute(path,action)
            raw=store[path]
            for field in ('report_root','report_draft'):
                doc=json.loads(raw)
                doc['items'][0][field]='其他位置'
                store[path]=js(doc)
                with self.assertRaises(ValueError):run('制表')
            store[path]=raw
            rows[0]['产品']='变化'
            store[ledger]=make_ledger()
            with self.assertRaises(ValueError):run('制表')
            rows[0]['产品']='模拟'
            store[ledger]=initial
            self.assertEqual(run('制表'),0)
            self.assertIn(work/'领件'/'任务.json',store)
            self.assertIn(p/'作答'/answer.REPORT,store)
            self.assertNotIn(work/'作答'/answer.REPORT,store)
            self.assertEqual(run('验收'),2)
            for k,v in self.files.items():store[p/'作答'/k]=v
            branch,call='A001-000002','A001-000003'
            def query(*keys):
                with contextlib.redirect_stdout(io.StringIO()) as result:
                    self.assertEqual(hand.evidence(path,keys),0)
                return [json.loads(line) for line in result.getvalue().splitlines()]
            queried=query(call,branch)
            self.assertEqual([x['行键'] for x in queried],[call,branch])
            self.assertEqual(queried[0]['调用作答']['返回及影响'],'影响结果')
            self.assertEqual(queried[1]['跳转']['顺序出口'],call)
            with self.assertRaises(ValueError):query('A001-999999')
            self.assertEqual(run('制表'),0)  # 不能覆盖作答
            t=p/'底表/逐行底表.csv'
            store[t]+=b'!'
            with self.assertRaises(ValueError):run('验收')
            store[t]=store[t][:-1]
            self.assertEqual(run('验收'),0)
            review,=[f for f in store if f.name=='独立复核.json']
            with self.assertRaises(ValueError):run('冻结')
            store[review]=js(synthetic_review(review.parent.name))
            self.assertEqual(run('复核'),0)
            store[p/'作答'/answer.REPORT]+=b' '
            with self.assertRaises(ValueError):run('冻结')
            store[p/'作答'/answer.REPORT]=self.files[answer.REPORT]
            self.assertEqual(store[ledger],initial)
            with patch.object(dispatch,'writeback',side_effect=OSError('模拟台账写入中断')):
                with self.assertRaises(OSError):run('冻结')
            self.assertEqual(store[ledger],initial)
            self.assertIn('pending_investigation_sha256',json.loads(store[path])['items'][0])
            with self.assertRaises(ValueError):dispatch.release(path,UID,reason='已有冻结成果')
            with patch.object(dispatch,'save',side_effect=OSError('模拟回写后释放中断')):
                with self.assertRaises(OSError):run('冻结')
            for r in rows[:2]:r['深度调查状态']='已完成'
            self.assertEqual(store[ledger],make_ledger())
            self.assertEqual(dispatch.candidates()[1][UID],'占用')
            self.assertEqual(run('冻结'),0)
            self.assertEqual(run('回读'),0)
            self.assertEqual(run('冻结'),0)
            self.assertEqual(store[ledger],make_ledger())
            store[ledger]=initial
            self.assertEqual(run('回读'),0)
            self.assertEqual(store[ledger],initial)
            self.assertEqual(run('冻结'),0)
            self.assertEqual(store[ledger],make_ledger())
            self.assertEqual(dispatch.candidates()[0][UID]['investigation_history'],'有')
            self.assertNotIn(UID,dispatch.candidates([('investigation_history','无')])[0])
            sealed,=[f for f in store if f.name==answer.REPORT and '冻结' in f.parts]
            closed=json.loads(store[path])
            saved,=closed['released_items']
            self.assertEqual(sealed,home/'冻结'/saved['investigation_sha256']/answer.REPORT)
            self.assertEqual(sealed,dispatch.storage(root/saved['investigation_report']))
            self.assertFalse(any(f.suffix=='.html' and '冻结' in f.parts for f in store))
            self.assertEqual(query(call,branch),queried)
            frozen_lines=sealed.parent/'作答'/answer.LINES
            store[frozen_lines]+=b'!'
            with self.assertRaises(ValueError):query(call)
            store[frozen_lines]=store[frozen_lines][:-1]
            raw=store[path]
            saved['investigation_report']='其他报告.md'
            store[path]=js(closed)
            with self.assertRaises(ValueError):run('回读')
            store[path]=raw
            # 正式成果的回读不得依赖工作稿或领件文件仍在。
            store[work/'领件/任务.json']=b'changed'
            store[p/'作答'/answer.REPORT]=b'changed'
            self.assertEqual(run('回读'),0)
            with patch.object(picker,'dispatch_scan',return_value=({},{})):
                self.assertEqual(dispatch.candidates()[0][UID]['investigation_status'],'已完成')
                self.assertNotIn(UID,dispatch.candidates([('investigation_status','未完成')])[0])
            store[sealed]+=b'!'
            store[ledger]=initial
            with self.assertRaises(ValueError):run('回读')
            with self.assertRaises(ValueError):run('冻结')
            self.assertEqual(store[ledger],initial)
            self.assertEqual(store[other_ledger],b'other ledger')

if __name__=='__main__':
    import argparse
    cli=argparse.ArgumentParser(description=__doc__)
    cli.add_argument('--样本',choices=SAMPLES)
    args=cli.parse_args()
    if args.样本:sample(args.样本)
    else:unittest.main(argv=[sys.argv[0]],verbosity=2)
