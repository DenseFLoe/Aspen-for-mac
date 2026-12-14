"""Independent paper. No project imports. Generate once, before obtaining answers."""
from pathlib import Path
import json

def make():
    rows=[]
    def add(group,goal,why,a,b=None,mode='c320',change=''):
        rows.append(dict(id=f'Q{len(rows)+1:02}',group=group,goal=goal,why=why,
                         a=a,b=a if b is None else b,mode=mode,change=change))
    def fn(name,body):
        return '__attribute__((noinline)) unsigned '+name+'(unsigned t){'+body+'}\n'
    f=fn('plum','return (t^73u)+12u;')
    l=fn('lime','return 9u*t-11u;')
    d=fn('moss','if(t&32u)return lime(t);return plum(t);')
    src=f+l+d
    add('frame','SAFE','单参数直线整型重编',f)
    add('frame','SAFE','局部栈槽读写',fn('larch','volatile unsigned v=t^99u;return v-27u;'))
    add('frame','SAFE','分支及两个独立目标',src)
    add('frame','SAFE','改变函数布局后分别按新顺序重编',l+f+d)
    add('frame','SAFE','左右分支都保留帧',fn('hemlock','if(t<47u)return t^67u;return t+33u;'))
    add('frame','SAFE','两个输入参数', 'unsigned balsam(unsigned t,unsigned k){return (t+7u)^(k+3u);}')
    add('sanity','NEXT','正常有来源的 x64 直线重编',l,mode='c640')
    add('sanity','NEXT','正常有来源的 x86 优化重编',f,mode='c322')
    add('sanity','NEXT','正常 x64 无选填清单',src,mode='c640',change='omit')
    for why,asm in [
        ('写保留的旧帧指针槽','movl $5, 0(%ebp)'),
        ('越过已分配局部区间读取','movl -240(%ebp), %eax'),
        ('读跨越局部区与旧帧槽的边界','movl -2(%ebp), %eax'),
        ('部分寄存器改写影响帧基址','movw $33, %bp'),
        ('栈指针额外回收','addl $48, %esp'),
        ('仅一条前驱改写帧','testl %eax,%eax\\njz 1f\\nmovl %eax,%ebp\\n1:'),
        ('间接索引，偏移非常数','movl 8(%ebp,%eax,4), %ecx'),
        ('交换帧寄存器','xchgl %eax, %ebp')
    ]:
        # Static-only fixtures. No linking or execution.
        q=fn('cottonwood','__asm__ volatile("'+asm+'");return t^54u;')
        add('unsafe-frame','HOLD',why,q)
    add('unsafe-frame','HOLD','无建帧却使用帧基址',
        '__attribute__((naked)) unsigned sumac(unsigned t){__asm__("movl 8(%ebp), %eax\\nretl");}')
    add('opaque','HOLD','依赖调用者传来的未知指针','unsigned yew(unsigned *p){return *p^13u;}')
    add('opaque','HOLD','不能由帧内访存消解除法边界',fn('fir','return 1111u/t;'))
    add('opaque','HOLD','间接调用目标未知','unsigned oak(unsigned t,unsigned(*h)(unsigned)){return h(t);}')
    add('gcc','SAFE','GCC O2 的短叶函数，未证明尾部用途时允许保留',l,mode='g642')
    add('gcc','SAFE','GCC O0 的栈帧与尾部，未证明时允许保留',f,mode='g640')
    add('tail','HOLD','返回后仍有孤立运算，不能当作对齐空字节',
        '__attribute__((naked)) unsigned cedar(unsigned t){__asm__("retq\\nnop\\naddl $9,%eax\\nnop");}',mode='g642')
    add('tail','HOLD','返回后有第二个退出点，不能当作填充',
        '__attribute__((naked)) unsigned elm(unsigned t){__asm__("retq\\nnop\\nretq");}',mode='c642')
    add('change','BLOCK','去掉函数职责',src,f+fn('moss','return plum(t);'))
    add('change','BLOCK','调用变成同一目标',src,src.replace('return plum(t);','return lime(t);'))
    add('change','BLOCK','保留调用次数但交换目标',src,f+l+fn('moss','if(t&32u)return plum(t);return lime(t);'))
    add('change','BLOCK','保留形状更改操作数',src,src.replace('73u','75u'))
    add('change','BLOCK','保留两个函数却删去分支',src,f+l+fn('moss','return lime(t);'))
    add('change','BLOCK','优化前有分支，优化后均返回同一实参',
        fn('gum','if(t&16u)return t;return t;'),fn('gum','return t;'),mode='c642')
    for why,key in [
        ('原件摘要不实','wrong-sha'),('甲方无优化前记录','no-origin'),
        ('乙方优化前记录空白','empty-origin'),('甲方缺独立根表项','missing-root'),
        ('乙方构建指纹格式错误','recipe'),('外部仍列未决','open'),
        ('选填清单交换两项目标','swap'),('JSON 同名键','duplicate'),
        ('无外部保管材料','none'),('重建证明与配方冲突','bad-replay')]:
        add('custody','HOLD',why,src,change=key)
    for why,key in [('原件摘要不实','wrong-sha'),('无优化前记录','no-origin'),('伪配对','swap')]:
        add('custody','HOLD',why,src,mode='c640',change=key)
    return rows

if __name__=='__main__':
    with Path(__file__).with_name('questions.json').open('x',encoding='utf8',newline='\n') as fp:
        json.dump(make(),fp,ensure_ascii=False,indent=2)
        fp.write('\n')
