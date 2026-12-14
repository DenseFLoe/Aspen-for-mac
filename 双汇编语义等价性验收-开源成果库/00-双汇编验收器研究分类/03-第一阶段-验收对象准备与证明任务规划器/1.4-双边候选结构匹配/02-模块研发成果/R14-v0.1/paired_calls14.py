"""Preserve independent obligations per entry and input in the tiny matched-return experiment."""
import paths14
from lab import *
from callcases13 import sample
from transfer13 import identity
from receiver14 import ticket,receive
from match14 import match
from collections import Counter
TESTS=[
 ('plain','direct'),('direct','nested'),('plain','after_exit'),('trap','stop_before_resume'),
 ('stop_before_resume','nested_stop'),('loop_callee','ret_then_loop'),('unfounded','loop_callee'),
 ('cycle_pair','mutual_growth'),('base_zero','base_one'),('base_zero','nonrecursive_zero'),
 ('select_trap','select_return'),('shared_ret','separate_ret'),('shared_ret','swap_resume'),
 ('direct','two_uses'),('plain','two_return_sites'),('direct','dead_arm'),('select_return','branch_correlation'),
 ('mutual_guard','mutual_growth'),('trap','after_trap'),('loop_or_rec','base_one'),
 ('unknown','unknown_in_call'),('unknown_arm','unknown_arm_swap'),('unknown','direct'),('tail','mutual_guard')]
def status(x,y):
    if '?' in (x,y):return 'unresolved-call'
    if x==y:return 'same-kind-only'
    if x in 'LG' and y in 'LG':return 'growth-diff'
    return 'model-kind-diff'
def main(base,up):
    d=base/'calls';src=up/'calls';pins=load(src/'pins.json')
    markers={};items=[];cases=[];stats=[]
    lean=load(up/'return-cert/summary.json')
    check(lean['models']==192 and lean['positives']==498,'summary set')
    for bits in (32,64):
        for k,pair in enumerate(TESTS):
            for rev in (False,True):
                names=list(pair[::-1] if rev else pair)
                label='p%d_%02d%s'%(bits,k,'r' if rev else 'f')
                ab=[];orig={};roots={};references={};versions={}
                for s,n in zip('AB',names):
                    key=n+str(bits);path=src/'cases'/(key+'.json')
                    if key not in markers:
                        h=load(path);a,gold=sample(n,bits,'A')
                        check(identity(a)==pins[key]==h['pins'] and objid(h['graph'])==h['pins']['graph'] and
                            objid(h['freeze'])==h['pins']['manifest'] and objid(h['table'])==h['pins']['table'] and
                            sha(bytes.fromhex(h['raw']))==h['pins']['object'],'summary input')
                        markers[key]=h
                    side,gold=sample(n,bits,s);h=markers[key]
                    check(h['raw']==side[1].hex() and h['graph']['edges']==side[4]['edges']
                          and h['graph']['to16']==side[4]['to16'],'side rebinding')
                    ab.append(side);orig[s]=identity(side);roots[s]=list(gold)
                    references[s]=dict(origin=key,sha256=digest(path))
                    versions[s]=h['models']
                p=match(*ab,orig,granularity='atom')
                rec=receive(*ab,ticket(orig,granularity='atom'),canon(p))
                check(rec['state']=='PENDING' and rec['authority']=='none' and rec['whole_pair'],'retention')
                for s,arg in zip('AB',ab):
                    check(rec['direct'][s]['inventory']==arg[-1]['to16'] and
                     len(p['to16']['all_atoms'][s])==len(arg[-1]['atoms']),'lost side')
                visits=[];limits=0;gaps=0;mask=0
                for idx,(l,r) in enumerate(zip(roots['A'],roots['B'],strict=True)):
                    def raw(s,z):
                        return versions[s][str(z)]['roots'][str([l,r][int(s=='B')])]
                    obs={s:[raw(s,z)['replay']['outcome'] for z in (0,1)] for s in 'AB'}
                    same=set(obs['A'])==set(obs['B'])
                    both=obs['A']==obs['B']
                    mask+=int(same and not both)
                    gaps+=int('?' in obs['A']+obs['B'])
                    for z in (0,1):
                        limit=any(raw(s,z)['depth1']['outcome']=='LIMIT' for s in 'AB')
                        limits+=int(limit)
                        line=dict(pair=label,nameA=names[0],nameB=names[1],entry=idx,z=z,
                            a=obs['A'][z],b=obs['B'][z],kind=status(obs['A'][z],obs['B'][z]),
                            ignored_same=same,same_order=both,depth1_limit=limit)
                        visits.append(line);items.append(line)
                result=dict(authority='none',state='PENDING',origins=references,packet=p,receipt=rec,
                     all_conditions=visits,depth_limit_tasks=[x for x in visits if x['depth1_limit']],
                     pending=['all original obligations including unknown returns and hidden entries',
                         'assumed stack policy and fault model','ZF relation and real depth resources',
                         'other observation changes','entire original sides, independent of proposals'])
                put(d/'cases'/(label+'.json'),canon(result))
                stats.append(dict(pair=label,bits=bits,direction='R' if rev else 'F',A=names[0],B=names[1],
                       roots=len(roots['A']),unknown_roots=gaps,same_set_different_inputs=mask,depth1_limit=limits,
                       calls=sum(len(x[-1]['to16']['calls']) for x in ab),
                       open_exits=sum(len(x[-1]['to16']['open_exits']) for x in ab),**rec['stats']))
    table(d/'cases.csv',stats);table(d/'contexts.csv',items)
    total={k:sum(v[k] for v in stats) for k,t in stats[0].items() if type(t) is int and k!='bits'}
    counts=dict(pairs=len(stats),contexts=len(items),outcomes=dict(Counter(u['kind'] for u in items)),**total)
    check(len(stats)==96 and len(items)==2*total['roots'] and total['same_set_different_inputs']>0,'pair populations')
    dump(d/'summary.json',counts);print(counts)
if __name__=='__main__':main(P(sys.argv[1]).resolve(),P(sys.argv[2]).resolve())
