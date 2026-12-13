	.file	"Segment.c"
	.text
	.section .rdata,"dr"
.LC0:
	.ascii "deps/zydis/src/Segment.c\0"
.LC1:
	.ascii "0\0"
	.text
	.p2align 4
	.globl	ZydisGetInstructionSegments
	.def	ZydisGetInstructionSegments;	.scl	2;	.type	32;	.endef
	.seh_proc	ZydisGetInstructionSegments
ZydisGetInstructionSegments:
	pushq	%rbx
	.seh_pushreg	%rbx
	subq	$32, %rsp
	.seh_stackalloc	32
	.seh_endprologue
	movq	%rcx, %r8
	movq	%rdx, %rax
	testq	%rcx, %rcx
	je	.L29
	testq	%rdx, %rdx
	je	.L29
	pxor	%xmm0, %xmm0
	movups	%xmm0, 48(%rdx)
	movups	%xmm0, (%rdx)
	movups	%xmm0, 16(%rdx)
	movups	%xmm0, 32(%rdx)
	movups	%xmm0, 60(%rdx)
	movzbl	112(%rcx), %edx
	testb	%dl, %dl
	je	.L3
	testb	$4, 32(%rcx)
	je	.L4
	leal	-1(%rdx), %r9d
	xorl	%ecx, %ecx
	cmpb	$1, %dl
	je	.L5
	movb	%r9b, 9(%rax)
	movl	$2, %edx
	movl	$1, %ecx
	movl	$1, 4(%rax)
.L5:
	movl	$2, 4(%rax,%rcx,8)
	movb	%r9b, 8(%rax,%rcx,8)
	movb	%dl, (%rax)
	movb	$1, 9(%rax,%rcx,8)
.L3:
	movl	12(%r8), %ecx
	cmpl	$4, %ecx
	je	.L6
	ja	.L7
	cmpl	$2, %ecx
	je	.L8
	cmpl	$3, %ecx
	jne	.L53
	movzbl	248(%r8), %r11d
	movzbl	249(%r8), %r10d
	movl	$4, %ebx
.L13:
	movzbl	(%rax), %r9d
	movq	%r9, %rdx
	movb	%r11b, 8(%rax,%r9,8)
	movl	$1, %r11d
	addl	$1, %edx
	movl	%ebx, 4(%rax,%r9,8)
	movb	%dl, (%rax)
	movb	%r10b, 9(%rax,%r9,8)
.L14:
	movzbl	%dl, %r9d
	movzbl	%dl, %r10d
	movl	$7, 4(%rax,%r9,8)
	testb	%dl, %dl
	je	.L20
	subl	$1, %r10d
	movzbl	8(%rax,%r10,8), %ebx
	addb	9(%rax,%r10,8), %bl
	movb	%bl, 8(%rax,%r9,8)
.L21:
	leal	1(%rdx), %r10d
	movb	%r10b, (%rax)
	movb	%r11b, 9(%rax,%r9,8)
	movq	32(%r8), %r9
	testb	$1, %r9b
	je	.L22
	movzbl	%r10b, %r10d
	addl	$2, %edx
	movl	$8, 4(%rax,%r10,8)
	movzbl	258(%r8), %r11d
	movb	%r11b, 8(%rax,%r10,8)
	movb	%dl, (%rax)
	movb	$1, 9(%rax,%r10,8)
.L22:
	andl	$2, %r9d
	je	.L23
	movzbl	(%rax), %r9d
	movl	$9, 4(%rax,%r9,8)
	movq	%r9, %rdx
	movzbl	262(%r8), %r10d
	addl	$1, %edx
	movb	%r10b, 8(%rax,%r9,8)
	movb	%dl, (%rax)
	movb	$1, 9(%rax,%r9,8)
.L23:
	movzbl	272(%r8), %edx
	testb	%dl, %dl
	je	.L24
	movzbl	(%rax), %r10d
	shrb	$3, %dl
	movl	$10, 4(%rax,%r10,8)
	movq	%r10, %r9
	movzbl	273(%r8), %r11d
	addl	$1, %r9d
	movb	%r11b, 8(%rax,%r10,8)
	movb	%r9b, (%rax)
	movb	%dl, 9(%rax,%r10,8)
.L24:
	movzbl	296(%r8), %edx
	testb	%dl, %dl
	je	.L25
	movzbl	(%rax), %r10d
	shrb	$3, %dl
	movl	$11, 4(%rax,%r10,8)
	movq	%r10, %r9
	movzbl	297(%r8), %r11d
	addl	$1, %r9d
	movb	%r11b, 8(%rax,%r10,8)
	movb	%r9b, (%rax)
	movb	%dl, 9(%rax,%r10,8)
.L25:
	movzbl	320(%r8), %edx
	testb	%dl, %dl
	je	.L26
	movzbl	(%rax), %r10d
	shrb	$3, %dl
	movl	$11, 4(%rax,%r10,8)
	movq	%r10, %r9
	movzbl	321(%r8), %r11d
	addl	$1, %r9d
	movb	%r11b, 8(%rax,%r10,8)
	movb	%r9b, (%rax)
	movb	%dl, 9(%rax,%r10,8)
.L26:
	cmpl	$1, %ecx
	jne	.L28
	movzbl	(%rax), %ecx
	movl	$7, 4(%rax,%rcx,8)
	movzbl	8(%r8), %r8d
	movq	%rcx, %rdx
	addl	$1, %edx
	subl	$1, %r8d
	movb	%r8b, 8(%rax,%rcx,8)
	movb	%dl, (%rax)
	movb	$1, 9(%rax,%rcx,8)
.L28:
	movl	$1048576, %eax
	addq	$32, %rsp
	popq	%rbx
	ret
	.p2align 4,,10
	.p2align 3
.L29:
	movl	$-2146435068, %eax
	addq	$32, %rsp
	popq	%rbx
	ret
	.p2align 4,,10
	.p2align 3
.L4:
	movl	$1, 4(%rax)
	movb	$1, (%rax)
	movb	%dl, 9(%rax)
	jmp	.L3
	.p2align 4,,10
	.p2align 3
.L8:
	movzbl	248(%r8), %r11d
	movl	$3, %r10d
	movl	$3, %ebx
	jmp	.L13
	.p2align 4,,10
	.p2align 3
.L20:
	movb	$0, 8(%rax)
	jmp	.L21
	.p2align 4,,10
	.p2align 3
.L53:
	movl	16(%r8), %edx
	cmpl	$3, %edx
	ja	.L15
	cmpl	$1, %edx
	ja	.L16
	testl	%edx, %edx
	jne	.L18
.L17:
	movzbl	(%rax), %edx
	movl	$1, %r11d
	jmp	.L14
	.p2align 4,,10
	.p2align 3
.L7:
	cmpl	$5, %ecx
	jne	.L17
	movzbl	252(%r8), %r11d
	movl	$4, %r10d
	movl	$6, %ebx
	jmp	.L13
	.p2align 4,,10
	.p2align 3
.L6:
	movzbl	254(%r8), %r11d
	movl	$4, %r10d
	movl	$5, %ebx
	jmp	.L13
	.p2align 4,,10
	.p2align 3
.L18:
	movzbl	(%rax), %edx
	movl	$2, %r11d
	jmp	.L14
	.p2align 4,,10
	.p2align 3
.L16:
	movzbl	(%rax), %edx
	movl	$3, %r11d
	jmp	.L14
	.p2align 4,,10
	.p2align 3
.L15:
	cmpl	$8, %edx
	je	.L18
	movl	$120, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC1(%rip), %rcx
	call	_assert
	nop
	.seh_endproc
	.ident	"GCC: (MinGW-W64 x86_64-ucrt-posix-seh, built by Brecht Sanders, r3) 16.2.0"
	.def	_assert;	.scl	2;	.type	32;	.endef
