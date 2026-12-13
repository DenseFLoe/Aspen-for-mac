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
	leal	(%rcx,%rcx,8), %eax
	addl	$7, %eax
	shrl	$3, %ecx
	xorl	%ecx, %eax
	retq
                                        # -- End function
	.addrsig
