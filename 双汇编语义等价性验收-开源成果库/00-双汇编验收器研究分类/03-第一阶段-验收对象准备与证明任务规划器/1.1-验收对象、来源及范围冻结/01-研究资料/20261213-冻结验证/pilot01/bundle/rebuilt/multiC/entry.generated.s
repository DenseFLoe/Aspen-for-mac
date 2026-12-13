	.def	@feat.00;
	.scl	3;
	.type	0;
	.endef
	.globl	@feat.00
.set @feat.00, 0
	.file	"entry.c"
	.def	twice;
	.scl	2;
	.type	32;
	.endef
	.text
	.globl	twice                           # -- Begin function twice
	.p2align	4
twice:                                  # @twice
# %bb.0:
	pushq	%rax
	movl	%ecx, 4(%rsp)
	movl	4(%rsp), %eax
	addl	%eax, %eax
	movl	gain(%rip), %ecx
	addl	%ecx, %eax
	popq	%rcx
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
	subq	$40, %rsp
	movl	$4, %ecx
	callq	twice
	addq	$40, %rsp
	retq
                                        # -- End function
	.section	.drectve,"yni"
	.ascii	" /EXPORT:twice"
	.addrsig
	.addrsig_sym twice
	.addrsig_sym gain
