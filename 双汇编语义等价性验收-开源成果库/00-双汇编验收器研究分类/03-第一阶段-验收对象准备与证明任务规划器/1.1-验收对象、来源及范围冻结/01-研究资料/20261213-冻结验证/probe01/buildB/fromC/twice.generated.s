	.def	@feat.00;
	.scl	3;
	.type	0;
	.endef
	.globl	@feat.00
.set @feat.00, 0
	.file	"twice.c"
	.def	twice;
	.scl	2;
	.type	32;
	.endef
	.text
	.globl	twice                           # -- Begin function twice
	.p2align	4
twice:                                  # @twice
# %bb.0:
                                        # kill: def $ecx killed $ecx def $rcx
	movl	gain(%rip), %eax
	leal	(%rax,%rcx,2), %eax
	retq
                                        # -- End function
	.def	entry;
	.scl	2;
	.type	32;
	.endef
	.globl	entry                           # -- Begin function entry
	.p2align	4
entry:                                  # @entry
# %bb.0:
	movl	gain(%rip), %eax
	addl	$8, %eax
	retq
                                        # -- End function
	.data
	.globl	gain                            # @gain
	.p2align	2, 0x0
gain:
	.long	11                              # 0xb

	.section	.drectve,"yni"
	.ascii	" /EXPORT:twice"
	.addrsig
	.addrsig_sym gain
