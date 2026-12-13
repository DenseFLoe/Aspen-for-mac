	.def	@feat.00;
	.scl	3;
	.type	0;
	.endef
	.globl	@feat.00
.set @feat.00, 0
	.file	"gain.c"
	.data
	.globl	gain                            # @gain
	.p2align	2, 0x0
gain:
	.long	11                              # 0xb

	.addrsig
