	.file	"driver.c"
	.text
	.section .rdata,"dr"
LC0:
	.ascii "P %u %u\0"
LC1:
	.ascii " %llu\0"
LC2:
	.ascii "A %u %u %u\0"
LC3:
	.ascii "%llu%llu%llu%llu%llu\0"
	.section	.text.startup,"x"
	.p2align 4
	.globl	_main
	.def	_main;	.scl	2;	.type	32;	.endef
_main:
LFB101:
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
	subl	$232, %esp
	.cfi_offset 7, -12
	.cfi_offset 6, -16
	.cfi_offset 3, -20
	call	___main
	movl	$0, 28(%esp)
L2:
	leal	64(%esp), %eax
	movl	$LC3, (%esp)
	movl	%eax, 20(%esp)
	leal	56(%esp), %eax
	movl	%eax, 16(%esp)
	leal	48(%esp), %eax
	movl	%eax, 12(%esp)
	leal	40(%esp), %eax
	movl	%eax, 8(%esp)
	leal	32(%esp), %eax
	movl	%eax, 4(%esp)
	call	_scanf
	cmpl	$5, %eax
	jne	L20
	xorl	%esi, %esi
	leal	176(%esp), %ebx
	.p2align 4
	.p2align 3
L6:
	xorl	%eax, %eax
L3:
	movl	$0, 112(%esp,%eax)
	movl	$0, 116(%esp,%eax)
	addl	$8, %eax
	cmpl	$120, %eax
	jb	L3
	movl	32(%esp), %eax
	movl	36(%esp), %edx
	leal	112(%esp), %edi
	movl	%eax, 72(%esp)
	movl	40(%esp), %eax
	movl	%edx, 76(%esp)
	movl	44(%esp), %edx
	movl	%eax, 80(%esp)
	movl	48(%esp), %eax
	movl	%edx, 84(%esp)
	movl	52(%esp), %edx
	movl	%eax, 88(%esp)
	movl	56(%esp), %eax
	movl	%edx, 92(%esp)
	movl	60(%esp), %edx
	movl	%eax, 96(%esp)
	movl	64(%esp), %eax
	movl	%edx, 100(%esp)
	movl	68(%esp), %edx
	movl	%eax, 104(%esp)
	leal	72(%esp), %eax
	movl	%edx, 108(%esp)
	movl	%eax, (%esp)
	call	*_probes(,%esi,4)
	movl	28(%esp), %eax
	movl	%esi, 8(%esp)
	movl	$LC0, (%esp)
	movl	%eax, 4(%esp)
	call	_printf
	.p2align 4
	.p2align 3
L5:
	movl	(%edi), %eax
	movl	4(%edi), %edx
	movl	$LC1, (%esp)
	addl	$8, %edi
	movl	%eax, 4(%esp)
	movl	%edx, 8(%esp)
	call	_printf
	cmpl	%ebx, %edi
	jne	L5
	movl	$10, (%esp)
	addl	$1, %esi
	call	_putchar
	cmpl	$54, %esi
	jne	L6
	xorl	%ebx, %ebx
L10:
	xorl	%eax, %eax
L7:
	movl	$0, 112(%esp,%eax)
	movl	$0, 116(%esp,%eax)
	addl	$8, %eax
	cmpl	$120, %eax
	jb	L7
	movl	32(%esp), %eax
	movl	36(%esp), %edx
	leal	112(%esp), %esi
	movl	%eax, 72(%esp)
	movl	40(%esp), %eax
	movl	%edx, 76(%esp)
	movl	44(%esp), %edx
	movl	%eax, 80(%esp)
	movl	48(%esp), %eax
	movl	%edx, 84(%esp)
	movl	52(%esp), %edx
	movl	%eax, 88(%esp)
	movl	56(%esp), %eax
	movl	%edx, 92(%esp)
	movl	60(%esp), %edx
	movl	%eax, 96(%esp)
	movl	64(%esp), %eax
	movl	%edx, 100(%esp)
	movl	68(%esp), %edx
	movl	%eax, 104(%esp)
	leal	72(%esp), %eax
	movl	%edx, 108(%esp)
	movl	%eax, (%esp)
	call	*_calls(,%ebx,4)
	movl	48(%esp), %edx
	movl	40(%esp), %ecx
	call	*_leaves(,%ebx,4)
	movl	%ebx, 8(%esp)
	movl	%eax, 12(%esp)
	movl	28(%esp), %eax
	movl	$LC2, (%esp)
	movl	%eax, 4(%esp)
	call	_printf
	.p2align 4
	.p2align 3
L9:
	movl	(%esi), %eax
	movl	4(%esi), %edx
	movl	$LC1, (%esp)
	addl	$8, %esi
	movl	%eax, 4(%esp)
	movl	%edx, 8(%esp)
	call	_printf
	leal	232(%esp), %eax
	cmpl	%eax, %esi
	jne	L9
	movl	$10, (%esp)
	addl	$1, %ebx
	call	_putchar
	cmpl	$5, %ebx
	jne	L10
	addl	$1, 28(%esp)
	jmp	L2
L20:
	movl	$0, (%esp)
	call	*__imp____acrt_iob_func
	movl	%eax, (%esp)
	call	_feof
	movl	%eax, %edx
	movl	28(%esp), %eax
	testl	%eax, %eax
	setne	%al
	testl	%edx, %edx
	setne	%dl
	leal	-12(%ebp), %esp
	andl	%edx, %eax
	popl	%ebx
	.cfi_restore 3
	popl	%esi
	.cfi_restore 6
	xorl	$1, %eax
	popl	%edi
	.cfi_restore 7
	popl	%ebp
	.cfi_restore 5
	.cfi_def_cfa 4, 4
	movzbl	%al, %eax
	addl	%eax, %eax
	ret
	.cfi_endproc
LFE101:
	.section .rdata,"dr"
	.align 4
_leaves:
	.long	@leaf0@8
	.long	@leaf1@8
	.long	@leaf2@8
	.long	@leaf3@8
	.long	@leaf4@8
	.align 4
_calls:
	.long	_call0
	.long	_call1
	.long	_call2
	.long	_call3
	.long	_call4
	.align 32
_probes:
	.long	_p0
	.long	_p1
	.long	_p2
	.long	_p3
	.long	_p4
	.long	_p5
	.long	_p6
	.long	_p7
	.long	_p8
	.long	_p9
	.long	_p10
	.long	_p11
	.long	_p12
	.long	_p13
	.long	_p14
	.long	_p15
	.long	_p16
	.long	_p17
	.long	_p18
	.long	_p19
	.long	_p20
	.long	_p21
	.long	_p22
	.long	_p23
	.long	_p24
	.long	_p25
	.long	_p26
	.long	_p27
	.long	_p28
	.long	_p29
	.long	_p30
	.long	_p31
	.long	_p32
	.long	_p33
	.long	_p34
	.long	_p35
	.long	_p36
	.long	_p37
	.long	_p38
	.long	_p39
	.long	_p40
	.long	_p41
	.long	_p42
	.long	_p43
	.long	_p44
	.long	_p45
	.long	_p46
	.long	_p47
	.long	_p48
	.long	_p49
	.long	_p50
	.long	_p51
	.long	_p52
	.long	_p53
	.def	___main;	.scl	2;	.type	32;	.endef
	.ident	"GCC: (MinGW-W64 i686-ucrt-posix-dwarf, built by Brecht Sanders, r3) 16.2.0"
	.def	_scanf;	.scl	2;	.type	32;	.endef
	.def	_printf;	.scl	2;	.type	32;	.endef
	.def	_putchar;	.scl	2;	.type	32;	.endef
	.def	_feof;	.scl	2;	.type	32;	.endef
	.def	@leaf0@8;	.scl	2;	.type	32;	.endef
	.def	@leaf1@8;	.scl	2;	.type	32;	.endef
	.def	@leaf2@8;	.scl	2;	.type	32;	.endef
	.def	@leaf3@8;	.scl	2;	.type	32;	.endef
	.def	@leaf4@8;	.scl	2;	.type	32;	.endef
	.def	_call0;	.scl	2;	.type	32;	.endef
	.def	_call1;	.scl	2;	.type	32;	.endef
	.def	_call2;	.scl	2;	.type	32;	.endef
	.def	_call3;	.scl	2;	.type	32;	.endef
	.def	_call4;	.scl	2;	.type	32;	.endef
	.def	_p0;	.scl	2;	.type	32;	.endef
	.def	_p1;	.scl	2;	.type	32;	.endef
	.def	_p2;	.scl	2;	.type	32;	.endef
	.def	_p3;	.scl	2;	.type	32;	.endef
	.def	_p4;	.scl	2;	.type	32;	.endef
	.def	_p5;	.scl	2;	.type	32;	.endef
	.def	_p6;	.scl	2;	.type	32;	.endef
	.def	_p7;	.scl	2;	.type	32;	.endef
	.def	_p8;	.scl	2;	.type	32;	.endef
	.def	_p9;	.scl	2;	.type	32;	.endef
	.def	_p10;	.scl	2;	.type	32;	.endef
	.def	_p11;	.scl	2;	.type	32;	.endef
	.def	_p12;	.scl	2;	.type	32;	.endef
	.def	_p13;	.scl	2;	.type	32;	.endef
	.def	_p14;	.scl	2;	.type	32;	.endef
	.def	_p15;	.scl	2;	.type	32;	.endef
	.def	_p16;	.scl	2;	.type	32;	.endef
	.def	_p17;	.scl	2;	.type	32;	.endef
	.def	_p18;	.scl	2;	.type	32;	.endef
	.def	_p19;	.scl	2;	.type	32;	.endef
	.def	_p20;	.scl	2;	.type	32;	.endef
	.def	_p21;	.scl	2;	.type	32;	.endef
	.def	_p22;	.scl	2;	.type	32;	.endef
	.def	_p23;	.scl	2;	.type	32;	.endef
	.def	_p24;	.scl	2;	.type	32;	.endef
	.def	_p25;	.scl	2;	.type	32;	.endef
	.def	_p26;	.scl	2;	.type	32;	.endef
	.def	_p27;	.scl	2;	.type	32;	.endef
	.def	_p28;	.scl	2;	.type	32;	.endef
	.def	_p29;	.scl	2;	.type	32;	.endef
	.def	_p30;	.scl	2;	.type	32;	.endef
	.def	_p31;	.scl	2;	.type	32;	.endef
	.def	_p32;	.scl	2;	.type	32;	.endef
	.def	_p33;	.scl	2;	.type	32;	.endef
	.def	_p34;	.scl	2;	.type	32;	.endef
	.def	_p35;	.scl	2;	.type	32;	.endef
	.def	_p36;	.scl	2;	.type	32;	.endef
	.def	_p37;	.scl	2;	.type	32;	.endef
	.def	_p38;	.scl	2;	.type	32;	.endef
	.def	_p39;	.scl	2;	.type	32;	.endef
	.def	_p40;	.scl	2;	.type	32;	.endef
	.def	_p41;	.scl	2;	.type	32;	.endef
	.def	_p42;	.scl	2;	.type	32;	.endef
	.def	_p43;	.scl	2;	.type	32;	.endef
	.def	_p44;	.scl	2;	.type	32;	.endef
	.def	_p45;	.scl	2;	.type	32;	.endef
	.def	_p46;	.scl	2;	.type	32;	.endef
	.def	_p47;	.scl	2;	.type	32;	.endef
	.def	_p48;	.scl	2;	.type	32;	.endef
	.def	_p49;	.scl	2;	.type	32;	.endef
	.def	_p50;	.scl	2;	.type	32;	.endef
	.def	_p51;	.scl	2;	.type	32;	.endef
	.def	_p52;	.scl	2;	.type	32;	.endef
	.def	_p53;	.scl	2;	.type	32;	.endef
