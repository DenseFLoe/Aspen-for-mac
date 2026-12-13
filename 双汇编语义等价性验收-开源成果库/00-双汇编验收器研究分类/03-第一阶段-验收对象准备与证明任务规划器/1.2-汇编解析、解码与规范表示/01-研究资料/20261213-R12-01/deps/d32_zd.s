	.file	"zd.c"
	.text
	.section .rdata,"dr"
LC0:
	.ascii ",\0"
LC1:
	.ascii "\0"
LC2:
	.ascii "0123456789abcdef\0"
LC3:
	.ascii "{\"error\":\"%08x\"}\12\0"
	.align 4
LC4:
	.ascii "{\"m\":\"%s\",\"n\":%u,\"ow\":%u,\"aw\":%u,\"enc\":%u,\"map\":%u,\"opcode\":%u,\"attr\":\"%llx\",\"visible\":%u,\0"
LC5:
	.ascii "\"flags\":[%u,%u,%u,%u,%u],\0"
LC6:
	.ascii "\"flags\":null,\0"
LC7:
	.ascii "\"prefix\":[\0"
LC8:
	.ascii "%s[%u,%u]\0"
	.align 4
LC9:
	.ascii "],\"fields\":{\"disp\":[%u,%u],\"imm\":[%u,%u],\"imm2\":[%u,%u],\"modrm\":%d,\"sib\":%d},\"ops\":[\0"
	.align 4
LC10:
	.ascii "%s{\"vis\":%u,\"action\":%u,\"enc\":%u,\"bits\":%u,\"elem\":%u,\0"
LC11:
	.ascii "\"reg\":\"%s\"\0"
	.align 4
LC12:
	.ascii "\"mem\":[\"%s\",\"%s\",\"%s\",%u,%lld,%u]\0"
	.align 4
LC13:
	.ascii "\"imm\":\"%llx\",\"signed\":%u,\"relative\":%u\0"
LC14:
	.ascii "\"ptr\":[%u,%u]\0"
LC15:
	.ascii "\"unknown\":true\0"
LC16:
	.ascii "]}\0"
LC17:
	.ascii "%d %30s\0"
	.section	.text.startup,"x"
	.p2align 4
	.globl	_main
	.def	_main;	.scl	2;	.type	32;	.endef
_main:
LFB115:
	.cfi_startproc
	pushl	%ebp
	.cfi_def_cfa_offset 8
	.cfi_offset 5, -8
	movl	%esp, %ebp
	.cfi_def_cfa_register 5
	pushl	%edi
	pushl	%esi
	pushl	%ebx
	andl	$-8, %esp
	subl	$1268, %esp
	.cfi_offset 7, -12
	.cfi_offset 6, -16
	.cfi_offset 3, -20
	call	___main
	leal	116(%esp), %ebx
	.p2align 4
	.p2align 3
L2:
	leal	84(%esp), %eax
	movl	%ebx, 8(%esp)
	movl	%eax, 4(%esp)
	movl	$LC17, (%esp)
	call	_scanf
	movl	%eax, %edi
	cmpl	$2, %eax
	jne	L43
	movl	84(%esp), %eax
	subl	$32, %eax
	andl	$-33, %eax
	movl	%eax, 80(%esp)
	jne	L1
	movl	%ebx, (%esp)
	call	_strlen
	movl	%eax, %esi
	shrl	%eax
	movl	%eax, 68(%esp)
	je	L1
	addl	%eax, %eax
	cmpl	%eax, %esi
	jne	L1
	movl	$LC2, 4(%esp)
	movl	%ebx, (%esp)
	call	_strspn
	cmpl	%eax, %esi
	jne	L1
	xorl	%esi, %esi
	leal	468(%esp), %edi
	.p2align 4
	.p2align 3
L4:
	movzwl	(%ebx,%esi,2), %eax
	movb	$0, 470(%esp)
	movl	$16, 8(%esp)
	movw	%ax, 468(%esp)
	movl	$0, 4(%esp)
	movl	%edi, (%esp)
	call	_strtol
	movb	%al, 101(%esp,%esi)
	addl	$1, %esi
	cmpl	%esi, 68(%esp)
	jne	L4
	xorl	%ecx, %ecx
	movl	$3, %eax
	cmpl	$64, 84(%esp)
	movl	$1, %edx
	cmove	%ecx, %eax
	movl	$2, %ecx
	cmove	%ecx, %edx
	movl	%eax, 4(%esp)
	movl	%edx, 8(%esp)
	leal	88(%esp), %edx
	movl	%edx, (%esp)
	call	_ZydisDecoderInit
	testl	%eax, %eax
	js	L27
	movl	68(%esp), %eax
	movl	%edi, 16(%esp)
	leal	88(%esp), %edx
	leal	148(%esp), %edi
	movl	%edi, 12(%esp)
	movl	%eax, 8(%esp)
	leal	101(%esp), %eax
	movl	%eax, 4(%esp)
	movl	%edx, (%esp)
	call	_ZydisDecoderDecodeFull
	testl	%eax, %eax
	jns	L7
	movl	%eax, 4(%esp)
	movl	$LC3, (%esp)
	call	_printf
	jmp	L2
	.p2align 4,,10
	.p2align 3
L7:
	movl	180(%esp), %eax
	movzbl	173(%esp), %edx
	movzbl	168(%esp), %ecx
	movl	164(%esp), %esi
	movl	%eax, 68(%esp)
	movl	160(%esp), %eax
	movl	%edx, 48(%esp)
	movl	184(%esp), %edx
	movl	%eax, 60(%esp)
	movl	152(%esp), %eax
	movl	%ecx, 76(%esp)
	movzbl	170(%esp), %ecx
	movl	%eax, (%esp)
	movl	%esi, 64(%esp)
	movzbl	171(%esp), %esi
	movl	%edx, 72(%esp)
	movl	%esi, 56(%esp)
	movzbl	156(%esp), %esi
	movl	%ecx, 52(%esp)
	call	_ZydisMnemonicGetString
	movl	48(%esp), %edx
	movl	72(%esp), %ecx
	movl	%esi, 8(%esp)
	movl	%eax, 4(%esp)
	movl	%edx, 40(%esp)
	movl	68(%esp), %edx
	movl	%ecx, 36(%esp)
	movl	76(%esp), %ecx
	movl	%edx, 32(%esp)
	movl	64(%esp), %edx
	movl	%ecx, 28(%esp)
	movl	56(%esp), %ecx
	movl	%edx, 24(%esp)
	movl	60(%esp), %edx
	movl	%ecx, 16(%esp)
	movl	52(%esp), %ecx
	movl	%edx, 20(%esp)
	movl	%ecx, 12(%esp)
	movl	$LC4, (%esp)
	call	_printf
	movl	188(%esp), %eax
	testl	%eax, %eax
	je	L9
	movl	16(%eax), %edx
	movl	%edx, 20(%esp)
	movl	12(%eax), %edx
	movl	%edx, 16(%esp)
	movl	8(%eax), %edx
	movl	%edx, 12(%esp)
	movl	4(%eax), %edx
	movl	%edx, 8(%esp)
	movl	(%eax), %eax
	movl	$LC5, (%esp)
	movl	%eax, 4(%esp)
	call	_printf
L10:
	movl	$LC7, (%esp)
	call	_printf
	cmpb	$0, 252(%esp)
	je	L11
	movl	256(%esp), %ecx
	movzbl	260(%esp), %edx
	xorl	%esi, %esi
	movl	$LC1, %eax
	jmp	L12
	.p2align 4,,10
	.p2align 3
L44:
	movl	108(%edi,%esi,8), %ecx
	movzbl	112(%edi,%esi,8), %edx
	movl	$LC0, %eax
L12:
	movl	%ecx, 12(%esp)
	addl	$1, %esi
	movl	%edx, 8(%esp)
	movl	%eax, 4(%esp)
	movl	$LC8, (%esp)
	call	_printf
	movzbl	252(%esp), %eax
	cmpl	%eax, %esi
	jb	L44
L11:
	movl	180(%esp), %eax
	xorl	%edi, %edi
	movl	$-1, %ecx
	movl	%edi, 72(%esp)
	movl	%eax, %esi
	andl	$2, %esi
	movl	%esi, 68(%esp)
	movl	68(%esp), %esi
	orl	72(%esp), %esi
	je	L13
	movzbl	402(%esp), %ecx
L13:
	andl	$1, %eax
	xorl	%edx, %edx
	movl	$-1, %esi
	movl	%eax, 68(%esp)
	movl	68(%esp), %eax
	movl	%edx, 72(%esp)
	orl	72(%esp), %eax
	je	L14
	movzbl	398(%esp), %esi
L14:
	movzbl	460(%esp), %eax
	movl	%ecx, 32(%esp)
	movl	%esi, 28(%esp)
	movl	%eax, 24(%esp)
	movzbl	461(%esp), %eax
	movl	$LC9, (%esp)
	movl	%eax, 20(%esp)
	movzbl	436(%esp), %eax
	movl	%eax, 16(%esp)
	movzbl	437(%esp), %eax
	movl	%eax, 12(%esp)
	movzbl	412(%esp), %eax
	movl	%eax, 8(%esp)
	movzbl	413(%esp), %eax
	movl	%eax, 4(%esp)
	call	_printf
	cmpb	$0, 172(%esp)
	je	L15
	movzwl	492(%esp), %eax
	movl	472(%esp), %edi
	leal	472(%esp), %esi
	movzwl	484(%esp), %ecx
	movzbl	476(%esp), %edx
	movl	%eax, 68(%esp)
	movl	480(%esp), %eax
	movl	%edi, 64(%esp)
	movl	%eax, 76(%esp)
	movl	$LC1, %eax
	jmp	L23
	.p2align 4,,10
	.p2align 3
L45:
	cmpl	$1, %eax
	je	L18
	cmpl	$2, %eax
	jne	L20
	movl	68(%esi), %eax
	movl	36(%esi), %edx
	movzbl	52(%esi), %ecx
	movl	%eax, 68(%esp)
	movl	48(%esi), %eax
	movl	%edx, 60(%esp)
	movl	72(%esi), %edx
	movl	%eax, (%esp)
	movl	%edx, 72(%esp)
	movl	%ecx, 64(%esp)
	call	_ZydisRegisterGetString
	movl	%eax, %edi
	movl	44(%esi), %eax
	movl	%eax, (%esp)
	call	_ZydisRegisterGetString
	movl	%eax, 76(%esp)
	movl	40(%esi), %eax
	movl	%eax, (%esp)
	call	_ZydisRegisterGetString
	movl	60(%esp), %edx
	movl	72(%esp), %ecx
	movl	%edi, 12(%esp)
	movl	%eax, 4(%esp)
	movl	%edx, 28(%esp)
	movl	68(%esp), %edx
	movl	%ecx, 24(%esp)
	movl	64(%esp), %ecx
	movl	%edx, 20(%esp)
	movl	76(%esp), %edx
	movl	%ecx, 16(%esp)
	movl	%edx, 8(%esp)
	movl	$LC12, (%esp)
	call	_printf
L22:
	movl	$125, (%esp)
	call	_putchar
	addl	$1, 80(%esp)
	movzbl	172(%esp), %eax
	cmpl	%eax, 80(%esp)
	jnb	L15
	movzwl	100(%esi), %eax
	movzwl	92(%esi), %ecx
	addl	$80, %esi
	movzbl	4(%esi), %edx
	movl	%eax, 68(%esp)
	movl	8(%esi), %eax
	movl	%eax, 76(%esp)
	movl	(%esi), %eax
	movl	%eax, 64(%esp)
	movl	$LC0, %eax
L23:
	movl	68(%esp), %edi
	movl	%ecx, 20(%esp)
	movl	64(%esp), %ecx
	movl	%edx, 12(%esp)
	movl	%edi, 24(%esp)
	movl	76(%esp), %edi
	movl	%ecx, 8(%esp)
	movl	%edi, 16(%esp)
	movl	%eax, 4(%esp)
	movl	$LC10, (%esp)
	call	_printf
	movl	28(%esi), %eax
	cmpl	$3, %eax
	je	L16
	jbe	L45
	cmpl	$4, %eax
	jne	L20
	movzbl	37(%esi), %eax
	movl	%eax, 16(%esp)
	movzbl	36(%esi), %eax
	movl	%eax, 12(%esp)
	movl	44(%esi), %eax
	movl	48(%esi), %edx
	movl	$LC13, (%esp)
	movl	%eax, 4(%esp)
	movl	%edx, 8(%esp)
	call	_printf
	jmp	L22
	.p2align 4,,10
	.p2align 3
L16:
	movl	40(%esi), %eax
	movl	%eax, 8(%esp)
	movzwl	36(%esi), %eax
	movl	$LC14, (%esp)
	movl	%eax, 4(%esp)
	call	_printf
	jmp	L22
	.p2align 4,,10
	.p2align 3
L20:
	movl	$LC15, (%esp)
	call	_printf
	jmp	L22
	.p2align 4,,10
	.p2align 3
L18:
	movl	36(%esi), %eax
	movl	%eax, (%esp)
	call	_ZydisRegisterGetString
	movl	$LC11, (%esp)
	movl	%eax, 4(%esp)
	call	_printf
	jmp	L22
	.p2align 4,,10
	.p2align 3
L15:
	movl	$LC16, (%esp)
	call	_puts
	jmp	L2
	.p2align 4,,10
	.p2align 3
L9:
	movl	$LC6, (%esp)
	call	_printf
	jmp	L10
L27:
	movl	$3, %edi
L1:
	leal	-12(%ebp), %esp
	movl	%edi, %eax
	popl	%ebx
	.cfi_remember_state
	.cfi_restore 3
	popl	%esi
	.cfi_restore 6
	popl	%edi
	.cfi_restore 7
	popl	%ebp
	.cfi_restore 5
	.cfi_def_cfa 4, 4
	ret
L43:
	.cfi_restore_state
	xorl	%eax, %eax
	movl	__imp____acrt_iob_func, %ebx
	movl	$1, %edi
	movl	%eax, (%esp)
	call	*%ebx
	movl	%eax, (%esp)
	call	_ferror
	testl	%eax, %eax
	jne	L1
	movl	$1, (%esp)
	call	*%ebx
	movl	%eax, (%esp)
	call	_ferror
	testl	%eax, %eax
	setne	%al
	movzbl	%al, %eax
	movl	%eax, %edi
	jmp	L1
	.cfi_endproc
LFE115:
	.def	___main;	.scl	2;	.type	32;	.endef
	.ident	"GCC: (MinGW-W64 i686-ucrt-posix-dwarf, built by Brecht Sanders, r3) 16.2.0"
	.def	_scanf;	.scl	2;	.type	32;	.endef
	.def	_strlen;	.scl	2;	.type	32;	.endef
	.def	_strspn;	.scl	2;	.type	32;	.endef
	.def	_strtol;	.scl	2;	.type	32;	.endef
	.def	_ZydisDecoderInit;	.scl	2;	.type	32;	.endef
	.def	_ZydisDecoderDecodeFull;	.scl	2;	.type	32;	.endef
	.def	_printf;	.scl	2;	.type	32;	.endef
	.def	_ZydisMnemonicGetString;	.scl	2;	.type	32;	.endef
	.def	_ZydisRegisterGetString;	.scl	2;	.type	32;	.endef
	.def	_putchar;	.scl	2;	.type	32;	.endef
	.def	_puts;	.scl	2;	.type	32;	.endef
	.def	_ferror;	.scl	2;	.type	32;	.endef
