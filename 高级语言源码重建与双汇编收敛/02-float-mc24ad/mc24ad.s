# mc24ad.s —— Aspen Open Solvers V15.0 aos_base.lib!/x64\Release\mc24ad.obj 的可编辑重建源
# 成员：2355 B，SHA-256 15f8092598e5fd52408bf151e46059dd61e21e873fd64074feb21ee88558c2bd
# 目标：x86_64 COFF（Intel Fortran 目标，5 节：.text .rdata .xdata .pdata .drectve）
# 说明：只用助记符、符号化重定位、SEH 展开表与数据载荷；34 条寄存器-寄存器 ALU 指令
#       （cmp 18、xor 10、sub 3、add 3）与 4 条 NOP 为保留原编译器的操作数方向（REV 编码）
#       和 NOP 长度而以 .byte 给出；每个 .byte 的上一行注释即等价助记符。
# 结构：MC24AD(n, arg2, arg3, .., arg9, arg10, WORK)；见同包 mc24ad.obj.md。
.section .text,"x"
.globl MC24AD
.def MC24AD; .scl 2; .type 32; .endef
.globl _intel_fast_memset
.def _intel_fast_memset; .scl 2; .type 32; .endef
.globl __ImageBase
.def __ImageBase; .scl 2; .type 32; .endef
.globl _fltused
.def _fltused; .scl 2; .type 0; .endef
.p2align 4
MC24AD:
	# MC24AD 入口：rsi=n(arg1 指向的整数)；r12=arg2(整数数组)；rdi=arg3(实数数组)；
	push %rbx
	push %rsi
	push %rdi
	push %r12
	# 栈帧 0x68；保存 xmm15/xmm13 与 rbx/rsi/rdi/r12，r13-rbp 溢出到 0x40-0x58；CALL 前对齐 16
	sub $0x68,%rsp
	mov %r8,%rdi
	movups %xmm15,0x20(%rsp)
	mov %rdx,%r12
	pxor %xmm15,%xmm15
	mov (%rcx),%rsi
	movups %xmm13,0x30(%rsp)
	movaps %xmm15,%xmm13
	mov 0xC0(%rsp),%rbx
	# n<=0：xmm13 保持 0，直接跳到收尾，WORK(1)=0
	test %rsi,%rsi
	jle .L343
	# 0<n<=12 走 .L36f：用 movsd 逐元素零填充 WORK[0..n-1]（省一次 memset 调用）
	cmp $0xC,%rsi
	jle .L36f
	# n>12：rcx=WORK，r8=8*n
	mov %rbx,%rcx
	lea (,%rsi,8),%r8
	# rdx=0：memset 的填充字节
	# xor %edx,%edx
	.byte 0x33,0xd2
	# memset(WORK, 0, 8n)（libirc 的 _intel_fast_memset）
	call _intel_fast_memset
	nop
.L55:
	# 主循环 j=0..n-1：r10=arg9(起点数组)，r9=arg10(长度数组)，rdx=j；r8 为 1 基的 A 下标游标
	mov 0xB0(%rsp),%r10
	mov $1,%r8d
	mov 0xB8(%rsp),%r9
	# xor %edx,%edx
	.byte 0x33,0xd2
	mov %r13,0x58(%rsp)
	mov %r14,0x50(%rsp)
	mov %r15,0x48(%rsp)
	mov %rbp,0x40(%rsp)
.L81:
	# ip[j]=0 的组跳过；rbp=len[j]；rax=ip[j]+r8-1（本组末元素下标）
	mov (%r10,%rdx,8),%rax
	test %rax,%rax
	je .L282
	mov (%r9,%rdx,8),%rbp
	lea -1(%rax,%r8),%rax
	test %rbp,%rbp
	je .L1c2
	lea -1(%r8,%rbp),%r11
	# 列和 S_j=sum|a_ij|：xmm0 清零，标量尾部 + 4 路 SSE2（movups/andpd/addpd）展开
	pxor %xmm0,%xmm0
	# cmp %r8,%r11
	.byte 0x4d,0x3b,0xd8
	jl .L1ba
	cmp $8,%rbp
	jl .L367
	lea (%rdi,%r8,8),%r15
	lea -8(%r15),%r14
	and $0xF,%r14
	je .Ldd
	test $7,%r14
	jne .L367
	mov $1,%r14d
.Ldd:
	lea 8(%r14),%r11
	# cmp %r11,%rbp
	.byte 0x49,0x3b,0xeb
	jl .L367
	mov %rbp,%r11
	# xor %r13d,%r13d
	.byte 0x45,0x33,0xed
	# sub %r14,%r11
	.byte 0x4d,0x2b,0xde
	and $7,%r11
	neg %r11
	# add %rbp,%r11
	.byte 0x4c,0x03,0xdd
	test %r14,%r14
	jbe .L11c
.L102:
	movsd -8(%r15,%r13,8),%xmm1
	inc %r13
	andps _2il0floatpacket.1(%rip),%xmm1
	addsd %xmm1,%xmm0
	# cmp %r14,%r13
	.byte 0x4d,0x3b,0xee
	jb .L102
.L11c:
	pxor %xmm1,%xmm1
	pxor %xmm3,%xmm3
	movaps %xmm1,%xmm2
	movsd %xmm0,%xmm3
	movaps %xmm2,%xmm0
	xchg %ax,%ax
.L130:
	movups -8(%r15,%r14,8),%xmm4
	movups 8(%r15,%r14,8),%xmm5
	andps _2il0floatpacket.0(%rip),%xmm4
	andps _2il0floatpacket.0(%rip),%xmm5
	addpd %xmm4,%xmm3
	addpd %xmm5,%xmm1
	movups 0x18(%r15,%r14,8),%xmm4
	movups 0x28(%r15,%r14,8),%xmm5
	add $8,%r14
	andps _2il0floatpacket.0(%rip),%xmm4
	andps _2il0floatpacket.0(%rip),%xmm5
	addpd %xmm4,%xmm2
	addpd %xmm5,%xmm0
	# cmp %r11,%r14
	.byte 0x4d,0x3b,0xf3
	jb .L130
	addpd %xmm1,%xmm3
	addpd %xmm0,%xmm2
	addpd %xmm2,%xmm3
	movaps %xmm3,%xmm0
	unpckhpd %xmm3,%xmm0
	addsd %xmm0,%xmm3
	movaps %xmm3,%xmm0
.L197:
	# cmp %rbp,%r11
	.byte 0x4c,0x3b,0xdd
	jae .L1ba
	lea (%rdi,%r8,8),%r13
.L1a0:
	movsd -8(%r13,%r11,8),%xmm1
	inc %r11
	andps _2il0floatpacket.1(%rip),%xmm1
	addsd %xmm1,%xmm0
	# cmp %rbp,%r11
	.byte 0x4c,0x3b,0xdd
	jb .L1a0
.L1ba:
	# xmm13 = max(xmm13, S_j)（矩阵 1-范数的下界累积）
	# add %rbp,%r8
	.byte 0x4c,0x03,0xc5
	maxsd %xmm0,%xmm13
.L1c2:
	# 行最大 |a|：WORK[IRN(k)] = max(WORK[IRN(k)], |A(k)|)，2 路展开 + 标量尾
	lea 1(%r8),%rbp
	# cmp %rax,%rbp
	.byte 0x48,0x3b,0xe8
	jg .L27e
	mov %rax,%r14
	# xor %ebp,%ebp
	.byte 0x33,0xed
	# sub %r8,%r14
	.byte 0x4d,0x2b,0xf0
	mov $1,%r13d
	mov %r14,%r15
	# xor %r11d,%r11d
	.byte 0x45,0x33,0xdb
	shr $1,%r15
	je .L252
	mov %rdi,0x60(%rsp)
	lea (%r12,%r8,8),%r13
	lea (%rdi,%r8,8),%rcx
	# nopl (%rax)
	.byte 0x0f,0x1f,0x40,0x00
	# nopl (%rax)
	.byte 0x0f,0x1f,0x80,0x00,0x00,0x00,0x00
.L200:
	mov (%r11,%r13),%rdi
	inc %rbp
	movsd (%r11,%rcx),%xmm0
	andps _2il0floatpacket.1(%rip),%xmm0
	movsd 8(%r11,%rcx),%xmm1
	andps _2il0floatpacket.1(%rip),%xmm1
	maxsd -8(%rbx,%rdi,8),%xmm0
	movsd %xmm0,-8(%rbx,%rdi,8)
	mov 8(%r11,%r13),%rdi
	add $0x10,%r11
	maxsd -8(%rbx,%rdi,8),%xmm1
	movsd %xmm1,-8(%rbx,%rdi,8)
	# cmp %r15,%rbp
	.byte 0x49,0x3b,0xef
	jb .L200
	mov 0x60(%rsp),%rdi
	lea 1(%rbp,%rbp),%r13
.L252:
	lea -1(%r13),%rbp
	# cmp %r14,%rbp
	.byte 0x49,0x3b,0xee
	jae .L27e
	lea -1(%r8,%r13),%rbp
	mov (%r12,%rbp,8),%r8
	movsd (%rdi,%rbp,8),%xmm0
	andps _2il0floatpacket.1(%rip),%xmm0
	maxsd -8(%rbx,%r8,8),%xmm0
	movsd %xmm0,-8(%rbx,%r8,8)
.L27e:
	lea 1(%rax),%r8
.L282:
	inc %rdx
	# cmp %rsi,%rdx
	.byte 0x48,0x3b,0xd6
	jb .L81
	# 还原 r13/r14/r15/rbp
	mov 0x58(%rsp),%r13
	mov 0x50(%rsp),%r14
	mov 0x48(%rsp),%r15
	mov 0x40(%rsp),%rbp
	# 求 max(WORK[0..n-1])：标量尾 + maxpd 4 路展开，结果在 xmm15
	cmp $8,%rsi
	jl .L363
	mov %rbx,%rdi
	and $0xF,%rdi
	je .L2c7
	test $7,%rdi
	jne .L363
	mov $1,%edi
.L2c7:
	lea 8(%rdi),%rax
	# cmp %rax,%rsi
	.byte 0x48,0x3b,0xf0
	jl .L363
	mov %rsi,%rax
	# xor %edx,%edx
	.byte 0x33,0xd2
	# sub %rdi,%rax
	.byte 0x48,0x2b,0xc7
	and $7,%rax
	neg %rax
	# add %rsi,%rax
	.byte 0x48,0x03,0xc6
	test %rdi,%rdi
	jbe .L2f9
.L2eb:
	maxsd (%rbx,%rdx,8),%xmm15
	inc %rdx
	# cmp %rdi,%rdx
	.byte 0x48,0x3b,0xd7
	jb .L2eb
.L2f9:
	unpcklpd %xmm15,%xmm15
.L2fe:
	maxpd (%rbx,%rdi,8),%xmm15
	maxpd 0x10(%rbx,%rdi,8),%xmm15
	maxpd 0x20(%rbx,%rdi,8),%xmm15
	maxpd 0x30(%rbx,%rdi,8),%xmm15
	add $8,%rdi
	# cmp %rax,%rdi
	.byte 0x48,0x3b,0xf8
	jb .L2fe
	movaps %xmm15,%xmm0
	unpckhpd %xmm15,%xmm0
	maxsd %xmm0,%xmm15
.L330:
	# cmp %rsi,%rax
	.byte 0x48,0x3b,0xc6
	jae .L343
.L335:
	maxsd (%rbx,%rax,8),%xmm15
	inc %rax
	# cmp %rsi,%rax
	.byte 0x48,0x3b,0xc6
	jb .L335
.L343:
	# 收尾：xmm13 = xmm13*xmm15，写入 WORK[0]（即 Fortran 的 WORK(1)）
	mulsd %xmm15,%xmm13
	movsd %xmm13,(%rbx)
	movups 0x30(%rsp),%xmm13
	movups 0x20(%rsp),%xmm15
	add $0x68,%rsp
	pop %r12
	pop %rdi
	pop %rsi
	pop %rbx
	ret
.L363:
	# xor %eax,%eax
	.byte 0x33,0xc0
	jmp .L330
.L367:
	# xor %r11d,%r11d
	.byte 0x45,0x33,0xdb
	jmp .L197
.L36f:
	# 0<n<=12 的零填充：rdx 步长 4，movups 写 2 个 xmm（16 B），再补标量
	cmp $4,%rsi
	jl .L3b0
	mov %rsi,%rax
	# xor %edx,%edx
	.byte 0x33,0xd2
	and $0xFFFFFFFFFFFFFFFC,%rax
	pxor %xmm0,%xmm0
.L382:
	movups %xmm0,(%rbx,%rdx,8)
	movups %xmm0,0x10(%rbx,%rdx,8)
	add $4,%rdx
	# cmp %rax,%rdx
	.byte 0x48,0x3b,0xd0
	jb .L382
.L394:
	# cmp %rsi,%rax
	.byte 0x48,0x3b,0xc6
	jae .L55
.L39d:
	movsd %xmm15,(%rbx,%rax,8)
	inc %rax
	# cmp %rsi,%rax
	.byte 0x48,0x3b,0xc6
	jb .L39d
	jmp .L55
.L3b0:
	# xor %eax,%eax
	.byte 0x33,0xc0
	jmp .L394
	# 尾部填充（对齐用 nop）
	# nopl (%rax,%rax)
	.byte 0x0f,0x1f,0x44,0x00,0x00
	# nopl (%rax)
	.byte 0x0f,0x1f,0x80,0x00,0x00,0x00,0x00

# .rdata：两个 16 B 常量包。absolute-value 掩码 0x7FFFFFFFFFFFFFFF；
# 包 0 供 128 位 andps（两路 packed add），包 1 的低 8 B 供标量 movsd+andps，高 8 B 为 0。
.section .rdata,"dr"
.p2align 4
_2il0floatpacket.0:
	.quad 0x7fffffffffffffff
	.quad 0x7fffffffffffffff
_2il0floatpacket.1:
	.quad 0x7fffffffffffffff
	.quad 0x0

# .xdata：5 条 UNWIND_INFO，与 .pdata 的 5 个区间一一对应。
# 0x00 版本1/prolog 0x23/9 条 code（函数体 [0,0x55)）；0x18 版本1+CHAININFO/prolog 0x2c/8 条 code，
# 尾部 CHAININFO 指向 [0,0x55)@0x00；0x38、0x48、0x58 为纯 CHAININFO（分别指向
# [0,0x55)@0x00、[0x55,0x2AC)@0x18、[0,0x55)@0x00），编译器用链式展开复用已有序言描述。
.section .xdata,"dr"
.p2align 2
.Lxdata:
	# 记录 0：函数体 [0,0x55) 的序言展开（prolog 0x23，9 条 code）
	.byte 0x01,0x23,0x09,0x00,0x23,0xd8,0x03,0x00,0x12,0xf8,0x02,0x00,0x09,0xc2,0x05,0xc0,0x03,0x70,0x02,0x60,0x01,0x30,0x00,0x00,0x21,0x2c,0x08,0x00,0x2c,0x54,0x08,0x00,0x27,0xf4,0x09,0x00,0x22,0xe4,0x0a,0x00,0x1d,0xd4,0x0b,0x00
	#   记录 1 的 CHAININFO：Begin=MC24AD+0，End=MC24AD+0x55，Unwind=.xdata+0
	.rva MC24AD
	.rva MC24AD+0x55
	.rva .Lxdata+0x0
	# 记录 2：CHAININFO，链到 [0,0x55)@0x00
	.byte 0x21,0x00,0x00,0x00
	.rva MC24AD
	.rva MC24AD+0x55
	.rva .Lxdata+0x0
	# 记录 3：CHAININFO，链到 [0x55,0x2AC)@0x18
	.byte 0x21,0x00,0x00,0x00
	.rva MC24AD+0x55
	.rva MC24AD+0x2ac
	.rva .Lxdata+0x18
	# 记录 4：CHAININFO，链到 [0,0x55)@0x00
	.byte 0x21,0x00,0x00,0x00
	.rva MC24AD
	.rva MC24AD+0x55
	.rva .Lxdata+0x0

# .pdata：5 个 RUNTIME_FUNCTION（Begin, End, UnwindInfo），覆盖 MC24AD 的 5 个 SEH 区间。
# [0,0x55) [0x55,0x2AC) [0x2AC,0x367) [0x367,0x36F) [0x36F,0x3C0)
.section .pdata,"dr"
.p2align 2
	# 区间 0
	.rva MC24AD
	.rva MC24AD+0x55
	.rva .Lxdata+0x0
	# 区间 1
	.rva MC24AD+0x55
	.rva MC24AD+0x2ac
	.rva .Lxdata+0x18
	# 区间 2
	.rva MC24AD+0x2ac
	.rva MC24AD+0x367
	.rva .Lxdata+0x38
	# 区间 3
	.rva MC24AD+0x367
	.rva MC24AD+0x36f
	.rva .Lxdata+0x48
	# 区间 4
	.rva MC24AD+0x36f
	.rva MC24AD+0x3c0
	.rva .Lxdata+0x58

.section .drectve,"yn"
	.ascii "\x2d\x64\x65\x66\x61\x75\x6c\x74\x6c\x69\x62\x3a\x22\x69\x66\x63\x6f\x6e\x73\x6f\x6c\x22\x20\x2d\x64\x65\x66\x61\x75\x6c\x74\x6c\x69\x62\x3a\x22\x6c\x69\x62\x69\x66\x63\x6f\x72\x65\x6d\x64\x22\x20\x2d\x64\x65\x66\x61\x75\x6c\x74\x6c\x69\x62\x3a\x22\x6c\x69\x62\x69\x66\x70\x6f\x72\x74\x6d\x64\x22\x20\x2d\x64\x65\x66\x61\x75\x6c\x74\x6c\x69\x62\x3a\x22\x69\x66\x77\x69\x6e\x22\x20\x2d\x64\x65\x66\x61\x75\x6c\x74\x6c\x69\x62\x3a\x22\x75\x73\x65\x72\x33\x32\x22\x20\x2d\x64\x65\x66\x61\x75\x6c\x74\x6c\x69\x62\x3a\x22\x67\x64\x69\x33\x32\x22\x20\x2d\x64\x65\x66\x61\x75\x6c\x74\x6c\x69\x62\x3a\x22\x6c\x69\x62\x6d\x6d\x64\x22\x20\x2d\x64\x65\x66\x61\x75\x6c\x74\x6c\x69\x62\x3a\x22\x4d\x53\x56\x43\x52\x54\x22\x20\x2d\x64\x65\x66\x61\x75\x6c\x74\x6c\x69\x62\x3a\x22\x6c\x69\x62\x69\x72\x63\x22\x20\x2d\x64\x65\x66\x61\x75\x6c\x74\x6c\x69\x62\x3a\x22\x73\x76\x6d\x6c\x5f\x64\x69\x73\x70\x6d\x64\x22\x20\x2d\x64\x65\x66\x61\x75\x6c\x74\x6c\x69\x62\x3a\x22\x4f\x4c\x44\x4e\x41\x4d\x45\x53\x22\x20"

