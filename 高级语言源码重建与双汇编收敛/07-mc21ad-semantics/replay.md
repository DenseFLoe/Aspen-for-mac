# 复跑记录

所有命令复用上轮工具。下列片段给出本次工作路径和调用方式，重跑请统一替换为新的工作目录。原件、构建目录、缓存、隔离 DLL、OBJ 及链接器生成的导入库保留在本机。发布内容包含源码、清单、必要的原始字节片段、映射、编译和运行回执。基线文件沿用同分支父目录，完整指纹见 [baseline.json](baseline.json)。

## 冻结及 08 对照

在项目根的 Windows PowerShell，使用 Python 3，保留断言，需 iced-x86 1.21.0、pefile 2024.8.26、本机安装库、[固定编译环境](../04-mc21ad-logic/compiler.json) 和 Zig 0.13.0。下列构建从库重新定位成员并检查冻结清单，ifort 的 /S 结果必须与 B 原字节相同。本次 images.json 和 unwind.json 复现第 06 轮的 SHA-256，分别为 `2ed901509bd8916621857e751f9047dcbc3b710ceae58eb8de7d736a27496158` 与 `80a824ad80224de17c817c41368d42ea69e81410afb1a55ca149be8c8f7edf9d`。前者直接引用[第 06 轮证据](../06-mc21ad-evidence/evidence/images.json)。本次映像、工具、构建日志见 [08-build](evidence/08-build.json)。

~~~powershell
$d = '高级语言源码重建与双汇编收敛'
$e = "$d/06-mc21ad-evidence"
$w = 'work/20261216-mc21ad-semantics'
$run = "$w/controlled"
py -3 -B -X utf8 "$d/05-mc21ad-asm-normalization/normalize.py" --check
py -3 -B -X utf8 "$e/build.py" $run
py -3 -B -X utf8 "$e/inspect_images.py" $run
py -3 -B -X utf8 "$e/unwind.py" $run
~~~

## 29 组源码冷复跑

在 04 目录把以下 Python 片段送入 `py -3 -B -X utf8 -`。用试编包保留的原字节依次重编，没有解包覆盖历史目录。每个 tag 的编译器与映射器分别是第 04 轮的 build.py 和 map.py，均用原文件。实际复跑 29 组各106段，四类文件共116项逐字节复现。命令行参数和环境模板见 [04 构建方法](../04-mc21ad-logic/build.py)。以下代码只作复跑及原字节比对。

~~~python
from pathlib import Path
import hashlib,tarfile,sys,runpy,io,contextlib
import build
lab=Path('../07-mc21ad-semantics')
out=Path('../../work/20261216-mc21ad-semantics/replay-source').resolve()
with tarfile.open(lab/'evidence/trials.tar.xz') as ar:
 for name in ar.getnames():
  if not name.endswith('.f90'):continue
  tag=name.split('/')[0]
  folder=out/tag
  build.compile_one(folder,ar.extractfile(name).read())
  sys.argv=['map.py',str(folder/'mc21ad.asm')]
  log=io.StringIO()
  with contextlib.redirect_stdout(log):
   rows=runpy.run_path('map.py')['out']
  for file in ('mc21ad.f90','mc21ad.asm','compiler.log','mapping.log'):
   data=log.getvalue().encode() if file=='mapping.log' else (folder/file).read_bytes()
   assert data==ar.extractfile(tag+'/'+file).read(),(tag,file)
  print(tag, len(rows), 'matched')
~~~

## 两套隔离链接

在 controlled/observe 创建独立观测目录并放入 [review-observe.c](../06-mc21ad-evidence/review-observe.c)。以 C:/zig_ascii/zig.exe 及 controlled 下的独立缓存执行。对 O.obj、A.obj、B.obj 逐一替换 OBJ，DLL 分别为 Original、A、B。

~~~text
zig cc --target=x86_64-windows-msvc -nostdinc -nostdlib -ffreestanding -O2 -c review-observe.c -o observe.obj
zig lld-link /dll /noentry /nodefaultlib /machine:x64 /Brepro /out:DLL.dll /map:DLL.map /export:MC21AD /export:MC21BD /export:observed_calls,DATA /export:observed_bytes,DATA /export:observed_value,DATA ../OBJ.obj observe.obj
~~~

在新目录 selected-R3 放入本轮 mc21ad.f90、controlled 的 clear.obj 和上述 observe.obj。ifort 采用 04 的环境模板，将 <build> 指向这个新目录，<shared> 指向同一共享依赖目录。逐条命令、诊断、生成物和指纹见 [R3-build](evidence/R3-build.json)。/c 产生的 COFF 含时间戳，另列仅将偏移 4..7 在内存中置零时的摘要，不改写原文件。

~~~text
ifort /nologo /S /MD /O2 /winapp mc21ad.f90
ifort /nologo /c /MD /O2 /winapp /FoR3.obj mc21ad.f90
zig lld-link /dll /noentry /machine:x64 /nodefaultlib /timestamp:0 /export:MC21AD /export:MC21BD /export:clear_calls /out:R3.dll /map:R3.map R3.obj clear.obj
zig lld-link /dll /noentry /nodefaultlib /machine:x64 /Brepro /out:R3-observe.dll /map:R3-observe.map /export:MC21AD /export:MC21BD /export:observed_calls,DATA /export:observed_bytes,DATA /export:observed_value,DATA R3.obj observe.obj
~~~

在项目根复用 [第 06 轮探针](../06-mc21ad-evidence/review-probe.py)。同一组中的 DLL 按原件、A、目标顺序传入。

~~~powershell
$obs = "$run/observe"
py -3 -B -X utf8 "$e/review-probe.py" "$obs/Original.dll" "$obs/A.dll" "$obs/B.dll" --output "$obs/results.json"
py -3 -B -X utf8 "$e/review-probe.py" "$obs/Original.dll" "$obs/A.dll" "$w/selected-R3/R3-observe.dll" --output "$w/selected-R3/results.json"
~~~

## 使用原有函数读回 R3

08 的脚本入口将原始行号和指纹绑定到冻结 B。对新清单仍用原函数，取 04 映射结果中的新标签起行，其他列保留。以下为项目根下本次 Python 调用摘录，输出改为屏幕摘要。未对 08 原表或工具作修改。结果见 [R3 全段](evidence/R3-segments.csv) 与 [绑定记录](evidence/R3-binding.json)。

~~~python
from pathlib import Path
import sys,runpy,io,contextlib,csv,os,json
d=Path('高级语言源码重建与双汇编收敛')
q=d/'04-mc21ad-logic'
e=d/'06-mc21ad-evidence'
l=d/'07-mc21ad-semantics'
s=list(csv.DictReader((d/'05-mc21ad-asm-normalization/segments.csv').open(encoding='utf-8-sig')))
import runpy,os,contextlib,io
best=Path('work/20261216-mc21ad-semantics/selected-R3').resolve()
sys.path.insert(0,str(e.resolve()))
import inspect_images as img,unwind
os.chdir(q)
sys.argv=['map.py',str(best/'mc21ad.asm')]
with contextlib.redirect_stdout(io.StringIO()): rows=runpy.run_path("map.py")['out']
os.chdir('../..')
anchors=[dict(r,B起行=v[5]) for r,v in zip(s,rows,strict=True)]
a,ae=img.norm.listing((d/'03-mc21ad-text/A.s').read_bytes(),'A',anchors)
b,be=img.norm.listing((best/'mc21ad.asm').read_bytes(),'B',anchors)
data,symbols,table=img.norm.program_rows(a,b,anchors,ae,be)
sec,sym=img.read_coff(best/'R3.obj')
m=img.bind_listing('B',b,sec['.text'])
pe=img.image_data(best/'R3.dll',sec,sym,m)
u=unwind.exercise(best/'R3.dll',pe,sec['.text']['raw'],[sym[n][0] for n in ('MC21AD','MC21BD')])
print(len(m['lines']),m['branches'],len(m['rel']),len(symbols),u['unique_instruction_pcs'],u['states_by_record'],len(u['failures']))
print([(r['ID'],x[12]) for r,x in zip(s,data) if r['比较']!=x[12]])
~~~

## 单次连续观测

另开 Python 进程，先对照观测链接的四份 map 中模块首选基址和两个静态符号，再只读各自模块中两项 64 位数据。每份 DLL 从新载入开始连续调用，均用原探针零对齐配置、不插列间隙。返回元组按 rank、mate、四段工作区扁平结果、外调记录排列。[观测实录](evidence/cursors.json) 保存每次输入和前后值，未对新进程外的状态作读取。

~~~python
import runpy,ctypes as ct
from pathlib import Path
w=Path('work/20261216-mc21ad-semantics')
obs=w/'controlled/observe'
f=runpy.run_path('高级语言源码重建与双汇编收敛/06-mc21ad-evidence/review-probe.py')
cases=[('AD',((1,2),(1,),(1,))),('BD',((),(),())),('AD',()),('BD',((1,),(2,3),(1,1,2))),
       ('AD',((1,2),(2,3),(3,4),(1,))),('BD',((1,),(1,))),('AD',((1,),(2,4),(3,),(1,2))),('BD',((),)*13)]
for dll in [obs/'Original.dll',obs/'A.dll',obs/'B.dll',w/'selected-R3/R3-observe.dll']:
 z=f['Subject'](dll)
 syms=[x.split() for x in dll.with_suffix('.map').read_text().splitlines() if 'MC21BD$' in x]
 assert [x[1:3] for x in syms]==[['MC21BD$IN2.0.2','0000000180003000'],['MC21BD$II.0.2','0000000180003008']]
 pair=(ct.c_int64*2).from_address(z.dll._handle+0x3000)
 for entry,rows in cases:
  before=list(pair)
  result=z.run('MC21'+entry,rows,0,False)
  print(dll.name,entry,rows,before,list(pair),result)
~~~
