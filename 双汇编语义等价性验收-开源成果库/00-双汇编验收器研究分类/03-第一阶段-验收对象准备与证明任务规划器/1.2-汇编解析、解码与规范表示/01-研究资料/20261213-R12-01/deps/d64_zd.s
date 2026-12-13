	.file	"zd.c"
	.text
	.section .rdata,"dr"
.LC0:
	.ascii ",\0"
.LC1:
	.ascii "\0"
.LC2:
	.ascii "0123456789abcdef\0"
.LC3:
	.ascii "{\"error\":\"%08x\"}\12\0"
	.align 8
.LC4:
	.ascii "{\"m\":\"%s\",\"n\":%u,\"ow\":%u,\"aw\":%u,\"enc\":%u,\"map\":%u,\"opcode\":%u,\"attr\":\"%llx\",\"visible\":%u,\0"
.LC5:
	.ascii "\"flags\":[%u,%u,%u,%u,%u],\0"
.LC6:
	.ascii "\"flags\":null,\0"
.LC7:
	.ascii "\"prefix\":[\0"
.LC8:
	.ascii "%s[%u,%u]\0"
	.align 8
.LC9:
	.ascii "],\"fields\":{\"disp\":[%u,%u],\"imm\":[%u,%u],\"imm2\":[%u,%u],\"modrm\":%d,\"sib\":%d},\"ops\":[\0"
	.align 8
.LC10:
	.ascii "%s{\"vis\":%u,\"action\":%u,\"enc\":%u,\"bits\":%u,\"elem\":%u,\0"
.LC11:
	.ascii "\"reg\":\"%s\"\0"
	.align 8
.LC12:
	.ascii "\"mem\":[\"%s\",\"%s\",\"%s\",%u,%lld,%u]\0"
	.align 8
.LC13:
	.ascii "\"imm\":\"%llx\",\"signed\":%u,\"relative\":%u\0"
.LC14:
	.ascii "\"ptr\":[%u,%u]\0"
.LC15:
	.ascii "\"unknown\":true\0"
.LC16:
	.ascii "]}\0"
.LC17:
	.ascii "%d %30s\0"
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
	subq	$1304, %rsp
	.seh_stackalloc	1304
	.seh_endprologue
	leaq	.LC0(%rip), %rbp
	call	__main
	.p2align 4
	.p2align 3
.L2:
	leaq	128(%rsp), %r8
	leaq	96(%rsp), %rdx
	leaq	.LC17(%rip), %rcx
	call	scanf
	movl	%eax, %ebx
	cmpl	$2, %eax
	jne	.L36
	movl	96(%rsp), %eax
	leal	-32(%rax), %edi
	andl	$-33, %edi
	jne	.L1
	leaq	128(%rsp), %rcx
	call	strlen
	movq	%rax, %r13
	movq	%rax, %r12
	shrq	%r13
	je	.L1
	leaq	(%r13,%r13), %rax
	cmpq	%rax, %r12
	jne	.L1
	leaq	.LC2(%rip), %rdx
	leaq	128(%rsp), %rcx
	call	strspn
	cmpq	%rax, %r12
	jne	.L1
	leaq	128(%rsp), %rbx
	leaq	113(%rsp), %rsi
	addq	%rbx, %r12
	.p2align 4
	.p2align 3
.L4:
	movzwl	(%rbx), %eax
	movl	$16, %r8d
	xorl	%edx, %edx
	addq	$2, %rbx
	leaq	496(%rsp), %rcx
	movb	$0, 498(%rsp)
	addq	$1, %rsi
	movw	%ax, 496(%rsp)
	call	strtol
	movb	%al, -1(%rsi)
	cmpq	%r12, %rbx
	jne	.L4
	xorl	%eax, %eax
	movl	$3, %edx
	cmpl	$64, 96(%rsp)
	movl	$1, %r8d
	cmove	%eax, %edx
	movl	$2, %eax
	leaq	100(%rsp), %rcx
	cmove	%eax, %r8d
	call	ZydisDecoderInit
	testl	%eax, %eax
	js	.L27
	leaq	496(%rsp), %rax
	leaq	160(%rsp), %r9
	movq	%r13, %r8
	movq	%rax, 32(%rsp)
	leaq	113(%rsp), %rdx
	leaq	100(%rsp), %rcx
	call	ZydisDecoderDecodeFull
	testl	%eax, %eax
	jns	.L7
	movl	%eax, %edx
	leaq	.LC3(%rip), %rcx
	call	printf
	jmp	.L2
	.p2align 4,,10
	.p2align 3
.L7:
	movzbl	182(%rsp), %r9d
	movzbl	185(%rsp), %esi
	movzbl	168(%rsp), %r8d
	movq	192(%rsp), %rbx
	movzbl	180(%rsp), %r15d
	movl	164(%rsp), %ecx
	movl	%r9d, 92(%rsp)
	movl	176(%rsp), %r14d
	movl	172(%rsp), %r13d
	movl	%r8d, 88(%rsp)
	movzbl	183(%rsp), %r12d
	call	ZydisMnemonicGetString
	movl	%esi, 72(%rsp)
	movl	92(%rsp), %r9d
	leaq	.LC4(%rip), %rcx
	movq	%rbx, 64(%rsp)
	movl	88(%rsp), %r8d
	movq	%rax, %rdx
	movl	%r15d, 56(%rsp)
	movl	%r14d, 48(%rsp)
	movl	%r13d, 40(%rsp)
	movl	%r12d, 32(%rsp)
	call	printf
	movq	200(%rsp), %rax
	testq	%rax, %rax
	je	.L9
	movl	16(%rax), %ecx
	movl	8(%rax), %r9d
	movl	4(%rax), %r8d
	movl	(%rax), %edx
	movl	%ecx, 40(%rsp)
	movl	12(%rax), %eax
	leaq	.LC5(%rip), %rcx
	movl	%eax, 32(%rsp)
	call	printf
.L10:
	leaq	.LC7(%rip), %rcx
	call	printf
	cmpb	$0, 272(%rsp)
	je	.L11
	movl	276(%rsp), %r9d
	leaq	160(%rsp), %rbx
	xorl	%esi, %esi
	movzbl	280(%rsp), %r8d
	leaq	.LC1(%rip), %rdx
	jmp	.L12
	.p2align 4,,10
	.p2align 3
.L37:
	movl	124(%rbx), %r9d
	movzbl	128(%rbx), %r8d
	addq	$8, %rbx
	movq	%rbp, %rdx
.L12:
	leaq	.LC8(%rip), %rcx
	addl	$1, %esi
	call	printf
	movzbl	272(%rsp), %eax
	cmpl	%eax, %esi
	jb	.L37
.L11:
	movq	192(%rsp), %r8
	movzbl	422(%rsp), %edx
	movl	$-1, %ecx
	movzbl	418(%rsp), %eax
	movzbl	457(%rsp), %r9d
	testb	$2, %r8b
	cmove	%ecx, %edx
	andl	$1, %r8d
	movzbl	432(%rsp), %r8d
	cmove	%ecx, %eax
	movzbl	433(%rsp), %ecx
	movl	%edx, 64(%rsp)
	movl	%eax, 56(%rsp)
	movzbl	480(%rsp), %eax
	movl	%ecx, %edx
	leaq	.LC9(%rip), %rcx
	movl	%eax, 48(%rsp)
	movzbl	481(%rsp), %eax
	movl	%eax, 40(%rsp)
	movzbl	456(%rsp), %eax
	movl	%eax, 32(%rsp)
	call	printf
	cmpb	$0, 184(%rsp)
	je	.L15
	movzwl	520(%rsp), %r10d
	movl	508(%rsp), %eax
	leaq	496(%rsp), %rbx
	leaq	.LC1(%rip), %rdx
	movzwl	512(%rsp), %ecx
	movl	500(%rsp), %r8d
	movzbl	504(%rsp), %r9d
	jmp	.L23
	.p2align 4,,10
	.p2align 3
.L38:
	cmpl	$1, %eax
	je	.L18
	cmpl	$2, %eax
	jne	.L20
	movl	52(%rbx), %ecx
	movl	40(%rbx), %r15d
	movq	72(%rbx), %r14
	movzbl	56(%rbx), %r13d
	call	ZydisRegisterGetString
	movl	48(%rbx), %ecx
	movq	%rax, %r12
	call	ZydisRegisterGetString
	movl	44(%rbx), %ecx
	movq	%rax, %rsi
	call	ZydisRegisterGetString
	movl	%r15d, 48(%rsp)
	movq	%r12, %r9
	movq	%rsi, %r8
	movq	%r14, 40(%rsp)
	movq	%rax, %rdx
	leaq	.LC12(%rip), %rcx
	movl	%r13d, 32(%rsp)
	call	printf
.L22:
	movl	$125, %ecx
	addl	$1, %edi
	call	putchar
	movzbl	184(%rsp), %eax
	cmpl	%eax, %edi
	jnb	.L15
	movzwl	104(%rbx), %r10d
	movzwl	96(%rbx), %ecx
	addq	$80, %rbx
	movq	%rbp, %rdx
	movl	12(%rbx), %eax
	movzbl	8(%rbx), %r9d
	movl	4(%rbx), %r8d
.L23:
	movl	%ecx, 40(%rsp)
	leaq	.LC10(%rip), %rcx
	movl	%r10d, 48(%rsp)
	movl	%eax, 32(%rsp)
	call	printf
	movl	32(%rbx), %eax
	cmpl	$3, %eax
	je	.L16
	jbe	.L38
	cmpl	$4, %eax
	jne	.L20
	movq	48(%rbx), %rdx
	movzbl	41(%rbx), %r9d
	leaq	.LC13(%rip), %rcx
	movzbl	40(%rbx), %r8d
	call	printf
	jmp	.L22
	.p2align 4,,10
	.p2align 3
.L16:
	movzwl	40(%rbx), %edx
	movl	44(%rbx), %r8d
	leaq	.LC14(%rip), %rcx
	call	printf
	jmp	.L22
	.p2align 4,,10
	.p2align 3
.L20:
	leaq	.LC15(%rip), %rcx
	call	printf
	jmp	.L22
	.p2align 4,,10
	.p2align 3
.L18:
	movl	40(%rbx), %ecx
	call	ZydisRegisterGetString
	leaq	.LC11(%rip), %rcx
	movq	%rax, %rdx
	call	printf
	jmp	.L22
	.p2align 4,,10
	.p2align 3
.L15:
	leaq	.LC16(%rip), %rcx
	call	puts
	jmp	.L2
	.p2align 4,,10
	.p2align 3
.L9:
	leaq	.LC6(%rip), %rcx
	call	printf
	jmp	.L10
.L27:
	movl	$3, %ebx
.L1:
	movl	%ebx, %eax
	addq	$1304, %rsp
	popq	%rbx
	popq	%rsi
	popq	%rdi
	popq	%rbp
	popq	%r12
	popq	%r13
	popq	%r14
	popq	%r15
	ret
.L36:
	xorl	%ecx, %ecx
	movq	__imp___acrt_iob_func(%rip), %rsi
	movl	$1, %ebx
	call	*%rsi
	movq	%rax, %rcx
	call	ferror
	testl	%eax, %eax
	jne	.L1
	movl	$1, %ecx
	xorl	%ebx, %ebx
	call	*%rsi
	movq	%rax, %rcx
	call	ferror
	testl	%eax, %eax
	setne	%bl
	jmp	.L1
	.seh_endproc
	.def	__main;	.scl	2;	.type	32;	.endef
	.ident	"GCC: (MinGW-W64 x86_64-ucrt-posix-seh, built by Brecht Sanders, r3) 16.2.0"
	.def	scanf;	.scl	2;	.type	32;	.endef
	.def	strlen;	.scl	2;	.type	32;	.endef
	.def	strspn;	.scl	2;	.type	32;	.endef
	.def	strtol;	.scl	2;	.type	32;	.endef
	.def	ZydisDecoderInit;	.scl	2;	.type	32;	.endef
	.def	ZydisDecoderDecodeFull;	.scl	2;	.type	32;	.endef
	.def	printf;	.scl	2;	.type	32;	.endef
	.def	ZydisMnemonicGetString;	.scl	2;	.type	32;	.endef
	.def	ZydisRegisterGetString;	.scl	2;	.type	32;	.endef
	.def	putchar;	.scl	2;	.type	32;	.endef
	.def	puts;	.scl	2;	.type	32;	.endef
	.def	ferror;	.scl	2;	.type	32;	.endef
