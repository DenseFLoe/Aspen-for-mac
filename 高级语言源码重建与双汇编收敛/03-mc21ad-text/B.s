	.file	"mc21ad.f90"
	.text
	.globl	MC21AD
	.def	MC21AD;	.scl	2;	.type	32;	.endef
	.seh_proc	MC21AD
MC21AD:
	pushq	%rbp
	.seh_pushreg	%rbp
	movq	%rsp, %rbp
	.seh_setframe	%rbp, 0
	subq	$112, %rsp
	.seh_stackalloc	112
	.seh_endprologue
	movq	%rcx, 16(%rbp)
	movq	%rdx, 24(%rbp)
	movq	%r8, 32(%rbp)
	movq	%r9, 40(%rbp)
	movq	16(%rbp), %rax
	movq	(%rax), %rdx
	movq	$1, -32(%rbp)
.L3:
	cmpq	%rdx, -32(%rbp)
	setg	%al
	movzbl	%al, %eax
	testl	%eax, %eax
	jne	.L40
	movq	-32(%rbp), %rax
	leaq	-1(%rax), %rcx
	movq	48(%rbp), %rax
	movq	(%rax,%rcx,8), %r8
	movq	16(%rbp), %rax
	movq	(%rax), %rcx
	movq	-32(%rbp), %rax
	addq	%rcx, %rax
	leaq	-1(%rax), %rcx
	subq	$1, %r8
	movq	72(%rbp), %rax
	movq	%r8, (%rax,%rcx,8)
	movq	16(%rbp), %rax
	movq	(%rax), %rax
	leaq	(%rax,%rax), %rcx
	movq	-32(%rbp), %rax
	addq	%rcx, %rax
	leaq	-1(%rax), %rcx
	movq	72(%rbp), %rax
	movq	$0, (%rax,%rcx,8)
	movq	-32(%rbp), %rax
	leaq	-1(%rax), %rcx
	movq	56(%rbp), %rax
	movq	$0, (%rax,%rcx,8)
	addq	$1, -32(%rbp)
	jmp	.L3
.L40:
	nop
	movq	$0, -40(%rbp)
	movq	16(%rbp), %rax
	movq	(%rax), %rcx
	movq	$1, -48(%rbp)
.L22:
	cmpq	%rcx, -48(%rbp)
	setg	%al
	movzbl	%al, %eax
	testl	%eax, %eax
	jne	.L41
	movq	-48(%rbp), %rax
	leaq	-1(%rax), %rdx
	movq	72(%rbp), %rax
	movq	$-1, (%rax,%rdx,8)
	movq	-48(%rbp), %rax
	movq	%rax, -56(%rbp)
	movq	-48(%rbp), %r8
	movq	$1, -16(%rbp)
.L19:
	cmpq	%r8, -16(%rbp)
	setg	%al
	movzbl	%al, %eax
	testl	%eax, %eax
	jne	.L42
	movq	16(%rbp), %rax
	movq	(%rax), %rdx
	movq	-56(%rbp), %rax
	addq	%rdx, %rax
	leaq	-1(%rax), %rdx
	movq	72(%rbp), %rax
	movq	(%rax,%rdx,8), %rax
	testq	%rax, %rax
	js	.L6
	movq	-56(%rbp), %rax
	leaq	-1(%rax), %rdx
	movq	40(%rbp), %rax
	movq	(%rax,%rdx,8), %rdx
	movq	-56(%rbp), %rax
	leaq	-1(%rax), %r9
	movq	48(%rbp), %rax
	movq	(%rax,%r9,8), %rax
	addq	%rdx, %rax
	leaq	-1(%rax), %rdx
	leaq	cursors_(%rip), %rax
	movq	%rdx, (%rax)
	leaq	cursors_(%rip), %rax
	movq	(%rax), %rdx
	movq	16(%rbp), %rax
	movq	(%rax), %r9
	movq	-56(%rbp), %rax
	addq	%r9, %rax
	leaq	-1(%rax), %r9
	movq	72(%rbp), %rax
	movq	(%rax,%r9,8), %rax
	subq	%rax, %rdx
	movq	%rdx, -64(%rbp)
	movq	-64(%rbp), %rdx
	leaq	cursors_(%rip), %rax
	movq	(%rax), %r9
	leaq	cursors_(%rip), %rax
	movq	%rdx, 8(%rax)
.L9:
	leaq	cursors_(%rip), %rax
	movq	8(%rax), %rax
	cmpq	%rax, %r9
	setl	%al
	movzbl	%al, %eax
	testl	%eax, %eax
	jne	.L43
	leaq	cursors_(%rip), %rax
	movq	8(%rax), %rax
	leaq	-1(%rax), %rdx
	movq	24(%rbp), %rax
	movq	(%rax,%rdx,8), %rax
	movq	%rax, -32(%rbp)
	movq	-32(%rbp), %rax
	leaq	-1(%rax), %rdx
	movq	56(%rbp), %rax
	movq	(%rax,%rdx,8), %rax
	testq	%rax, %rax
	je	.L44
	leaq	cursors_(%rip), %rax
	movq	8(%rax), %rax
	leaq	1(%rax), %rdx
	leaq	cursors_(%rip), %rax
	movq	%rdx, 8(%rax)
	jmp	.L9
.L43:
	nop
	movq	16(%rbp), %rax
	movq	(%rax), %rdx
	movq	-56(%rbp), %rax
	addq	%rdx, %rax
	leaq	-1(%rax), %rdx
	movq	72(%rbp), %rax
	movq	$-1, (%rax,%rdx,8)
.L6:
	movq	-56(%rbp), %rax
	leaq	-1(%rax), %rdx
	movq	48(%rbp), %rax
	movq	(%rax,%rdx,8), %r9
	movq	16(%rbp), %rax
	movq	(%rax), %rdx
	movq	%rdx, %rax
	addq	%rax, %rax
	addq	%rax, %rdx
	movq	-56(%rbp), %rax
	addq	%rdx, %rax
	leaq	-1(%rax), %rdx
	subq	$1, %r9
	movq	72(%rbp), %rax
	movq	%r9, (%rax,%rdx,8)
	movq	-48(%rbp), %r9
	movq	$1, -8(%rbp)
.L18:
	cmpq	%r9, -8(%rbp)
	setg	%al
	movzbl	%al, %eax
	testl	%eax, %eax
	jne	.L45
	movq	16(%rbp), %rax
	movq	(%rax), %rdx
	movq	%rdx, %rax
	addq	%rax, %rax
	addq	%rax, %rdx
	movq	-56(%rbp), %rax
	addq	%rdx, %rax
	leaq	-1(%rax), %rdx
	movq	72(%rbp), %rax
	movq	(%rax,%rdx,8), %rax
	testq	%rax, %rax
	js	.L11
	movq	-56(%rbp), %rax
	leaq	-1(%rax), %rdx
	movq	40(%rbp), %rax
	movq	(%rax,%rdx,8), %rdx
	movq	-56(%rbp), %rax
	leaq	-1(%rax), %r10
	movq	48(%rbp), %rax
	movq	(%rax,%r10,8), %rax
	addq	%rdx, %rax
	leaq	-1(%rax), %rdx
	leaq	cursors_(%rip), %rax
	movq	%rdx, (%rax)
	leaq	cursors_(%rip), %rax
	movq	(%rax), %r10
	movq	16(%rbp), %rax
	movq	(%rax), %rdx
	movq	%rdx, %rax
	addq	%rax, %rax
	addq	%rax, %rdx
	movq	-56(%rbp), %rax
	addq	%rdx, %rax
	leaq	-1(%rax), %rdx
	movq	72(%rbp), %rax
	movq	(%rax,%rdx,8), %rax
	movq	%r10, %rdx
	subq	%rax, %rdx
	movq	%rdx, -64(%rbp)
	movq	-64(%rbp), %rdx
	leaq	cursors_(%rip), %rax
	movq	(%rax), %r10
	leaq	cursors_(%rip), %rax
	movq	%rdx, 8(%rax)
.L15:
	leaq	cursors_(%rip), %rax
	movq	8(%rax), %rax
	cmpq	%rax, %r10
	setl	%al
	movzbl	%al, %eax
	testl	%eax, %eax
	jne	.L46
	leaq	cursors_(%rip), %rax
	movq	8(%rax), %rax
	leaq	-1(%rax), %rdx
	movq	24(%rbp), %rax
	movq	(%rax,%rdx,8), %rax
	movq	%rax, -32(%rbp)
	movq	16(%rbp), %rax
	movq	(%rax), %rax
	leaq	(%rax,%rax), %rdx
	movq	-32(%rbp), %rax
	addq	%rdx, %rax
	leaq	-1(%rax), %rdx
	movq	72(%rbp), %rax
	movq	(%rax,%rdx,8), %rax
	cmpq	%rax, -48(%rbp)
	je	.L47
	movq	16(%rbp), %rax
	movq	(%rax), %rax
	leaq	(%rax,%rax), %rdx
	movq	-32(%rbp), %rax
	addq	%rdx, %rax
	leaq	-1(%rax), %r9
	movq	72(%rbp), %rax
	movq	-48(%rbp), %rdx
	movq	%rdx, (%rax,%r9,8)
	leaq	cursors_(%rip), %rax
	movq	(%rax), %rdx
	leaq	cursors_(%rip), %rax
	movq	8(%rax), %rax
	subq	%rax, %rdx
	movq	%rdx, %r9
	movq	16(%rbp), %rax
	movq	(%rax), %rdx
	movq	%rdx, %rax
	addq	%rax, %rax
	addq	%rax, %rdx
	movq	-56(%rbp), %rax
	addq	%rdx, %rax
	leaq	-1(%rax), %rdx
	subq	$1, %r9
	movq	72(%rbp), %rax
	movq	%r9, (%rax,%rdx,8)
	movq	-32(%rbp), %rax
	leaq	-1(%rax), %rdx
	movq	56(%rbp), %rax
	movq	(%rax,%rdx,8), %rax
	leaq	-1(%rax), %r9
	movq	72(%rbp), %rax
	movq	-56(%rbp), %rdx
	movq	%rdx, (%rax,%r9,8)
	movq	-32(%rbp), %rax
	leaq	-1(%rax), %rdx
	movq	56(%rbp), %rax
	movq	(%rax,%rdx,8), %rax
	movq	%rax, -56(%rbp)
	jmp	.L10
.L47:
	nop
	leaq	cursors_(%rip), %rax
	movq	8(%rax), %rax
	leaq	1(%rax), %rdx
	leaq	cursors_(%rip), %rax
	movq	%rdx, 8(%rax)
	jmp	.L15
.L46:
	nop
.L11:
	movq	-56(%rbp), %rax
	leaq	-1(%rax), %rdx
	movq	72(%rbp), %rax
	movq	(%rax,%rdx,8), %rax
	movq	%rax, -56(%rbp)
	cmpq	$-1, -56(%rbp)
	je	.L48
	addq	$1, -8(%rbp)
	jmp	.L18
.L45:
	nop
.L10:
	addq	$1, -16(%rbp)
	jmp	.L19
.L42:
	nop
	jmp	.L5
.L44:
	nop
.L5:
	movq	-32(%rbp), %rax
	leaq	-1(%rax), %r8
	movq	56(%rbp), %rax
	movq	-56(%rbp), %rdx
	movq	%rdx, (%rax,%r8,8)
	leaq	cursors_(%rip), %rax
	movq	(%rax), %rdx
	leaq	cursors_(%rip), %rax
	movq	8(%rax), %rax
	subq	%rax, %rdx
	movq	%rdx, %r8
	movq	16(%rbp), %rax
	movq	(%rax), %rdx
	movq	-56(%rbp), %rax
	addq	%rdx, %rax
	leaq	-1(%rax), %rdx
	subq	$1, %r8
	movq	72(%rbp), %rax
	movq	%r8, (%rax,%rdx,8)
	addq	$1, -40(%rbp)
.L21:
	movq	-56(%rbp), %rax
	leaq	-1(%rax), %rdx
	movq	72(%rbp), %rax
	movq	(%rax,%rdx,8), %rax
	movq	%rax, -56(%rbp)
	cmpq	$-1, -56(%rbp)
	je	.L49
	movq	-56(%rbp), %rax
	leaq	-1(%rax), %rdx
	movq	48(%rbp), %rax
	movq	(%rax,%rdx,8), %r8
	movq	16(%rbp), %rax
	movq	(%rax), %rdx
	movq	%rdx, %rax
	addq	%rax, %rax
	addq	%rax, %rdx
	movq	-56(%rbp), %rax
	addq	%rdx, %rax
	leaq	-1(%rax), %rdx
	movq	72(%rbp), %rax
	movq	(%rax,%rdx,8), %rax
	movq	%r8, %rdx
	subq	%rax, %rdx
	leaq	-2(%rdx), %r8
	movq	-56(%rbp), %rax
	leaq	-1(%rax), %rdx
	movq	40(%rbp), %rax
	movq	(%rax,%rdx,8), %rax
	leaq	(%r8,%rax), %rdx
	leaq	cursors_(%rip), %rax
	movq	%rdx, 8(%rax)
	leaq	cursors_(%rip), %rax
	movq	8(%rax), %rax
	leaq	-1(%rax), %rdx
	movq	24(%rbp), %rax
	movq	(%rax,%rdx,8), %rax
	leaq	-1(%rax), %r8
	movq	56(%rbp), %rax
	movq	-56(%rbp), %rdx
	movq	%rdx, (%rax,%r8,8)
	jmp	.L21
.L48:
	nop
	jmp	.L17
.L49:
	nop
.L17:
	addq	$1, -48(%rbp)
	jmp	.L22
.L41:
	nop
	movq	64(%rbp), %rax
	movq	-40(%rbp), %rdx
	movq	%rdx, (%rax)
	movq	64(%rbp), %rax
	movq	(%rax), %rdx
	movq	16(%rbp), %rax
	movq	(%rax), %rax
	cmpq	%rax, %rdx
	je	.L50
	movq	16(%rbp), %rax
	movq	(%rax), %rax
	cmpq	$12, %rax
	jle	.L25
	movq	16(%rbp), %rax
	movq	(%rax), %rax
	leaq	0(,%rax,8), %rcx
	movq	16(%rbp), %rax
	movq	(%rax), %rax
	leaq	0(,%rax,8), %rdx
	movq	72(%rbp), %rax
	addq	%rdx, %rax
	movq	%rcx, %r8
	movl	$0, %edx
	movq	%rax, %rcx
	call	_intel_fast_memset
	movq	%rax, -72(%rbp)
	jmp	.L26
.L25:
	movq	16(%rbp), %rax
	movq	(%rax), %rdx
	movq	$1, -32(%rbp)
.L27:
	cmpq	%rdx, -32(%rbp)
	setg	%al
	movzbl	%al, %eax
	testl	%eax, %eax
	jne	.L51
	movq	16(%rbp), %rax
	movq	(%rax), %rcx
	movq	-32(%rbp), %rax
	addq	%rcx, %rax
	leaq	-1(%rax), %rcx
	movq	72(%rbp), %rax
	movq	$0, (%rax,%rcx,8)
	addq	$1, -32(%rbp)
	jmp	.L27
.L51:
	nop
.L26:
	movq	$0, -24(%rbp)
	movq	16(%rbp), %rax
	movq	(%rax), %rax
	leaq	-1(%rax), %rdx
	movq	$1, -32(%rbp)
	movq	%rdx, %rax
	subq	$1, %rax
	shrq	%rax
	testq	%rdx, %rdx
	jle	.L52
.L33:
	movq	-32(%rbp), %rdx
	leaq	-1(%rdx), %rcx
	movq	56(%rbp), %rdx
	movq	(%rdx,%rcx,8), %rdx
	movq	%rdx, -80(%rbp)
	cmpq	$0, -80(%rbp)
	je	.L29
	movq	16(%rbp), %rdx
	movq	(%rdx), %rcx
	movq	-80(%rbp), %rdx
	addq	%rcx, %rdx
	leaq	-1(%rdx), %r8
	movq	72(%rbp), %rdx
	movq	-32(%rbp), %rcx
	movq	%rcx, (%rdx,%r8,8)
	jmp	.L30
.L29:
	addq	$1, -24(%rbp)
	movq	16(%rbp), %rdx
	movq	(%rdx), %rcx
	movq	%rcx, %rdx
	addq	%rdx, %rdx
	addq	%rdx, %rcx
	movq	-24(%rbp), %rdx
	addq	%rcx, %rdx
	leaq	-1(%rdx), %r8
	movq	72(%rbp), %rdx
	movq	-32(%rbp), %rcx
	movq	%rcx, (%rdx,%r8,8)
.L30:
	movq	56(%rbp), %rdx
	movq	-32(%rbp), %rcx
	movq	(%rdx,%rcx,8), %rdx
	movq	%rdx, -80(%rbp)
	cmpq	$0, -80(%rbp)
	je	.L31
	movq	16(%rbp), %rdx
	movq	(%rdx), %rcx
	movq	-80(%rbp), %rdx
	addq	%rcx, %rdx
	leaq	-1(%rdx), %rcx
	movq	-32(%rbp), %rdx
	leaq	1(%rdx), %r8
	movq	72(%rbp), %rdx
	movq	%r8, (%rdx,%rcx,8)
	jmp	.L32
.L31:
	addq	$1, -24(%rbp)
	movq	16(%rbp), %rdx
	movq	(%rdx), %rcx
	movq	%rcx, %rdx
	addq	%rdx, %rdx
	addq	%rdx, %rcx
	movq	-24(%rbp), %rdx
	addq	%rcx, %rdx
	leaq	-1(%rdx), %rcx
	movq	-32(%rbp), %rdx
	leaq	1(%rdx), %r8
	movq	72(%rbp), %rdx
	movq	%r8, (%rdx,%rcx,8)
.L32:
	addq	$2, -32(%rbp)
	movq	%rax, %rdx
	subq	$1, %rax
	testq	%rdx, %rdx
	je	.L53
	jmp	.L33
.L52:
	nop
	jmp	.L28
.L53:
	nop
.L28:
	movq	16(%rbp), %rax
	movq	(%rax), %rax
	andl	$1, %eax
	testq	%rax, %rax
	je	.L34
	movq	16(%rbp), %rax
	movq	(%rax), %rax
	leaq	-1(%rax), %rdx
	movq	56(%rbp), %rax
	movq	(%rax,%rdx,8), %rax
	movq	%rax, -80(%rbp)
	cmpq	$0, -80(%rbp)
	je	.L35
	movq	16(%rbp), %rax
	movq	(%rax), %rdx
	movq	-80(%rbp), %rax
	addq	%rdx, %rax
	leaq	-1(%rax), %rcx
	movq	16(%rbp), %rax
	movq	(%rax), %rdx
	movq	72(%rbp), %rax
	movq	%rdx, (%rax,%rcx,8)
	jmp	.L34
.L35:
	addq	$1, -24(%rbp)
	movq	16(%rbp), %rax
	movq	(%rax), %rdx
	movq	%rdx, %rax
	addq	%rax, %rax
	addq	%rax, %rdx
	movq	-24(%rbp), %rax
	addq	%rdx, %rax
	leaq	-1(%rax), %rcx
	movq	16(%rbp), %rax
	movq	(%rax), %rdx
	movq	72(%rbp), %rax
	movq	%rdx, (%rax,%rcx,8)
.L34:
	movq	$0, -24(%rbp)
	movq	16(%rbp), %rax
	movq	(%rax), %rcx
	movq	$1, -32(%rbp)
.L38:
	cmpq	%rcx, -32(%rbp)
	setg	%al
	movzbl	%al, %eax
	testl	%eax, %eax
	jne	.L1
	movq	16(%rbp), %rax
	movq	(%rax), %rdx
	movq	-32(%rbp), %rax
	addq	%rdx, %rax
	leaq	-1(%rax), %rdx
	movq	72(%rbp), %rax
	movq	(%rax,%rdx,8), %rax
	testq	%rax, %rax
	jne	.L54
	addq	$1, -24(%rbp)
	movq	16(%rbp), %rax
	movq	(%rax), %rdx
	movq	%rdx, %rax
	addq	%rax, %rax
	addq	%rax, %rdx
	movq	-24(%rbp), %rax
	addq	%rdx, %rax
	leaq	-1(%rax), %rdx
	movq	72(%rbp), %rax
	movq	(%rax,%rdx,8), %rax
	leaq	-1(%rax), %r8
	movq	56(%rbp), %rax
	movq	-32(%rbp), %rdx
	movq	%rdx, (%rax,%r8,8)
	jmp	.L37
.L54:
	nop
.L37:
	addq	$1, -32(%rbp)
	jmp	.L38
.L50:
	nop
.L1:
	addq	$112, %rsp
	popq	%rbp
	ret
	.seh_endproc
	.globl	MC21BD
	.def	MC21BD;	.scl	2;	.type	32;	.endef
	.seh_proc	MC21BD
MC21BD:
	pushq	%rbp
	.seh_pushreg	%rbp
	movq	%rsp, %rbp
	.seh_setframe	%rbp, 0
	subq	$112, %rsp
	.seh_stackalloc	112
	.seh_endprologue
	movq	%rcx, 16(%rbp)
	movq	%rdx, 24(%rbp)
	movq	%r8, 32(%rbp)
	movq	%r9, 40(%rbp)
	movq	16(%rbp), %rax
	movq	(%rax), %rdx
	movq	$1, -32(%rbp)
.L57:
	cmpq	%rdx, -32(%rbp)
	setg	%al
	movzbl	%al, %eax
	testl	%eax, %eax
	jne	.L94
	movq	-32(%rbp), %rax
	leaq	-1(%rax), %rcx
	movq	48(%rbp), %rax
	movq	(%rax,%rcx,8), %rax
	movq	-32(%rbp), %rcx
	subq	$1, %rcx
	leaq	-1(%rax), %r8
	movq	80(%rbp), %rax
	movq	%r8, (%rax,%rcx,8)
	movq	-32(%rbp), %rax
	leaq	-1(%rax), %rcx
	movq	88(%rbp), %rax
	movq	$0, (%rax,%rcx,8)
	movq	-32(%rbp), %rax
	leaq	-1(%rax), %rcx
	movq	56(%rbp), %rax
	movq	$0, (%rax,%rcx,8)
	addq	$1, -32(%rbp)
	jmp	.L57
.L94:
	nop
	movq	$0, -40(%rbp)
	movq	16(%rbp), %rax
	movq	(%rax), %rax
	movq	$1, -48(%rbp)
.L76:
	cmpq	%rax, -48(%rbp)
	setg	%dl
	movzbl	%dl, %edx
	testl	%edx, %edx
	jne	.L95
	movq	-48(%rbp), %rdx
	leaq	-1(%rdx), %rcx
	movq	72(%rbp), %rdx
	movq	$-1, (%rdx,%rcx,8)
	movq	-48(%rbp), %rdx
	movq	%rdx, -56(%rbp)
	movq	-48(%rbp), %rdx
	movq	$1, -16(%rbp)
.L73:
	cmpq	%rdx, -16(%rbp)
	setg	%cl
	movzbl	%cl, %ecx
	testl	%ecx, %ecx
	jne	.L96
	movq	-56(%rbp), %rcx
	leaq	-1(%rcx), %r8
	movq	80(%rbp), %rcx
	movq	(%rcx,%r8,8), %rcx
	testq	%rcx, %rcx
	js	.L60
	movq	-56(%rbp), %rcx
	leaq	-1(%rcx), %r8
	movq	40(%rbp), %rcx
	movq	(%rcx,%r8,8), %r8
	movq	-56(%rbp), %rcx
	leaq	-1(%rcx), %r9
	movq	48(%rbp), %rcx
	movq	(%rcx,%r9,8), %rcx
	addq	%r8, %rcx
	leaq	-1(%rcx), %r8
	leaq	cursors_(%rip), %rcx
	movq	%r8, (%rcx)
	leaq	cursors_(%rip), %rcx
	movq	(%rcx), %r8
	movq	-56(%rbp), %rcx
	leaq	-1(%rcx), %r9
	movq	80(%rbp), %rcx
	movq	(%rcx,%r9,8), %rcx
	subq	%rcx, %r8
	movq	%r8, -64(%rbp)
	movq	-64(%rbp), %r8
	leaq	cursors_(%rip), %rcx
	movq	(%rcx), %r9
	leaq	cursors_(%rip), %rcx
	movq	%r8, 8(%rcx)
.L63:
	leaq	cursors_(%rip), %rcx
	movq	8(%rcx), %rcx
	cmpq	%rcx, %r9
	setl	%cl
	movzbl	%cl, %ecx
	testl	%ecx, %ecx
	jne	.L97
	leaq	cursors_(%rip), %rcx
	movq	8(%rcx), %rcx
	leaq	-1(%rcx), %r8
	movq	24(%rbp), %rcx
	movq	(%rcx,%r8,8), %rcx
	movq	%rcx, -32(%rbp)
	movq	-32(%rbp), %rcx
	leaq	-1(%rcx), %r8
	movq	56(%rbp), %rcx
	movq	(%rcx,%r8,8), %rcx
	testq	%rcx, %rcx
	je	.L98
	leaq	cursors_(%rip), %rcx
	movq	8(%rcx), %rcx
	leaq	1(%rcx), %r8
	leaq	cursors_(%rip), %rcx
	movq	%r8, 8(%rcx)
	jmp	.L63
.L97:
	nop
	movq	-56(%rbp), %rcx
	leaq	-1(%rcx), %r8
	movq	80(%rbp), %rcx
	movq	$-1, (%rcx,%r8,8)
.L60:
	movq	-56(%rbp), %rcx
	leaq	-1(%rcx), %r8
	movq	48(%rbp), %rcx
	movq	(%rcx,%r8,8), %rcx
	movq	-56(%rbp), %r8
	subq	$1, %r8
	leaq	-1(%rcx), %r9
	movq	96(%rbp), %rcx
	movq	%r9, (%rcx,%r8,8)
	movq	-48(%rbp), %rcx
	movq	$1, -8(%rbp)
.L72:
	cmpq	%rcx, -8(%rbp)
	setg	%r8b
	movzbl	%r8b, %r8d
	testl	%r8d, %r8d
	jne	.L99
	movq	-56(%rbp), %r8
	leaq	-1(%r8), %r9
	movq	96(%rbp), %r8
	movq	(%r8,%r9,8), %r8
	testq	%r8, %r8
	js	.L65
	movq	-56(%rbp), %r8
	leaq	-1(%r8), %r9
	movq	40(%rbp), %r8
	movq	(%r8,%r9,8), %r9
	movq	-56(%rbp), %r8
	leaq	-1(%r8), %r10
	movq	48(%rbp), %r8
	movq	(%r8,%r10,8), %r8
	addq	%r9, %r8
	leaq	-1(%r8), %r9
	leaq	cursors_(%rip), %r8
	movq	%r9, (%r8)
	leaq	cursors_(%rip), %r8
	movq	(%r8), %r9
	movq	-56(%rbp), %r8
	leaq	-1(%r8), %r10
	movq	96(%rbp), %r8
	movq	(%r8,%r10,8), %r8
	subq	%r8, %r9
	movq	%r9, -64(%rbp)
	movq	-64(%rbp), %r9
	leaq	cursors_(%rip), %r8
	movq	(%r8), %r10
	leaq	cursors_(%rip), %r8
	movq	%r9, 8(%r8)
.L69:
	leaq	cursors_(%rip), %r8
	movq	8(%r8), %r8
	cmpq	%r8, %r10
	setl	%r8b
	movzbl	%r8b, %r8d
	testl	%r8d, %r8d
	jne	.L100
	leaq	cursors_(%rip), %r8
	movq	8(%r8), %r8
	leaq	-1(%r8), %r9
	movq	24(%rbp), %r8
	movq	(%r8,%r9,8), %r8
	movq	%r8, -32(%rbp)
	movq	-32(%rbp), %r8
	leaq	-1(%r8), %r9
	movq	88(%rbp), %r8
	movq	(%r8,%r9,8), %r8
	cmpq	%r8, -48(%rbp)
	je	.L101
	movq	-32(%rbp), %rcx
	leaq	-1(%rcx), %r9
	movq	88(%rbp), %rcx
	movq	-48(%rbp), %r8
	movq	%r8, (%rcx,%r9,8)
	leaq	cursors_(%rip), %rcx
	movq	(%rcx), %r8
	leaq	cursors_(%rip), %rcx
	movq	8(%rcx), %rcx
	movq	%r8, %r9
	subq	%rcx, %r9
	movq	-56(%rbp), %rcx
	leaq	-1(%rcx), %r8
	subq	$1, %r9
	movq	96(%rbp), %rcx
	movq	%r9, (%rcx,%r8,8)
	movq	-32(%rbp), %rcx
	leaq	-1(%rcx), %r8
	movq	56(%rbp), %rcx
	movq	(%rcx,%r8,8), %rcx
	leaq	-1(%rcx), %r9
	movq	72(%rbp), %rcx
	movq	-56(%rbp), %r8
	movq	%r8, (%rcx,%r9,8)
	movq	-32(%rbp), %rcx
	leaq	-1(%rcx), %r8
	movq	56(%rbp), %rcx
	movq	(%rcx,%r8,8), %rcx
	movq	%rcx, -56(%rbp)
	jmp	.L64
.L101:
	nop
	leaq	cursors_(%rip), %r8
	movq	8(%r8), %r8
	leaq	1(%r8), %r9
	leaq	cursors_(%rip), %r8
	movq	%r9, 8(%r8)
	jmp	.L69
.L100:
	nop
.L65:
	movq	-56(%rbp), %r8
	leaq	-1(%r8), %r9
	movq	72(%rbp), %r8
	movq	(%r8,%r9,8), %r8
	movq	%r8, -56(%rbp)
	cmpq	$-1, -56(%rbp)
	je	.L102
	addq	$1, -8(%rbp)
	jmp	.L72
.L99:
	nop
.L64:
	addq	$1, -16(%rbp)
	jmp	.L73
.L96:
	nop
	jmp	.L59
.L98:
	nop
.L59:
	movq	-32(%rbp), %rdx
	leaq	-1(%rdx), %r8
	movq	56(%rbp), %rdx
	movq	-56(%rbp), %rcx
	movq	%rcx, (%rdx,%r8,8)
	leaq	cursors_(%rip), %rdx
	movq	(%rdx), %rcx
	leaq	cursors_(%rip), %rdx
	movq	8(%rdx), %rdx
	subq	%rdx, %rcx
	movq	%rcx, %r8
	movq	-56(%rbp), %rdx
	leaq	-1(%rdx), %rcx
	subq	$1, %r8
	movq	80(%rbp), %rdx
	movq	%r8, (%rdx,%rcx,8)
	addq	$1, -40(%rbp)
.L75:
	movq	-56(%rbp), %rdx
	leaq	-1(%rdx), %rcx
	movq	72(%rbp), %rdx
	movq	(%rdx,%rcx,8), %rdx
	movq	%rdx, -56(%rbp)
	cmpq	$-1, -56(%rbp)
	je	.L103
	movq	-56(%rbp), %rdx
	leaq	-1(%rdx), %rcx
	movq	48(%rbp), %rdx
	movq	(%rdx,%rcx,8), %rcx
	movq	-56(%rbp), %rdx
	leaq	-1(%rdx), %r8
	movq	96(%rbp), %rdx
	movq	(%rdx,%r8,8), %rdx
	subq	%rdx, %rcx
	leaq	-2(%rcx), %r8
	movq	-56(%rbp), %rdx
	leaq	-1(%rdx), %rcx
	movq	40(%rbp), %rdx
	movq	(%rdx,%rcx,8), %rdx
	leaq	(%r8,%rdx), %rcx
	leaq	cursors_(%rip), %rdx
	movq	%rcx, 8(%rdx)
	leaq	cursors_(%rip), %rdx
	movq	8(%rdx), %rdx
	leaq	-1(%rdx), %rcx
	movq	24(%rbp), %rdx
	movq	(%rdx,%rcx,8), %rdx
	leaq	-1(%rdx), %r8
	movq	56(%rbp), %rdx
	movq	-56(%rbp), %rcx
	movq	%rcx, (%rdx,%r8,8)
	jmp	.L75
.L102:
	nop
	jmp	.L71
.L103:
	nop
.L71:
	addq	$1, -48(%rbp)
	jmp	.L76
.L95:
	nop
	movq	64(%rbp), %rax
	movq	-40(%rbp), %rdx
	movq	%rdx, (%rax)
	movq	64(%rbp), %rax
	movq	(%rax), %rdx
	movq	16(%rbp), %rax
	movq	(%rax), %rax
	cmpq	%rax, %rdx
	je	.L104
	movq	16(%rbp), %rax
	movq	(%rax), %rax
	cmpq	$12, %rax
	jle	.L79
	movq	16(%rbp), %rax
	movq	(%rax), %rax
	leaq	0(,%rax,8), %rdx
	movq	80(%rbp), %rax
	movq	%rdx, %r8
	movl	$0, %edx
	movq	%rax, %rcx
	call	_intel_fast_memset
	movq	%rax, -72(%rbp)
	jmp	.L80
.L79:
	movq	16(%rbp), %rax
	movq	(%rax), %rdx
	movq	$1, -32(%rbp)
.L81:
	cmpq	%rdx, -32(%rbp)
	setg	%al
	movzbl	%al, %eax
	testl	%eax, %eax
	jne	.L105
	movq	-32(%rbp), %rax
	leaq	-1(%rax), %rcx
	movq	80(%rbp), %rax
	movq	$0, (%rax,%rcx,8)
	addq	$1, -32(%rbp)
	jmp	.L81
.L105:
	nop
.L80:
	movq	$0, -24(%rbp)
	movq	16(%rbp), %rax
	movq	(%rax), %rax
	leaq	-1(%rax), %rdx
	movq	$1, -32(%rbp)
	movq	%rdx, %rax
	subq	$1, %rax
	shrq	%rax
	testq	%rdx, %rdx
	jle	.L106
.L87:
	movq	-32(%rbp), %rdx
	leaq	-1(%rdx), %rcx
	movq	56(%rbp), %rdx
	movq	(%rdx,%rcx,8), %rdx
	movq	%rdx, -80(%rbp)
	cmpq	$0, -80(%rbp)
	je	.L83
	movq	-80(%rbp), %rdx
	leaq	-1(%rdx), %r8
	movq	80(%rbp), %rdx
	movq	-32(%rbp), %rcx
	movq	%rcx, (%rdx,%r8,8)
	jmp	.L84
.L83:
	addq	$1, -24(%rbp)
	movq	-24(%rbp), %rdx
	leaq	-1(%rdx), %r8
	movq	96(%rbp), %rdx
	movq	-32(%rbp), %rcx
	movq	%rcx, (%rdx,%r8,8)
.L84:
	movq	56(%rbp), %rdx
	movq	-32(%rbp), %rcx
	movq	(%rdx,%rcx,8), %rdx
	movq	%rdx, -80(%rbp)
	cmpq	$0, -80(%rbp)
	je	.L85
	movq	-80(%rbp), %rdx
	leaq	-1(%rdx), %rcx
	movq	-32(%rbp), %rdx
	leaq	1(%rdx), %r8
	movq	80(%rbp), %rdx
	movq	%r8, (%rdx,%rcx,8)
	jmp	.L86
.L85:
	addq	$1, -24(%rbp)
	movq	-24(%rbp), %rdx
	leaq	-1(%rdx), %rcx
	movq	-32(%rbp), %rdx
	leaq	1(%rdx), %r8
	movq	96(%rbp), %rdx
	movq	%r8, (%rdx,%rcx,8)
.L86:
	addq	$2, -32(%rbp)
	movq	%rax, %rdx
	subq	$1, %rax
	testq	%rdx, %rdx
	je	.L107
	jmp	.L87
.L106:
	nop
	jmp	.L82
.L107:
	nop
.L82:
	movq	16(%rbp), %rax
	movq	(%rax), %rax
	andl	$1, %eax
	testq	%rax, %rax
	je	.L88
	movq	16(%rbp), %rax
	movq	(%rax), %rax
	leaq	-1(%rax), %rdx
	movq	56(%rbp), %rax
	movq	(%rax,%rdx,8), %rax
	movq	%rax, -80(%rbp)
	cmpq	$0, -80(%rbp)
	je	.L89
	movq	-80(%rbp), %rax
	leaq	-1(%rax), %rcx
	movq	16(%rbp), %rax
	movq	(%rax), %rdx
	movq	80(%rbp), %rax
	movq	%rdx, (%rax,%rcx,8)
	jmp	.L88
.L89:
	addq	$1, -24(%rbp)
	movq	-24(%rbp), %rax
	leaq	-1(%rax), %rcx
	movq	16(%rbp), %rax
	movq	(%rax), %rdx
	movq	96(%rbp), %rax
	movq	%rdx, (%rax,%rcx,8)
.L88:
	movq	$0, -24(%rbp)
	movq	16(%rbp), %rax
	movq	(%rax), %rax
	movq	$1, -32(%rbp)
.L92:
	cmpq	%rax, -32(%rbp)
	setg	%dl
	movzbl	%dl, %edx
	testl	%edx, %edx
	jne	.L55
	movq	-32(%rbp), %rdx
	leaq	-1(%rdx), %rcx
	movq	80(%rbp), %rdx
	movq	(%rdx,%rcx,8), %rdx
	testq	%rdx, %rdx
	jne	.L108
	addq	$1, -24(%rbp)
	movq	-24(%rbp), %rdx
	leaq	-1(%rdx), %rcx
	movq	96(%rbp), %rdx
	movq	(%rdx,%rcx,8), %rdx
	leaq	-1(%rdx), %r8
	movq	56(%rbp), %rdx
	movq	-32(%rbp), %rcx
	movq	%rcx, (%rdx,%r8,8)
	jmp	.L91
.L108:
	nop
.L91:
	addq	$1, -32(%rbp)
	jmp	.L92
.L104:
	nop
.L55:
	addq	$112, %rsp
	popq	%rbp
	ret
	.seh_endproc
	.comm	cursors_, 16, 4
	.ident	"GCC: (MinGW-W64 x86_64-ucrt-posix-seh, built by Brecht Sanders, r3) 16.2.0"
	.def	_intel_fast_memset;	.scl	2;	.type	32;	.endef
	.def	_intel_fast_memset;	.scl	2;	.type	32;	.endef
