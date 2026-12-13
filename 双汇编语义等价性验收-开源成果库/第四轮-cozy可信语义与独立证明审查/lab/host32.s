	.file	"cpu.c"
	.text
	.def	_sw@8;	.scl	3;	.type	32;	.endef
_sw@8:
LFB690:
	.cfi_startproc
	movl	4(%esp), %eax
	subl	8(%esp), %eax
	ret	$8
	.cfi_endproc
LFE690:
	.def	_cw;	.scl	3;	.type	32;	.endef
_cw:
LFB691:
	.cfi_startproc
	movl	8(%esp), %eax
	addl	4(%esp), %eax
	ret
	.cfi_endproc
LFE691:
	.def	_mem;	.scl	3;	.type	32;	.endef
_mem:
LFB692:
	.cfi_startproc
	movl	%ecx, (%eax)
	movl	(%edx), %eax
	ret
	.cfi_endproc
LFE692:
	.section .rdata,"dr"
LC0:
	.ascii "op,x,y,out,cf,zf\0"
LC1:
	.ascii "add\0"
LC2:
	.ascii "%s,%u,%u,%u,%u,%u\12\0"
LC3:
	.ascii "sub\0"
LC4:
	.ascii "xor\0"
LC5:
	.ascii "and\0"
LC6:
	.ascii "or\0"
LC7:
	.ascii "cmp\0"
LC8:
	.ascii "test\0"
LC9:
	.ascii "inc\0"
LC10:
	.ascii "dec\0"
LC11:
	.ascii "neg\0"
LC12:
	.ascii "not\0"
LC13:
	.ascii "mov\0"
LC14:
	.ascii "nop\0"
LC15:
	.ascii "jb\0"
LC16:
	.ascii "ja\0"
LC17:
	.ascii "jbe\0"
LC18:
	.ascii "jae\0"
LC19:
	.ascii "je\0"
LC20:
	.ascii "jne\0"
LC21:
	.ascii "sar\0"
LC22:
	.ascii "shr\0"
LC23:
	.ascii "shl\0"
LC24:
	.ascii "cdecl,%u,%u,%u,,\12\0"
LC25:
	.ascii "stdcall,%u,%u,%u,,\12\0"
LC26:
	.ascii "same,%u,%u,%u,,\12\0"
LC27:
	.ascii "distinct,%u,%u,%u,,\12\0"
LC28:
	.ascii "float,%u,%u,%u,%u,\12\0"
	.text
	.globl	_main
	.def	_main;	.scl	2;	.type	32;	.endef
_main:
LFB694:
	.cfi_startproc
	leal	-132(%esp), %esp
	.cfi_def_cfa_offset 136
	call	___main
	movl	$3, (%esp)
	call	*__imp__SetErrorMode@4
	.cfi_def_cfa_offset 132
	subl	$4, %esp
	.cfi_def_cfa_offset 136
	cmpl	$2, 136(%esp)
	je	L18
	movl	%ebx, 116(%esp)
	movl	%esi, 120(%esp)
	movl	%edi, 124(%esp)
	movl	%ebp, 128(%esp)
	movl	$0, 76(%esp)
	movl	$1, 80(%esp)
	movl	$2, 84(%esp)
	movl	$31, 88(%esp)
	movl	$2147483647, 92(%esp)
	movl	$-2147483648, 96(%esp)
	movl	$-2, 100(%esp)
	movl	$-1, 104(%esp)
	movl	$1431655765, 108(%esp)
	movl	$-1431655766, 112(%esp)
	movl	$LC0, (%esp)
	.cfi_offset 3, -20
	.cfi_offset 6, -16
	.cfi_offset 7, -12
	.cfi_offset 5, -8
	call	_puts
	movl	$10, 32(%esp)
L7:
	leal	76(%esp), %ebp
	movl	32(%esp), %eax
	negl	%eax
	sall	$2, %eax
	movl	%eax, 28(%esp)
L9:
	movl	28(%esp), %eax
	movl	116(%esp,%eax), %esi
	movl	0(%ebp), %edi
	movl	%esi, 56(%esp)
	movl	%edi, 60(%esp)
	movl	%esi, %eax
	movl	%edi, %ecx
/APP
 # 13 "lab/cpu.c" 1
	stc; addl %ecx,%eax; setc 54(%esp); setz 55(%esp)
 # 0 "" 2
/NO_APP
	movzbl	55(%esp), %edx
	movl	%edx, 24(%esp)
	movzbl	54(%esp), %edx
	movl	%edx, 20(%esp)
	movl	%eax, 16(%esp)
	movl	%edi, 12(%esp)
	movl	%esi, 8(%esp)
	movl	$LC1, 4(%esp)
	movl	$LC2, (%esp)
	call	_printf
	movl	%esi, %eax
	movl	%edi, %ecx
/APP
 # 13 "lab/cpu.c" 1
	stc; subl %ecx,%eax; setc 54(%esp); setz 55(%esp)
 # 0 "" 2
/NO_APP
	movzbl	55(%esp), %edx
	movl	%edx, 24(%esp)
	movzbl	54(%esp), %edx
	movl	%edx, 20(%esp)
	movl	%eax, 16(%esp)
	movl	%edi, 12(%esp)
	movl	%esi, 8(%esp)
	movl	$LC3, 4(%esp)
	movl	$LC2, (%esp)
	call	_printf
	movl	%esi, %eax
	movl	%edi, %ecx
/APP
 # 13 "lab/cpu.c" 1
	stc; xorl %ecx,%eax; setc 54(%esp); setz 55(%esp)
 # 0 "" 2
/NO_APP
	movzbl	55(%esp), %edx
	movl	%edx, 24(%esp)
	movzbl	54(%esp), %edx
	movl	%edx, 20(%esp)
	movl	%eax, 16(%esp)
	movl	%edi, 12(%esp)
	movl	%esi, 8(%esp)
	movl	$LC4, 4(%esp)
	movl	$LC2, (%esp)
	call	_printf
	movl	%esi, %eax
	movl	%edi, %ecx
/APP
 # 13 "lab/cpu.c" 1
	stc; andl %ecx,%eax; setc 54(%esp); setz 55(%esp)
 # 0 "" 2
/NO_APP
	movzbl	55(%esp), %edx
	movl	%edx, 24(%esp)
	movzbl	54(%esp), %edx
	movl	%edx, 20(%esp)
	movl	%eax, 16(%esp)
	movl	%edi, 12(%esp)
	movl	%esi, 8(%esp)
	movl	$LC5, 4(%esp)
	movl	$LC2, (%esp)
	call	_printf
	movl	%esi, %eax
	movl	%edi, %ecx
/APP
 # 13 "lab/cpu.c" 1
	stc; orl %ecx,%eax; setc 54(%esp); setz 55(%esp)
 # 0 "" 2
/NO_APP
	movzbl	55(%esp), %edx
	movl	%edx, 24(%esp)
	movzbl	54(%esp), %edx
	movl	%edx, 20(%esp)
	movl	%eax, 16(%esp)
	movl	%edi, 12(%esp)
	movl	%esi, 8(%esp)
	movl	$LC6, 4(%esp)
	movl	$LC2, (%esp)
	call	_printf
	movl	%esi, %eax
	movl	%edi, %ecx
/APP
 # 14 "lab/cpu.c" 1
	stc; cmpl %ecx,%eax; setc 54(%esp); setz 55(%esp)
 # 0 "" 2
/NO_APP
	movzbl	55(%esp), %edx
	movl	%edx, 24(%esp)
	movzbl	54(%esp), %edx
	movl	%edx, 20(%esp)
	movl	%eax, 16(%esp)
	movl	%edi, 12(%esp)
	movl	%esi, 8(%esp)
	movl	$LC7, 4(%esp)
	movl	$LC2, (%esp)
	call	_printf
	movl	%esi, %eax
	movl	%edi, %ecx
/APP
 # 14 "lab/cpu.c" 1
	stc; testl %ecx,%eax; setc 54(%esp); setz 55(%esp)
 # 0 "" 2
/NO_APP
	movzbl	55(%esp), %edx
	movl	%edx, 24(%esp)
	movzbl	54(%esp), %edx
	movl	%edx, 20(%esp)
	movl	%eax, 16(%esp)
	movl	%edi, 12(%esp)
	movl	%esi, 8(%esp)
	movl	$LC8, 4(%esp)
	movl	$LC2, (%esp)
	call	_printf
	movl	%esi, %eax
	movl	%edi, %ecx
/APP
 # 14 "lab/cpu.c" 1
	stc; incl %eax; setc 54(%esp); setz 55(%esp)
 # 0 "" 2
/NO_APP
	movzbl	55(%esp), %edx
	movl	%edx, 24(%esp)
	movzbl	54(%esp), %edx
	movl	%edx, 20(%esp)
	movl	%eax, 16(%esp)
	movl	%edi, 12(%esp)
	movl	%esi, 8(%esp)
	movl	$LC9, 4(%esp)
	movl	$LC2, (%esp)
	call	_printf
	movl	%esi, %eax
	movl	%edi, %ecx
/APP
 # 14 "lab/cpu.c" 1
	stc; decl %eax; setc 54(%esp); setz 55(%esp)
 # 0 "" 2
/NO_APP
	movzbl	55(%esp), %edx
	movl	%edx, 24(%esp)
	movzbl	54(%esp), %edx
	movl	%edx, 20(%esp)
	movl	%eax, 16(%esp)
	movl	%edi, 12(%esp)
	movl	%esi, 8(%esp)
	movl	$LC10, 4(%esp)
	movl	$LC2, (%esp)
	call	_printf
	movl	%esi, %eax
	movl	%edi, %ecx
/APP
 # 14 "lab/cpu.c" 1
	stc; negl %eax; setc 54(%esp); setz 55(%esp)
 # 0 "" 2
/NO_APP
	movzbl	55(%esp), %edx
	movl	%edx, 24(%esp)
	movzbl	54(%esp), %edx
	movl	%edx, 20(%esp)
	movl	%eax, 16(%esp)
	movl	%edi, 12(%esp)
	movl	%esi, 8(%esp)
	movl	$LC11, 4(%esp)
	movl	$LC2, (%esp)
	call	_printf
	movl	%esi, %eax
	movl	%edi, %ecx
/APP
 # 15 "lab/cpu.c" 1
	stc; testl %eax,%eax; notl %eax; setc 54(%esp); setz 55(%esp)
 # 0 "" 2
/NO_APP
	movzbl	55(%esp), %edx
	movl	%edx, 24(%esp)
	movzbl	54(%esp), %edx
	movl	%edx, 20(%esp)
	movl	%eax, 16(%esp)
	movl	%edi, 12(%esp)
	movl	%esi, 8(%esp)
	movl	$LC12, 4(%esp)
	movl	$LC2, (%esp)
	call	_printf
	movl	%esi, %eax
	movl	%edi, %ecx
/APP
 # 15 "lab/cpu.c" 1
	stc; testl %eax,%eax; movl %ecx,%eax; setc 54(%esp); setz 55(%esp)
 # 0 "" 2
/NO_APP
	movzbl	55(%esp), %edx
	movl	%edx, 24(%esp)
	movzbl	54(%esp), %edx
	movl	%edx, 20(%esp)
	movl	%eax, 16(%esp)
	movl	%edi, 12(%esp)
	movl	%esi, 8(%esp)
	movl	$LC13, 4(%esp)
	movl	$LC2, (%esp)
	call	_printf
	movl	%esi, %eax
	movl	%edi, %ecx
/APP
 # 15 "lab/cpu.c" 1
	stc; testl %eax,%eax; nop; setc 54(%esp); setz 55(%esp)
 # 0 "" 2
/NO_APP
	movzbl	55(%esp), %edx
	movl	%edx, 24(%esp)
	movzbl	54(%esp), %edx
	movl	%edx, 20(%esp)
	movl	%eax, 16(%esp)
	movl	%edi, 12(%esp)
	movl	%esi, 8(%esp)
	movl	$LC14, 4(%esp)
	movl	$LC2, (%esp)
	call	_printf
	movl	%esi, %eax
	movl	%edi, %ecx
/APP
 # 16 "lab/cpu.c" 1
	stc; cmpl %ecx,%eax; jb 1f; movl $0,%eax; jmp 2f; 1: movl $1,%eax; 2:; setc 54(%esp); setz 55(%esp)
 # 0 "" 2
/NO_APP
	movzbl	55(%esp), %edx
	movl	%edx, 24(%esp)
	movzbl	54(%esp), %edx
	movl	%edx, 20(%esp)
	movl	%eax, 16(%esp)
	movl	%edi, 12(%esp)
	movl	%esi, 8(%esp)
	movl	$LC15, 4(%esp)
	movl	$LC2, (%esp)
	call	_printf
	movl	%esi, %eax
	movl	%edi, %ecx
/APP
 # 17 "lab/cpu.c" 1
	stc; cmpl %ecx,%eax; ja 1f; movl $0,%eax; jmp 2f; 1: movl $1,%eax; 2:; setc 54(%esp); setz 55(%esp)
 # 0 "" 2
/NO_APP
	movzbl	55(%esp), %edx
	movl	%edx, 24(%esp)
	movzbl	54(%esp), %edx
	movl	%edx, 20(%esp)
	movl	%eax, 16(%esp)
	movl	%edi, 12(%esp)
	movl	%esi, 8(%esp)
	movl	$LC16, 4(%esp)
	movl	$LC2, (%esp)
	call	_printf
	movl	%esi, %eax
	movl	%edi, %ecx
/APP
 # 18 "lab/cpu.c" 1
	stc; cmpl %ecx,%eax; jbe 1f; movl $0,%eax; jmp 2f; 1: movl $1,%eax; 2:; setc 54(%esp); setz 55(%esp)
 # 0 "" 2
/NO_APP
	movzbl	55(%esp), %edx
	movl	%edx, 24(%esp)
	movzbl	54(%esp), %edx
	movl	%edx, 20(%esp)
	movl	%eax, 16(%esp)
	movl	%edi, 12(%esp)
	movl	%esi, 8(%esp)
	movl	$LC17, 4(%esp)
	movl	$LC2, (%esp)
	call	_printf
	movl	%esi, %eax
	movl	%edi, %ecx
/APP
 # 19 "lab/cpu.c" 1
	stc; cmpl %ecx,%eax; jae 1f; movl $0,%eax; jmp 2f; 1: movl $1,%eax; 2:; setc 54(%esp); setz 55(%esp)
 # 0 "" 2
/NO_APP
	movzbl	55(%esp), %edx
	movl	%edx, 24(%esp)
	movzbl	54(%esp), %edx
	movl	%edx, 20(%esp)
	movl	%eax, 16(%esp)
	movl	%edi, 12(%esp)
	movl	%esi, 8(%esp)
	movl	$LC18, 4(%esp)
	movl	$LC2, (%esp)
	call	_printf
	movl	%esi, %eax
	movl	%edi, %ecx
/APP
 # 20 "lab/cpu.c" 1
	stc; cmpl %ecx,%eax; je 1f; movl $0,%eax; jmp 2f; 1: movl $1,%eax; 2:; setc 54(%esp); setz 55(%esp)
 # 0 "" 2
/NO_APP
	movzbl	55(%esp), %edx
	movl	%edx, 24(%esp)
	movzbl	54(%esp), %edx
	movl	%edx, 20(%esp)
	movl	%eax, 16(%esp)
	movl	%edi, 12(%esp)
	movl	%esi, 8(%esp)
	movl	$LC19, 4(%esp)
	movl	$LC2, (%esp)
	call	_printf
	movl	%esi, %eax
	movl	%edi, %ecx
/APP
 # 21 "lab/cpu.c" 1
	stc; cmpl %ecx,%eax; jne 1f; movl $0,%eax; jmp 2f; 1: movl $1,%eax; 2:; setc 54(%esp); setz 55(%esp)
 # 0 "" 2
/NO_APP
	movzbl	55(%esp), %edx
	movl	%edx, 24(%esp)
	movzbl	54(%esp), %edx
	movl	%edx, 20(%esp)
	movl	%eax, 16(%esp)
	movl	%edi, 12(%esp)
	movl	%esi, 8(%esp)
	movl	$LC20, 4(%esp)
	movl	$LC2, (%esp)
	call	_printf
	movl	$1, %ebx
L8:
	movl	%esi, %eax
	movl	%ebx, %ecx
/APP
 # 22 "lab/cpu.c" 1
	stc; sarl %cl,%eax; setc 54(%esp); setz 55(%esp)
 # 0 "" 2
/NO_APP
	movzbl	55(%esp), %edx
	movl	%edx, 24(%esp)
	movzbl	54(%esp), %edx
	movl	%edx, 20(%esp)
	movl	%eax, 16(%esp)
	movl	%ebx, 12(%esp)
	movl	%esi, 8(%esp)
	movl	$LC21, 4(%esp)
	movl	$LC2, (%esp)
	call	_printf
	movl	%esi, %eax
	movl	%ebx, %ecx
/APP
 # 22 "lab/cpu.c" 1
	stc; shrl %cl,%eax; setc 54(%esp); setz 55(%esp)
 # 0 "" 2
/NO_APP
	movzbl	55(%esp), %edx
	movl	%edx, 24(%esp)
	movzbl	54(%esp), %edx
	movl	%edx, 20(%esp)
	movl	%eax, 16(%esp)
	movl	%ebx, 12(%esp)
	movl	%esi, 8(%esp)
	movl	$LC22, 4(%esp)
	movl	$LC2, (%esp)
	call	_printf
	movl	%esi, %eax
	movl	%ebx, %ecx
/APP
 # 22 "lab/cpu.c" 1
	stc; shll %cl,%eax; setc 54(%esp); setz 55(%esp)
 # 0 "" 2
/NO_APP
	movzbl	55(%esp), %edx
	movl	%edx, 24(%esp)
	movzbl	54(%esp), %edx
	movl	%edx, 20(%esp)
	movl	%eax, 16(%esp)
	movl	%ebx, 12(%esp)
	movl	%esi, 8(%esp)
	movl	$LC23, 4(%esp)
	movl	$LC2, (%esp)
	call	_printf
	addl	$1, %ebx
	cmpl	$32, %ebx
	jne	L8
	movl	%edi, 4(%esp)
	movl	%esi, (%esp)
	call	_cw
	movl	%eax, 12(%esp)
	movl	%edi, 8(%esp)
	movl	%esi, 4(%esp)
	movl	$LC24, (%esp)
	call	_printf
	movl	%edi, 4(%esp)
	movl	%esi, (%esp)
	call	_sw@8
	.cfi_def_cfa_offset 128
	subl	$8, %esp
	.cfi_def_cfa_offset 136
	movl	%eax, 12(%esp)
	movl	%edi, 8(%esp)
	movl	%esi, 4(%esp)
	movl	$LC25, (%esp)
	call	_printf
	movl	%edi, %ecx
	leal	56(%esp), %edx
	movl	%edx, %eax
	call	_mem
	movl	%eax, 12(%esp)
	movl	%edi, 8(%esp)
	movl	%esi, 4(%esp)
	movl	$LC26, (%esp)
	call	_printf
	movl	%esi, %ecx
	leal	60(%esp), %edx
	leal	56(%esp), %eax
	call	_mem
	movl	%eax, 12(%esp)
	movl	%edi, 8(%esp)
	movl	%esi, 4(%esp)
	movl	$LC27, (%esp)
	call	_printf
	addl	$4, %ebp
	leal	116(%esp), %eax
	cmpl	%eax, %ebp
	jne	L9
	subl	$1, 32(%esp)
	jne	L7
	stmxcsr	48(%esp)
	movl	48(%esp), %ebp
	leal	76(%esp), %edi
	movl	32(%esp), %esi
	movl	%ebp, 28(%esp)
L12:
	movl	$1075838976, 60(%esp)
	movl	$-1071644672, 64(%esp)
	movl	$2143294004, 68(%esp)
	movl	$2139095040, 72(%esp)
	movl	%esi, %ebp
	sall	$13, %ebp
	orl	$8064, %ebp
	leal	60(%esp), %ebx
L11:
	movl	(%ebx), %ecx
	movl	%ebp, 44(%esp)
	ldmxcsr	44(%esp)
/APP
 # 43 "lab/cpu.c" 1
	movd %ecx,%xmm0; cvtss2si %xmm0,%eax
 # 0 "" 2
/NO_APP
	stmxcsr	40(%esp)
	movl	40(%esp), %edx
	andl	$63, %edx
	movl	%edx, 16(%esp)
	movl	%eax, 12(%esp)
	movl	%esi, 8(%esp)
	movl	%ecx, 4(%esp)
	movl	$LC28, (%esp)
	call	_printf
	addl	$4, %ebx
	cmpl	%edi, %ebx
	jne	L11
	addl	$1, %esi
	cmpl	$4, %esi
	jne	L12
	movl	28(%esp), %ebp
	movl	%ebp, 36(%esp)
	ldmxcsr	36(%esp)
	movl	$0, %eax
	movl	116(%esp), %ebx
	.cfi_restore 3
	movl	120(%esp), %esi
	.cfi_restore 6
	movl	124(%esp), %edi
	.cfi_restore 7
	movl	128(%esp), %ebp
	.cfi_restore 5
L4:
	leal	132(%esp), %esp
	.cfi_remember_state
	.cfi_def_cfa_offset 4
	ret
L18:
	.cfi_restore_state
	movl	140(%esp), %eax
	movl	4(%eax), %eax
	cmpb	$122, (%eax)
	setne	%cl
	movzbl	%cl, %ecx
	negl	%ecx
	movl	$-2147483648, %eax
/APP
 # 28 "lab/cpu.c" 1
	cltd; idivl %ecx
 # 0 "" 2
/NO_APP
	movl	$17, %eax
	jmp	L4
	.cfi_endproc
LFE694:
	.def	___main;	.scl	2;	.type	32;	.endef
	.ident	"GCC: (MinGW-W64 i686-ucrt-posix-dwarf, built by Brecht Sanders, r3) 16.2.0"
	.def	_puts;	.scl	2;	.type	32;	.endef
	.def	_printf;	.scl	2;	.type	32;	.endef
