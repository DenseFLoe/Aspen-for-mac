	.file	"Zydis.c"
	.text
	.p2align 4
	.globl	ZydisGetVersion
	.def	ZydisGetVersion;	.scl	2;	.type	32;	.endef
	.seh_proc	ZydisGetVersion
ZydisGetVersion:
	.seh_endprologue
	movabsq	$1125904201809920, %rax
	ret
	.seh_endproc
	.p2align 4
	.globl	ZydisIsFeatureEnabled
	.def	ZydisIsFeatureEnabled;	.scl	2;	.type	32;	.endef
	.seh_proc	ZydisIsFeatureEnabled
ZydisIsFeatureEnabled:
	.seh_endprologue
	cmpl	$2, %ecx
	ja	.L4
	cmpl	$1, %ecx
	movl	$1048578, %eax
	sbbl	$-1, %eax
	ret
	.p2align 4,,10
	.p2align 3
.L4:
	subl	$3, %ecx
	cmpl	$3, %ecx
	sbbl	%eax, %eax
	andl	$2147483646, %eax
	subl	$2146435068, %eax
	ret
	.seh_endproc
	.ident	"GCC: (MinGW-W64 x86_64-ucrt-posix-seh, built by Brecht Sanders, r3) 16.2.0"
