	.file	"driver.c"
	.text
	.section .rdata,"dr"
.LC0:
	.ascii "P %u %u\0"
.LC1:
	.ascii " %llu\0"
.LC2:
	.ascii "A %u %u %u\0"
.LC3:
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
	subq	$296, %rsp
	.seh_stackalloc	296
	movaps	%xmm6, 256(%rsp)
	.seh_savexmm	%xmm6, 256
	movaps	%xmm7, 272(%rsp)
	.seh_savexmm	%xmm7, 272
	.seh_endprologue
	xorl	%edi, %edi
	leaq	probes(%rip), %rbp
	leaq	calls(%rip), %r13
	leaq	leaves(%rip), %r12
	call	__main
	leaq	88(%rsp), %r15
.L2:
	leaq	80(%rsp), %rax
	movq	%r15, 40(%rsp)
	leaq	72(%rsp), %r9
	movq	%rax, 32(%rsp)
	leaq	64(%rsp), %r8
	leaq	56(%rsp), %rdx
	leaq	.LC3(%rip), %rcx
	call	scanf
	cmpl	$5, %eax
	jne	.L13
	xorl	%esi, %esi
	leaq	160(%rsp), %rbx
	pxor	%xmm6, %xmm6
	.p2align 4
	.p2align 3
.L4:
	movq	88(%rsp), %rax
	leaq	96(%rsp), %rcx
	movq	72(%rsp), %xmm0
	movq	$0, 248(%rsp)
	movhps	80(%rsp), %xmm0
	movq	56(%rsp), %xmm1
	movaps	%xmm0, 112(%rsp)
	movhps	64(%rsp), %xmm1
	movq	%rax, 128(%rsp)
	leaq	96(%rsp), %r14
	movaps	%xmm1, 96(%rsp)
	movups	%xmm6, 136(%rsp)
	movups	%xmm6, 152(%rsp)
	movups	%xmm6, 168(%rsp)
	movups	%xmm6, 184(%rsp)
	movups	%xmm6, 200(%rsp)
	movups	%xmm6, 216(%rsp)
	movups	%xmm6, 232(%rsp)
	call	*0(%rbp,%rsi,8)
	movl	%esi, %r8d
	movl	%edi, %edx
	leaq	.LC0(%rip), %rcx
	call	printf
	.p2align 4
	.p2align 3
.L3:
	movq	40(%r14), %rdx
	leaq	.LC1(%rip), %rcx
	addq	$8, %r14
	call	printf
	cmpq	%rbx, %r14
	jne	.L3
	movl	$10, %ecx
	addq	$1, %rsi
	call	putchar
	cmpq	$54, %rsi
	jne	.L4
	xorl	%esi, %esi
	pxor	%xmm6, %xmm6
.L6:
	movq	88(%rsp), %rax
	movq	72(%rsp), %xmm0
	leaq	96(%rsp), %rcx
	movhps	80(%rsp), %xmm0
	movq	56(%rsp), %xmm1
	movaps	%xmm0, 112(%rsp)
	movhps	64(%rsp), %xmm1
	leaq	136(%rsp), %rbx
	movaps	%xmm1, 96(%rsp)
	movq	%rax, 128(%rsp)
	movq	$0, 248(%rsp)
	movups	%xmm6, 136(%rsp)
	movups	%xmm6, 152(%rsp)
	movups	%xmm6, 168(%rsp)
	movups	%xmm6, 184(%rsp)
	movups	%xmm6, 200(%rsp)
	movups	%xmm6, 216(%rsp)
	movups	%xmm6, 232(%rsp)
	call	*0(%r13,%rsi,8)
	movl	72(%rsp), %edx
	movl	64(%rsp), %ecx
	call	*(%r12,%rsi,8)
	movl	%esi, %r8d
	movl	%edi, %edx
	leaq	.LC2(%rip), %rcx
	movl	%eax, %r9d
	call	printf
	.p2align 4
	.p2align 3
.L5:
	movq	(%rbx), %rdx
	leaq	.LC1(%rip), %rcx
	addq	$8, %rbx
	call	printf
	leaq	256(%rsp), %rax
	cmpq	%rax, %rbx
	jne	.L5
	movl	$10, %ecx
	addq	$1, %rsi
	call	putchar
	cmpq	$5, %rsi
	jne	.L6
	addl	$1, %edi
	jmp	.L2
.L13:
	xorl	%ecx, %ecx
	call	*__imp___acrt_iob_func(%rip)
	movq	%rax, %rcx
	call	feof
	testl	%edi, %edi
	movaps	256(%rsp), %xmm6
	movaps	272(%rsp), %xmm7
	movl	%eax, %edx
	setne	%al
	testl	%edx, %edx
	setne	%dl
	andl	%edx, %eax
	xorl	$1, %eax
	movzbl	%al, %eax
	addl	%eax, %eax
	addq	$296, %rsp
	popq	%rbx
	popq	%rsi
	popq	%rdi
	popq	%rbp
	popq	%r12
	popq	%r13
	popq	%r14
	popq	%r15
	ret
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
	.def	__main;	.scl	2;	.type	32;	.endef
	.ident	"GCC: (MinGW-W64 x86_64-ucrt-posix-seh, built by Brecht Sanders, r3) 16.2.0"
	.def	scanf;	.scl	2;	.type	32;	.endef
	.def	printf;	.scl	2;	.type	32;	.endef
	.def	putchar;	.scl	2;	.type	32;	.endef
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
