	.file	"Utils.c"
	.text
	.p2align 4
	.globl	_ZydisCalcAbsoluteAddress
	.def	_ZydisCalcAbsoluteAddress;	.scl	2;	.type	32;	.endef
_ZydisCalcAbsoluteAddress:
LFB115:
	.cfi_startproc
	pushl	%esi
	.cfi_def_cfa_offset 8
	.cfi_offset 6, -8
	pushl	%ebx
	.cfi_def_cfa_offset 12
	.cfi_offset 3, -12
	movl	16(%esp), %esi
	movl	28(%esp), %eax
	movl	20(%esp), %ecx
	testl	%esi, %esi
	movl	24(%esp), %ebx
	sete	%dl
	testl	%eax, %eax
	sete	%al
	orb	%al, %dl
	jne	L2
	movl	12(%esp), %edx
	testl	%edx, %edx
	je	L2
	movl	32(%esi), %edx
	cmpl	$2, %edx
	je	L3
	cmpl	$4, %edx
	je	L4
	.p2align 4
	.p2align 3
L2:
	movl	$-2146435068, %eax
L1:
	popl	%ebx
	.cfi_remember_state
	.cfi_restore 3
	.cfi_def_cfa_offset 8
	popl	%esi
	.cfi_restore 6
	.cfi_def_cfa_offset 4
	ret
	.p2align 4,,10
	.p2align 3
L4:
	.cfi_restore_state
	cmpb	$0, 40(%esi)
	je	L2
	cmpb	$0, 41(%esi)
	je	L2
	movl	12(%esp), %eax
	movzbl	8(%eax), %edx
	movl	28(%esp), %eax
	addl	%edx, %ecx
	adcl	$0, %ebx
	addl	48(%esi), %ecx
	adcl	52(%esi), %ebx
	movl	%ebx, 4(%eax)
	movl	%ecx, (%eax)
	movl	12(%esp), %eax
	movl	(%eax), %eax
	testl	%eax, %eax
	je	L8
	subl	$1, %eax
	cmpl	$4, %eax
	ja	L2
	movl	12(%esp), %eax
	cmpb	$16, 22(%eax)
	je	L17
	.p2align 4
	.p2align 3
L8:
	movl	$1048576, %eax
	jmp	L1
	.p2align 4,,10
	.p2align 3
L3:
	cmpb	$0, 64(%esi)
	je	L2
	movl	48(%esi), %edx
	cmpl	$196, %edx
	je	L18
	cmpl	$197, %edx
	je	L19
	testl	%edx, %edx
	jne	L2
	movl	52(%esi), %eax
	testl	%eax, %eax
	jne	L2
	movl	12(%esp), %eax
	movzbl	23(%eax), %edx
	cmpb	$32, %dl
	je	L9
	cmpb	$64, %dl
	je	L10
	cmpb	$16, %dl
	jne	L2
	movl	72(%esi), %eax
	movl	28(%esp), %ebx
	xorl	%edx, %edx
	andl	$65535, %eax
	movl	%edx, 4(%ebx)
	movl	%eax, (%ebx)
	jmp	L8
	.p2align 4,,10
	.p2align 3
L18:
	movl	12(%esp), %eax
	addl	72(%esi), %ecx
	movzbl	8(%eax), %eax
	addl	%eax, %ecx
	movl	28(%esp), %eax
	movl	%ecx, (%eax)
	movl	$0, 4(%eax)
	jmp	L8
	.p2align 4,,10
	.p2align 3
L19:
	movl	12(%esp), %eax
	addl	72(%esi), %ecx
	adcl	76(%esi), %ebx
	movzbl	8(%eax), %eax
	addl	%eax, %ecx
	movl	28(%esp), %eax
	adcl	$0, %ebx
	movl	%ecx, (%eax)
	movl	%ebx, 4(%eax)
	jmp	L8
L17:
	cmpl	$1761, 4(%eax)
	je	L8
	movl	28(%esp), %eax
	andl	$65535, %ecx
	xorl	%ebx, %ebx
	movl	%ecx, (%eax)
	movl	%ebx, 4(%eax)
	jmp	L8
L10:
	movl	72(%esi), %eax
	movl	76(%esi), %edx
	movl	28(%esp), %ebx
	movl	%eax, (%ebx)
	movl	%edx, 4(%ebx)
	jmp	L8
L9:
	movl	28(%esp), %eax
	movl	72(%esi), %ebx
	movl	$0, 4(%eax)
	movl	%ebx, (%eax)
	jmp	L8
	.cfi_endproc
LFE115:
	.p2align 4
	.globl	_ZydisCalcAbsoluteAddressEx
	.def	_ZydisCalcAbsoluteAddressEx;	.scl	2;	.type	32;	.endef
_ZydisCalcAbsoluteAddressEx:
LFB116:
	.cfi_startproc
	subl	$24, %esp
	.cfi_def_cfa_offset 28
	movl	28(%esp), %ecx
	movl	32(%esp), %eax
	movl	%ebx, 8(%esp)
	.cfi_offset 3, -20
	movl	36(%esp), %ebx
	movl	44(%esp), %edx
	movl	%esi, 12(%esp)
	.cfi_offset 6, -16
	movl	40(%esp), %esi
	movl	%ebx, (%esp)
	movl	48(%esp), %ebx
	movl	%esi, 4(%esp)
	testl	%ecx, %ecx
	je	L21
	testl	%eax, %eax
	je	L21
	testl	%edx, %edx
	je	L21
	testl	%ebx, %ebx
	je	L21
	cmpl	$2, 32(%eax)
	jne	L25
	movl	%edi, 16(%esp)
	.cfi_offset 7, -12
	movl	48(%eax), %edi
	movl	%ebp, 20(%esp)
	.cfi_offset 5, -8
	testl	%edi, %edi
	jne	L26
	movl	52(%eax), %esi
	movl	%esi, %ebp
	testl	%esi, %esi
	je	L38
	movl	72(%eax), %esi
	movl	76(%eax), %edi
	movl	%esi, (%esp)
	movl	%edi, 4(%esp)
L28:
	movzbl	56(%eax), %edi
	movl	4(%edx,%ebp,8), %esi
	movl	(%edx,%ebp,8), %eax
	imull	%edi, %esi
	mull	%edi
	addl	%esi, %edx
	addl	%eax, (%esp)
	adcl	%edx, 4(%esp)
L29:
	movzbl	23(%ecx), %eax
	cmpb	$32, %al
	je	L30
	cmpb	$64, %al
	je	L31
	cmpb	$16, %al
	jne	L39
	movl	(%esp), %eax
	xorl	%edx, %edx
	movl	%edx, 4(%ebx)
	andl	$65535, %eax
	movl	%eax, (%ebx)
L32:
	movl	16(%esp), %edi
	.cfi_remember_state
	.cfi_restore 7
	movl	20(%esp), %ebp
	.cfi_restore 5
	movl	$1048576, %eax
	movl	8(%esp), %ebx
	movl	12(%esp), %esi
	addl	$24, %esp
	.cfi_restore 3
	.cfi_restore 6
	.cfi_def_cfa_offset 4
	ret
	.p2align 4,,10
	.p2align 3
L26:
	.cfi_restore_state
	leal	-196(%edi), %esi
	cmpl	$1, %esi
	ja	L40
L38:
	movl	16(%esp), %edi
	.cfi_restore 7
	movl	20(%esp), %ebp
	.cfi_restore 5
L25:
	movl	4(%esp), %esi
	movl	%ebx, 44(%esp)
	movl	(%esp), %ebx
	movl	%eax, 32(%esp)
	movl	%esi, 40(%esp)
	movl	12(%esp), %esi
	movl	%ebx, 36(%esp)
	movl	8(%esp), %ebx
	movl	%ecx, 28(%esp)
	addl	$24, %esp
	.cfi_restore 3
	.cfi_restore 6
	.cfi_def_cfa_offset 4
	jmp	_ZydisCalcAbsoluteAddress
	.p2align 4,,10
	.p2align 3
L39:
	.cfi_def_cfa_offset 28
	.cfi_offset 3, -20
	.cfi_offset 5, -8
	.cfi_offset 6, -16
	.cfi_offset 7, -12
	movl	16(%esp), %edi
	.cfi_restore 7
	movl	20(%esp), %ebp
	.cfi_restore 5
L21:
	movl	8(%esp), %ebx
	movl	12(%esp), %esi
	movl	$-2146435068, %eax
	addl	$24, %esp
	.cfi_restore 3
	.cfi_restore 6
	.cfi_def_cfa_offset 4
	ret
	.p2align 4,,10
	.p2align 3
L40:
	.cfi_def_cfa_offset 28
	.cfi_offset 3, -20
	.cfi_offset 5, -8
	.cfi_offset 6, -16
	.cfi_offset 7, -12
	movl	(%edx,%edi,8), %esi
	movl	4(%edx,%edi,8), %edi
	addl	72(%eax), %esi
	adcl	76(%eax), %edi
	movl	%edi, 4(%esp)
	movl	52(%eax), %edi
	movl	%esi, (%esp)
	movl	%edi, %ebp
	testl	%edi, %edi
	je	L29
	jmp	L28
	.p2align 4,,10
	.p2align 3
L31:
	movl	(%esp), %eax
	movl	4(%esp), %edx
	movl	%eax, (%ebx)
	movl	%edx, 4(%ebx)
	jmp	L32
	.p2align 4,,10
	.p2align 3
L30:
	movl	(%esp), %eax
	xorl	%edx, %edx
	movl	%edx, 4(%ebx)
	movl	%eax, (%ebx)
	jmp	L32
	.cfi_endproc
LFE116:
	.ident	"GCC: (MinGW-W64 i686-ucrt-posix-dwarf, built by Brecht Sanders, r3) 16.2.0"
