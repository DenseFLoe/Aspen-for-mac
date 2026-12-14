"""Predeclared source changes and localization targets, consumed only by the exam."""
from dataclasses import dataclass
from zipfile import ZipFile
from pathlib import Path
@dataclass
class Pair:
    name:str
    family:str
    a:str
    b:str
    mark:str=''
    first:str='c640'
    second:str='c640'
    note:str=''
    run:bool=False

def fun(name,body):
    return '__attribute__((noinline)) unsigned '+name+'(unsigned x){'+body+'}\n'
def core(body):
    return fun('process',body)
def samples(root,pilot=False):
    a=fun('scale','return 5*x+7;')
    b=fun('shift','return (x^19)+2;')
    body='if(x&1) return scale(x); return shift(x);'
    full=a+b+core(body)
    yield Pair('clean','faithful',full,full,run=True)
    yield Pair('fold','major',full,core('return (x&1)?(5*x+7):((x^19)+2);'),'missing:scale missing:shift call:process',run=True)
    yield Pair('change_opt','compiler',full,full,second='c642',note='rebuild',run=True)
    yield Pair('fake_pairs','record',full,full,note='swap')
    ind='unsigned use(unsigned x,unsigned (*f)(unsigned)){return f(x);}\n'
    yield Pair('callback','opaque',ind,ind)
    yield Pair('erased','erased',core('if(x&8)return 42;return 42;'),core('return 42;'),
               'origin:process',first='c642',second='c642',run=True)
    if pilot:return
    yield Pair('rename_source_file_content','faithful',full,'/* translated */\n'+full,run=True)
    yield Pair('reorder','faithful',full,b+a+core(body),run=True)
    for opt in ['c642','c320','c322','g640','g642']:
        yield Pair('same_'+opt,'faithful',full,full,first=opt,second=opt)
    for opt in ['c641','c643','g640','g642']:
        yield Pair('opt_'+opt,'compiler',full,full,second=opt,note='rebuild')
    yield Pair('opt32','compiler',full,full,first='c320',second='c322',note='rebuild')
    for name,variant,mark in [
        ('missing',full,a+core('return scale(x);')),
        ('extra',full,full+fun('helper','return x<<5;')),
        ('split',a,fun('product','return x*5;')+fun('scale','return product(x)+7;')),
        ('drop_branch',full,a+b+core('return scale(x)+shift(x);')),
        ('prune',full,a+b+core('return scale(x);')),
        ('invert',full,a+b+core(body.replace('if(x&1)','if(!(x&1))'))),
        ('wrong_target',full,a+b+core(body.replace('shift','scale'))),
        ('no_call',full,a+b+core(body.replace('shift(x)','x'))),
        ('new_call',full,a+b+core(body.replace('shift(x)','shift(scale(x))'))),
        ('loop',core('unsigned s=0;for(unsigned i=0;i<(x&15);i++)s+=i;return s;'),
          core('unsigned m=x&15;return (m*(m-1))>>1;')),
        ('same_count',a+b+core('return scale(shift(x));'),a+b+core('return shift(scale(x));')),
        ('omit_guard',core('if(!x)return 0;return 127/x;'),core('return 127/x;'))
    ]:
        marks={'missing':'missing:shift','extra':'extra:helper','split':'extra:product call:scale',
           'drop_branch':'branch:process','prune':'branch:process call:process','invert':'branch:process',
           'wrong_target':'call:process','no_call':'call:process','new_call':'call:process',
           'loop':'branch:process','same_count':'call:process','omit_guard':'branch:process'}
        yield Pair(name,'major',variant,mark,marks[name],run=name not in ('split','omit_guard'))
    yield Pair('change_constant','behavior',full,full.replace('+7','+8'),'payload:scale',run=True)
    yield Pair('same_shape', 'behavior',core('return x^29;'),core('return x^31;'),'payload:process',run=True)
    yield Pair('zero_divide','major',core('return 50/x;'),core('return 50+x;'),'faults:process')
    for bad in ['absent','no_origin','short','duplicate','bogus','stale','roster','open','bad_json','replay_bad']:
        yield Pair('record_'+bad,'record' if bad!='absent' else 'faithful',full,full,
                   second='c642' if bad=='replay_bad' else 'c640',note=bad)
    for kind,code in [
        ('memory','extern unsigned state;\n'+core('return x+state;')),
        ('div',core('return 255/x;')),
        ('table','typedef unsigned(*fn)(unsigned); unsigned pick(fn *f,unsigned x){return f[x&3](x);}'),
        ('function_pointer',a+b+'unsigned (*fp)(unsigned)=scale;\n'+core('return fp(x);'))]:
        yield Pair(kind,'opaque',code,code)
    # Cross-unit, same exported API, exhaustive over unsigned char input.
    src=''.join(fun('phase'+str(i),f'return x+{i+1};') for i in range(10))
    flow='x'
    for i in range(10):flow='phase'+str(i)+'('+flow+')'
    entry='unsigned process(unsigned char x){return '
    yield Pair('cascade','major',src+entry+flow+';}',entry+'x+55;}',
               ' '.join('missing:phase'+str(i) for i in range(10))+' call:process',run=True)
    for size in (8,32,96):
        code=''.join(fun('lane'+str(i),f'return {13+i}*x+{i+1};') for i in range(size))
        yield Pair('scale_'+str(size),'scaling',code,code,first='c642',second='c642')
    for z,base,left,right,name in [
        ('01-项目/pate.zip','demos/demo1/demo1.','original','patched','pate'),
        ('01-项目/cozy.zip','test_programs/int_ret_struct/ret_struct_','a','b','cozy'),
        ('02-题库/EqBench.zip','benchmarks/CLEVER/Comp/Eq/','oldV','newV','comp'),
        ('02-题库/EqBench.zip','benchmarks/CLEVER/LoopMult2/Eq/','old','new','mult_eq'),
        ('02-题库/EqBench.zip','benchmarks/CLEVER/LoopMult2/Neq/','old','new','mult_neq')]:
        with ZipFile(root/z) as arc:
            def read(part):
                key,=[n for n in arc.namelist() if n.endswith('/'+base+part+'.c')]
                return arc.read(key).decode('utf8')
            orig=read(left)
            yield Pair(name,'public',orig,read(right))
            yield Pair(name+'_control','public-rebuild',orig,orig)
            yield Pair(name+'_opts','public-compiler',orig,orig,second='c642',note='rebuild')
