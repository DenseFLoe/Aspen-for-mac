	.file	"Register.c"
	.text
	.p2align 4
	.globl	_ZydisRegisterEncode
	.def	_ZydisRegisterEncode;	.scl	2;	.type	32;	.endef
_ZydisRegisterEncode:
LFB14:
	.cfi_startproc
	movl	4(%esp), %edx
	leal	-1(%edx), %eax
	cmpl	$18, %eax
	ja	L5
	leal	-11(%edx), %eax
	cmpl	$1, %eax
	jbe	L5
	leal	(%edx,%edx,2), %edx
	movzbl	8(%esp), %eax
	sall	$2, %edx
	movl	_REG_CLASS_LOOKUP(%edx), %ecx
	movl	_REG_CLASS_LOOKUP+4(%edx), %edx
	subl	%ecx, %edx
	cmpl	%eax, %edx
	jnb	L7
L5:
	xorl	%eax, %eax
	ret
	.p2align 4,,10
	.p2align 3
L7:
	addl	%ecx, %eax
	ret
	.cfi_endproc
LFE14:
	.p2align 4
	.globl	_ZydisRegisterGetId
	.def	_ZydisRegisterGetId;	.scl	2;	.type	32;	.endef
_ZydisRegisterGetId:
LFB15:
	.cfi_startproc
	movl	4(%esp), %eax
	cmpl	$265, %eax
	ja	L10
	leal	(%eax,%eax,2), %eax
	movzbl	_REG_LOOKUP+4(,%eax,4), %eax
	ret
	.p2align 4,,10
	.p2align 3
L10:
	movl	$-1, %eax
	ret
	.cfi_endproc
LFE15:
	.p2align 4
	.globl	_ZydisRegisterGetClass
	.def	_ZydisRegisterGetClass;	.scl	2;	.type	32;	.endef
_ZydisRegisterGetClass:
LFB16:
	.cfi_startproc
	movl	4(%esp), %eax
	xorl	%edx, %edx
	cmpl	$265, %eax
	ja	L11
	leal	(%eax,%eax,2), %eax
	movl	_REG_LOOKUP(,%eax,4), %edx
L11:
	movl	%edx, %eax
	ret
	.cfi_endproc
LFE16:
	.p2align 4
	.globl	_ZydisRegisterGetWidth
	.def	_ZydisRegisterGetWidth;	.scl	2;	.type	32;	.endef
_ZydisRegisterGetWidth:
LFB17:
	.cfi_startproc
	movl	8(%esp), %eax
	xorl	%edx, %edx
	cmpl	$265, %eax
	ja	L14
	movl	4(%esp), %edx
	leal	(%eax,%eax,2), %eax
	testl	%edx, %edx
	jne	L16
	movzwl	_REG_LOOKUP+8(,%eax,4), %edx
L14:
	movl	%edx, %eax
	ret
	.p2align 4,,10
	.p2align 3
L16:
	movzwl	_REG_LOOKUP+6(,%eax,4), %edx
	movl	%edx, %eax
	ret
	.cfi_endproc
LFE17:
	.section .rdata,"dr"
LC0:
	.ascii "deps/zydis/src/Register.c\0"
	.align 4
LC1:
	.ascii "reg_class < (sizeof(STATIC_MAPPING) / sizeof((STATIC_MAPPING)[0]))\0"
	.text
	.p2align 4
	.globl	_ZydisRegisterGetLargestEnclosing
	.def	_ZydisRegisterGetLargestEnclosing;	.scl	2;	.type	32;	.endef
_ZydisRegisterGetLargestEnclosing:
LFB18:
	.cfi_startproc
	subl	$20, %esp
	.cfi_def_cfa_offset 24
	movl	24(%esp), %ecx
	cmpl	$5, %ecx
	ja	L19
	cmpl	$265, 28(%esp)
	ja	L19
	movl	28(%esp), %eax
	leal	(%eax,%eax), %edx
	movl	28(%esp), %eax
	addl	%edx, %eax
	movl	_REG_LOOKUP(,%eax,4), %eax
	testl	%eax, %eax
	je	L18
	cmpl	$4, %eax
	jne	L21
	testl	%ecx, %ecx
	jne	L19
L21:
	movl	%ebx, 12(%esp)
	movl	%esi, 16(%esp)
	.cfi_offset 3, -12
	.cfi_offset 6, -8
	cmpl	$19, %eax
	ja	L52
	cmpl	$3, %ecx
	je	L25
	ja	L33
	cmpl	$1, %ecx
	je	L25
	cmpl	$2, %ecx
	jne	L34
L33:
	xorl	%ebx, %ebx
	xorl	%esi, %esi
L24:
	leal	(%eax,%eax,2), %ecx
	addl	%ebx, %ecx
	movl	_STATIC_MAPPING.1(,%ecx,4), %ecx
	testl	%ecx, %ecx
	jne	L26
	addl	28(%esp), %edx
	movzbl	_REG_LOOKUP+4(,%edx,4), %edx
	cmpl	$4, %eax
	ja	L27
	cmpl	$1, %eax
	jne	L28
	movzbl	_GPR8_MAPPING.0(%edx), %edx
L28:
	movl	%esi, %ecx
	leal	37(%edx), %eax
	cmpb	$1, %cl
	je	L51
	leal	53(%edx), %eax
	addl	$21, %edx
	cmpb	$2, %cl
	movl	12(%esp), %ebx
	.cfi_restore 3
	cmovne	%edx, %eax
	movl	16(%esp), %esi
	.cfi_restore 6
	jmp	L18
	.p2align 4,,10
	.p2align 3
L19:
	xorl	%eax, %eax
L18:
	addl	$20, %esp
	.cfi_def_cfa_offset 4
	ret
	.p2align 4,,10
	.p2align 3
L27:
	.cfi_def_cfa_offset 24
	.cfi_offset 3, -12
	.cfi_offset 6, -8
	leal	-7(%eax), %ebx
	leal	152(%edx), %eax
	cmpl	$2, %ebx
	ja	L26
L51:
	movl	12(%esp), %ebx
	.cfi_remember_state
	.cfi_restore 3
	movl	16(%esp), %esi
	.cfi_restore 6
	jmp	L18
	.p2align 4,,10
	.p2align 3
L26:
	.cfi_restore_state
	movl	12(%esp), %ebx
	.cfi_remember_state
	.cfi_restore 3
	movl	16(%esp), %esi
	.cfi_restore 6
	movl	%ecx, %eax
	jmp	L18
	.p2align 4,,10
	.p2align 3
L25:
	.cfi_restore_state
	movl	$1, %ebx
	movl	$1, %esi
	jmp	L24
	.p2align 4,,10
	.p2align 3
L34:
	movl	$2, %ebx
	movl	$2, %esi
	jmp	L24
L52:
	movl	$178, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC1, (%esp)
	call	__assert
	.cfi_endproc
LFE18:
	.p2align 4
	.globl	_ZydisRegisterGetString
	.def	_ZydisRegisterGetString;	.scl	2;	.type	32;	.endef
_ZydisRegisterGetString:
LFB19:
	.cfi_startproc
	movl	4(%esp), %eax
	cmpl	$265, %eax
	ja	L55
	movl	_STR_REGISTERS(%eax,%eax,4), %eax
	ret
	.p2align 4,,10
	.p2align 3
L55:
	xorl	%eax, %eax
	ret
	.cfi_endproc
LFE19:
	.p2align 4
	.globl	_ZydisRegisterGetStringWrapped
	.def	_ZydisRegisterGetStringWrapped;	.scl	2;	.type	32;	.endef
_ZydisRegisterGetStringWrapped:
LFB20:
	.cfi_startproc
	movl	4(%esp), %edx
	cmpl	$266, %edx
	leal	_STR_REGISTERS(%edx,%edx,4), %eax
	movl	$0, %edx
	cmovnb	%edx, %eax
	ret
	.cfi_endproc
LFE20:
	.p2align 4
	.globl	_ZydisRegisterClassGetWidth
	.def	_ZydisRegisterClassGetWidth;	.scl	2;	.type	32;	.endef
_ZydisRegisterClassGetWidth:
LFB21:
	.cfi_startproc
	movl	8(%esp), %eax
	xorl	%edx, %edx
	cmpl	$19, %eax
	ja	L59
	movl	4(%esp), %edx
	leal	(%eax,%eax,2), %eax
	testl	%edx, %edx
	jne	L61
	movzwl	_REG_CLASS_LOOKUP+10(,%eax,4), %edx
L59:
	movl	%edx, %eax
	ret
	.p2align 4,,10
	.p2align 3
L61:
	movzwl	_REG_CLASS_LOOKUP+8(,%eax,4), %edx
	movl	%edx, %eax
	ret
	.cfi_endproc
LFE21:
	.section .rdata,"dr"
	.align 4
_GPR8_MAPPING.0:
	.ascii "\0\1\2\3\0\1\2\3\4\5\6\7\10\11\12\13\14\15\16\17"
	.align 32
_STATIC_MAPPING.1:
	.space 132
	.long	192
	.long	193
	.long	194
	.long	195
	.long	196
	.long	197
	.space 84
	.align 32
_REG_CLASS_LOOKUP:
	.long	0
	.long	0
	.word	0
	.word	0
	.long	1
	.long	20
	.word	8
	.word	8
	.long	21
	.long	36
	.word	16
	.word	16
	.long	37
	.long	52
	.word	32
	.word	32
	.long	53
	.long	68
	.word	0
	.word	64
	.long	69
	.long	76
	.word	80
	.word	80
	.long	80
	.long	87
	.word	64
	.word	64
	.long	88
	.long	119
	.word	128
	.word	128
	.long	120
	.long	151
	.word	256
	.word	256
	.long	152
	.long	183
	.word	512
	.word	512
	.long	184
	.long	191
	.word	8192
	.word	8192
	.long	0
	.long	0
	.word	0
	.word	0
	.long	0
	.long	0
	.word	0
	.word	0
	.long	198
	.long	203
	.word	16
	.word	16
	.long	0
	.long	0
	.word	0
	.word	0
	.long	208
	.long	215
	.word	32
	.word	32
	.long	216
	.long	231
	.word	32
	.word	64
	.long	232
	.long	247
	.word	32
	.word	64
	.long	248
	.long	255
	.word	64
	.word	64
	.long	256
	.long	259
	.word	128
	.word	128
	.align 32
_REG_LOOKUP:
	.long	0
	.byte	-1
	.space 1
	.word	0
	.word	0
	.space 2
	.long	1
	.byte	0
	.space 1
	.word	8
	.word	8
	.space 2
	.long	1
	.byte	1
	.space 1
	.word	8
	.word	8
	.space 2
	.long	1
	.byte	2
	.space 1
	.word	8
	.word	8
	.space 2
	.long	1
	.byte	3
	.space 1
	.word	8
	.word	8
	.space 2
	.long	1
	.byte	4
	.space 1
	.word	8
	.word	8
	.space 2
	.long	1
	.byte	5
	.space 1
	.word	8
	.word	8
	.space 2
	.long	1
	.byte	6
	.space 1
	.word	8
	.word	8
	.space 2
	.long	1
	.byte	7
	.space 1
	.word	8
	.word	8
	.space 2
	.long	1
	.byte	8
	.space 1
	.word	8
	.word	8
	.space 2
	.long	1
	.byte	9
	.space 1
	.word	8
	.word	8
	.space 2
	.long	1
	.byte	10
	.space 1
	.word	8
	.word	8
	.space 2
	.long	1
	.byte	11
	.space 1
	.word	8
	.word	8
	.space 2
	.long	1
	.byte	12
	.space 1
	.word	8
	.word	8
	.space 2
	.long	1
	.byte	13
	.space 1
	.word	8
	.word	8
	.space 2
	.long	1
	.byte	14
	.space 1
	.word	8
	.word	8
	.space 2
	.long	1
	.byte	15
	.space 1
	.word	8
	.word	8
	.space 2
	.long	1
	.byte	16
	.space 1
	.word	8
	.word	8
	.space 2
	.long	1
	.byte	17
	.space 1
	.word	8
	.word	8
	.space 2
	.long	1
	.byte	18
	.space 1
	.word	8
	.word	8
	.space 2
	.long	1
	.byte	19
	.space 1
	.word	8
	.word	8
	.space 2
	.long	2
	.byte	0
	.space 1
	.word	16
	.word	16
	.space 2
	.long	2
	.byte	1
	.space 1
	.word	16
	.word	16
	.space 2
	.long	2
	.byte	2
	.space 1
	.word	16
	.word	16
	.space 2
	.long	2
	.byte	3
	.space 1
	.word	16
	.word	16
	.space 2
	.long	2
	.byte	4
	.space 1
	.word	16
	.word	16
	.space 2
	.long	2
	.byte	5
	.space 1
	.word	16
	.word	16
	.space 2
	.long	2
	.byte	6
	.space 1
	.word	16
	.word	16
	.space 2
	.long	2
	.byte	7
	.space 1
	.word	16
	.word	16
	.space 2
	.long	2
	.byte	8
	.space 1
	.word	16
	.word	16
	.space 2
	.long	2
	.byte	9
	.space 1
	.word	16
	.word	16
	.space 2
	.long	2
	.byte	10
	.space 1
	.word	16
	.word	16
	.space 2
	.long	2
	.byte	11
	.space 1
	.word	16
	.word	16
	.space 2
	.long	2
	.byte	12
	.space 1
	.word	16
	.word	16
	.space 2
	.long	2
	.byte	13
	.space 1
	.word	16
	.word	16
	.space 2
	.long	2
	.byte	14
	.space 1
	.word	16
	.word	16
	.space 2
	.long	2
	.byte	15
	.space 1
	.word	16
	.word	16
	.space 2
	.long	3
	.byte	0
	.space 1
	.word	32
	.word	32
	.space 2
	.long	3
	.byte	1
	.space 1
	.word	32
	.word	32
	.space 2
	.long	3
	.byte	2
	.space 1
	.word	32
	.word	32
	.space 2
	.long	3
	.byte	3
	.space 1
	.word	32
	.word	32
	.space 2
	.long	3
	.byte	4
	.space 1
	.word	32
	.word	32
	.space 2
	.long	3
	.byte	5
	.space 1
	.word	32
	.word	32
	.space 2
	.long	3
	.byte	6
	.space 1
	.word	32
	.word	32
	.space 2
	.long	3
	.byte	7
	.space 1
	.word	32
	.word	32
	.space 2
	.long	3
	.byte	8
	.space 1
	.word	32
	.word	32
	.space 2
	.long	3
	.byte	9
	.space 1
	.word	32
	.word	32
	.space 2
	.long	3
	.byte	10
	.space 1
	.word	32
	.word	32
	.space 2
	.long	3
	.byte	11
	.space 1
	.word	32
	.word	32
	.space 2
	.long	3
	.byte	12
	.space 1
	.word	32
	.word	32
	.space 2
	.long	3
	.byte	13
	.space 1
	.word	32
	.word	32
	.space 2
	.long	3
	.byte	14
	.space 1
	.word	32
	.word	32
	.space 2
	.long	3
	.byte	15
	.space 1
	.word	32
	.word	32
	.space 2
	.long	4
	.byte	0
	.space 1
	.word	0
	.word	64
	.space 2
	.long	4
	.byte	1
	.space 1
	.word	0
	.word	64
	.space 2
	.long	4
	.byte	2
	.space 1
	.word	0
	.word	64
	.space 2
	.long	4
	.byte	3
	.space 1
	.word	0
	.word	64
	.space 2
	.long	4
	.byte	4
	.space 1
	.word	0
	.word	64
	.space 2
	.long	4
	.byte	5
	.space 1
	.word	0
	.word	64
	.space 2
	.long	4
	.byte	6
	.space 1
	.word	0
	.word	64
	.space 2
	.long	4
	.byte	7
	.space 1
	.word	0
	.word	64
	.space 2
	.long	4
	.byte	8
	.space 1
	.word	0
	.word	64
	.space 2
	.long	4
	.byte	9
	.space 1
	.word	0
	.word	64
	.space 2
	.long	4
	.byte	10
	.space 1
	.word	0
	.word	64
	.space 2
	.long	4
	.byte	11
	.space 1
	.word	0
	.word	64
	.space 2
	.long	4
	.byte	12
	.space 1
	.word	0
	.word	64
	.space 2
	.long	4
	.byte	13
	.space 1
	.word	0
	.word	64
	.space 2
	.long	4
	.byte	14
	.space 1
	.word	0
	.word	64
	.space 2
	.long	4
	.byte	15
	.space 1
	.word	0
	.word	64
	.space 2
	.long	5
	.byte	0
	.space 1
	.word	80
	.word	80
	.space 2
	.long	5
	.byte	1
	.space 1
	.word	80
	.word	80
	.space 2
	.long	5
	.byte	2
	.space 1
	.word	80
	.word	80
	.space 2
	.long	5
	.byte	3
	.space 1
	.word	80
	.word	80
	.space 2
	.long	5
	.byte	4
	.space 1
	.word	80
	.word	80
	.space 2
	.long	5
	.byte	5
	.space 1
	.word	80
	.word	80
	.space 2
	.long	5
	.byte	6
	.space 1
	.word	80
	.word	80
	.space 2
	.long	5
	.byte	7
	.space 1
	.word	80
	.word	80
	.space 2
	.long	0
	.byte	-1
	.space 1
	.word	16
	.word	16
	.space 2
	.long	0
	.byte	-1
	.space 1
	.word	16
	.word	16
	.space 2
	.long	0
	.byte	-1
	.space 1
	.word	16
	.word	16
	.space 2
	.long	6
	.byte	0
	.space 1
	.word	64
	.word	64
	.space 2
	.long	6
	.byte	1
	.space 1
	.word	64
	.word	64
	.space 2
	.long	6
	.byte	2
	.space 1
	.word	64
	.word	64
	.space 2
	.long	6
	.byte	3
	.space 1
	.word	64
	.word	64
	.space 2
	.long	6
	.byte	4
	.space 1
	.word	64
	.word	64
	.space 2
	.long	6
	.byte	5
	.space 1
	.word	64
	.word	64
	.space 2
	.long	6
	.byte	6
	.space 1
	.word	64
	.word	64
	.space 2
	.long	6
	.byte	7
	.space 1
	.word	64
	.word	64
	.space 2
	.long	7
	.byte	0
	.space 1
	.word	128
	.word	128
	.space 2
	.long	7
	.byte	1
	.space 1
	.word	128
	.word	128
	.space 2
	.long	7
	.byte	2
	.space 1
	.word	128
	.word	128
	.space 2
	.long	7
	.byte	3
	.space 1
	.word	128
	.word	128
	.space 2
	.long	7
	.byte	4
	.space 1
	.word	128
	.word	128
	.space 2
	.long	7
	.byte	5
	.space 1
	.word	128
	.word	128
	.space 2
	.long	7
	.byte	6
	.space 1
	.word	128
	.word	128
	.space 2
	.long	7
	.byte	7
	.space 1
	.word	128
	.word	128
	.space 2
	.long	7
	.byte	8
	.space 1
	.word	128
	.word	128
	.space 2
	.long	7
	.byte	9
	.space 1
	.word	128
	.word	128
	.space 2
	.long	7
	.byte	10
	.space 1
	.word	128
	.word	128
	.space 2
	.long	7
	.byte	11
	.space 1
	.word	128
	.word	128
	.space 2
	.long	7
	.byte	12
	.space 1
	.word	128
	.word	128
	.space 2
	.long	7
	.byte	13
	.space 1
	.word	128
	.word	128
	.space 2
	.long	7
	.byte	14
	.space 1
	.word	128
	.word	128
	.space 2
	.long	7
	.byte	15
	.space 1
	.word	128
	.word	128
	.space 2
	.long	7
	.byte	16
	.space 1
	.word	128
	.word	128
	.space 2
	.long	7
	.byte	17
	.space 1
	.word	128
	.word	128
	.space 2
	.long	7
	.byte	18
	.space 1
	.word	128
	.word	128
	.space 2
	.long	7
	.byte	19
	.space 1
	.word	128
	.word	128
	.space 2
	.long	7
	.byte	20
	.space 1
	.word	128
	.word	128
	.space 2
	.long	7
	.byte	21
	.space 1
	.word	128
	.word	128
	.space 2
	.long	7
	.byte	22
	.space 1
	.word	128
	.word	128
	.space 2
	.long	7
	.byte	23
	.space 1
	.word	128
	.word	128
	.space 2
	.long	7
	.byte	24
	.space 1
	.word	128
	.word	128
	.space 2
	.long	7
	.byte	25
	.space 1
	.word	128
	.word	128
	.space 2
	.long	7
	.byte	26
	.space 1
	.word	128
	.word	128
	.space 2
	.long	7
	.byte	27
	.space 1
	.word	128
	.word	128
	.space 2
	.long	7
	.byte	28
	.space 1
	.word	128
	.word	128
	.space 2
	.long	7
	.byte	29
	.space 1
	.word	128
	.word	128
	.space 2
	.long	7
	.byte	30
	.space 1
	.word	128
	.word	128
	.space 2
	.long	7
	.byte	31
	.space 1
	.word	128
	.word	128
	.space 2
	.long	8
	.byte	0
	.space 1
	.word	256
	.word	256
	.space 2
	.long	8
	.byte	1
	.space 1
	.word	256
	.word	256
	.space 2
	.long	8
	.byte	2
	.space 1
	.word	256
	.word	256
	.space 2
	.long	8
	.byte	3
	.space 1
	.word	256
	.word	256
	.space 2
	.long	8
	.byte	4
	.space 1
	.word	256
	.word	256
	.space 2
	.long	8
	.byte	5
	.space 1
	.word	256
	.word	256
	.space 2
	.long	8
	.byte	6
	.space 1
	.word	256
	.word	256
	.space 2
	.long	8
	.byte	7
	.space 1
	.word	256
	.word	256
	.space 2
	.long	8
	.byte	8
	.space 1
	.word	256
	.word	256
	.space 2
	.long	8
	.byte	9
	.space 1
	.word	256
	.word	256
	.space 2
	.long	8
	.byte	10
	.space 1
	.word	256
	.word	256
	.space 2
	.long	8
	.byte	11
	.space 1
	.word	256
	.word	256
	.space 2
	.long	8
	.byte	12
	.space 1
	.word	256
	.word	256
	.space 2
	.long	8
	.byte	13
	.space 1
	.word	256
	.word	256
	.space 2
	.long	8
	.byte	14
	.space 1
	.word	256
	.word	256
	.space 2
	.long	8
	.byte	15
	.space 1
	.word	256
	.word	256
	.space 2
	.long	8
	.byte	16
	.space 1
	.word	256
	.word	256
	.space 2
	.long	8
	.byte	17
	.space 1
	.word	256
	.word	256
	.space 2
	.long	8
	.byte	18
	.space 1
	.word	256
	.word	256
	.space 2
	.long	8
	.byte	19
	.space 1
	.word	256
	.word	256
	.space 2
	.long	8
	.byte	20
	.space 1
	.word	256
	.word	256
	.space 2
	.long	8
	.byte	21
	.space 1
	.word	256
	.word	256
	.space 2
	.long	8
	.byte	22
	.space 1
	.word	256
	.word	256
	.space 2
	.long	8
	.byte	23
	.space 1
	.word	256
	.word	256
	.space 2
	.long	8
	.byte	24
	.space 1
	.word	256
	.word	256
	.space 2
	.long	8
	.byte	25
	.space 1
	.word	256
	.word	256
	.space 2
	.long	8
	.byte	26
	.space 1
	.word	256
	.word	256
	.space 2
	.long	8
	.byte	27
	.space 1
	.word	256
	.word	256
	.space 2
	.long	8
	.byte	28
	.space 1
	.word	256
	.word	256
	.space 2
	.long	8
	.byte	29
	.space 1
	.word	256
	.word	256
	.space 2
	.long	8
	.byte	30
	.space 1
	.word	256
	.word	256
	.space 2
	.long	8
	.byte	31
	.space 1
	.word	256
	.word	256
	.space 2
	.long	9
	.byte	0
	.space 1
	.word	512
	.word	512
	.space 2
	.long	9
	.byte	1
	.space 1
	.word	512
	.word	512
	.space 2
	.long	9
	.byte	2
	.space 1
	.word	512
	.word	512
	.space 2
	.long	9
	.byte	3
	.space 1
	.word	512
	.word	512
	.space 2
	.long	9
	.byte	4
	.space 1
	.word	512
	.word	512
	.space 2
	.long	9
	.byte	5
	.space 1
	.word	512
	.word	512
	.space 2
	.long	9
	.byte	6
	.space 1
	.word	512
	.word	512
	.space 2
	.long	9
	.byte	7
	.space 1
	.word	512
	.word	512
	.space 2
	.long	9
	.byte	8
	.space 1
	.word	512
	.word	512
	.space 2
	.long	9
	.byte	9
	.space 1
	.word	512
	.word	512
	.space 2
	.long	9
	.byte	10
	.space 1
	.word	512
	.word	512
	.space 2
	.long	9
	.byte	11
	.space 1
	.word	512
	.word	512
	.space 2
	.long	9
	.byte	12
	.space 1
	.word	512
	.word	512
	.space 2
	.long	9
	.byte	13
	.space 1
	.word	512
	.word	512
	.space 2
	.long	9
	.byte	14
	.space 1
	.word	512
	.word	512
	.space 2
	.long	9
	.byte	15
	.space 1
	.word	512
	.word	512
	.space 2
	.long	9
	.byte	16
	.space 1
	.word	512
	.word	512
	.space 2
	.long	9
	.byte	17
	.space 1
	.word	512
	.word	512
	.space 2
	.long	9
	.byte	18
	.space 1
	.word	512
	.word	512
	.space 2
	.long	9
	.byte	19
	.space 1
	.word	512
	.word	512
	.space 2
	.long	9
	.byte	20
	.space 1
	.word	512
	.word	512
	.space 2
	.long	9
	.byte	21
	.space 1
	.word	512
	.word	512
	.space 2
	.long	9
	.byte	22
	.space 1
	.word	512
	.word	512
	.space 2
	.long	9
	.byte	23
	.space 1
	.word	512
	.word	512
	.space 2
	.long	9
	.byte	24
	.space 1
	.word	512
	.word	512
	.space 2
	.long	9
	.byte	25
	.space 1
	.word	512
	.word	512
	.space 2
	.long	9
	.byte	26
	.space 1
	.word	512
	.word	512
	.space 2
	.long	9
	.byte	27
	.space 1
	.word	512
	.word	512
	.space 2
	.long	9
	.byte	28
	.space 1
	.word	512
	.word	512
	.space 2
	.long	9
	.byte	29
	.space 1
	.word	512
	.word	512
	.space 2
	.long	9
	.byte	30
	.space 1
	.word	512
	.word	512
	.space 2
	.long	9
	.byte	31
	.space 1
	.word	512
	.word	512
	.space 2
	.long	10
	.byte	0
	.space 1
	.word	8192
	.word	8192
	.space 2
	.long	10
	.byte	1
	.space 1
	.word	8192
	.word	8192
	.space 2
	.long	10
	.byte	2
	.space 1
	.word	8192
	.word	8192
	.space 2
	.long	10
	.byte	3
	.space 1
	.word	8192
	.word	8192
	.space 2
	.long	10
	.byte	4
	.space 1
	.word	8192
	.word	8192
	.space 2
	.long	10
	.byte	5
	.space 1
	.word	8192
	.word	8192
	.space 2
	.long	10
	.byte	6
	.space 1
	.word	8192
	.word	8192
	.space 2
	.long	10
	.byte	7
	.space 1
	.word	8192
	.word	8192
	.space 2
	.long	11
	.byte	-1
	.space 1
	.word	16
	.word	16
	.space 2
	.long	11
	.byte	-1
	.space 1
	.word	32
	.word	32
	.space 2
	.long	11
	.byte	-1
	.space 1
	.word	0
	.word	64
	.space 2
	.long	12
	.byte	-1
	.space 1
	.word	16
	.word	16
	.space 2
	.long	12
	.byte	-1
	.space 1
	.word	32
	.word	32
	.space 2
	.long	12
	.byte	-1
	.space 1
	.word	0
	.word	64
	.space 2
	.long	13
	.byte	0
	.space 1
	.word	16
	.word	16
	.space 2
	.long	13
	.byte	1
	.space 1
	.word	16
	.word	16
	.space 2
	.long	13
	.byte	2
	.space 1
	.word	16
	.word	16
	.space 2
	.long	13
	.byte	3
	.space 1
	.word	16
	.word	16
	.space 2
	.long	13
	.byte	4
	.space 1
	.word	16
	.word	16
	.space 2
	.long	13
	.byte	5
	.space 1
	.word	16
	.word	16
	.space 2
	.long	14
	.byte	-1
	.space 1
	.word	0
	.word	0
	.space 2
	.long	14
	.byte	-1
	.space 1
	.word	0
	.word	0
	.space 2
	.long	14
	.byte	-1
	.space 1
	.word	0
	.word	0
	.space 2
	.long	14
	.byte	-1
	.space 1
	.word	0
	.word	0
	.space 2
	.long	15
	.byte	0
	.space 1
	.word	32
	.word	32
	.space 2
	.long	15
	.byte	1
	.space 1
	.word	32
	.word	32
	.space 2
	.long	15
	.byte	2
	.space 1
	.word	32
	.word	32
	.space 2
	.long	15
	.byte	3
	.space 1
	.word	32
	.word	32
	.space 2
	.long	15
	.byte	4
	.space 1
	.word	32
	.word	32
	.space 2
	.long	15
	.byte	5
	.space 1
	.word	32
	.word	32
	.space 2
	.long	15
	.byte	6
	.space 1
	.word	32
	.word	32
	.space 2
	.long	15
	.byte	7
	.space 1
	.word	32
	.word	32
	.space 2
	.long	16
	.byte	0
	.space 1
	.word	32
	.word	64
	.space 2
	.long	16
	.byte	1
	.space 1
	.word	32
	.word	64
	.space 2
	.long	16
	.byte	2
	.space 1
	.word	32
	.word	64
	.space 2
	.long	16
	.byte	3
	.space 1
	.word	32
	.word	64
	.space 2
	.long	16
	.byte	4
	.space 1
	.word	32
	.word	64
	.space 2
	.long	16
	.byte	5
	.space 1
	.word	32
	.word	64
	.space 2
	.long	16
	.byte	6
	.space 1
	.word	32
	.word	64
	.space 2
	.long	16
	.byte	7
	.space 1
	.word	32
	.word	64
	.space 2
	.long	16
	.byte	8
	.space 1
	.word	32
	.word	64
	.space 2
	.long	16
	.byte	9
	.space 1
	.word	32
	.word	64
	.space 2
	.long	16
	.byte	10
	.space 1
	.word	32
	.word	64
	.space 2
	.long	16
	.byte	11
	.space 1
	.word	32
	.word	64
	.space 2
	.long	16
	.byte	12
	.space 1
	.word	32
	.word	64
	.space 2
	.long	16
	.byte	13
	.space 1
	.word	32
	.word	64
	.space 2
	.long	16
	.byte	14
	.space 1
	.word	32
	.word	64
	.space 2
	.long	16
	.byte	15
	.space 1
	.word	32
	.word	64
	.space 2
	.long	17
	.byte	0
	.space 1
	.word	32
	.word	64
	.space 2
	.long	17
	.byte	1
	.space 1
	.word	32
	.word	64
	.space 2
	.long	17
	.byte	2
	.space 1
	.word	32
	.word	64
	.space 2
	.long	17
	.byte	3
	.space 1
	.word	32
	.word	64
	.space 2
	.long	17
	.byte	4
	.space 1
	.word	32
	.word	64
	.space 2
	.long	17
	.byte	5
	.space 1
	.word	32
	.word	64
	.space 2
	.long	17
	.byte	6
	.space 1
	.word	32
	.word	64
	.space 2
	.long	17
	.byte	7
	.space 1
	.word	32
	.word	64
	.space 2
	.long	17
	.byte	8
	.space 1
	.word	32
	.word	64
	.space 2
	.long	17
	.byte	9
	.space 1
	.word	32
	.word	64
	.space 2
	.long	17
	.byte	10
	.space 1
	.word	32
	.word	64
	.space 2
	.long	17
	.byte	11
	.space 1
	.word	32
	.word	64
	.space 2
	.long	17
	.byte	12
	.space 1
	.word	32
	.word	64
	.space 2
	.long	17
	.byte	13
	.space 1
	.word	32
	.word	64
	.space 2
	.long	17
	.byte	14
	.space 1
	.word	32
	.word	64
	.space 2
	.long	17
	.byte	15
	.space 1
	.word	32
	.word	64
	.space 2
	.long	18
	.byte	0
	.space 1
	.word	64
	.word	64
	.space 2
	.long	18
	.byte	1
	.space 1
	.word	64
	.word	64
	.space 2
	.long	18
	.byte	2
	.space 1
	.word	64
	.word	64
	.space 2
	.long	18
	.byte	3
	.space 1
	.word	64
	.word	64
	.space 2
	.long	18
	.byte	4
	.space 1
	.word	64
	.word	64
	.space 2
	.long	18
	.byte	5
	.space 1
	.word	64
	.word	64
	.space 2
	.long	18
	.byte	6
	.space 1
	.word	64
	.word	64
	.space 2
	.long	18
	.byte	7
	.space 1
	.word	64
	.word	64
	.space 2
	.long	19
	.byte	0
	.space 1
	.word	128
	.word	128
	.space 2
	.long	19
	.byte	1
	.space 1
	.word	128
	.word	128
	.space 2
	.long	19
	.byte	2
	.space 1
	.word	128
	.word	128
	.space 2
	.long	19
	.byte	3
	.space 1
	.word	128
	.word	128
	.space 2
	.long	0
	.byte	-1
	.space 1
	.word	64
	.word	64
	.space 2
	.long	0
	.byte	-1
	.space 1
	.word	64
	.word	64
	.space 2
	.long	0
	.byte	-1
	.space 1
	.word	32
	.word	32
	.space 2
	.long	0
	.byte	-1
	.space 1
	.word	32
	.word	32
	.space 2
	.long	0
	.byte	-1
	.space 1
	.word	64
	.word	64
	.space 2
	.long	0
	.byte	-1
	.space 1
	.word	1
	.word	1
	.space 2
LC2:
	.ascii "none\0"
LC3:
	.ascii "al\0"
LC4:
	.ascii "cl\0"
LC5:
	.ascii "dl\0"
LC6:
	.ascii "bl\0"
LC7:
	.ascii "ah\0"
LC8:
	.ascii "ch\0"
LC9:
	.ascii "dh\0"
LC10:
	.ascii "bh\0"
LC11:
	.ascii "spl\0"
LC12:
	.ascii "bpl\0"
LC13:
	.ascii "sil\0"
LC14:
	.ascii "dil\0"
LC15:
	.ascii "r8b\0"
LC16:
	.ascii "r9b\0"
LC17:
	.ascii "r10b\0"
LC18:
	.ascii "r11b\0"
LC19:
	.ascii "r12b\0"
LC20:
	.ascii "r13b\0"
LC21:
	.ascii "r14b\0"
LC22:
	.ascii "r15b\0"
LC23:
	.ascii "ax\0"
LC24:
	.ascii "cx\0"
LC25:
	.ascii "dx\0"
LC26:
	.ascii "bx\0"
LC27:
	.ascii "sp\0"
LC28:
	.ascii "bp\0"
LC29:
	.ascii "si\0"
LC30:
	.ascii "di\0"
LC31:
	.ascii "r8w\0"
LC32:
	.ascii "r9w\0"
LC33:
	.ascii "r10w\0"
LC34:
	.ascii "r11w\0"
LC35:
	.ascii "r12w\0"
LC36:
	.ascii "r13w\0"
LC37:
	.ascii "r14w\0"
LC38:
	.ascii "r15w\0"
LC39:
	.ascii "eax\0"
LC40:
	.ascii "ecx\0"
LC41:
	.ascii "edx\0"
LC42:
	.ascii "ebx\0"
LC43:
	.ascii "esp\0"
LC44:
	.ascii "ebp\0"
LC45:
	.ascii "esi\0"
LC46:
	.ascii "edi\0"
LC47:
	.ascii "r8d\0"
LC48:
	.ascii "r9d\0"
LC49:
	.ascii "r10d\0"
LC50:
	.ascii "r11d\0"
LC51:
	.ascii "r12d\0"
LC52:
	.ascii "r13d\0"
LC53:
	.ascii "r14d\0"
LC54:
	.ascii "r15d\0"
LC55:
	.ascii "rax\0"
LC56:
	.ascii "rcx\0"
LC57:
	.ascii "rdx\0"
LC58:
	.ascii "rbx\0"
LC59:
	.ascii "rsp\0"
LC60:
	.ascii "rbp\0"
LC61:
	.ascii "rsi\0"
LC62:
	.ascii "rdi\0"
LC63:
	.ascii "r8\0"
LC64:
	.ascii "r9\0"
LC65:
	.ascii "r10\0"
LC66:
	.ascii "r11\0"
LC67:
	.ascii "r12\0"
LC68:
	.ascii "r13\0"
LC69:
	.ascii "r14\0"
LC70:
	.ascii "r15\0"
LC71:
	.ascii "st0\0"
LC72:
	.ascii "st1\0"
LC73:
	.ascii "st2\0"
LC74:
	.ascii "st3\0"
LC75:
	.ascii "st4\0"
LC76:
	.ascii "st5\0"
LC77:
	.ascii "st6\0"
LC78:
	.ascii "st7\0"
LC79:
	.ascii "x87control\0"
LC80:
	.ascii "x87status\0"
LC81:
	.ascii "x87tag\0"
LC82:
	.ascii "mm0\0"
LC83:
	.ascii "mm1\0"
LC84:
	.ascii "mm2\0"
LC85:
	.ascii "mm3\0"
LC86:
	.ascii "mm4\0"
LC87:
	.ascii "mm5\0"
LC88:
	.ascii "mm6\0"
LC89:
	.ascii "mm7\0"
LC90:
	.ascii "xmm0\0"
LC91:
	.ascii "xmm1\0"
LC92:
	.ascii "xmm2\0"
LC93:
	.ascii "xmm3\0"
LC94:
	.ascii "xmm4\0"
LC95:
	.ascii "xmm5\0"
LC96:
	.ascii "xmm6\0"
LC97:
	.ascii "xmm7\0"
LC98:
	.ascii "xmm8\0"
LC99:
	.ascii "xmm9\0"
LC100:
	.ascii "xmm10\0"
LC101:
	.ascii "xmm11\0"
LC102:
	.ascii "xmm12\0"
LC103:
	.ascii "xmm13\0"
LC104:
	.ascii "xmm14\0"
LC105:
	.ascii "xmm15\0"
LC106:
	.ascii "xmm16\0"
LC107:
	.ascii "xmm17\0"
LC108:
	.ascii "xmm18\0"
LC109:
	.ascii "xmm19\0"
LC110:
	.ascii "xmm20\0"
LC111:
	.ascii "xmm21\0"
LC112:
	.ascii "xmm22\0"
LC113:
	.ascii "xmm23\0"
LC114:
	.ascii "xmm24\0"
LC115:
	.ascii "xmm25\0"
LC116:
	.ascii "xmm26\0"
LC117:
	.ascii "xmm27\0"
LC118:
	.ascii "xmm28\0"
LC119:
	.ascii "xmm29\0"
LC120:
	.ascii "xmm30\0"
LC121:
	.ascii "xmm31\0"
LC122:
	.ascii "ymm0\0"
LC123:
	.ascii "ymm1\0"
LC124:
	.ascii "ymm2\0"
LC125:
	.ascii "ymm3\0"
LC126:
	.ascii "ymm4\0"
LC127:
	.ascii "ymm5\0"
LC128:
	.ascii "ymm6\0"
LC129:
	.ascii "ymm7\0"
LC130:
	.ascii "ymm8\0"
LC131:
	.ascii "ymm9\0"
LC132:
	.ascii "ymm10\0"
LC133:
	.ascii "ymm11\0"
LC134:
	.ascii "ymm12\0"
LC135:
	.ascii "ymm13\0"
LC136:
	.ascii "ymm14\0"
LC137:
	.ascii "ymm15\0"
LC138:
	.ascii "ymm16\0"
LC139:
	.ascii "ymm17\0"
LC140:
	.ascii "ymm18\0"
LC141:
	.ascii "ymm19\0"
LC142:
	.ascii "ymm20\0"
LC143:
	.ascii "ymm21\0"
LC144:
	.ascii "ymm22\0"
LC145:
	.ascii "ymm23\0"
LC146:
	.ascii "ymm24\0"
LC147:
	.ascii "ymm25\0"
LC148:
	.ascii "ymm26\0"
LC149:
	.ascii "ymm27\0"
LC150:
	.ascii "ymm28\0"
LC151:
	.ascii "ymm29\0"
LC152:
	.ascii "ymm30\0"
LC153:
	.ascii "ymm31\0"
LC154:
	.ascii "zmm0\0"
LC155:
	.ascii "zmm1\0"
LC156:
	.ascii "zmm2\0"
LC157:
	.ascii "zmm3\0"
LC158:
	.ascii "zmm4\0"
LC159:
	.ascii "zmm5\0"
LC160:
	.ascii "zmm6\0"
LC161:
	.ascii "zmm7\0"
LC162:
	.ascii "zmm8\0"
LC163:
	.ascii "zmm9\0"
LC164:
	.ascii "zmm10\0"
LC165:
	.ascii "zmm11\0"
LC166:
	.ascii "zmm12\0"
LC167:
	.ascii "zmm13\0"
LC168:
	.ascii "zmm14\0"
LC169:
	.ascii "zmm15\0"
LC170:
	.ascii "zmm16\0"
LC171:
	.ascii "zmm17\0"
LC172:
	.ascii "zmm18\0"
LC173:
	.ascii "zmm19\0"
LC174:
	.ascii "zmm20\0"
LC175:
	.ascii "zmm21\0"
LC176:
	.ascii "zmm22\0"
LC177:
	.ascii "zmm23\0"
LC178:
	.ascii "zmm24\0"
LC179:
	.ascii "zmm25\0"
LC180:
	.ascii "zmm26\0"
LC181:
	.ascii "zmm27\0"
LC182:
	.ascii "zmm28\0"
LC183:
	.ascii "zmm29\0"
LC184:
	.ascii "zmm30\0"
LC185:
	.ascii "zmm31\0"
LC186:
	.ascii "tmm0\0"
LC187:
	.ascii "tmm1\0"
LC188:
	.ascii "tmm2\0"
LC189:
	.ascii "tmm3\0"
LC190:
	.ascii "tmm4\0"
LC191:
	.ascii "tmm5\0"
LC192:
	.ascii "tmm6\0"
LC193:
	.ascii "tmm7\0"
LC194:
	.ascii "flags\0"
LC195:
	.ascii "eflags\0"
LC196:
	.ascii "rflags\0"
LC197:
	.ascii "ip\0"
LC198:
	.ascii "eip\0"
LC199:
	.ascii "rip\0"
LC200:
	.ascii "es\0"
LC201:
	.ascii "cs\0"
LC202:
	.ascii "ss\0"
LC203:
	.ascii "ds\0"
LC204:
	.ascii "fs\0"
LC205:
	.ascii "gs\0"
LC206:
	.ascii "gdtr\0"
LC207:
	.ascii "ldtr\0"
LC208:
	.ascii "idtr\0"
LC209:
	.ascii "tr\0"
LC210:
	.ascii "tr0\0"
LC211:
	.ascii "tr1\0"
LC212:
	.ascii "tr2\0"
LC213:
	.ascii "tr3\0"
LC214:
	.ascii "tr4\0"
LC215:
	.ascii "tr5\0"
LC216:
	.ascii "tr6\0"
LC217:
	.ascii "tr7\0"
LC218:
	.ascii "cr0\0"
LC219:
	.ascii "cr1\0"
LC220:
	.ascii "cr2\0"
LC221:
	.ascii "cr3\0"
LC222:
	.ascii "cr4\0"
LC223:
	.ascii "cr5\0"
LC224:
	.ascii "cr6\0"
LC225:
	.ascii "cr7\0"
LC226:
	.ascii "cr8\0"
LC227:
	.ascii "cr9\0"
LC228:
	.ascii "cr10\0"
LC229:
	.ascii "cr11\0"
LC230:
	.ascii "cr12\0"
LC231:
	.ascii "cr13\0"
LC232:
	.ascii "cr14\0"
LC233:
	.ascii "cr15\0"
LC234:
	.ascii "dr0\0"
LC235:
	.ascii "dr1\0"
LC236:
	.ascii "dr2\0"
LC237:
	.ascii "dr3\0"
LC238:
	.ascii "dr4\0"
LC239:
	.ascii "dr5\0"
LC240:
	.ascii "dr6\0"
LC241:
	.ascii "dr7\0"
LC242:
	.ascii "dr8\0"
LC243:
	.ascii "dr9\0"
LC244:
	.ascii "dr10\0"
LC245:
	.ascii "dr11\0"
LC246:
	.ascii "dr12\0"
LC247:
	.ascii "dr13\0"
LC248:
	.ascii "dr14\0"
LC249:
	.ascii "dr15\0"
LC250:
	.ascii "k0\0"
LC251:
	.ascii "k1\0"
LC252:
	.ascii "k2\0"
LC253:
	.ascii "k3\0"
LC254:
	.ascii "k4\0"
LC255:
	.ascii "k5\0"
LC256:
	.ascii "k6\0"
LC257:
	.ascii "k7\0"
LC258:
	.ascii "bnd0\0"
LC259:
	.ascii "bnd1\0"
LC260:
	.ascii "bnd2\0"
LC261:
	.ascii "bnd3\0"
LC262:
	.ascii "bndcfg\0"
LC263:
	.ascii "bndstatus\0"
LC264:
	.ascii "mxcsr\0"
LC265:
	.ascii "pkru\0"
LC266:
	.ascii "xcr0\0"
LC267:
	.ascii "uif\0"
	.align 32
_STR_REGISTERS:
	.long	LC2
	.byte	4
	.long	LC3
	.byte	2
	.long	LC4
	.byte	2
	.long	LC5
	.byte	2
	.long	LC6
	.byte	2
	.long	LC7
	.byte	2
	.long	LC8
	.byte	2
	.long	LC9
	.byte	2
	.long	LC10
	.byte	2
	.long	LC11
	.byte	3
	.long	LC12
	.byte	3
	.long	LC13
	.byte	3
	.long	LC14
	.byte	3
	.long	LC15
	.byte	3
	.long	LC16
	.byte	3
	.long	LC17
	.byte	4
	.long	LC18
	.byte	4
	.long	LC19
	.byte	4
	.long	LC20
	.byte	4
	.long	LC21
	.byte	4
	.long	LC22
	.byte	4
	.long	LC23
	.byte	2
	.long	LC24
	.byte	2
	.long	LC25
	.byte	2
	.long	LC26
	.byte	2
	.long	LC27
	.byte	2
	.long	LC28
	.byte	2
	.long	LC29
	.byte	2
	.long	LC30
	.byte	2
	.long	LC31
	.byte	3
	.long	LC32
	.byte	3
	.long	LC33
	.byte	4
	.long	LC34
	.byte	4
	.long	LC35
	.byte	4
	.long	LC36
	.byte	4
	.long	LC37
	.byte	4
	.long	LC38
	.byte	4
	.long	LC39
	.byte	3
	.long	LC40
	.byte	3
	.long	LC41
	.byte	3
	.long	LC42
	.byte	3
	.long	LC43
	.byte	3
	.long	LC44
	.byte	3
	.long	LC45
	.byte	3
	.long	LC46
	.byte	3
	.long	LC47
	.byte	3
	.long	LC48
	.byte	3
	.long	LC49
	.byte	4
	.long	LC50
	.byte	4
	.long	LC51
	.byte	4
	.long	LC52
	.byte	4
	.long	LC53
	.byte	4
	.long	LC54
	.byte	4
	.long	LC55
	.byte	3
	.long	LC56
	.byte	3
	.long	LC57
	.byte	3
	.long	LC58
	.byte	3
	.long	LC59
	.byte	3
	.long	LC60
	.byte	3
	.long	LC61
	.byte	3
	.long	LC62
	.byte	3
	.long	LC63
	.byte	2
	.long	LC64
	.byte	2
	.long	LC65
	.byte	3
	.long	LC66
	.byte	3
	.long	LC67
	.byte	3
	.long	LC68
	.byte	3
	.long	LC69
	.byte	3
	.long	LC70
	.byte	3
	.long	LC71
	.byte	3
	.long	LC72
	.byte	3
	.long	LC73
	.byte	3
	.long	LC74
	.byte	3
	.long	LC75
	.byte	3
	.long	LC76
	.byte	3
	.long	LC77
	.byte	3
	.long	LC78
	.byte	3
	.long	LC79
	.byte	10
	.long	LC80
	.byte	9
	.long	LC81
	.byte	6
	.long	LC82
	.byte	3
	.long	LC83
	.byte	3
	.long	LC84
	.byte	3
	.long	LC85
	.byte	3
	.long	LC86
	.byte	3
	.long	LC87
	.byte	3
	.long	LC88
	.byte	3
	.long	LC89
	.byte	3
	.long	LC90
	.byte	4
	.long	LC91
	.byte	4
	.long	LC92
	.byte	4
	.long	LC93
	.byte	4
	.long	LC94
	.byte	4
	.long	LC95
	.byte	4
	.long	LC96
	.byte	4
	.long	LC97
	.byte	4
	.long	LC98
	.byte	4
	.long	LC99
	.byte	4
	.long	LC100
	.byte	5
	.long	LC101
	.byte	5
	.long	LC102
	.byte	5
	.long	LC103
	.byte	5
	.long	LC104
	.byte	5
	.long	LC105
	.byte	5
	.long	LC106
	.byte	5
	.long	LC107
	.byte	5
	.long	LC108
	.byte	5
	.long	LC109
	.byte	5
	.long	LC110
	.byte	5
	.long	LC111
	.byte	5
	.long	LC112
	.byte	5
	.long	LC113
	.byte	5
	.long	LC114
	.byte	5
	.long	LC115
	.byte	5
	.long	LC116
	.byte	5
	.long	LC117
	.byte	5
	.long	LC118
	.byte	5
	.long	LC119
	.byte	5
	.long	LC120
	.byte	5
	.long	LC121
	.byte	5
	.long	LC122
	.byte	4
	.long	LC123
	.byte	4
	.long	LC124
	.byte	4
	.long	LC125
	.byte	4
	.long	LC126
	.byte	4
	.long	LC127
	.byte	4
	.long	LC128
	.byte	4
	.long	LC129
	.byte	4
	.long	LC130
	.byte	4
	.long	LC131
	.byte	4
	.long	LC132
	.byte	5
	.long	LC133
	.byte	5
	.long	LC134
	.byte	5
	.long	LC135
	.byte	5
	.long	LC136
	.byte	5
	.long	LC137
	.byte	5
	.long	LC138
	.byte	5
	.long	LC139
	.byte	5
	.long	LC140
	.byte	5
	.long	LC141
	.byte	5
	.long	LC142
	.byte	5
	.long	LC143
	.byte	5
	.long	LC144
	.byte	5
	.long	LC145
	.byte	5
	.long	LC146
	.byte	5
	.long	LC147
	.byte	5
	.long	LC148
	.byte	5
	.long	LC149
	.byte	5
	.long	LC150
	.byte	5
	.long	LC151
	.byte	5
	.long	LC152
	.byte	5
	.long	LC153
	.byte	5
	.long	LC154
	.byte	4
	.long	LC155
	.byte	4
	.long	LC156
	.byte	4
	.long	LC157
	.byte	4
	.long	LC158
	.byte	4
	.long	LC159
	.byte	4
	.long	LC160
	.byte	4
	.long	LC161
	.byte	4
	.long	LC162
	.byte	4
	.long	LC163
	.byte	4
	.long	LC164
	.byte	5
	.long	LC165
	.byte	5
	.long	LC166
	.byte	5
	.long	LC167
	.byte	5
	.long	LC168
	.byte	5
	.long	LC169
	.byte	5
	.long	LC170
	.byte	5
	.long	LC171
	.byte	5
	.long	LC172
	.byte	5
	.long	LC173
	.byte	5
	.long	LC174
	.byte	5
	.long	LC175
	.byte	5
	.long	LC176
	.byte	5
	.long	LC177
	.byte	5
	.long	LC178
	.byte	5
	.long	LC179
	.byte	5
	.long	LC180
	.byte	5
	.long	LC181
	.byte	5
	.long	LC182
	.byte	5
	.long	LC183
	.byte	5
	.long	LC184
	.byte	5
	.long	LC185
	.byte	5
	.long	LC186
	.byte	4
	.long	LC187
	.byte	4
	.long	LC188
	.byte	4
	.long	LC189
	.byte	4
	.long	LC190
	.byte	4
	.long	LC191
	.byte	4
	.long	LC192
	.byte	4
	.long	LC193
	.byte	4
	.long	LC194
	.byte	5
	.long	LC195
	.byte	6
	.long	LC196
	.byte	6
	.long	LC197
	.byte	2
	.long	LC198
	.byte	3
	.long	LC199
	.byte	3
	.long	LC200
	.byte	2
	.long	LC201
	.byte	2
	.long	LC202
	.byte	2
	.long	LC203
	.byte	2
	.long	LC204
	.byte	2
	.long	LC205
	.byte	2
	.long	LC206
	.byte	4
	.long	LC207
	.byte	4
	.long	LC208
	.byte	4
	.long	LC209
	.byte	2
	.long	LC210
	.byte	3
	.long	LC211
	.byte	3
	.long	LC212
	.byte	3
	.long	LC213
	.byte	3
	.long	LC214
	.byte	3
	.long	LC215
	.byte	3
	.long	LC216
	.byte	3
	.long	LC217
	.byte	3
	.long	LC218
	.byte	3
	.long	LC219
	.byte	3
	.long	LC220
	.byte	3
	.long	LC221
	.byte	3
	.long	LC222
	.byte	3
	.long	LC223
	.byte	3
	.long	LC224
	.byte	3
	.long	LC225
	.byte	3
	.long	LC226
	.byte	3
	.long	LC227
	.byte	3
	.long	LC228
	.byte	4
	.long	LC229
	.byte	4
	.long	LC230
	.byte	4
	.long	LC231
	.byte	4
	.long	LC232
	.byte	4
	.long	LC233
	.byte	4
	.long	LC234
	.byte	3
	.long	LC235
	.byte	3
	.long	LC236
	.byte	3
	.long	LC237
	.byte	3
	.long	LC238
	.byte	3
	.long	LC239
	.byte	3
	.long	LC240
	.byte	3
	.long	LC241
	.byte	3
	.long	LC242
	.byte	3
	.long	LC243
	.byte	3
	.long	LC244
	.byte	4
	.long	LC245
	.byte	4
	.long	LC246
	.byte	4
	.long	LC247
	.byte	4
	.long	LC248
	.byte	4
	.long	LC249
	.byte	4
	.long	LC250
	.byte	2
	.long	LC251
	.byte	2
	.long	LC252
	.byte	2
	.long	LC253
	.byte	2
	.long	LC254
	.byte	2
	.long	LC255
	.byte	2
	.long	LC256
	.byte	2
	.long	LC257
	.byte	2
	.long	LC258
	.byte	4
	.long	LC259
	.byte	4
	.long	LC260
	.byte	4
	.long	LC261
	.byte	4
	.long	LC262
	.byte	6
	.long	LC263
	.byte	9
	.long	LC264
	.byte	5
	.long	LC265
	.byte	4
	.long	LC266
	.byte	4
	.long	LC267
	.byte	3
	.ident	"GCC: (MinGW-W64 i686-ucrt-posix-dwarf, built by Brecht Sanders, r3) 16.2.0"
	.def	__assert;	.scl	2;	.type	32;	.endef
