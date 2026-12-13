	.file	"A.c"
	.text
	.globl	calc
	.def	calc;	.scl	2;	.type	32;	.endef
calc:
	pushq	%rbp
	movq	%rsp, %rbp
	movl	%ecx, 16(%rbp)
	movl	16(%rbp), %edx
	movl	%edx, %eax
	sall	$3, %eax
	addl	%edx, %eax
	leal	7(%rax), %edx
	movl	16(%rbp), %eax
	shrl	$3, %eax
	xorl	%edx, %eax
	popq	%rbp
	ret
