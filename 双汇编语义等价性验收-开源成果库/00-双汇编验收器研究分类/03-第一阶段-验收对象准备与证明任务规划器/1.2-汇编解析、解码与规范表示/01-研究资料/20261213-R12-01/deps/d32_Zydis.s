	.file	"Zydis.c"
	.text
	.p2align 4
	.globl	_ZydisGetVersion
	.def	_ZydisGetVersion;	.scl	2;	.type	32;	.endef
_ZydisGetVersion:
LFB14:
	.cfi_startproc
	xorl	%eax, %eax
	movl	$262145, %edx
	ret
	.cfi_endproc
LFE14:
	.p2align 4
	.globl	_ZydisIsFeatureEnabled
	.def	_ZydisIsFeatureEnabled;	.scl	2;	.type	32;	.endef
_ZydisIsFeatureEnabled:
LFB15:
	.cfi_startproc
	movl	4(%esp), %eax
	cmpl	$2, %eax
	ja	L4
	cmpl	$1, %eax
	movl	$1048578, %eax
	sbbl	$-1, %eax
	ret
	.p2align 4,,10
	.p2align 3
L4:
	subl	$3, %eax
	cmpl	$3, %eax
	sbbl	%eax, %eax
	andl	$2147483646, %eax
	subl	$2146435068, %eax
	ret
	.cfi_endproc
LFE15:
	.ident	"GCC: (MinGW-W64 i686-ucrt-posix-dwarf, built by Brecht Sanders, r3) 16.2.0"
