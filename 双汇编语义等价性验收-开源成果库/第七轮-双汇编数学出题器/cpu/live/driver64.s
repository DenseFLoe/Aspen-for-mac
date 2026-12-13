	.file	"driver.c"
	.text
	.section .rdata,"dr"
.LC0:
	.ascii "code\0"
.LC1:
	.ascii "stack\0"
.LC3:
	.ascii "return\0"
	.align 8
.LC4:
	.ascii "%u\11%c\11%u\11%lu\11%lu\11%lu\11%lu\11%llu\11%llu\11%d\11%s\11%llu\11%llu\11%llu\11%llu\11%lu\11%lu\11%lu\11%llu\11%llu\12\0"
	.text
	.p2align 4
	.def	log_pages;	.scl	3;	.type	32;	.endef
	.seh_proc	log_pages
log_pages:
	pushq	%r15
	.seh_pushreg	%r15
	pushq	%r14
	.seh_pushreg	%r14
	pushq	%r13
	.seh_pushreg	%r13
	pushq	%r12
	.seh_pushreg	%r12
	pushq	%rbp
	.seh_pushreg	%rbp
	pushq	%rdi
	.seh_pushreg	%rdi
	pushq	%rsi
	.seh_pushreg	%rsi
	pushq	%rbx
	.seh_pushreg	%rbx
	subq	$376, %rsp
	.seh_stackalloc	376
	movaps	%xmm6, 352(%rsp)
	.seh_savexmm	%xmm6, 352
	.seh_endprologue
	pxor	%xmm6, %xmm6
	cmpb	$76, %r8b
	leal	54(%rdx), %eax
	movl	%edx, 456(%rsp)
	movq	%r9, %rdi
	cmovne	%edx, %eax
	movb	%r8b, 464(%rsp)
	movl	%ecx, 448(%rsp)
	leaq	(%rax,%rax,2), %rdx
	leaq	ranges(%rip), %rax
	leaq	(%rax,%rdx,8), %rax
	movq	(%rax), %rbx
	movq	8(%rax), %rdx
	movq	16(%rax), %r8
	movq	%rbx, %rcx
	call	memcmp
	movdqa	.LC2(%rip), %xmm0
	movq	$1, 256(%rsp)
	testl	%eax, %eax
	movq	%rdi, 472(%rsp)
	sete	%al
	movaps	%xmm0, 240(%rsp)
	movq	.LC6(%rip), %xmm0
	movzbl	%al, %eax
	movq	%rbx, 208(%rsp)
	xorl	%ebx, %ebx
	movl	%eax, 188(%rsp)
	movq	40(%rdi), %rax
	subq	$8, %rax
	movq	%rax, 216(%rsp)
	movq	48(%rdi), %rax
	movq	%rax, 224(%rsp)
	leaq	.LC1(%rip), %rax
	movq	%rax, %xmm1
	leaq	.LC3(%rip), %rax
	movq	%rax, 288(%rsp)
	movq	184(%rdi), %rax
	punpcklqdq	%xmm1, %xmm0
	movaps	%xmm0, 272(%rsp)
	movq	%rax, 192(%rsp)
	movq	176(%rdi), %rax
	movq	%rax, 200(%rsp)
	.p2align 4
	.p2align 3
.L5:
	movq	208(%rsp,%rbx), %rsi
	movaps	%xmm6, 304(%rsp)
	movl	$48, %r8d
	leaq	304(%rsp), %rdx
	movaps	%xmm6, 320(%rsp)
	movaps	%xmm6, 336(%rsp)
	movq	%rsi, %rcx
	call	*__imp_VirtualQuery(%rip)
	cmpq	$48, %rax
	jne	.L10
	movl	344(%rsp), %r15d
	movl	340(%rsp), %r14d
	movl	336(%rsp), %r13d
	movq	328(%rsp), %r12
	movq	304(%rsp), %rbp
	movq	240(%rsp,%rbx), %r11
	movq	272(%rsp,%rbx), %r10
	movl	pageSize(%rip), %eax
	movl	queried(%rip), %edx
	movl	err(%rip), %r9d
	movl	policy(%rip), %r8d
	movq	pages(%rip), %rcx
	cmpb	$76, 464(%rsp)
	je	.L11
	movq	200(%rsp), %rbx
	movq	%rsi, 104(%rsp)
	movq	472(%rsp), %rdi
	movl	188(%rsp), %esi
	movl	%r15d, 152(%rsp)
	movq	%rbx, 168(%rsp)
	movq	192(%rsp), %rbx
	movl	%r14d, 144(%rsp)
	movq	%rbx, 160(%rsp)
	movl	%r13d, 136(%rsp)
	movq	%r12, 128(%rsp)
	movq	%rbp, 120(%rsp)
	movq	%r11, 112(%rsp)
	movq	%r10, 96(%rsp)
	movl	%esi, 88(%rsp)
	movq	96(%rdi), %r10
	movq	%r10, 80(%rsp)
	movq	64(%rdi), %r10
	movl	%eax, 40(%rsp)
	movl	456(%rsp), %eax
	movl	%r9d, 64(%rsp)
	movl	$80, %r9d
	movl	%r8d, 56(%rsp)
	movl	448(%rsp), %r8d
	movl	%edx, 48(%rsp)
	leaq	.LC4(%rip), %rdx
	movq	%r10, 72(%rsp)
	movl	%eax, 32(%rsp)
	call	fprintf
	nop
.L1:
	movaps	352(%rsp), %xmm6
	addq	$376, %rsp
	popq	%rbx
	popq	%rsi
	popq	%rdi
	popq	%rbp
	popq	%r12
	popq	%r13
	popq	%r14
	popq	%r15
	ret
	.p2align 4,,10
	.p2align 3
.L11:
	movq	200(%rsp), %rdi
	movl	%r15d, 152(%rsp)
	addq	$8, %rbx
	movl	%r14d, 144(%rsp)
	movq	%rdi, 168(%rsp)
	movq	192(%rsp), %rdi
	movl	%r13d, 136(%rsp)
	movq	%rdi, 160(%rsp)
	movl	188(%rsp), %edi
	movq	%r12, 128(%rsp)
	movl	%edi, 88(%rsp)
	movq	472(%rsp), %rdi
	movq	%rbp, 120(%rsp)
	movq	%r11, 112(%rsp)
	movq	%rsi, 104(%rsp)
	movq	%r10, 96(%rsp)
	movq	168(%rdi), %r10
	movq	%r10, 80(%rsp)
	movq	160(%rdi), %r10
	movl	%eax, 40(%rsp)
	movl	456(%rsp), %eax
	movl	%r9d, 64(%rsp)
	movl	$76, %r9d
	movl	%r8d, 56(%rsp)
	movl	448(%rsp), %r8d
	movl	%edx, 48(%rsp)
	leaq	.LC4(%rip), %rdx
	movq	%r10, 72(%rsp)
	movl	%eax, 32(%rsp)
	call	fprintf
	cmpq	$24, %rbx
	jne	.L5
	jmp	.L1
.L10:
	movl	$5, %ecx
	call	exit
	nop
	.seh_endproc
	.section .rdata,"dr"
.LC7:
	.ascii "w\0"
.LC8:
	.ascii "regions64.tsv\0"
	.align 8
.LC9:
	.ascii "n\11kind\11k\11pageSize\11query\11policy\11err\11flags\11flags1\11matched\11name\11addr\11length\11base\11size\11state\11protect\11type\11sampledSP\11sampledWord\12\0"
.LC10:
	.ascii "P %u %u\0"
.LC11:
	.ascii " %llu\0"
.LC12:
	.ascii "A %u %u %u\0"
.LC13:
	.ascii "%llu%llu%llu%llu%llu\0"
	.section	.text.startup,"x"
	.p2align 4
	.globl	main
	.def	main;	.scl	2;	.type	32;	.endef
	.seh_proc	main
main:
	pushq	%r15
	.seh_pushreg	%r15
	pushq	%r14
	.seh_pushreg	%r14
	pushq	%r13
	.seh_pushreg	%r13
	pushq	%r12
	.seh_pushreg	%r12
	pushq	%rbp
	.seh_pushreg	%rbp
	pushq	%rdi
	.seh_pushreg	%rdi
	pushq	%rsi
	.seh_pushreg	%rsi
	pushq	%rbx
	.seh_pushreg	%rbx
	subq	$328, %rsp
	.seh_stackalloc	328
	movaps	%xmm6, 288(%rsp)
	.seh_savexmm	%xmm6, 288
	movaps	%xmm7, 304(%rsp)
	.seh_savexmm	%xmm7, 304
	.seh_endprologue
	call	__main
	pxor	%xmm0, %xmm0
	leaq	96(%rsp), %rcx
	leaq	88(%rsp), %r15
	movaps	%xmm0, 96(%rsp)
	movaps	%xmm0, 112(%rsp)
	movaps	%xmm0, 128(%rsp)
	call	*__imp_GetSystemInfo(%rip)
	movl	100(%rsp), %eax
	movl	$0, 88(%rsp)
	movl	%eax, pageSize(%rip)
	call	*__imp_GetCurrentProcess(%rip)
	movl	$4, %r9d
	movq	%r15, %r8
	movl	$15, %edx
	movq	%rax, %rcx
	call	*__imp_GetProcessMitigationPolicy(%rip)
	testl	%eax, %eax
	movl	%eax, queried(%rip)
	movl	$0, %eax
	je	.L34
.L13:
	movl	%eax, err(%rip)
	movl	88(%rsp), %eax
	leaq	.LC7(%rip), %rdx
	leaq	.LC8(%rip), %rcx
	movl	%eax, policy(%rip)
	call	fopen
	movq	%rax, pages(%rip)
	movq	%rax, %r9
	testq	%rax, %rax
	je	.L35
	movl	$124, %r8d
	movl	$1, %edx
	leaq	.LC9(%rip), %rcx
	xorl	%ebp, %ebp
	call	fwrite
	leaq	probes(%rip), %r12
	leaq	calls(%rip), %r14
	leaq	leaves(%rip), %r13
.L15:
	leaq	80(%rsp), %rax
	movq	%r15, 40(%rsp)
	leaq	72(%rsp), %r9
	movq	%rax, 32(%rsp)
	leaq	64(%rsp), %r8
	leaq	56(%rsp), %rdx
	leaq	.LC13(%rip), %rcx
	call	scanf
	cmpl	$5, %eax
	jne	.L36
	xorl	%esi, %esi
	leaq	160(%rsp), %rbx
	pxor	%xmm6, %xmm6
	.p2align 4
	.p2align 3
.L19:
	movl	%esi, %edi
	movups	%xmm6, 224(%rsp)
	xorl	%eax, %eax
	movups	%xmm6, 240(%rsp)
	movups	%xmm6, 256(%rsp)
	movups	%xmm6, 272(%rsp)
.L16:
	movl	%eax, %edx
	addl	$64, %eax
	movups	%xmm6, 136(%rsp,%rdx)
	movups	%xmm6, 152(%rsp,%rdx)
	movups	%xmm6, 168(%rsp,%rdx)
	movups	%xmm6, 184(%rsp,%rdx)
	cmpl	$128, %eax
	jb	.L16
	movq	88(%rsp), %rax
	movq	72(%rsp), %xmm0
	leaq	96(%rsp), %rcx
	movhps	80(%rsp), %xmm0
	movq	56(%rsp), %xmm1
	movaps	%xmm0, 112(%rsp)
	movhps	64(%rsp), %xmm1
	movq	%rax, 128(%rsp)
	movaps	%xmm1, 96(%rsp)
	call	*(%r12,%rsi,8)
	movl	%edi, %edx
	leaq	96(%rsp), %r9
	movl	%ebp, %ecx
	movl	$80, %r8d
	call	log_pages
	movl	%edi, %r8d
	movl	%ebp, %edx
	leaq	.LC10(%rip), %rcx
	call	printf
	leaq	96(%rsp), %rdi
	.p2align 4
	.p2align 3
.L18:
	movq	40(%rdi), %rdx
	leaq	.LC11(%rip), %rcx
	addq	$8, %rdi
	call	printf
	cmpq	%rbx, %rdi
	jne	.L18
	movl	$10, %ecx
	addq	$1, %rsi
	call	putchar
	cmpq	$54, %rsi
	jne	.L19
	xorl	%esi, %esi
	leaq	256(%rsp), %rbx
	pxor	%xmm6, %xmm6
.L23:
	movl	%esi, %edi
	movups	%xmm6, 224(%rsp)
	xorl	%eax, %eax
	movups	%xmm6, 240(%rsp)
	movups	%xmm6, 256(%rsp)
	movups	%xmm6, 272(%rsp)
.L20:
	movl	%eax, %edx
	addl	$64, %eax
	movups	%xmm6, 136(%rsp,%rdx)
	movups	%xmm6, 152(%rsp,%rdx)
	movups	%xmm6, 168(%rsp,%rdx)
	movups	%xmm6, 184(%rsp,%rdx)
	cmpl	$128, %eax
	jb	.L20
	movq	88(%rsp), %rax
	movq	72(%rsp), %xmm0
	leaq	96(%rsp), %rcx
	movhps	80(%rsp), %xmm0
	movq	56(%rsp), %xmm1
	movaps	%xmm0, 112(%rsp)
	movhps	64(%rsp), %xmm1
	movq	%rax, 128(%rsp)
	movaps	%xmm1, 96(%rsp)
	call	*(%r14,%rsi,8)
	leaq	96(%rsp), %r9
	movl	%edi, %edx
	movl	%ebp, %ecx
	movl	$76, %r8d
	call	log_pages
	movl	72(%rsp), %edx
	movl	64(%rsp), %ecx
	call	*0(%r13,%rsi,8)
	movl	%edi, %r8d
	movl	%ebp, %edx
	leaq	.LC12(%rip), %rcx
	movl	%eax, %r9d
	leaq	136(%rsp), %rdi
	call	printf
	.p2align 4
	.p2align 3
.L22:
	movq	(%rdi), %rdx
	leaq	.LC11(%rip), %rcx
	addq	$8, %rdi
	call	printf
	cmpq	%rbx, %rdi
	jne	.L22
	movl	$10, %ecx
	addq	$1, %rsi
	call	putchar
	cmpq	$5, %rsi
	jne	.L23
	addl	$1, %ebp
	jmp	.L15
.L36:
	movq	pages(%rip), %rcx
	call	fclose
	testl	%eax, %eax
	movl	$6, %eax
	jne	.L12
	xorl	%ecx, %ecx
	call	*__imp___acrt_iob_func(%rip)
	movq	%rax, %rcx
	call	feof
	testl	%ebp, %ebp
	movl	%eax, %edx
	setne	%al
	testl	%edx, %edx
	setne	%dl
	andl	%edx, %eax
	xorl	$1, %eax
	movzbl	%al, %eax
	addl	%eax, %eax
.L12:
	movaps	288(%rsp), %xmm6
	movaps	304(%rsp), %xmm7
	addq	$328, %rsp
	popq	%rbx
	popq	%rsi
	popq	%rdi
	popq	%rbp
	popq	%r12
	popq	%r13
	popq	%r14
	popq	%r15
	ret
.L34:
	call	*__imp_GetLastError(%rip)
	jmp	.L13
.L35:
	movl	$4, %ecx
	call	exit
	nop
	.seh_endproc
	.section .rdata,"dr"
	.align 32
leaves:
	.quad	leaf0
	.quad	leaf1
	.quad	leaf2
	.quad	leaf3
	.quad	leaf4
	.align 32
calls:
	.quad	call0
	.quad	call1
	.quad	call2
	.quad	call3
	.quad	call4
	.align 32
probes:
	.quad	p0
	.quad	p1
	.quad	p2
	.quad	p3
	.quad	p4
	.quad	p5
	.quad	p6
	.quad	p7
	.quad	p8
	.quad	p9
	.quad	p10
	.quad	p11
	.quad	p12
	.quad	p13
	.quad	p14
	.quad	p15
	.quad	p16
	.quad	p17
	.quad	p18
	.quad	p19
	.quad	p20
	.quad	p21
	.quad	p22
	.quad	p23
	.quad	p24
	.quad	p25
	.quad	p26
	.quad	p27
	.quad	p28
	.quad	p29
	.quad	p30
	.quad	p31
	.quad	p32
	.quad	p33
	.quad	p34
	.quad	p35
	.quad	p36
	.quad	p37
	.quad	p38
	.quad	p39
	.quad	p40
	.quad	p41
	.quad	p42
	.quad	p43
	.quad	p44
	.quad	p45
	.quad	p46
	.quad	p47
	.quad	p48
	.quad	p49
	.quad	p50
	.quad	p51
	.quad	p52
	.quad	p53
.lcomm pageSize,4,4
.lcomm err,4,4
.lcomm policy,4,4
.lcomm queried,4,4
.lcomm pages,8,8
	.align 32
ranges:
	.quad	beginP0
	.quad	refP0
	.quad	2
	.quad	beginP1
	.quad	refP1
	.quad	2
	.quad	beginP2
	.quad	refP2
	.quad	2
	.quad	beginP3
	.quad	refP3
	.quad	2
	.quad	beginP4
	.quad	refP4
	.quad	2
	.quad	beginP5
	.quad	refP5
	.quad	2
	.quad	beginP6
	.quad	refP6
	.quad	2
	.quad	beginP7
	.quad	refP7
	.quad	2
	.quad	beginP8
	.quad	refP8
	.quad	2
	.quad	beginP9
	.quad	refP9
	.quad	2
	.quad	beginP10
	.quad	refP10
	.quad	2
	.quad	beginP11
	.quad	refP11
	.quad	2
	.quad	beginP12
	.quad	refP12
	.quad	2
	.quad	beginP13
	.quad	refP13
	.quad	2
	.quad	beginP14
	.quad	refP14
	.quad	2
	.quad	beginP15
	.quad	refP15
	.quad	2
	.quad	beginP16
	.quad	refP16
	.quad	2
	.quad	beginP17
	.quad	refP17
	.quad	2
	.quad	beginP18
	.quad	refP18
	.quad	2
	.quad	beginP19
	.quad	refP19
	.quad	2
	.quad	beginP20
	.quad	refP20
	.quad	2
	.quad	beginP21
	.quad	refP21
	.quad	2
	.quad	beginP22
	.quad	refP22
	.quad	2
	.quad	beginP23
	.quad	refP23
	.quad	2
	.quad	beginP24
	.quad	refP24
	.quad	2
	.quad	beginP25
	.quad	refP25
	.quad	2
	.quad	beginP26
	.quad	refP26
	.quad	2
	.quad	beginP27
	.quad	refP27
	.quad	2
	.quad	beginP28
	.quad	refP28
	.quad	2
	.quad	beginP29
	.quad	refP29
	.quad	2
	.quad	beginP30
	.quad	refP30
	.quad	2
	.quad	beginP31
	.quad	refP31
	.quad	2
	.quad	beginP32
	.quad	refP32
	.quad	2
	.quad	beginP33
	.quad	refP33
	.quad	2
	.quad	beginP34
	.quad	refP34
	.quad	2
	.quad	beginP35
	.quad	refP35
	.quad	2
	.quad	beginP36
	.quad	refP36
	.quad	2
	.quad	beginP37
	.quad	refP37
	.quad	2
	.quad	beginP38
	.quad	refP38
	.quad	2
	.quad	beginP39
	.quad	refP39
	.quad	2
	.quad	beginP40
	.quad	refP40
	.quad	2
	.quad	beginP41
	.quad	refP41
	.quad	2
	.quad	beginP42
	.quad	refP42
	.quad	2
	.quad	beginP43
	.quad	refP43
	.quad	2
	.quad	beginP44
	.quad	refP44
	.quad	2
	.quad	beginP45
	.quad	refP45
	.quad	2
	.quad	beginP46
	.quad	refP46
	.quad	2
	.quad	beginP47
	.quad	refP47
	.quad	2
	.quad	beginP48
	.quad	refP48
	.quad	2
	.quad	beginP49
	.quad	refP49
	.quad	2
	.quad	beginP50
	.quad	refP50
	.quad	2
	.quad	beginP51
	.quad	refP51
	.quad	2
	.quad	beginP52
	.quad	refP52
	.quad	2
	.quad	beginP53
	.quad	refP53
	.quad	2
	.quad	beginL0
	.quad	refL0
	.quad	5
	.quad	beginL1
	.quad	refL1
	.quad	81
	.quad	beginL2
	.quad	refL2
	.quad	255
	.quad	beginL3
	.quad	refL3
	.quad	511
	.quad	beginL4
	.quad	refL4
	.quad	2047
	.align 32
refL4:
	.ascii "\211\310)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322"
	.ascii "\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320\303"
	.align 32
refL3:
	.ascii "\211\310)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310\303"
	.align 32
refL2:
	.ascii "\211\310)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320\303"
	.align 32
refL1:
	.ascii "\211\310)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\303"
refL0:
	.ascii "\211\310)\320\303"
refP53:
	.ascii "\11\322"
refP52:
	.ascii "\11\312"
refP51:
	.ascii "\11\302"
refP50:
	.ascii "\11\321"
refP49:
	.ascii "\11\311"
refP48:
	.ascii "\11\301"
refP47:
	.ascii "\11\320"
refP46:
	.ascii "\11\310"
refP45:
	.ascii "\11\300"
refP44:
	.ascii "!\322"
refP43:
	.ascii "!\312"
refP42:
	.ascii "!\302"
refP41:
	.ascii "!\321"
refP40:
	.ascii "!\311"
refP39:
	.ascii "!\301"
refP38:
	.ascii "!\320"
refP37:
	.ascii "!\310"
refP36:
	.ascii "!\300"
refP35:
	.ascii "1\322"
refP34:
	.ascii "1\312"
refP33:
	.ascii "1\302"
refP32:
	.ascii "1\321"
refP31:
	.ascii "1\311"
refP30:
	.ascii "1\301"
refP29:
	.ascii "1\320"
refP28:
	.ascii "1\310"
refP27:
	.ascii "1\300"
refP26:
	.ascii ")\322"
refP25:
	.ascii ")\312"
refP24:
	.ascii ")\302"
refP23:
	.ascii ")\321"
refP22:
	.ascii ")\311"
refP21:
	.ascii ")\301"
refP20:
	.ascii ")\320"
refP19:
	.ascii ")\310"
refP18:
	.ascii ")\300"
refP17:
	.ascii "\1\322"
refP16:
	.ascii "\1\312"
refP15:
	.ascii "\1\302"
refP14:
	.ascii "\1\321"
refP13:
	.ascii "\1\311"
refP12:
	.ascii "\1\301"
refP11:
	.ascii "\1\320"
refP10:
	.ascii "\1\310"
refP9:
	.ascii "\1\300"
refP8:
	.ascii "\211\322"
refP7:
	.ascii "\211\312"
refP6:
	.ascii "\211\302"
refP5:
	.ascii "\211\321"
refP4:
	.ascii "\211\311"
refP3:
	.ascii "\211\301"
refP2:
	.ascii "\211\320"
refP1:
	.ascii "\211\310"
refP0:
	.ascii "\211\300"
	.align 16
.LC2:
	.quad	4096
	.quad	40
	.align 8
.LC6:
	.quad	.LC0
	.def	__main;	.scl	2;	.type	32;	.endef
	.ident	"GCC: (MinGW-W64 x86_64-ucrt-posix-seh, built by Brecht Sanders, r3) 16.2.0"
	.def	memcmp;	.scl	2;	.type	32;	.endef
	.def	fprintf;	.scl	2;	.type	32;	.endef
	.def	exit;	.scl	2;	.type	32;	.endef
	.def	fopen;	.scl	2;	.type	32;	.endef
	.def	fwrite;	.scl	2;	.type	32;	.endef
	.def	scanf;	.scl	2;	.type	32;	.endef
	.def	printf;	.scl	2;	.type	32;	.endef
	.def	putchar;	.scl	2;	.type	32;	.endef
	.def	fclose;	.scl	2;	.type	32;	.endef
	.def	feof;	.scl	2;	.type	32;	.endef
	.def	leaf0;	.scl	2;	.type	32;	.endef
	.def	leaf1;	.scl	2;	.type	32;	.endef
	.def	leaf2;	.scl	2;	.type	32;	.endef
	.def	leaf3;	.scl	2;	.type	32;	.endef
	.def	leaf4;	.scl	2;	.type	32;	.endef
	.def	call0;	.scl	2;	.type	32;	.endef
	.def	call1;	.scl	2;	.type	32;	.endef
	.def	call2;	.scl	2;	.type	32;	.endef
	.def	call3;	.scl	2;	.type	32;	.endef
	.def	call4;	.scl	2;	.type	32;	.endef
	.def	p0;	.scl	2;	.type	32;	.endef
	.def	p1;	.scl	2;	.type	32;	.endef
	.def	p2;	.scl	2;	.type	32;	.endef
	.def	p3;	.scl	2;	.type	32;	.endef
	.def	p4;	.scl	2;	.type	32;	.endef
	.def	p5;	.scl	2;	.type	32;	.endef
	.def	p6;	.scl	2;	.type	32;	.endef
	.def	p7;	.scl	2;	.type	32;	.endef
	.def	p8;	.scl	2;	.type	32;	.endef
	.def	p9;	.scl	2;	.type	32;	.endef
	.def	p10;	.scl	2;	.type	32;	.endef
	.def	p11;	.scl	2;	.type	32;	.endef
	.def	p12;	.scl	2;	.type	32;	.endef
	.def	p13;	.scl	2;	.type	32;	.endef
	.def	p14;	.scl	2;	.type	32;	.endef
	.def	p15;	.scl	2;	.type	32;	.endef
	.def	p16;	.scl	2;	.type	32;	.endef
	.def	p17;	.scl	2;	.type	32;	.endef
	.def	p18;	.scl	2;	.type	32;	.endef
	.def	p19;	.scl	2;	.type	32;	.endef
	.def	p20;	.scl	2;	.type	32;	.endef
	.def	p21;	.scl	2;	.type	32;	.endef
	.def	p22;	.scl	2;	.type	32;	.endef
	.def	p23;	.scl	2;	.type	32;	.endef
	.def	p24;	.scl	2;	.type	32;	.endef
	.def	p25;	.scl	2;	.type	32;	.endef
	.def	p26;	.scl	2;	.type	32;	.endef
	.def	p27;	.scl	2;	.type	32;	.endef
	.def	p28;	.scl	2;	.type	32;	.endef
	.def	p29;	.scl	2;	.type	32;	.endef
	.def	p30;	.scl	2;	.type	32;	.endef
	.def	p31;	.scl	2;	.type	32;	.endef
	.def	p32;	.scl	2;	.type	32;	.endef
	.def	p33;	.scl	2;	.type	32;	.endef
	.def	p34;	.scl	2;	.type	32;	.endef
	.def	p35;	.scl	2;	.type	32;	.endef
	.def	p36;	.scl	2;	.type	32;	.endef
	.def	p37;	.scl	2;	.type	32;	.endef
	.def	p38;	.scl	2;	.type	32;	.endef
	.def	p39;	.scl	2;	.type	32;	.endef
	.def	p40;	.scl	2;	.type	32;	.endef
	.def	p41;	.scl	2;	.type	32;	.endef
	.def	p42;	.scl	2;	.type	32;	.endef
	.def	p43;	.scl	2;	.type	32;	.endef
	.def	p44;	.scl	2;	.type	32;	.endef
	.def	p45;	.scl	2;	.type	32;	.endef
	.def	p46;	.scl	2;	.type	32;	.endef
	.def	p47;	.scl	2;	.type	32;	.endef
	.def	p48;	.scl	2;	.type	32;	.endef
	.def	p49;	.scl	2;	.type	32;	.endef
	.def	p50;	.scl	2;	.type	32;	.endef
	.def	p51;	.scl	2;	.type	32;	.endef
	.def	p52;	.scl	2;	.type	32;	.endef
	.def	p53;	.scl	2;	.type	32;	.endef
