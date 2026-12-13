	.file	"A.c"
	.text
	.globl	calc
	.def	calc;	.scl	2;	.type	32;	.endef
calc:
	pushq	%rbp
	movq	%rsp, %rbp
	subq	$16, %rsp
	movl	%ecx, 16(%rbp)
	movl	$0, -4(%rbp)
	jmp	.L2
.L3:
	movl	16(%rbp), %eax
	addl	%eax, -4(%rbp)
	subl	$1, 16(%rbp)
.L2:
	cmpl	$0, 16(%rbp)
	jne	.L3
	movl	-4(%rbp), %eax
	leave
	ret
