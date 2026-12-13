"""首次迁移。只创建缺失的初始批次，已有状态时拒绝执行。"""
import json, hashlib
from pathlib import Path
HOME=Path(__file__).resolve().parent
CAT=HOME.parent
ROAD=CAT.parent/'双汇编验收器-交互式研发路线图'
D=json.loads((ROAD/'data/roadmap.js').read_text('utf-8-sig').strip().removeprefix('window.ROADMAP=').removesuffix(';'))
G={
'J1':dict(status='尚待调查',win='局部链路已运行',
 progress='文件字节和节属性已有对照。尚未验证快验结果能否与依赖清单共同覆盖全部任务。',
 risk='字节相同或匹配率高仍可能遗漏来源或权限差异。',open='能否把每个快验条件和未匹配项都追到任务清单？',
 impact=dict(kind='miss',note='如果把局部匹配当成任务已完成，可能漏掉待证区域。'),
 refs=['A1','A2','B1'],checks=[('文件比较','yes','A1'),('权限差异识别','fail','A2'),('快验与任务闭合','wait',None)]),
'J2':dict(status='部分实验验证',win='局部链路已运行',
 progress='已有固定编码的局部投影证明和受限叶函数的原生对照，六项模型的通用联合覆盖仍待审核。',
 risk='旧入口合同存在可达的未建模状态，模型内一致也可能共享同一个错误。',open='如何让工程路径和形式语义在同一完整输入域内逐项对应？',
 impact=dict(kind='miss',note='遗漏异常、外部行为或合法入口会让数学题漏掉真实差异。'),
 refs=['R5b','R7a','R7c','R7e','R7f'],checks=[('有限编码投影','part','R5b'),('旧域覆盖','fail','R7a'),('通用联合模型','wait',None)]),
'J3':dict(status='部分实验验证',win='局部链路已运行',
 progress='受限题目已有求解和证明回放实验。任意公式的化简、求解和原题回推还没有完整验证。',
 risk='转换方向、求解器假设和模型恢复有任一环节未核实，答案就可能与原题脱节。',open='如何逐步验证公式变化并把候选反例恢复到原始输入？',
 impact=dict(kind='block',note='缺少转换证明或恢复依据时，不能据此给原题签发结论。'),
 refs=['R4','R4a','R3a'],checks=[('受限证书回放','part','R4'),('通用变换保持','wait',None),('完整模型恢复','wait',None)])}
def save(p,x):
    with p.open('x',encoding='utf8') as f: json.dump(x,f,ensure_ascii=False,indent=2);f.write('\n')
allstates={}
for item in D['modules']+D['groups']:
    i=item['id']
    state=dict(schema=1,id=i,name=item['name'],revision=1,updated='2026-12-13',reviewer='归档迁移',reason='同步路线图 v'+D['version']+' 的已有记录，不提升可信等级。',evidence=[])
    if i in G:
        folder,=CAT.glob('0[3-5]-*/*联合工作区'+i+'-*')
        state.update(G[i],members=item['members'])
        state['reason']='按成员归档归纳联合进度，未新增联合验收结论。'
        state['checks']=[dict(label=a,kind=b,ref=c) for a,b,c in state['checks']]
    else:
        folder=CAT/D['catalog']['modules'][i]['path']
        folder=folder.parent
        state.update({k:item[k] for k in ['status','win','progress','risk','open','impact','main','watch','refs']})
        state['checks']=[]
        for cell,full in zip(item['checks'],D['progress']['checks'][i],strict=True):
            if cell['label']!=full['label'] or cell['kind']!=full['kind']:raise ValueError(i)
            state['checks'].append(dict(**full,ref=cell['ref']))
    p=folder/'研究状态.json'
    if p.exists() or not folder.is_dir():raise FileExistsError(p)
    allstates[p]=state
if len(allstates)!=24: raise ValueError(len(allstates))
pins=HOME/'归档证据.json'
records={e['id']:{k:e[k] for k in ['path','title','key','sha']} for e in D['evidence']+D['progress']['records']}
if pins.exists():raise FileExistsError(pins)
save(pins,records)
for p,s in allstates.items():save(p,s)
print('已同步',len(allstates),'个状态，',len(records),'条历史证据定位。')
