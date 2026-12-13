import csv,json
from pathlib import Path as P
old=P('../第五轮-x86与x64可信指令语义提升研究')
f=list(csv.reader((old/'reports/工具比较.csv').open(encoding='utf-8-sig')))
a={r[0]:r for r in f[1:]}
for s in """Zellic/V12|https://github.com/Zellic/x86-formal-verification-research|取指函数、字节、CPU特征|Lean Decoded、Prog、可能的停止及故障|x64 用户态通用寄存器、ModRM/SIB、部分EVEX、x87与SSE|有条件的内存和异常模型，部分行为由profile与oracle决定，Linux进程层不适用|上游有特定程序定理陈述和另发证明项，生成工具未开源。此处只检查自建小定理|解码与算术源码均独立于VEX，与x86lean同属Lean信任基础|原版27模块，30段完整解码，144组浮点元素对照，接入5个编码|取独立解码、浮点函数和缺省拒判，需Windows状态关系|活跃研究发布。声明 Lean 4.35，本机4.32.0-rc1子集，成本中|MIT或Apache-2.0，第三方另见声明|5f8ed375
Zydis|https://github.com/zyantific/zydis|字节和模式|指令结构、访存操作数及静态标志集合|16/32/64含向量，实测32/64|不生成执行状态，无异常、浮点及内存行为证明|双架构源码构建与多路对照|独立于VEX的解码|两个位数均处理全部60段|解码守卫，不能推导运行时未定义集合|成熟C库，需Zycore，成本低|MIT，Zycore另附MIT|v4.1.1
iced-x86|https://github.com/icedland/iced|字节、位数|格式化、访存与标志信息|16/32/64，多类SIMD|无可执行ISA数学模型|原生扩展实测|另一路解码和掩码审查|60段，两个静态掩码异于Zydis|适合复核与定位，不作判定依据|成熟Rust生态，使用Windows Python扩展，低|MIT|运行1.22.0，另存1.21.0整仓
Sail-x86|https://github.com/shina-lab/sail-x86|字节、模式、平台状态|Sail规范，C++模拟及部分 SMT|作者列64、兼容和多模式、分页、SIMD、x87|不含并发内存序，SGX等不在范围，未核全部Windows故障|旧公式重放不涉及模型到SMT的证明|独立规范，未建立VEX对应|61份SMT重放，模型未构建|可继承性质设计及反例分类|需CMake 3.20、Sail 0.20、C++23，当前缺工具，高|MIT|518a8d48
Lean-MLIR|https://github.com/opencompl/lean-mlir|SSA和受支持的LLVM风格方言|Lean语义与重写证明|无原生x86指令解码|位向量与SSA规则不代表CPU故障|已有局部重写证明，未证明整个LLVM后端|与VEX独立但不是CPU参照|源码、论文与依赖核对，未建|仅考虑LLVM层局部证明|多包依赖，锁Lean nightly-2025-12-01，与现有版不同，高|Apache-2.0|b8c4a771
ClankPan|https://github.com/ClankPan/code-refinement|目标平台编译程序|Lean规范证明|CLI为wasm32-core2，非x86|无本次目标机器状态|不适用|不适用|仅查上游，未下载|不列采用|研究型，部署未测|未核不采用|仅网页""".splitlines():
 r=s.split('|');assert len(r)==13;a[r[0]]=r
# Ranking by incremental value to the Windows instruction trust question.
rank="""Zellic/V12|A|Windows已编译语义子集。沿用独立解码和浮点元素，进程层不引入
x86lean|A|前端22/30。202条原生译项投影一致，另测手工IDIV五条，作为语义参照
angr与VEX|A|保留为候选分析主路。9.2.130实际执行，10.0.8只测IR。商溢出、浮点及32位AVX有阻断项
Zydis|A|两种原生PE均成功，适合做编码边界独立检查
iced-x86|A|现成Windows扩展，建议与Zydis交叉报告
pypcode及SLEIGH|B|此批67个位置都有非空IR，适合异构回归
Miasm|B|64个非空，32位掩码移位1空，VADDPS两处错误
Triton|B|51个零种子正常有IR，14个状态3，2个状态1。不能作为异常裁判
Sail-x86|C|只继承可在Windows重放的SMT，58个UNSAT、3个超时
ACL2 x86isa|C|另一个可执行译码参考，未见本机可用Lisp和认证链，保留源码作规范核查
Scalable Validator|C|继承翻译义务和组合证明思路，旧工件义务不能替代本次VEX证明
Remill|C|Windows实验性支持，现机缺clang-cl、CMake、Ninja和确认的LLVM开发包，未编译
K x86-64|C|仅作第三方规则核对，本机未建K工具链
Lean-MLIR|C|后续仅调查LLVM优化规则，不能填补机器解码
s2n-bignum|C|借用精确字节与前后置条件绑定方法
Isabelle AFP X86_Semantics|C|借鉴指令证明，缺少当前机与Lean对应
FoxDec与验证提升|C|参考控制流和字节假设，未证明可原生部署
Reopt及reopt-vcg|C|历史Lean与验证条件设计参考
Macaw|C|参考带类型的结构，不接入
libLISA|D|仅取历史硬件分歧，专用采集依赖不符合要求
HolBA|D|未核x86工程链，不采用
ClankPan|D|非目标平台""".splitlines()
with P('reports/选型排名.csv').open('w',encoding='utf-8-sig',newline='') as w:
 c=csv.writer(w);c.writerow(['复用序','层级','本次Windows取舍','证据归属']+f[0][:8]+['既有第五轮记录或新增实测']+f[0][9:])
 for i,s in enumerate(rank,1):
  k,g,d=s.split('|');c.writerow([i,g,d,'旧表继承加本次增量' if any(r[0]==k for r in f[1:]) else '本次新增']+a[k])
assert len(rank)==len(a)
