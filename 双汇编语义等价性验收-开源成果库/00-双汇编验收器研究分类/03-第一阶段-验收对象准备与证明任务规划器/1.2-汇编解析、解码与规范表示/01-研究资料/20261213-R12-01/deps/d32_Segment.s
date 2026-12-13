	.file	"Segment.c"
	.text
	.section .rdata,"dr"
LC0:
	.ascii "deps/zydis/src/Segment.c\0"
LC1:
	.ascii "0\0"
	.text
	.p2align 4
	.globl	_ZydisGetInstructionSegments
	.def	_ZydisGetInstructionSegments;	.scl	2;	.type	32;	.endef
_ZydisGetInstructionSegments:
LFB115:
	.cfi_startproc
	subl	$40, %esp
	.cfi_def_cfa_offset 44
	movl	44(%esp), %edx
	movl	48(%esp), %eax
	testl	%edx, %edx
	je	L31
	testl	%eax, %eax
	je	L31
	movl	%ebx, 24(%esp)
	xorl	%ecx, %ecx
	movl	%esi, 28(%esp)
	movl	%edi, 32(%esp)
	movl	%ebp, 36(%esp)
	.cfi_offset 3, -20
	.cfi_offset 6, -16
	.cfi_offset 7, -12
	.cfi_offset 5, -8
	movl	$0, 68(%eax)
	movl	$0, 72(%eax)
L3:
	movl	$0, (%eax,%ecx)
	movl	$0, 4(%eax,%ecx)
	addl	$8, %ecx
	cmpl	$72, %ecx
	jb	L3
	movzbl	104(%edx), %esi
	movl	%esi, %ebx
	testb	%bl, %bl
	jne	L57
	.p2align 4
	.p2align 3
L5:
	movl	12(%edx), %esi
	cmpl	$4, %esi
	je	L8
	ja	L9
	cmpl	$2, %esi
	je	L10
	cmpl	$3, %esi
	jne	L58
	movzbl	241(%edx), %ebx
	movzbl	240(%edx), %ecx
	movl	$4, %edi
	movb	%bl, 15(%esp)
L15:
	movzbl	(%eax), %ebp
	movl	%ebp, %ebx
	addl	$1, %ebp
	movzbl	%bl, %ebx
	movb	%cl, 8(%eax,%ebx,8)
	movl	%ebp, %ecx
	movl	%edi, 4(%eax,%ebx,8)
	movb	%cl, (%eax)
	movzbl	15(%esp), %ecx
	movb	%cl, 9(%eax,%ebx,8)
	movl	$1, %ecx
L16:
	movl	%ebp, %ebx
	movzbl	%bl, %edi
	movl	$7, 4(%eax,%edi,8)
	testb	%bl, %bl
	je	L22
	movzbl	(%eax,%edi,8), %ebx
	addb	1(%eax,%edi,8), %bl
	movb	%bl, 8(%eax,%edi,8)
L23:
	leal	1(%ebp), %ebx
	movb	%bl, (%eax)
	movb	%cl, 9(%eax,%edi,8)
	movl	32(%edx), %ecx
	movb	%bl, 15(%esp)
	movl	36(%edx), %ebx
	movl	%ecx, 16(%esp)
	andl	$1, %ecx
	movl	%ebx, 20(%esp)
	movl	%ecx, %edi
	xorl	%ebx, %ebx
	orl	%ebx, %edi
	je	L24
	movzbl	15(%esp), %ebx
	movl	$8, 4(%eax,%ebx,8)
	movzbl	250(%edx), %ecx
	movb	%cl, 8(%eax,%ebx,8)
	leal	2(%ebp), %ecx
	movb	%cl, (%eax)
	movb	$1, 9(%eax,%ebx,8)
L24:
	movl	16(%esp), %ecx
	xorl	%ebx, %ebx
	andl	$2, %ecx
	orl	%ebx, %ecx
	je	L25
	movzbl	(%eax), %ecx
	leal	(%eax,%ecx,8), %edi
	movl	%ecx, %ebx
	movl	$9, 4(%edi)
	movzbl	254(%edx), %ecx
	addl	$1, %ebx
	movb	%cl, 8(%edi)
	movb	%bl, (%eax)
	movb	$1, 9(%edi)
L25:
	movzbl	264(%edx), %ebx
	testb	%bl, %bl
	je	L26
	movzbl	(%eax), %ebp
	shrb	$3, %bl
	movl	%ebp, %ecx
	movzbl	%cl, %edi
	movl	$10, 4(%eax,%edi,8)
	movzbl	265(%edx), %ecx
	movb	%cl, 8(%eax,%edi,8)
	leal	1(%ebp), %ecx
	movb	%cl, (%eax)
	movb	%bl, 9(%eax,%edi,8)
L26:
	movzbl	288(%edx), %ebx
	testb	%bl, %bl
	je	L27
	movzbl	(%eax), %ebp
	shrb	$3, %bl
	movl	%ebp, %ecx
	movzbl	%cl, %edi
	movl	$11, 4(%eax,%edi,8)
	movzbl	289(%edx), %ecx
	movb	%cl, 8(%eax,%edi,8)
	leal	1(%ebp), %ecx
	movb	%cl, (%eax)
	movb	%bl, 9(%eax,%edi,8)
L27:
	movzbl	312(%edx), %ebx
	testb	%bl, %bl
	je	L28
	movzbl	(%eax), %ebp
	shrb	$3, %bl
	movl	%ebp, %ecx
	movzbl	%cl, %edi
	movl	$11, 4(%eax,%edi,8)
	movzbl	313(%edx), %ecx
	movb	%cl, 8(%eax,%edi,8)
	leal	1(%ebp), %ecx
	movb	%cl, (%eax)
	movb	%bl, 9(%eax,%edi,8)
L28:
	cmpl	$1, %esi
	jne	L30
	movzbl	(%eax), %ebx
	movl	$7, 4(%eax,%ebx,8)
	movzbl	8(%edx), %edx
	movl	%ebx, %ecx
	addl	$1, %ecx
	subl	$1, %edx
	movb	%dl, 8(%eax,%ebx,8)
	movb	%cl, (%eax)
	movb	$1, 9(%eax,%ebx,8)
L30:
	movl	24(%esp), %ebx
	.cfi_restore 3
	movl	28(%esp), %esi
	.cfi_restore 6
	movl	$1048576, %eax
	movl	32(%esp), %edi
	.cfi_restore 7
	movl	36(%esp), %ebp
	.cfi_restore 5
	addl	$40, %esp
	.cfi_def_cfa_offset 4
	ret
	.p2align 4,,10
	.p2align 3
L31:
	.cfi_def_cfa_offset 44
	movl	$-2146435068, %eax
	addl	$40, %esp
	.cfi_def_cfa_offset 4
	ret
	.p2align 4,,10
	.p2align 3
L57:
	.cfi_def_cfa_offset 44
	.cfi_offset 3, -20
	.cfi_offset 5, -8
	.cfi_offset 6, -16
	.cfi_offset 7, -12
	movl	32(%edx), %ecx
	movl	36(%edx), %ebx
	shrdl	$2, %ebx, %ecx
	andl	$1, %ecx
	je	L6
	movl	%esi, %ecx
	leal	-1(%esi), %ebx
	xorl	%edi, %edi
	cmpb	$1, %cl
	je	L7
	movb	%bl, 9(%eax)
	movl	$2, %esi
	movl	$1, %edi
	movl	$1, 4(%eax)
L7:
	movb	%bl, 8(%eax,%edi,8)
	movl	%esi, %ebx
	movl	$2, 4(%eax,%edi,8)
	movb	%bl, (%eax)
	movb	$1, 9(%eax,%edi,8)
	jmp	L5
	.p2align 4,,10
	.p2align 3
L22:
	movb	$0, 8(%eax)
	jmp	L23
	.p2align 4,,10
	.p2align 3
L58:
	movl	16(%edx), %ecx
	cmpl	$3, %ecx
	ja	L17
	cmpl	$1, %ecx
	ja	L18
	testl	%ecx, %ecx
	jne	L20
L19:
	movzbl	(%eax), %ebp
	movl	$1, %ecx
	jmp	L16
	.p2align 4,,10
	.p2align 3
L9:
	cmpl	$5, %esi
	jne	L19
	movb	$4, 15(%esp)
	movzbl	244(%edx), %ecx
	movl	$6, %edi
	jmp	L15
	.p2align 4,,10
	.p2align 3
L6:
	movl	%esi, %ebx
	movl	$1, 4(%eax)
	movb	$1, (%eax)
	movb	%bl, 9(%eax)
	jmp	L5
	.p2align 4,,10
	.p2align 3
L10:
	movb	$3, 15(%esp)
	movzbl	240(%edx), %ecx
	movl	$3, %edi
	jmp	L15
	.p2align 4,,10
	.p2align 3
L8:
	movb	$4, 15(%esp)
	movzbl	246(%edx), %ecx
	movl	$5, %edi
	jmp	L15
	.p2align 4,,10
	.p2align 3
L20:
	movzbl	(%eax), %ebp
	movl	$2, %ecx
	jmp	L16
	.p2align 4,,10
	.p2align 3
L18:
	movzbl	(%eax), %ebp
	movl	$3, %ecx
	jmp	L16
	.p2align 4,,10
	.p2align 3
L17:
	cmpl	$8, %ecx
	je	L20
	movl	$120, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC1, (%esp)
	call	__assert
	.cfi_endproc
LFE115:
	.ident	"GCC: (MinGW-W64 i686-ucrt-posix-dwarf, built by Brecht Sanders, r3) 16.2.0"
	.def	__assert;	.scl	2;	.type	32;	.endef
