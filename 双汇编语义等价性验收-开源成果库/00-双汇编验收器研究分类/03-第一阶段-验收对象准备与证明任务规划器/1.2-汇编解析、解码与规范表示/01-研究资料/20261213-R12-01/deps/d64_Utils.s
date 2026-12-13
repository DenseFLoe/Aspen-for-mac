	.file	"Utils.c"
	.text
	.p2align 4
	.globl	ZydisCalcAbsoluteAddress
	.def	ZydisCalcAbsoluteAddress;	.scl	2;	.type	32;	.endef
	.seh_proc	ZydisCalcAbsoluteAddress
ZydisCalcAbsoluteAddress:
	.seh_endprologue
	testq	%rdx, %rdx
	movq	%rdx, %rax
	movq	%rcx, %r10
	sete	%dl
	testq	%r9, %r9
	sete	%cl
	orb	%cl, %dl
	jne	.L2
	testq	%r10, %r10
	je	.L2
	movl	32(%rax), %edx
	cmpl	$2, %edx
	je	.L3
	cmpl	$4, %edx
	jne	.L2
	cmpb	$0, 40(%rax)
	je	.L2
	cmpb	$0, 41(%rax)
	je	.L2
	movzbl	8(%r10), %edx
	addq	%r8, %rdx
	addq	48(%rax), %rdx
	movq	%rdx, (%r9)
	movq	%rdx, %rax
	movl	(%r10), %edx
	testl	%edx, %edx
	je	.L8
	subl	$1, %edx
	cmpl	$4, %edx
	ja	.L2
	cmpb	$16, 22(%r10)
	je	.L16
.L8:
	movl	$1048576, %eax
	ret
	.p2align 4,,10
	.p2align 3
.L3:
	cmpb	$0, 64(%rax)
	je	.L2
	movl	48(%rax), %edx
	cmpl	$196, %edx
	je	.L17
	cmpl	$197, %edx
	je	.L18
	testl	%edx, %edx
	je	.L19
.L2:
	movl	$-2146435068, %eax
	ret
	.p2align 4,,10
	.p2align 3
.L19:
	movl	52(%rax), %edx
	testl	%edx, %edx
	jne	.L2
	movzbl	23(%r10), %edx
	cmpb	$32, %dl
	je	.L9
	cmpb	$64, %dl
	je	.L10
	cmpb	$16, %dl
	jne	.L2
	movzwl	72(%rax), %eax
	movq	%rax, (%r9)
	jmp	.L8
	.p2align 4,,10
	.p2align 3
.L17:
	addl	72(%rax), %r8d
	movzbl	8(%r10), %eax
	addl	%r8d, %eax
	movl	%eax, %eax
	movq	%rax, (%r9)
	jmp	.L8
	.p2align 4,,10
	.p2align 3
.L18:
	addq	72(%rax), %r8
	movzbl	8(%r10), %eax
	addq	%rax, %r8
	movq	%r8, (%r9)
	jmp	.L8
.L16:
	cmpl	$1761, 4(%r10)
	je	.L8
	andl	$65535, %eax
	movq	%rax, (%r9)
	jmp	.L8
.L10:
	movq	72(%rax), %rax
	movq	%rax, (%r9)
	jmp	.L8
.L9:
	movl	72(%rax), %eax
	movq	%rax, (%r9)
	jmp	.L8
	.seh_endproc
	.p2align 4
	.globl	ZydisCalcAbsoluteAddressEx
	.def	ZydisCalcAbsoluteAddressEx;	.scl	2;	.type	32;	.endef
	.seh_proc	ZydisCalcAbsoluteAddressEx
ZydisCalcAbsoluteAddressEx:
	.seh_endprologue
	movq	40(%rsp), %rax
	testq	%rcx, %rcx
	je	.L21
	testq	%rdx, %rdx
	je	.L21
	testq	%r9, %r9
	je	.L21
	testq	%rax, %rax
	je	.L21
	cmpl	$2, 32(%rdx)
	jne	.L25
	movl	48(%rdx), %r10d
	testl	%r10d, %r10d
	jne	.L26
	movl	52(%rdx), %r10d
	testl	%r10d, %r10d
	je	.L25
	movq	72(%rdx), %r8
.L28:
	movzbl	56(%rdx), %edx
	imulq	(%r9,%r10,8), %rdx
	addq	%rdx, %r8
.L29:
	movzbl	23(%rcx), %edx
	cmpb	$32, %dl
	je	.L30
	cmpb	$64, %dl
	je	.L37
	cmpb	$16, %dl
	jne	.L21
	andl	$65535, %r8d
.L37:
	movq	%r8, (%rax)
.L32:
	movl	$1048576, %eax
	ret
	.p2align 4,,10
	.p2align 3
.L26:
	leal	-196(%r10), %r11d
	cmpl	$1, %r11d
	ja	.L38
.L25:
	movq	%rax, %r9
	jmp	ZydisCalcAbsoluteAddress
	.p2align 4,,10
	.p2align 3
.L21:
	movl	$-2146435068, %eax
	ret
	.p2align 4,,10
	.p2align 3
.L38:
	movq	(%r9,%r10,8), %r8
	movl	52(%rdx), %r10d
	addq	72(%rdx), %r8
	testl	%r10d, %r10d
	je	.L29
	jmp	.L28
	.p2align 4,,10
	.p2align 3
.L30:
	andl	$4294967295, %r8d
	movq	%r8, (%rax)
	jmp	.L32
	.seh_endproc
	.ident	"GCC: (MinGW-W64 x86_64-ucrt-posix-seh, built by Brecht Sanders, r3) 16.2.0"
