	.def	@feat.00;
	.scl	3;
	.type	0;
	.endef
	.globl	@feat.00
.set @feat.00, 1
	.file	"value.c"
	.def	_entry;
	.scl	2;
	.type	32;
	.endef
	.text
	.globl	_entry                          # -- Begin function entry
	.p2align	4
_entry:                                 # @entry
# %bb.0:
	movl	$42, %eax
	retl
                                        # -- End function
	.addrsig
