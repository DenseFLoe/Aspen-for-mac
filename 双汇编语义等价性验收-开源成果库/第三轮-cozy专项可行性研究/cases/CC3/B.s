	.text
	.def	@feat.00;
	.scl	3;
	.type	0;
	.endef
	.globl	@feat.00
.set @feat.00, 0
	.file	"B.c"
	.def	calc;
	.scl	2;
	.type	32;
	.endef
	.globl	calc                            # -- Begin function calc
	.p2align	4, 0x90
calc:                                   # @calc
# %bb.0:
                                        # kill: def $ecx killed $ecx def $rcx
	testl	%ecx, %ecx
	je	.LBB0_1
# %bb.2:
	leal	-1(%rcx), %eax
	leal	-2(%rcx), %edx
	imulq	%rax, %rdx
                                        # kill: def $eax killed $eax killed $rax
	imull	%eax, %eax
	shrq	%rdx
	addl	%ecx, %eax
	subl	%edx, %eax
	retq
.LBB0_1:
	xorl	%eax, %eax
	retq
                                        # -- End function
