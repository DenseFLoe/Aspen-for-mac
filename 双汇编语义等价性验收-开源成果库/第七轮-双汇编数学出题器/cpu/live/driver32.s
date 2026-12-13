	.file	"driver.c"
	.text
	.section .rdata,"dr"
LC0:
	.ascii "code\0"
LC1:
	.ascii "stack\0"
LC2:
	.ascii "return\0"
	.align 4
LC3:
	.ascii "%u\11%c\11%u\11%lu\11%lu\11%lu\11%lu\11%llu\11%llu\11%d\11%s\11%llu\11%llu\11%llu\11%llu\11%lu\11%lu\11%lu\11%llu\11%llu\12\0"
	.text
	.p2align 4
	.def	_log_pages;	.scl	3;	.type	32;	.endef
_log_pages:
LFB197:
	.cfi_startproc
	pushl	%edi
	.cfi_def_cfa_offset 8
	.cfi_offset 7, -8
	leal	8(%esp), %edi
	.cfi_def_cfa 7, 0
	andl	$-8, %esp
	pushl	-4(%edi)
	pushl	%ebp
	movl	%esp, %ebp
	.cfi_escape 0x10,0x5,0x2,0x75,0
	pushl	%edi
	.cfi_escape 0xf,0x3,0x75,0x7c,0x6
	pushl	%esi
	pushl	%ebx
	subl	$308, %esp
	.cfi_escape 0x10,0x6,0x2,0x75,0x78
	.cfi_escape 0x10,0x3,0x2,0x75,0x74
	movl	%eax, -176(%ebp)
	cmpb	$76, %cl
	movl	(%edi), %edi
	leal	54(%edx), %eax
	movl	%edx, -196(%ebp)
	cmovne	%edx, %eax
	movb	%cl, -197(%ebp)
	movl	%edi, %esi
	leal	(%eax,%eax,2), %eax
	sall	$2, %eax
	movl	_ranges+8(%eax), %edx
	movl	_ranges(%eax), %ebx
	movl	_ranges+4(%eax), %eax
	movl	%edx, 8(%esp)
	movl	%eax, 4(%esp)
	movl	%ebx, (%esp)
	call	_memcmp
	movl	44(%edi), %edx
	movl	%ebx, -96(%ebp)
	testl	%eax, %eax
	movl	$0, -92(%ebp)
	sete	%al
	movl	$4096, -72(%ebp)
	movzbl	%al, %eax
	movl	$0, -68(%ebp)
	movl	%eax, -172(%ebp)
	movl	40(%edi), %eax
	movl	$4, -64(%ebp)
	addl	$-4, %eax
	movl	$0, -60(%ebp)
	adcl	$-1, %edx
	movl	%eax, -88(%ebp)
	movl	48(%edi), %eax
	movl	%edx, -84(%ebp)
	movl	52(%edi), %edx
	movl	%eax, -80(%ebp)
	movl	%edx, -76(%ebp)
	movl	$1, -56(%ebp)
	movl	184(%edi), %eax
	movl	188(%edi), %edx
	movl	$0, -52(%ebp)
	movl	%eax, -184(%ebp)
	movl	176(%edi), %eax
	movl	%edx, -180(%ebp)
	movl	180(%edi), %edx
	xorl	%edi, %edi
	movl	$LC0, -108(%ebp)
	movl	$LC1, -104(%ebp)
	movl	$LC2, -100(%ebp)
	movl	%eax, -192(%ebp)
	movl	%edx, -188(%ebp)
	.p2align 4
	.p2align 3
L5:
	movl	-92(%ebp,%edi,8), %eax
	movl	-96(%ebp,%edi,8), %ebx
	movl	$0, -44(%ebp)
	movl	$0, -40(%ebp)
	movl	%eax, -112(%ebp)
	leal	-44(%ebp), %eax
	movl	$0, -36(%ebp)
	movl	$0, -32(%ebp)
	movl	$0, -28(%ebp)
	movl	$0, -24(%ebp)
	movl	$0, -20(%ebp)
	movl	$28, 8(%esp)
	movl	%eax, 4(%esp)
	movl	%ebx, (%esp)
	call	*__imp__VirtualQuery@12
	subl	$12, %esp
	cmpl	$28, %eax
	jne	L11
	movl	-20(%ebp), %eax
	xorl	%edx, %edx
	movl	-24(%ebp), %ecx
	movl	%edx, -124(%ebp)
	xorl	%edx, %edx
	movl	%eax, -116(%ebp)
	movl	-28(%ebp), %eax
	movl	%edx, -132(%ebp)
	movl	-68(%ebp,%edi,8), %edx
	movl	%eax, -164(%ebp)
	movl	-32(%ebp), %eax
	movl	%edx, -140(%ebp)
	movl	%eax, -128(%ebp)
	movl	-44(%ebp), %eax
	movl	%eax, -136(%ebp)
	movl	-72(%ebp,%edi,8), %eax
	movl	%eax, -144(%ebp)
	movl	-108(%ebp,%edi,4), %eax
	movl	%eax, -168(%ebp)
	movl	_pageSize, %eax
	movl	%eax, -156(%ebp)
	movl	_queried, %eax
	movl	%eax, -152(%ebp)
	movl	_err, %eax
	movl	%eax, -148(%ebp)
	movl	_policy, %eax
	movl	%eax, -120(%ebp)
	movl	_pages, %eax
	movl	%eax, -160(%ebp)
	cmpb	$76, -197(%ebp)
	je	L12
	movl	-164(%ebp), %edx
	movl	-188(%ebp), %edi
	movl	%esi, -164(%ebp)
	movl	-192(%ebp), %esi
	movl	-168(%ebp), %eax
	movl	%edi, 116(%esp)
	movl	%esi, 112(%esp)
	movl	-184(%ebp), %esi
	movl	-180(%ebp), %edi
	movl	%esi, 104(%esp)
	movl	%edi, 108(%esp)
	movl	-116(%ebp), %esi
	movl	%edx, 92(%esp)
	movl	%esi, 100(%esp)
	movl	%ecx, 96(%esp)
	movl	-128(%ebp), %esi
	movl	-124(%ebp), %edi
	movl	%esi, 84(%esp)
	movl	%edi, 88(%esp)
	movl	-136(%ebp), %esi
	movl	-132(%ebp), %edi
	movl	%esi, 76(%esp)
	movl	%edi, 80(%esp)
	movl	-144(%ebp), %esi
	movl	-140(%ebp), %edi
	movl	%ebx, 60(%esp)
	movl	%esi, 68(%esp)
	movl	%edi, 72(%esp)
	movl	-112(%ebp), %ecx
	movl	%eax, 56(%esp)
	movl	%ecx, 64(%esp)
	movl	-172(%ebp), %eax
	movl	%eax, 52(%esp)
	movl	-164(%ebp), %ecx
	movl	96(%ecx), %eax
	movl	100(%ecx), %edx
	movl	%eax, 44(%esp)
	movl	%edx, 48(%esp)
	movl	64(%ecx), %eax
	movl	68(%ecx), %edx
	movl	%eax, 36(%esp)
	movl	%edx, 40(%esp)
	movl	-148(%ebp), %eax
	movl	%eax, 32(%esp)
	movl	-120(%ebp), %eax
	movl	%eax, 28(%esp)
	movl	-152(%ebp), %eax
	movl	%eax, 24(%esp)
	movl	-156(%ebp), %eax
	movl	%eax, 20(%esp)
	movl	-196(%ebp), %eax
	movl	$80, 12(%esp)
	movl	%eax, 16(%esp)
	movl	-176(%ebp), %eax
	movl	$LC3, 4(%esp)
	movl	%eax, 8(%esp)
	movl	-160(%ebp), %eax
	movl	%eax, (%esp)
	call	_fprintf
L1:
	leal	-12(%ebp), %esp
	popl	%ebx
	.cfi_remember_state
	.cfi_restore 3
	popl	%esi
	.cfi_restore 6
	popl	%edi
	.cfi_restore 7
	.cfi_def_cfa 7, 0
	popl	%ebp
	.cfi_restore 5
	leal	-8(%edi), %esp
	.cfi_def_cfa 4, 8
	popl	%edi
	.cfi_restore 7
	.cfi_def_cfa_offset 4
	ret
	.p2align 4,,10
	.p2align 3
L12:
	.cfi_restore_state
	movl	-192(%ebp), %eax
	movl	-188(%ebp), %edx
	addl	$1, %edi
	movl	%eax, 112(%esp)
	movl	%edx, 116(%esp)
	movl	-184(%ebp), %eax
	movl	-180(%ebp), %edx
	movl	%eax, 104(%esp)
	movl	%edx, 108(%esp)
	movl	-116(%ebp), %eax
	movl	%ecx, 96(%esp)
	movl	%eax, 100(%esp)
	movl	-164(%ebp), %eax
	movl	%eax, 92(%esp)
	movl	-128(%ebp), %eax
	movl	-124(%ebp), %edx
	movl	%eax, 84(%esp)
	movl	%edx, 88(%esp)
	movl	-136(%ebp), %eax
	movl	-132(%ebp), %edx
	movl	%eax, 76(%esp)
	movl	%edx, 80(%esp)
	movl	-144(%ebp), %eax
	movl	-140(%ebp), %edx
	movl	%ebx, 60(%esp)
	movl	%eax, 68(%esp)
	movl	%edx, 72(%esp)
	movl	-112(%ebp), %eax
	movl	%eax, 64(%esp)
	movl	-168(%ebp), %eax
	movl	%eax, 56(%esp)
	movl	-172(%ebp), %eax
	movl	%eax, 52(%esp)
	movl	168(%esi), %eax
	movl	172(%esi), %edx
	movl	%eax, 44(%esp)
	movl	%edx, 48(%esp)
	movl	160(%esi), %eax
	movl	164(%esi), %edx
	movl	%eax, 36(%esp)
	movl	%edx, 40(%esp)
	movl	-148(%ebp), %eax
	movl	%eax, 32(%esp)
	movl	-120(%ebp), %eax
	movl	%eax, 28(%esp)
	movl	-152(%ebp), %eax
	movl	%eax, 24(%esp)
	movl	-156(%ebp), %eax
	movl	%eax, 20(%esp)
	movl	-196(%ebp), %eax
	movl	$76, 12(%esp)
	movl	%eax, 16(%esp)
	movl	-176(%ebp), %eax
	movl	$LC3, 4(%esp)
	movl	%eax, 8(%esp)
	movl	-160(%ebp), %eax
	movl	%eax, (%esp)
	call	_fprintf
	cmpl	$3, %edi
	jne	L5
	jmp	L1
L11:
	movl	$5, (%esp)
	call	_exit
	.cfi_endproc
LFE197:
	.section .rdata,"dr"
LC4:
	.ascii "w\0"
LC5:
	.ascii "regions32.tsv\0"
	.align 4
LC6:
	.ascii "n\11kind\11k\11pageSize\11query\11policy\11err\11flags\11flags1\11matched\11name\11addr\11length\11base\11size\11state\11protect\11type\11sampledSP\11sampledWord\12\0"
LC7:
	.ascii "P %u %u\0"
LC8:
	.ascii " %llu\0"
LC9:
	.ascii "A %u %u %u\0"
LC10:
	.ascii "%llu%llu%llu%llu%llu\0"
	.section	.text.startup,"x"
	.p2align 4
	.globl	_main
	.def	_main;	.scl	2;	.type	32;	.endef
_main:
LFB198:
	.cfi_startproc
	leal	4(%esp), %ecx
	.cfi_def_cfa 1, 0
	andl	$-8, %esp
	pushl	-4(%ecx)
	pushl	%ebp
	movl	%esp, %ebp
	.cfi_escape 0x10,0x5,0x2,0x75,0
	pushl	%edi
	pushl	%esi
	pushl	%ebx
	pushl	%ecx
	.cfi_escape 0xf,0x3,0x75,0x70,0x6
	.cfi_escape 0x10,0x7,0x2,0x75,0x7c
	.cfi_escape 0x10,0x6,0x2,0x75,0x78
	.cfi_escape 0x10,0x3,0x2,0x75,0x74
	subl	$264, %esp
	call	___main
	leal	-208(%ebp), %eax
	movl	$0, -208(%ebp)
	movl	$0, -204(%ebp)
	movl	$0, -200(%ebp)
	movl	$0, -196(%ebp)
	movl	$0, -192(%ebp)
	movl	$0, -188(%ebp)
	movl	$0, -184(%ebp)
	movl	$0, -180(%ebp)
	movl	$0, -176(%ebp)
	movl	%eax, (%esp)
	call	*__imp__GetSystemInfo@4
	movl	-204(%ebp), %eax
	subl	$4, %esp
	movl	$0, -216(%ebp)
	movl	%eax, _pageSize
	call	*__imp__GetCurrentProcess@0
	leal	-216(%ebp), %ecx
	movl	$4, 12(%esp)
	movl	%ecx, 8(%esp)
	movl	$15, 4(%esp)
	movl	%eax, (%esp)
	call	*__imp__GetProcessMitigationPolicy@16
	subl	$16, %esp
	movl	%eax, _queried
	testl	%eax, %eax
	je	L37
	xorl	%eax, %eax
L14:
	movl	%eax, _err
	movl	-216(%ebp), %eax
	movl	%eax, _policy
	movl	$LC4, 4(%esp)
	movl	$LC5, (%esp)
	call	_fopen
	movl	%eax, _pages
	testl	%eax, %eax
	je	L38
	movl	%eax, 12(%esp)
	leal	-104(%ebp), %ebx
	movl	$124, 8(%esp)
	movl	$1, 4(%esp)
	movl	$LC6, (%esp)
	call	_fwrite
	movl	$0, -256(%ebp)
L16:
	leal	-216(%ebp), %eax
	movl	$LC10, (%esp)
	movl	%eax, 20(%esp)
	leal	-224(%ebp), %eax
	movl	%eax, 16(%esp)
	leal	-232(%ebp), %eax
	movl	%eax, 12(%esp)
	leal	-240(%ebp), %eax
	movl	%eax, 8(%esp)
	leal	-248(%ebp), %eax
	movl	%eax, 4(%esp)
	call	_scanf
	cmpl	$5, %eax
	jne	L39
	xorl	%esi, %esi
	.p2align 4
	.p2align 3
L20:
	xorl	%eax, %eax
L17:
	movl	$0, -168(%ebp,%eax)
	movl	$0, -164(%ebp,%eax)
	addl	$8, %eax
	cmpl	$152, %eax
	jb	L17
	movl	-248(%ebp), %eax
	movl	-244(%ebp), %edx
	movl	%eax, -208(%ebp)
	movl	-240(%ebp), %eax
	movl	%edx, -204(%ebp)
	movl	-236(%ebp), %edx
	movl	%eax, -200(%ebp)
	movl	-232(%ebp), %eax
	movl	%edx, -196(%ebp)
	movl	-228(%ebp), %edx
	movl	%eax, -192(%ebp)
	movl	-224(%ebp), %eax
	movl	%edx, -188(%ebp)
	movl	-220(%ebp), %edx
	movl	%eax, -184(%ebp)
	movl	-216(%ebp), %eax
	movl	%edx, -180(%ebp)
	movl	-212(%ebp), %edx
	movl	%eax, -176(%ebp)
	leal	-208(%ebp), %eax
	movl	%edx, -172(%ebp)
	movl	%eax, (%esp)
	call	*_probes(,%esi,4)
	leal	-208(%ebp), %eax
	movl	$80, %ecx
	movl	%esi, %edx
	movl	%eax, (%esp)
	movl	-256(%ebp), %edi
	movl	%edi, %eax
	call	_log_pages
	movl	%edi, 4(%esp)
	leal	-168(%ebp), %edi
	movl	%esi, 8(%esp)
	movl	$LC7, (%esp)
	call	_printf
	.p2align 4
	.p2align 3
L19:
	movl	(%edi), %eax
	movl	4(%edi), %edx
	movl	$LC8, (%esp)
	addl	$8, %edi
	movl	%eax, 4(%esp)
	movl	%edx, 8(%esp)
	call	_printf
	cmpl	%ebx, %edi
	jne	L19
	movl	$10, (%esp)
	addl	$1, %esi
	call	_putchar
	cmpl	$54, %esi
	jne	L20
	movl	$0, -252(%ebp)
	leal	-48(%ebp), %esi
L24:
	xorl	%eax, %eax
L21:
	movl	$0, -168(%ebp,%eax)
	movl	$0, -164(%ebp,%eax)
	addl	$8, %eax
	cmpl	$152, %eax
	jb	L21
	movl	-248(%ebp), %eax
	movl	-244(%ebp), %edx
	movl	%eax, -208(%ebp)
	movl	-240(%ebp), %eax
	movl	%edx, -204(%ebp)
	movl	-236(%ebp), %edx
	movl	%eax, -200(%ebp)
	movl	-232(%ebp), %eax
	movl	%edx, -196(%ebp)
	movl	-228(%ebp), %edx
	movl	%eax, -192(%ebp)
	movl	-224(%ebp), %eax
	movl	%edx, -188(%ebp)
	movl	-220(%ebp), %edx
	movl	%eax, -184(%ebp)
	movl	-216(%ebp), %eax
	movl	%edx, -180(%ebp)
	movl	-212(%ebp), %edx
	movl	%eax, -176(%ebp)
	leal	-208(%ebp), %eax
	movl	%edx, -172(%ebp)
	movl	%eax, (%esp)
	movl	-252(%ebp), %edi
	call	*_calls(,%edi,4)
	leal	-208(%ebp), %eax
	movl	%edi, %edx
	movl	$76, %ecx
	movl	%eax, (%esp)
	movl	-256(%ebp), %eax
	call	_log_pages
	movl	-232(%ebp), %edx
	movl	-240(%ebp), %ecx
	call	*_leaves(,%edi,4)
	movl	%edi, 8(%esp)
	leal	-168(%ebp), %edi
	movl	%eax, 12(%esp)
	movl	-256(%ebp), %eax
	movl	$LC9, (%esp)
	movl	%eax, 4(%esp)
	call	_printf
	.p2align 4
	.p2align 3
L23:
	movl	(%edi), %eax
	movl	4(%edi), %edx
	movl	$LC8, (%esp)
	addl	$8, %edi
	movl	%eax, 4(%esp)
	movl	%edx, 8(%esp)
	call	_printf
	cmpl	%esi, %edi
	jne	L23
	movl	$10, (%esp)
	call	_putchar
	addl	$1, -252(%ebp)
	cmpl	$5, -252(%ebp)
	jne	L24
	addl	$1, -256(%ebp)
	jmp	L16
L39:
	movl	_pages, %eax
	movl	%eax, (%esp)
	call	_fclose
	testl	%eax, %eax
	movl	$6, %eax
	jne	L13
	xorl	%eax, %eax
	movl	%eax, (%esp)
	call	*__imp____acrt_iob_func
	movl	%eax, (%esp)
	call	_feof
	cmpl	$0, -256(%ebp)
	movl	%eax, %edx
	setne	%al
	testl	%edx, %edx
	setne	%dl
	andl	%edx, %eax
	xorl	$1, %eax
	movzbl	%al, %eax
	addl	%eax, %eax
L13:
	leal	-16(%ebp), %esp
	popl	%ecx
	.cfi_remember_state
	.cfi_restore 1
	.cfi_def_cfa 1, 0
	popl	%ebx
	.cfi_restore 3
	popl	%esi
	.cfi_restore 6
	popl	%edi
	.cfi_restore 7
	popl	%ebp
	.cfi_restore 5
	leal	-4(%ecx), %esp
	.cfi_def_cfa 4, 4
	ret
L37:
	.cfi_restore_state
	call	*__imp__GetLastError@0
	jmp	L14
L38:
	movl	$4, (%esp)
	call	_exit
	.cfi_endproc
LFE198:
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
.lcomm _pageSize,4,4
.lcomm _err,4,4
.lcomm _policy,4,4
.lcomm _queried,4,4
.lcomm _pages,4,4
	.align 32
_ranges:
	.long	beginP0
	.long	_refP0
	.long	2
	.long	beginP1
	.long	_refP1
	.long	2
	.long	beginP2
	.long	_refP2
	.long	2
	.long	beginP3
	.long	_refP3
	.long	2
	.long	beginP4
	.long	_refP4
	.long	2
	.long	beginP5
	.long	_refP5
	.long	2
	.long	beginP6
	.long	_refP6
	.long	2
	.long	beginP7
	.long	_refP7
	.long	2
	.long	beginP8
	.long	_refP8
	.long	2
	.long	beginP9
	.long	_refP9
	.long	2
	.long	beginP10
	.long	_refP10
	.long	2
	.long	beginP11
	.long	_refP11
	.long	2
	.long	beginP12
	.long	_refP12
	.long	2
	.long	beginP13
	.long	_refP13
	.long	2
	.long	beginP14
	.long	_refP14
	.long	2
	.long	beginP15
	.long	_refP15
	.long	2
	.long	beginP16
	.long	_refP16
	.long	2
	.long	beginP17
	.long	_refP17
	.long	2
	.long	beginP18
	.long	_refP18
	.long	2
	.long	beginP19
	.long	_refP19
	.long	2
	.long	beginP20
	.long	_refP20
	.long	2
	.long	beginP21
	.long	_refP21
	.long	2
	.long	beginP22
	.long	_refP22
	.long	2
	.long	beginP23
	.long	_refP23
	.long	2
	.long	beginP24
	.long	_refP24
	.long	2
	.long	beginP25
	.long	_refP25
	.long	2
	.long	beginP26
	.long	_refP26
	.long	2
	.long	beginP27
	.long	_refP27
	.long	2
	.long	beginP28
	.long	_refP28
	.long	2
	.long	beginP29
	.long	_refP29
	.long	2
	.long	beginP30
	.long	_refP30
	.long	2
	.long	beginP31
	.long	_refP31
	.long	2
	.long	beginP32
	.long	_refP32
	.long	2
	.long	beginP33
	.long	_refP33
	.long	2
	.long	beginP34
	.long	_refP34
	.long	2
	.long	beginP35
	.long	_refP35
	.long	2
	.long	beginP36
	.long	_refP36
	.long	2
	.long	beginP37
	.long	_refP37
	.long	2
	.long	beginP38
	.long	_refP38
	.long	2
	.long	beginP39
	.long	_refP39
	.long	2
	.long	beginP40
	.long	_refP40
	.long	2
	.long	beginP41
	.long	_refP41
	.long	2
	.long	beginP42
	.long	_refP42
	.long	2
	.long	beginP43
	.long	_refP43
	.long	2
	.long	beginP44
	.long	_refP44
	.long	2
	.long	beginP45
	.long	_refP45
	.long	2
	.long	beginP46
	.long	_refP46
	.long	2
	.long	beginP47
	.long	_refP47
	.long	2
	.long	beginP48
	.long	_refP48
	.long	2
	.long	beginP49
	.long	_refP49
	.long	2
	.long	beginP50
	.long	_refP50
	.long	2
	.long	beginP51
	.long	_refP51
	.long	2
	.long	beginP52
	.long	_refP52
	.long	2
	.long	beginP53
	.long	_refP53
	.long	2
	.long	beginL0
	.long	_refL0
	.long	5
	.long	beginL1
	.long	_refL1
	.long	81
	.long	beginL2
	.long	_refL2
	.long	255
	.long	beginL3
	.long	_refL3
	.long	511
	.long	beginL4
	.long	_refL4
	.long	2047
	.align 32
_refL4:
	.ascii "\211\310)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322"
	.ascii "\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320\303"
	.align 32
_refL3:
	.ascii "\211\310)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310\303"
	.align 32
_refL2:
	.ascii "\211\310)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320\303"
	.align 32
_refL1:
	.ascii "\211\310)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\11\322\1\310"
	.ascii "1\320)\320"
	.ascii "1\310!\311\1\320\303"
	.align 4
_refL0:
	.ascii "\211\310)\320\303"
_refP53:
	.ascii "\11\322"
_refP52:
	.ascii "\11\312"
_refP51:
	.ascii "\11\302"
_refP50:
	.ascii "\11\321"
_refP49:
	.ascii "\11\311"
_refP48:
	.ascii "\11\301"
_refP47:
	.ascii "\11\320"
_refP46:
	.ascii "\11\310"
_refP45:
	.ascii "\11\300"
_refP44:
	.ascii "!\322"
_refP43:
	.ascii "!\312"
_refP42:
	.ascii "!\302"
_refP41:
	.ascii "!\321"
_refP40:
	.ascii "!\311"
_refP39:
	.ascii "!\301"
_refP38:
	.ascii "!\320"
_refP37:
	.ascii "!\310"
_refP36:
	.ascii "!\300"
_refP35:
	.ascii "1\322"
_refP34:
	.ascii "1\312"
_refP33:
	.ascii "1\302"
_refP32:
	.ascii "1\321"
_refP31:
	.ascii "1\311"
_refP30:
	.ascii "1\301"
_refP29:
	.ascii "1\320"
_refP28:
	.ascii "1\310"
_refP27:
	.ascii "1\300"
_refP26:
	.ascii ")\322"
_refP25:
	.ascii ")\312"
_refP24:
	.ascii ")\302"
_refP23:
	.ascii ")\321"
_refP22:
	.ascii ")\311"
_refP21:
	.ascii ")\301"
_refP20:
	.ascii ")\320"
_refP19:
	.ascii ")\310"
_refP18:
	.ascii ")\300"
_refP17:
	.ascii "\1\322"
_refP16:
	.ascii "\1\312"
_refP15:
	.ascii "\1\302"
_refP14:
	.ascii "\1\321"
_refP13:
	.ascii "\1\311"
_refP12:
	.ascii "\1\301"
_refP11:
	.ascii "\1\320"
_refP10:
	.ascii "\1\310"
_refP9:
	.ascii "\1\300"
_refP8:
	.ascii "\211\322"
_refP7:
	.ascii "\211\312"
_refP6:
	.ascii "\211\302"
_refP5:
	.ascii "\211\321"
_refP4:
	.ascii "\211\311"
_refP3:
	.ascii "\211\301"
_refP2:
	.ascii "\211\320"
_refP1:
	.ascii "\211\310"
_refP0:
	.ascii "\211\300"
	.def	___main;	.scl	2;	.type	32;	.endef
	.ident	"GCC: (MinGW-W64 i686-ucrt-posix-dwarf, built by Brecht Sanders, r3) 16.2.0"
	.def	_memcmp;	.scl	2;	.type	32;	.endef
	.def	_fprintf;	.scl	2;	.type	32;	.endef
	.def	_exit;	.scl	2;	.type	32;	.endef
	.def	_fopen;	.scl	2;	.type	32;	.endef
	.def	_fwrite;	.scl	2;	.type	32;	.endef
	.def	_scanf;	.scl	2;	.type	32;	.endef
	.def	_printf;	.scl	2;	.type	32;	.endef
	.def	_putchar;	.scl	2;	.type	32;	.endef
	.def	_fclose;	.scl	2;	.type	32;	.endef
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
