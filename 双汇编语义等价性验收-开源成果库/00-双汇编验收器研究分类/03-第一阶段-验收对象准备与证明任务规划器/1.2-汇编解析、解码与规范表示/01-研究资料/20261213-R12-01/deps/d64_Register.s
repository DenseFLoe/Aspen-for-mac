	.file	"Register.c"
	.text
	.p2align 4
	.globl	ZydisRegisterEncode
	.def	ZydisRegisterEncode;	.scl	2;	.type	32;	.endef
	.seh_proc	ZydisRegisterEncode
ZydisRegisterEncode:
	.seh_endprologue
	leal	-1(%rcx), %eax
	cmpl	$18, %eax
	ja	.L5
	leal	-11(%rcx), %eax
	cmpl	$1, %eax
	jbe	.L5
	movl	%ecx, %ecx
	leaq	REG_CLASS_LOOKUP(%rip), %rax
	movzbl	%dl, %edx
	leaq	(%rcx,%rcx,2), %rcx
	leaq	(%rax,%rcx,4), %rax
	movl	(%rax), %ecx
	movl	4(%rax), %eax
	subl	%ecx, %eax
	cmpl	%edx, %eax
	jnb	.L7
.L5:
	xorl	%eax, %eax
	ret
	.p2align 4,,10
	.p2align 3
.L7:
	leal	(%rdx,%rcx), %eax
	ret
	.seh_endproc
	.p2align 4
	.globl	ZydisRegisterGetId
	.def	ZydisRegisterGetId;	.scl	2;	.type	32;	.endef
	.seh_proc	ZydisRegisterGetId
ZydisRegisterGetId:
	.seh_endprologue
	cmpl	$265, %ecx
	ja	.L10
	movl	%ecx, %ecx
	leaq	REG_LOOKUP(%rip), %rax
	leaq	(%rcx,%rcx,2), %rdx
	movzbl	4(%rax,%rdx,4), %eax
	ret
	.p2align 4,,10
	.p2align 3
.L10:
	movl	$-1, %eax
	ret
	.seh_endproc
	.p2align 4
	.globl	ZydisRegisterGetClass
	.def	ZydisRegisterGetClass;	.scl	2;	.type	32;	.endef
	.seh_proc	ZydisRegisterGetClass
ZydisRegisterGetClass:
	.seh_endprologue
	xorl	%eax, %eax
	cmpl	$265, %ecx
	ja	.L11
	movl	%ecx, %ecx
	leaq	REG_LOOKUP(%rip), %rax
	leaq	(%rcx,%rcx,2), %rdx
	movl	(%rax,%rdx,4), %eax
.L11:
	ret
	.seh_endproc
	.p2align 4
	.globl	ZydisRegisterGetWidth
	.def	ZydisRegisterGetWidth;	.scl	2;	.type	32;	.endef
	.seh_proc	ZydisRegisterGetWidth
ZydisRegisterGetWidth:
	.seh_endprologue
	xorl	%eax, %eax
	cmpl	$265, %edx
	ja	.L14
	movl	%edx, %edx
	leaq	REG_LOOKUP(%rip), %rax
	leaq	(%rdx,%rdx,2), %rdx
	testl	%ecx, %ecx
	jne	.L16
	movzwl	8(%rax,%rdx,4), %eax
.L14:
	ret
	.p2align 4,,10
	.p2align 3
.L16:
	movzwl	6(%rax,%rdx,4), %eax
	ret
	.seh_endproc
	.section .rdata,"dr"
.LC0:
	.ascii "deps/zydis/src/Register.c\0"
	.align 8
.LC1:
	.ascii "reg_class < (sizeof(STATIC_MAPPING) / sizeof((STATIC_MAPPING)[0]))\0"
	.text
	.p2align 4
	.globl	ZydisRegisterGetLargestEnclosing
	.def	ZydisRegisterGetLargestEnclosing;	.scl	2;	.type	32;	.endef
	.seh_proc	ZydisRegisterGetLargestEnclosing
ZydisRegisterGetLargestEnclosing:
	subq	$40, %rsp
	.seh_stackalloc	40
	.seh_endprologue
	cmpl	$5, %ecx
	ja	.L19
	cmpl	$265, %edx
	ja	.L19
	movl	%edx, %edx
	leaq	REG_LOOKUP(%rip), %r8
	leaq	(%rdx,%rdx,2), %rax
	movl	(%r8,%rax,4), %eax
	testl	%eax, %eax
	je	.L18
	cmpl	$4, %eax
	jne	.L21
	testl	%ecx, %ecx
	jne	.L19
.L21:
	cmpl	$19, %eax
	ja	.L49
	cmpl	$3, %ecx
	je	.L25
	ja	.L33
	cmpl	$1, %ecx
	je	.L25
	cmpl	$2, %ecx
	jne	.L34
.L33:
	xorl	%r9d, %r9d
	xorl	%r10d, %r10d
.L24:
	movl	%eax, %ecx
	leaq	(%rcx,%rcx,2), %rcx
	addq	%r9, %rcx
	leaq	STATIC_MAPPING.1(%rip), %r9
	movl	(%r9,%rcx,4), %ecx
	testl	%ecx, %ecx
	jne	.L26
	leaq	(%rdx,%rdx,2), %rdx
	movzbl	4(%r8,%rdx,4), %edx
	cmpl	$4, %eax
	ja	.L27
	cmpl	$1, %eax
	jne	.L28
	leaq	GPR8_MAPPING.0(%rip), %rax
	movzbl	(%rax,%rdx), %edx
.L28:
	leal	37(%rdx), %eax
	cmpb	$1, %r10b
	je	.L18
	leal	53(%rdx), %eax
	addl	$21, %edx
	cmpb	$2, %r10b
	cmovne	%edx, %eax
	jmp	.L18
	.p2align 4,,10
	.p2align 3
.L19:
	xorl	%eax, %eax
.L18:
	addq	$40, %rsp
	ret
	.p2align 4,,10
	.p2align 3
.L27:
	leal	-7(%rax), %r8d
	leal	152(%rdx), %eax
	cmpl	$2, %r8d
	jbe	.L18
	.p2align 4
	.p2align 3
.L26:
	movl	%ecx, %eax
	jmp	.L18
	.p2align 4,,10
	.p2align 3
.L25:
	movl	$1, %r9d
	movl	$1, %r10d
	jmp	.L24
	.p2align 4,,10
	.p2align 3
.L34:
	movl	$2, %r9d
	movl	$2, %r10d
	jmp	.L24
.L49:
	movl	$178, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC1(%rip), %rcx
	call	_assert
	nop
	.seh_endproc
	.p2align 4
	.globl	ZydisRegisterGetString
	.def	ZydisRegisterGetString;	.scl	2;	.type	32;	.endef
	.seh_proc	ZydisRegisterGetString
ZydisRegisterGetString:
	.seh_endprologue
	cmpl	$265, %ecx
	ja	.L52
	movl	%ecx, %ecx
	leaq	STR_REGISTERS(%rip), %rdx
	leaq	(%rcx,%rcx,8), %rax
	movq	(%rdx,%rax), %rax
	ret
	.p2align 4,,10
	.p2align 3
.L52:
	xorl	%eax, %eax
	ret
	.seh_endproc
	.p2align 4
	.globl	ZydisRegisterGetStringWrapped
	.def	ZydisRegisterGetStringWrapped;	.scl	2;	.type	32;	.endef
	.seh_proc	ZydisRegisterGetStringWrapped
ZydisRegisterGetStringWrapped:
	.seh_endprologue
	leaq	STR_REGISTERS(%rip), %rdx
	movl	%ecx, %eax
	leaq	(%rax,%rax,8), %rax
	addq	%rdx, %rax
	xorl	%edx, %edx
	cmpl	$266, %ecx
	cmovnb	%rdx, %rax
	ret
	.seh_endproc
	.p2align 4
	.globl	ZydisRegisterClassGetWidth
	.def	ZydisRegisterClassGetWidth;	.scl	2;	.type	32;	.endef
	.seh_proc	ZydisRegisterClassGetWidth
ZydisRegisterClassGetWidth:
	.seh_endprologue
	xorl	%eax, %eax
	cmpl	$19, %edx
	ja	.L56
	movl	%edx, %edx
	leaq	REG_CLASS_LOOKUP(%rip), %rax
	leaq	(%rdx,%rdx,2), %rdx
	testl	%ecx, %ecx
	jne	.L58
	movzwl	10(%rax,%rdx,4), %eax
.L56:
	ret
	.p2align 4,,10
	.p2align 3
.L58:
	movzwl	8(%rax,%rdx,4), %eax
	ret
	.seh_endproc
	.section .rdata,"dr"
	.align 16
GPR8_MAPPING.0:
	.ascii "\0\1\2\3\0\1\2\3\4\5\6\7\10\11\12\13\14\15\16\17"
	.align 32
STATIC_MAPPING.1:
	.space 132
	.long	192
	.long	193
	.long	194
	.long	195
	.long	196
	.long	197
	.space 84
	.align 32
REG_CLASS_LOOKUP:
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
REG_LOOKUP:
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
.LC2:
	.ascii "none\0"
.LC3:
	.ascii "al\0"
.LC4:
	.ascii "cl\0"
.LC5:
	.ascii "dl\0"
.LC6:
	.ascii "bl\0"
.LC7:
	.ascii "ah\0"
.LC8:
	.ascii "ch\0"
.LC9:
	.ascii "dh\0"
.LC10:
	.ascii "bh\0"
.LC11:
	.ascii "spl\0"
.LC12:
	.ascii "bpl\0"
.LC13:
	.ascii "sil\0"
.LC14:
	.ascii "dil\0"
.LC15:
	.ascii "r8b\0"
.LC16:
	.ascii "r9b\0"
.LC17:
	.ascii "r10b\0"
.LC18:
	.ascii "r11b\0"
.LC19:
	.ascii "r12b\0"
.LC20:
	.ascii "r13b\0"
.LC21:
	.ascii "r14b\0"
.LC22:
	.ascii "r15b\0"
.LC23:
	.ascii "ax\0"
.LC24:
	.ascii "cx\0"
.LC25:
	.ascii "dx\0"
.LC26:
	.ascii "bx\0"
.LC27:
	.ascii "sp\0"
.LC28:
	.ascii "bp\0"
.LC29:
	.ascii "si\0"
.LC30:
	.ascii "di\0"
.LC31:
	.ascii "r8w\0"
.LC32:
	.ascii "r9w\0"
.LC33:
	.ascii "r10w\0"
.LC34:
	.ascii "r11w\0"
.LC35:
	.ascii "r12w\0"
.LC36:
	.ascii "r13w\0"
.LC37:
	.ascii "r14w\0"
.LC38:
	.ascii "r15w\0"
.LC39:
	.ascii "eax\0"
.LC40:
	.ascii "ecx\0"
.LC41:
	.ascii "edx\0"
.LC42:
	.ascii "ebx\0"
.LC43:
	.ascii "esp\0"
.LC44:
	.ascii "ebp\0"
.LC45:
	.ascii "esi\0"
.LC46:
	.ascii "edi\0"
.LC47:
	.ascii "r8d\0"
.LC48:
	.ascii "r9d\0"
.LC49:
	.ascii "r10d\0"
.LC50:
	.ascii "r11d\0"
.LC51:
	.ascii "r12d\0"
.LC52:
	.ascii "r13d\0"
.LC53:
	.ascii "r14d\0"
.LC54:
	.ascii "r15d\0"
.LC55:
	.ascii "rax\0"
.LC56:
	.ascii "rcx\0"
.LC57:
	.ascii "rdx\0"
.LC58:
	.ascii "rbx\0"
.LC59:
	.ascii "rsp\0"
.LC60:
	.ascii "rbp\0"
.LC61:
	.ascii "rsi\0"
.LC62:
	.ascii "rdi\0"
.LC63:
	.ascii "r8\0"
.LC64:
	.ascii "r9\0"
.LC65:
	.ascii "r10\0"
.LC66:
	.ascii "r11\0"
.LC67:
	.ascii "r12\0"
.LC68:
	.ascii "r13\0"
.LC69:
	.ascii "r14\0"
.LC70:
	.ascii "r15\0"
.LC71:
	.ascii "st0\0"
.LC72:
	.ascii "st1\0"
.LC73:
	.ascii "st2\0"
.LC74:
	.ascii "st3\0"
.LC75:
	.ascii "st4\0"
.LC76:
	.ascii "st5\0"
.LC77:
	.ascii "st6\0"
.LC78:
	.ascii "st7\0"
.LC79:
	.ascii "x87control\0"
.LC80:
	.ascii "x87status\0"
.LC81:
	.ascii "x87tag\0"
.LC82:
	.ascii "mm0\0"
.LC83:
	.ascii "mm1\0"
.LC84:
	.ascii "mm2\0"
.LC85:
	.ascii "mm3\0"
.LC86:
	.ascii "mm4\0"
.LC87:
	.ascii "mm5\0"
.LC88:
	.ascii "mm6\0"
.LC89:
	.ascii "mm7\0"
.LC90:
	.ascii "xmm0\0"
.LC91:
	.ascii "xmm1\0"
.LC92:
	.ascii "xmm2\0"
.LC93:
	.ascii "xmm3\0"
.LC94:
	.ascii "xmm4\0"
.LC95:
	.ascii "xmm5\0"
.LC96:
	.ascii "xmm6\0"
.LC97:
	.ascii "xmm7\0"
.LC98:
	.ascii "xmm8\0"
.LC99:
	.ascii "xmm9\0"
.LC100:
	.ascii "xmm10\0"
.LC101:
	.ascii "xmm11\0"
.LC102:
	.ascii "xmm12\0"
.LC103:
	.ascii "xmm13\0"
.LC104:
	.ascii "xmm14\0"
.LC105:
	.ascii "xmm15\0"
.LC106:
	.ascii "xmm16\0"
.LC107:
	.ascii "xmm17\0"
.LC108:
	.ascii "xmm18\0"
.LC109:
	.ascii "xmm19\0"
.LC110:
	.ascii "xmm20\0"
.LC111:
	.ascii "xmm21\0"
.LC112:
	.ascii "xmm22\0"
.LC113:
	.ascii "xmm23\0"
.LC114:
	.ascii "xmm24\0"
.LC115:
	.ascii "xmm25\0"
.LC116:
	.ascii "xmm26\0"
.LC117:
	.ascii "xmm27\0"
.LC118:
	.ascii "xmm28\0"
.LC119:
	.ascii "xmm29\0"
.LC120:
	.ascii "xmm30\0"
.LC121:
	.ascii "xmm31\0"
.LC122:
	.ascii "ymm0\0"
.LC123:
	.ascii "ymm1\0"
.LC124:
	.ascii "ymm2\0"
.LC125:
	.ascii "ymm3\0"
.LC126:
	.ascii "ymm4\0"
.LC127:
	.ascii "ymm5\0"
.LC128:
	.ascii "ymm6\0"
.LC129:
	.ascii "ymm7\0"
.LC130:
	.ascii "ymm8\0"
.LC131:
	.ascii "ymm9\0"
.LC132:
	.ascii "ymm10\0"
.LC133:
	.ascii "ymm11\0"
.LC134:
	.ascii "ymm12\0"
.LC135:
	.ascii "ymm13\0"
.LC136:
	.ascii "ymm14\0"
.LC137:
	.ascii "ymm15\0"
.LC138:
	.ascii "ymm16\0"
.LC139:
	.ascii "ymm17\0"
.LC140:
	.ascii "ymm18\0"
.LC141:
	.ascii "ymm19\0"
.LC142:
	.ascii "ymm20\0"
.LC143:
	.ascii "ymm21\0"
.LC144:
	.ascii "ymm22\0"
.LC145:
	.ascii "ymm23\0"
.LC146:
	.ascii "ymm24\0"
.LC147:
	.ascii "ymm25\0"
.LC148:
	.ascii "ymm26\0"
.LC149:
	.ascii "ymm27\0"
.LC150:
	.ascii "ymm28\0"
.LC151:
	.ascii "ymm29\0"
.LC152:
	.ascii "ymm30\0"
.LC153:
	.ascii "ymm31\0"
.LC154:
	.ascii "zmm0\0"
.LC155:
	.ascii "zmm1\0"
.LC156:
	.ascii "zmm2\0"
.LC157:
	.ascii "zmm3\0"
.LC158:
	.ascii "zmm4\0"
.LC159:
	.ascii "zmm5\0"
.LC160:
	.ascii "zmm6\0"
.LC161:
	.ascii "zmm7\0"
.LC162:
	.ascii "zmm8\0"
.LC163:
	.ascii "zmm9\0"
.LC164:
	.ascii "zmm10\0"
.LC165:
	.ascii "zmm11\0"
.LC166:
	.ascii "zmm12\0"
.LC167:
	.ascii "zmm13\0"
.LC168:
	.ascii "zmm14\0"
.LC169:
	.ascii "zmm15\0"
.LC170:
	.ascii "zmm16\0"
.LC171:
	.ascii "zmm17\0"
.LC172:
	.ascii "zmm18\0"
.LC173:
	.ascii "zmm19\0"
.LC174:
	.ascii "zmm20\0"
.LC175:
	.ascii "zmm21\0"
.LC176:
	.ascii "zmm22\0"
.LC177:
	.ascii "zmm23\0"
.LC178:
	.ascii "zmm24\0"
.LC179:
	.ascii "zmm25\0"
.LC180:
	.ascii "zmm26\0"
.LC181:
	.ascii "zmm27\0"
.LC182:
	.ascii "zmm28\0"
.LC183:
	.ascii "zmm29\0"
.LC184:
	.ascii "zmm30\0"
.LC185:
	.ascii "zmm31\0"
.LC186:
	.ascii "tmm0\0"
.LC187:
	.ascii "tmm1\0"
.LC188:
	.ascii "tmm2\0"
.LC189:
	.ascii "tmm3\0"
.LC190:
	.ascii "tmm4\0"
.LC191:
	.ascii "tmm5\0"
.LC192:
	.ascii "tmm6\0"
.LC193:
	.ascii "tmm7\0"
.LC194:
	.ascii "flags\0"
.LC195:
	.ascii "eflags\0"
.LC196:
	.ascii "rflags\0"
.LC197:
	.ascii "ip\0"
.LC198:
	.ascii "eip\0"
.LC199:
	.ascii "rip\0"
.LC200:
	.ascii "es\0"
.LC201:
	.ascii "cs\0"
.LC202:
	.ascii "ss\0"
.LC203:
	.ascii "ds\0"
.LC204:
	.ascii "fs\0"
.LC205:
	.ascii "gs\0"
.LC206:
	.ascii "gdtr\0"
.LC207:
	.ascii "ldtr\0"
.LC208:
	.ascii "idtr\0"
.LC209:
	.ascii "tr\0"
.LC210:
	.ascii "tr0\0"
.LC211:
	.ascii "tr1\0"
.LC212:
	.ascii "tr2\0"
.LC213:
	.ascii "tr3\0"
.LC214:
	.ascii "tr4\0"
.LC215:
	.ascii "tr5\0"
.LC216:
	.ascii "tr6\0"
.LC217:
	.ascii "tr7\0"
.LC218:
	.ascii "cr0\0"
.LC219:
	.ascii "cr1\0"
.LC220:
	.ascii "cr2\0"
.LC221:
	.ascii "cr3\0"
.LC222:
	.ascii "cr4\0"
.LC223:
	.ascii "cr5\0"
.LC224:
	.ascii "cr6\0"
.LC225:
	.ascii "cr7\0"
.LC226:
	.ascii "cr8\0"
.LC227:
	.ascii "cr9\0"
.LC228:
	.ascii "cr10\0"
.LC229:
	.ascii "cr11\0"
.LC230:
	.ascii "cr12\0"
.LC231:
	.ascii "cr13\0"
.LC232:
	.ascii "cr14\0"
.LC233:
	.ascii "cr15\0"
.LC234:
	.ascii "dr0\0"
.LC235:
	.ascii "dr1\0"
.LC236:
	.ascii "dr2\0"
.LC237:
	.ascii "dr3\0"
.LC238:
	.ascii "dr4\0"
.LC239:
	.ascii "dr5\0"
.LC240:
	.ascii "dr6\0"
.LC241:
	.ascii "dr7\0"
.LC242:
	.ascii "dr8\0"
.LC243:
	.ascii "dr9\0"
.LC244:
	.ascii "dr10\0"
.LC245:
	.ascii "dr11\0"
.LC246:
	.ascii "dr12\0"
.LC247:
	.ascii "dr13\0"
.LC248:
	.ascii "dr14\0"
.LC249:
	.ascii "dr15\0"
.LC250:
	.ascii "k0\0"
.LC251:
	.ascii "k1\0"
.LC252:
	.ascii "k2\0"
.LC253:
	.ascii "k3\0"
.LC254:
	.ascii "k4\0"
.LC255:
	.ascii "k5\0"
.LC256:
	.ascii "k6\0"
.LC257:
	.ascii "k7\0"
.LC258:
	.ascii "bnd0\0"
.LC259:
	.ascii "bnd1\0"
.LC260:
	.ascii "bnd2\0"
.LC261:
	.ascii "bnd3\0"
.LC262:
	.ascii "bndcfg\0"
.LC263:
	.ascii "bndstatus\0"
.LC264:
	.ascii "mxcsr\0"
.LC265:
	.ascii "pkru\0"
.LC266:
	.ascii "xcr0\0"
.LC267:
	.ascii "uif\0"
	.align 32
STR_REGISTERS:
	.quad	.LC2
	.byte	4
	.quad	.LC3
	.byte	2
	.quad	.LC4
	.byte	2
	.quad	.LC5
	.byte	2
	.quad	.LC6
	.byte	2
	.quad	.LC7
	.byte	2
	.quad	.LC8
	.byte	2
	.quad	.LC9
	.byte	2
	.quad	.LC10
	.byte	2
	.quad	.LC11
	.byte	3
	.quad	.LC12
	.byte	3
	.quad	.LC13
	.byte	3
	.quad	.LC14
	.byte	3
	.quad	.LC15
	.byte	3
	.quad	.LC16
	.byte	3
	.quad	.LC17
	.byte	4
	.quad	.LC18
	.byte	4
	.quad	.LC19
	.byte	4
	.quad	.LC20
	.byte	4
	.quad	.LC21
	.byte	4
	.quad	.LC22
	.byte	4
	.quad	.LC23
	.byte	2
	.quad	.LC24
	.byte	2
	.quad	.LC25
	.byte	2
	.quad	.LC26
	.byte	2
	.quad	.LC27
	.byte	2
	.quad	.LC28
	.byte	2
	.quad	.LC29
	.byte	2
	.quad	.LC30
	.byte	2
	.quad	.LC31
	.byte	3
	.quad	.LC32
	.byte	3
	.quad	.LC33
	.byte	4
	.quad	.LC34
	.byte	4
	.quad	.LC35
	.byte	4
	.quad	.LC36
	.byte	4
	.quad	.LC37
	.byte	4
	.quad	.LC38
	.byte	4
	.quad	.LC39
	.byte	3
	.quad	.LC40
	.byte	3
	.quad	.LC41
	.byte	3
	.quad	.LC42
	.byte	3
	.quad	.LC43
	.byte	3
	.quad	.LC44
	.byte	3
	.quad	.LC45
	.byte	3
	.quad	.LC46
	.byte	3
	.quad	.LC47
	.byte	3
	.quad	.LC48
	.byte	3
	.quad	.LC49
	.byte	4
	.quad	.LC50
	.byte	4
	.quad	.LC51
	.byte	4
	.quad	.LC52
	.byte	4
	.quad	.LC53
	.byte	4
	.quad	.LC54
	.byte	4
	.quad	.LC55
	.byte	3
	.quad	.LC56
	.byte	3
	.quad	.LC57
	.byte	3
	.quad	.LC58
	.byte	3
	.quad	.LC59
	.byte	3
	.quad	.LC60
	.byte	3
	.quad	.LC61
	.byte	3
	.quad	.LC62
	.byte	3
	.quad	.LC63
	.byte	2
	.quad	.LC64
	.byte	2
	.quad	.LC65
	.byte	3
	.quad	.LC66
	.byte	3
	.quad	.LC67
	.byte	3
	.quad	.LC68
	.byte	3
	.quad	.LC69
	.byte	3
	.quad	.LC70
	.byte	3
	.quad	.LC71
	.byte	3
	.quad	.LC72
	.byte	3
	.quad	.LC73
	.byte	3
	.quad	.LC74
	.byte	3
	.quad	.LC75
	.byte	3
	.quad	.LC76
	.byte	3
	.quad	.LC77
	.byte	3
	.quad	.LC78
	.byte	3
	.quad	.LC79
	.byte	10
	.quad	.LC80
	.byte	9
	.quad	.LC81
	.byte	6
	.quad	.LC82
	.byte	3
	.quad	.LC83
	.byte	3
	.quad	.LC84
	.byte	3
	.quad	.LC85
	.byte	3
	.quad	.LC86
	.byte	3
	.quad	.LC87
	.byte	3
	.quad	.LC88
	.byte	3
	.quad	.LC89
	.byte	3
	.quad	.LC90
	.byte	4
	.quad	.LC91
	.byte	4
	.quad	.LC92
	.byte	4
	.quad	.LC93
	.byte	4
	.quad	.LC94
	.byte	4
	.quad	.LC95
	.byte	4
	.quad	.LC96
	.byte	4
	.quad	.LC97
	.byte	4
	.quad	.LC98
	.byte	4
	.quad	.LC99
	.byte	4
	.quad	.LC100
	.byte	5
	.quad	.LC101
	.byte	5
	.quad	.LC102
	.byte	5
	.quad	.LC103
	.byte	5
	.quad	.LC104
	.byte	5
	.quad	.LC105
	.byte	5
	.quad	.LC106
	.byte	5
	.quad	.LC107
	.byte	5
	.quad	.LC108
	.byte	5
	.quad	.LC109
	.byte	5
	.quad	.LC110
	.byte	5
	.quad	.LC111
	.byte	5
	.quad	.LC112
	.byte	5
	.quad	.LC113
	.byte	5
	.quad	.LC114
	.byte	5
	.quad	.LC115
	.byte	5
	.quad	.LC116
	.byte	5
	.quad	.LC117
	.byte	5
	.quad	.LC118
	.byte	5
	.quad	.LC119
	.byte	5
	.quad	.LC120
	.byte	5
	.quad	.LC121
	.byte	5
	.quad	.LC122
	.byte	4
	.quad	.LC123
	.byte	4
	.quad	.LC124
	.byte	4
	.quad	.LC125
	.byte	4
	.quad	.LC126
	.byte	4
	.quad	.LC127
	.byte	4
	.quad	.LC128
	.byte	4
	.quad	.LC129
	.byte	4
	.quad	.LC130
	.byte	4
	.quad	.LC131
	.byte	4
	.quad	.LC132
	.byte	5
	.quad	.LC133
	.byte	5
	.quad	.LC134
	.byte	5
	.quad	.LC135
	.byte	5
	.quad	.LC136
	.byte	5
	.quad	.LC137
	.byte	5
	.quad	.LC138
	.byte	5
	.quad	.LC139
	.byte	5
	.quad	.LC140
	.byte	5
	.quad	.LC141
	.byte	5
	.quad	.LC142
	.byte	5
	.quad	.LC143
	.byte	5
	.quad	.LC144
	.byte	5
	.quad	.LC145
	.byte	5
	.quad	.LC146
	.byte	5
	.quad	.LC147
	.byte	5
	.quad	.LC148
	.byte	5
	.quad	.LC149
	.byte	5
	.quad	.LC150
	.byte	5
	.quad	.LC151
	.byte	5
	.quad	.LC152
	.byte	5
	.quad	.LC153
	.byte	5
	.quad	.LC154
	.byte	4
	.quad	.LC155
	.byte	4
	.quad	.LC156
	.byte	4
	.quad	.LC157
	.byte	4
	.quad	.LC158
	.byte	4
	.quad	.LC159
	.byte	4
	.quad	.LC160
	.byte	4
	.quad	.LC161
	.byte	4
	.quad	.LC162
	.byte	4
	.quad	.LC163
	.byte	4
	.quad	.LC164
	.byte	5
	.quad	.LC165
	.byte	5
	.quad	.LC166
	.byte	5
	.quad	.LC167
	.byte	5
	.quad	.LC168
	.byte	5
	.quad	.LC169
	.byte	5
	.quad	.LC170
	.byte	5
	.quad	.LC171
	.byte	5
	.quad	.LC172
	.byte	5
	.quad	.LC173
	.byte	5
	.quad	.LC174
	.byte	5
	.quad	.LC175
	.byte	5
	.quad	.LC176
	.byte	5
	.quad	.LC177
	.byte	5
	.quad	.LC178
	.byte	5
	.quad	.LC179
	.byte	5
	.quad	.LC180
	.byte	5
	.quad	.LC181
	.byte	5
	.quad	.LC182
	.byte	5
	.quad	.LC183
	.byte	5
	.quad	.LC184
	.byte	5
	.quad	.LC185
	.byte	5
	.quad	.LC186
	.byte	4
	.quad	.LC187
	.byte	4
	.quad	.LC188
	.byte	4
	.quad	.LC189
	.byte	4
	.quad	.LC190
	.byte	4
	.quad	.LC191
	.byte	4
	.quad	.LC192
	.byte	4
	.quad	.LC193
	.byte	4
	.quad	.LC194
	.byte	5
	.quad	.LC195
	.byte	6
	.quad	.LC196
	.byte	6
	.quad	.LC197
	.byte	2
	.quad	.LC198
	.byte	3
	.quad	.LC199
	.byte	3
	.quad	.LC200
	.byte	2
	.quad	.LC201
	.byte	2
	.quad	.LC202
	.byte	2
	.quad	.LC203
	.byte	2
	.quad	.LC204
	.byte	2
	.quad	.LC205
	.byte	2
	.quad	.LC206
	.byte	4
	.quad	.LC207
	.byte	4
	.quad	.LC208
	.byte	4
	.quad	.LC209
	.byte	2
	.quad	.LC210
	.byte	3
	.quad	.LC211
	.byte	3
	.quad	.LC212
	.byte	3
	.quad	.LC213
	.byte	3
	.quad	.LC214
	.byte	3
	.quad	.LC215
	.byte	3
	.quad	.LC216
	.byte	3
	.quad	.LC217
	.byte	3
	.quad	.LC218
	.byte	3
	.quad	.LC219
	.byte	3
	.quad	.LC220
	.byte	3
	.quad	.LC221
	.byte	3
	.quad	.LC222
	.byte	3
	.quad	.LC223
	.byte	3
	.quad	.LC224
	.byte	3
	.quad	.LC225
	.byte	3
	.quad	.LC226
	.byte	3
	.quad	.LC227
	.byte	3
	.quad	.LC228
	.byte	4
	.quad	.LC229
	.byte	4
	.quad	.LC230
	.byte	4
	.quad	.LC231
	.byte	4
	.quad	.LC232
	.byte	4
	.quad	.LC233
	.byte	4
	.quad	.LC234
	.byte	3
	.quad	.LC235
	.byte	3
	.quad	.LC236
	.byte	3
	.quad	.LC237
	.byte	3
	.quad	.LC238
	.byte	3
	.quad	.LC239
	.byte	3
	.quad	.LC240
	.byte	3
	.quad	.LC241
	.byte	3
	.quad	.LC242
	.byte	3
	.quad	.LC243
	.byte	3
	.quad	.LC244
	.byte	4
	.quad	.LC245
	.byte	4
	.quad	.LC246
	.byte	4
	.quad	.LC247
	.byte	4
	.quad	.LC248
	.byte	4
	.quad	.LC249
	.byte	4
	.quad	.LC250
	.byte	2
	.quad	.LC251
	.byte	2
	.quad	.LC252
	.byte	2
	.quad	.LC253
	.byte	2
	.quad	.LC254
	.byte	2
	.quad	.LC255
	.byte	2
	.quad	.LC256
	.byte	2
	.quad	.LC257
	.byte	2
	.quad	.LC258
	.byte	4
	.quad	.LC259
	.byte	4
	.quad	.LC260
	.byte	4
	.quad	.LC261
	.byte	4
	.quad	.LC262
	.byte	6
	.quad	.LC263
	.byte	9
	.quad	.LC264
	.byte	5
	.quad	.LC265
	.byte	4
	.quad	.LC266
	.byte	4
	.quad	.LC267
	.byte	3
	.ident	"GCC: (MinGW-W64 x86_64-ucrt-posix-seh, built by Brecht Sanders, r3) 16.2.0"
	.def	_assert;	.scl	2;	.type	32;	.endef
