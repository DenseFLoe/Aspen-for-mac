	.file	"B.c"
	.text
	.p2align 4
	.globl	calc
	.def	calc;	.scl	2;	.type	32;	.endef
calc:
	leal	7(%rcx,%rcx,8), %eax
	shrl	$3, %ecx
	xorl	%ecx, %eax
	ret
