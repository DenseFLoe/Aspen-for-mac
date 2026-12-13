	.file	"cpu.c"
	.text
	.def	sw;	.scl	3;	.type	32;	.endef
	.seh_proc	sw
sw:
	.seh_endprologue
	movl	%ecx, %eax
	subl	%edx, %eax
	ret
	.seh_endproc
	.def	cw;	.scl	3;	.type	32;	.endef
	.seh_proc	cw
cw:
	.seh_endprologue
	leal	(%rcx,%rdx), %eax
	ret
	.seh_endproc
	.def	mem;	.scl	3;	.type	32;	.endef
	.seh_proc	mem
mem:
	.seh_endprologue
	movl	%r8d, (%rcx)
	movl	(%rdx), %eax
	ret
	.seh_endproc
	.section .rdata,"dr"
.LC0:
	.ascii "op,x,y,out,cf,zf\0"
.LC1:
	.ascii "add\0"
.LC2:
	.ascii "%s,%u,%u,%u,%u,%u\12\0"
.LC3:
	.ascii "sub\0"
.LC4:
	.ascii "xor\0"
.LC5:
	.ascii "and\0"
.LC6:
	.ascii "or\0"
.LC7:
	.ascii "cmp\0"
.LC8:
	.ascii "test\0"
.LC9:
	.ascii "inc\0"
.LC10:
	.ascii "dec\0"
.LC11:
	.ascii "neg\0"
.LC12:
	.ascii "not\0"
.LC13:
	.ascii "mov\0"
.LC14:
	.ascii "nop\0"
.LC15:
	.ascii "jb\0"
.LC16:
	.ascii "ja\0"
.LC17:
	.ascii "jbe\0"
.LC18:
	.ascii "jae\0"
.LC19:
	.ascii "je\0"
.LC20:
	.ascii "jne\0"
.LC21:
	.ascii "sar\0"
.LC22:
	.ascii "shr\0"
.LC23:
	.ascii "shl\0"
.LC24:
	.ascii "cdecl,%u,%u,%u,,\12\0"
.LC25:
	.ascii "stdcall,%u,%u,%u,,\12\0"
.LC26:
	.ascii "same,%u,%u,%u,,\12\0"
.LC27:
	.ascii "distinct,%u,%u,%u,,\12\0"
.LC28:
	.ascii "float,%u,%u,%u,%u,\12\0"
	.text
	.globl	main
	.def	main;	.scl	2;	.type	32;	.endef
	.seh_proc	main
main:
	pushq	%r15
	.seh_pushreg	%r15
	pushq	%r14
	.seh_pushreg	%r14
	pushq	%r13
	.seh_pushreg	%r13
	pushq	%r12
	.seh_pushreg	%r12
	pushq	%rbp
	.seh_pushreg	%rbp
	pushq	%rdi
	.seh_pushreg	%rdi
	pushq	%rsi
	.seh_pushreg	%rsi
	pushq	%rbx
	.seh_pushreg	%rbx
	subq	$184, %rsp
	.seh_stackalloc	184
	.seh_endprologue
	movl	%ecx, %esi
	movq	%rdx, %rbx
	call	__main
	movl	$3, %ecx
	call	*__imp_SetErrorMode(%rip)
	cmpl	$2, %esi
	je	.L17
	movl	$0, 128(%rsp)
	movl	$1, 132(%rsp)
	movl	$2, 136(%rsp)
	movl	$31, 140(%rsp)
	movl	$2147483647, 144(%rsp)
	movl	$-2147483648, 148(%rsp)
	movl	$-2, 152(%rsp)
	movl	$-1, 156(%rsp)
	movl	$1431655765, 160(%rsp)
	movl	$-1431655766, 164(%rsp)
	leaq	.LC0(%rip), %rcx
	call	puts
	movl	$0, %ecx
	leaq	.LC2(%rip), %rdi
.L7:
	leaq	128(%rsp), %r15
	movq	%rcx, 72(%rsp)
.L9:
	movq	72(%rsp), %rax
	movl	128(%rsp,%rax,4), %esi
	movl	(%r15), %ebp
	movl	%esi, 108(%rsp)
	movl	%ebp, 112(%rsp)
	movl	%esi, %eax
	movl	%ebp, %ecx
/APP
 # 13 "lab/cpu.c" 1
	stc; addl %ecx,%eax; setc 106(%rsp); setz 107(%rsp)
 # 0 "" 2
/NO_APP
	movzbl	107(%rsp), %edx
	movl	%edx, 48(%rsp)
	movzbl	106(%rsp), %edx
	movl	%edx, 40(%rsp)
	movl	%eax, 32(%rsp)
	movl	%ebp, %r9d
	movl	%esi, %r8d
	leaq	.LC1(%rip), %rdx
	movq	%rdi, %rcx
	call	printf
	movl	%esi, %eax
	movl	%ebp, %ecx
/APP
 # 13 "lab/cpu.c" 1
	stc; subl %ecx,%eax; setc 106(%rsp); setz 107(%rsp)
 # 0 "" 2
/NO_APP
	movzbl	107(%rsp), %edx
	movl	%edx, 48(%rsp)
	movzbl	106(%rsp), %edx
	movl	%edx, 40(%rsp)
	movl	%eax, 32(%rsp)
	movl	%ebp, %r9d
	movl	%esi, %r8d
	leaq	.LC3(%rip), %rdx
	movq	%rdi, %rcx
	call	printf
	movl	%esi, %eax
	movl	%ebp, %ecx
/APP
 # 13 "lab/cpu.c" 1
	stc; xorl %ecx,%eax; setc 106(%rsp); setz 107(%rsp)
 # 0 "" 2
/NO_APP
	movzbl	107(%rsp), %edx
	movl	%edx, 48(%rsp)
	movzbl	106(%rsp), %edx
	movl	%edx, 40(%rsp)
	movl	%eax, 32(%rsp)
	movl	%ebp, %r9d
	movl	%esi, %r8d
	leaq	.LC4(%rip), %rdx
	movq	%rdi, %rcx
	call	printf
	movl	%esi, %eax
	movl	%ebp, %ecx
/APP
 # 13 "lab/cpu.c" 1
	stc; andl %ecx,%eax; setc 106(%rsp); setz 107(%rsp)
 # 0 "" 2
/NO_APP
	movzbl	107(%rsp), %edx
	movl	%edx, 48(%rsp)
	movzbl	106(%rsp), %edx
	movl	%edx, 40(%rsp)
	movl	%eax, 32(%rsp)
	movl	%ebp, %r9d
	movl	%esi, %r8d
	leaq	.LC5(%rip), %rdx
	movq	%rdi, %rcx
	call	printf
	movl	%esi, %eax
	movl	%ebp, %ecx
/APP
 # 13 "lab/cpu.c" 1
	stc; orl %ecx,%eax; setc 106(%rsp); setz 107(%rsp)
 # 0 "" 2
/NO_APP
	movzbl	107(%rsp), %edx
	movl	%edx, 48(%rsp)
	movzbl	106(%rsp), %edx
	movl	%edx, 40(%rsp)
	movl	%eax, 32(%rsp)
	movl	%ebp, %r9d
	movl	%esi, %r8d
	leaq	.LC6(%rip), %rdx
	movq	%rdi, %rcx
	call	printf
	movl	%esi, %eax
	movl	%ebp, %ecx
/APP
 # 14 "lab/cpu.c" 1
	stc; cmpl %ecx,%eax; setc 106(%rsp); setz 107(%rsp)
 # 0 "" 2
/NO_APP
	movzbl	107(%rsp), %edx
	movl	%edx, 48(%rsp)
	movzbl	106(%rsp), %edx
	movl	%edx, 40(%rsp)
	movl	%eax, 32(%rsp)
	movl	%ebp, %r9d
	movl	%esi, %r8d
	leaq	.LC7(%rip), %rdx
	movq	%rdi, %rcx
	call	printf
	movl	%esi, %eax
	movl	%ebp, %ecx
/APP
 # 14 "lab/cpu.c" 1
	stc; testl %ecx,%eax; setc 106(%rsp); setz 107(%rsp)
 # 0 "" 2
/NO_APP
	movzbl	107(%rsp), %edx
	movl	%edx, 48(%rsp)
	movzbl	106(%rsp), %edx
	movl	%edx, 40(%rsp)
	movl	%eax, 32(%rsp)
	movl	%ebp, %r9d
	movl	%esi, %r8d
	leaq	.LC8(%rip), %rdx
	movq	%rdi, %rcx
	call	printf
	movl	%esi, %eax
	movl	%ebp, %ecx
/APP
 # 14 "lab/cpu.c" 1
	stc; incl %eax; setc 106(%rsp); setz 107(%rsp)
 # 0 "" 2
/NO_APP
	movzbl	107(%rsp), %edx
	movl	%edx, 48(%rsp)
	movzbl	106(%rsp), %edx
	movl	%edx, 40(%rsp)
	movl	%eax, 32(%rsp)
	movl	%ebp, %r9d
	movl	%esi, %r8d
	leaq	.LC9(%rip), %rdx
	movq	%rdi, %rcx
	call	printf
	movl	%esi, %eax
	movl	%ebp, %ecx
/APP
 # 14 "lab/cpu.c" 1
	stc; decl %eax; setc 106(%rsp); setz 107(%rsp)
 # 0 "" 2
/NO_APP
	movzbl	107(%rsp), %edx
	movl	%edx, 48(%rsp)
	movzbl	106(%rsp), %edx
	movl	%edx, 40(%rsp)
	movl	%eax, 32(%rsp)
	movl	%ebp, %r9d
	movl	%esi, %r8d
	leaq	.LC10(%rip), %rdx
	movq	%rdi, %rcx
	call	printf
	movl	%esi, %eax
	movl	%ebp, %ecx
/APP
 # 14 "lab/cpu.c" 1
	stc; negl %eax; setc 106(%rsp); setz 107(%rsp)
 # 0 "" 2
/NO_APP
	movzbl	107(%rsp), %edx
	movl	%edx, 48(%rsp)
	movzbl	106(%rsp), %edx
	movl	%edx, 40(%rsp)
	movl	%eax, 32(%rsp)
	movl	%ebp, %r9d
	movl	%esi, %r8d
	leaq	.LC11(%rip), %rdx
	movq	%rdi, %rcx
	call	printf
	movl	%esi, %eax
	movl	%ebp, %ecx
/APP
 # 15 "lab/cpu.c" 1
	stc; testl %eax,%eax; notl %eax; setc 106(%rsp); setz 107(%rsp)
 # 0 "" 2
/NO_APP
	movzbl	107(%rsp), %edx
	movl	%edx, 48(%rsp)
	movzbl	106(%rsp), %edx
	movl	%edx, 40(%rsp)
	movl	%eax, 32(%rsp)
	movl	%ebp, %r9d
	movl	%esi, %r8d
	leaq	.LC12(%rip), %rdx
	movq	%rdi, %rcx
	call	printf
	movl	%esi, %eax
	movl	%ebp, %ecx
/APP
 # 15 "lab/cpu.c" 1
	stc; testl %eax,%eax; movl %ecx,%eax; setc 106(%rsp); setz 107(%rsp)
 # 0 "" 2
/NO_APP
	movzbl	107(%rsp), %edx
	movl	%edx, 48(%rsp)
	movzbl	106(%rsp), %edx
	movl	%edx, 40(%rsp)
	movl	%eax, 32(%rsp)
	movl	%ebp, %r9d
	movl	%esi, %r8d
	leaq	.LC13(%rip), %rdx
	movq	%rdi, %rcx
	call	printf
	movl	%esi, %eax
	movl	%ebp, %ecx
/APP
 # 15 "lab/cpu.c" 1
	stc; testl %eax,%eax; nop; setc 106(%rsp); setz 107(%rsp)
 # 0 "" 2
/NO_APP
	movzbl	107(%rsp), %edx
	movl	%edx, 48(%rsp)
	movzbl	106(%rsp), %edx
	movl	%edx, 40(%rsp)
	movl	%eax, 32(%rsp)
	movl	%ebp, %r9d
	movl	%esi, %r8d
	leaq	.LC14(%rip), %rdx
	movq	%rdi, %rcx
	call	printf
	movl	%esi, %eax
	movl	%ebp, %ecx
/APP
 # 16 "lab/cpu.c" 1
	stc; cmpl %ecx,%eax; jb 1f; movl $0,%eax; jmp 2f; 1: movl $1,%eax; 2:; setc 106(%rsp); setz 107(%rsp)
 # 0 "" 2
/NO_APP
	movzbl	107(%rsp), %edx
	movl	%edx, 48(%rsp)
	movzbl	106(%rsp), %edx
	movl	%edx, 40(%rsp)
	movl	%eax, 32(%rsp)
	movl	%ebp, %r9d
	movl	%esi, %r8d
	leaq	.LC15(%rip), %rdx
	movq	%rdi, %rcx
	call	printf
	movl	%esi, %eax
	movl	%ebp, %ecx
/APP
 # 17 "lab/cpu.c" 1
	stc; cmpl %ecx,%eax; ja 1f; movl $0,%eax; jmp 2f; 1: movl $1,%eax; 2:; setc 106(%rsp); setz 107(%rsp)
 # 0 "" 2
/NO_APP
	movzbl	107(%rsp), %edx
	movl	%edx, 48(%rsp)
	movzbl	106(%rsp), %edx
	movl	%edx, 40(%rsp)
	movl	%eax, 32(%rsp)
	movl	%ebp, %r9d
	movl	%esi, %r8d
	leaq	.LC16(%rip), %rdx
	movq	%rdi, %rcx
	call	printf
	movl	%esi, %eax
	movl	%ebp, %ecx
/APP
 # 18 "lab/cpu.c" 1
	stc; cmpl %ecx,%eax; jbe 1f; movl $0,%eax; jmp 2f; 1: movl $1,%eax; 2:; setc 106(%rsp); setz 107(%rsp)
 # 0 "" 2
/NO_APP
	movzbl	107(%rsp), %edx
	movl	%edx, 48(%rsp)
	movzbl	106(%rsp), %edx
	movl	%edx, 40(%rsp)
	movl	%eax, 32(%rsp)
	movl	%ebp, %r9d
	movl	%esi, %r8d
	leaq	.LC17(%rip), %rdx
	movq	%rdi, %rcx
	call	printf
	movl	%esi, %eax
	movl	%ebp, %ecx
/APP
 # 19 "lab/cpu.c" 1
	stc; cmpl %ecx,%eax; jae 1f; movl $0,%eax; jmp 2f; 1: movl $1,%eax; 2:; setc 106(%rsp); setz 107(%rsp)
 # 0 "" 2
/NO_APP
	movzbl	107(%rsp), %edx
	movl	%edx, 48(%rsp)
	movzbl	106(%rsp), %edx
	movl	%edx, 40(%rsp)
	movl	%eax, 32(%rsp)
	movl	%ebp, %r9d
	movl	%esi, %r8d
	leaq	.LC18(%rip), %rdx
	movq	%rdi, %rcx
	call	printf
	movl	%esi, %eax
	movl	%ebp, %ecx
/APP
 # 20 "lab/cpu.c" 1
	stc; cmpl %ecx,%eax; je 1f; movl $0,%eax; jmp 2f; 1: movl $1,%eax; 2:; setc 106(%rsp); setz 107(%rsp)
 # 0 "" 2
/NO_APP
	movzbl	107(%rsp), %edx
	movl	%edx, 48(%rsp)
	movzbl	106(%rsp), %edx
	movl	%edx, 40(%rsp)
	movl	%eax, 32(%rsp)
	movl	%ebp, %r9d
	movl	%esi, %r8d
	leaq	.LC19(%rip), %rdx
	movq	%rdi, %rcx
	call	printf
	movl	%esi, %eax
	movl	%ebp, %ecx
/APP
 # 21 "lab/cpu.c" 1
	stc; cmpl %ecx,%eax; jne 1f; movl $0,%eax; jmp 2f; 1: movl $1,%eax; 2:; setc 106(%rsp); setz 107(%rsp)
 # 0 "" 2
/NO_APP
	movzbl	107(%rsp), %edx
	movl	%edx, 48(%rsp)
	movzbl	106(%rsp), %edx
	movl	%edx, 40(%rsp)
	movl	%eax, 32(%rsp)
	movl	%ebp, %r9d
	movl	%esi, %r8d
	leaq	.LC20(%rip), %rdx
	movq	%rdi, %rcx
	call	printf
	movl	$1, %ebx
	leaq	.LC21(%rip), %r14
	leaq	.LC22(%rip), %r13
	leaq	.LC23(%rip), %r12
.L8:
	movl	%esi, %eax
	movl	%ebx, %ecx
/APP
 # 22 "lab/cpu.c" 1
	stc; sarl %cl,%eax; setc 106(%rsp); setz 107(%rsp)
 # 0 "" 2
/NO_APP
	movzbl	107(%rsp), %edx
	movl	%edx, 48(%rsp)
	movzbl	106(%rsp), %edx
	movl	%edx, 40(%rsp)
	movl	%eax, 32(%rsp)
	movl	%ebx, %r9d
	movl	%esi, %r8d
	movq	%r14, %rdx
	movq	%rdi, %rcx
	call	printf
	movl	%esi, %eax
	movl	%ebx, %ecx
/APP
 # 22 "lab/cpu.c" 1
	stc; shrl %cl,%eax; setc 106(%rsp); setz 107(%rsp)
 # 0 "" 2
/NO_APP
	movzbl	107(%rsp), %edx
	movl	%edx, 48(%rsp)
	movzbl	106(%rsp), %edx
	movl	%edx, 40(%rsp)
	movl	%eax, 32(%rsp)
	movl	%ebx, %r9d
	movl	%esi, %r8d
	movq	%r13, %rdx
	movq	%rdi, %rcx
	call	printf
	movl	%esi, %eax
	movl	%ebx, %ecx
/APP
 # 22 "lab/cpu.c" 1
	stc; shll %cl,%eax; setc 106(%rsp); setz 107(%rsp)
 # 0 "" 2
/NO_APP
	movzbl	107(%rsp), %edx
	movl	%edx, 48(%rsp)
	movzbl	106(%rsp), %edx
	movl	%edx, 40(%rsp)
	movl	%eax, 32(%rsp)
	movl	%ebx, %r9d
	movl	%esi, %r8d
	movq	%r12, %rdx
	movq	%rdi, %rcx
	call	printf
	addl	$1, %ebx
	cmpl	$32, %ebx
	jne	.L8
	movl	%ebp, %edx
	movl	%esi, %ecx
	call	cw
	movl	%eax, %r9d
	movl	%ebp, %r8d
	movl	%esi, %edx
	leaq	.LC24(%rip), %rcx
	call	printf
	movl	%ebp, %edx
	movl	%esi, %ecx
	call	sw
	movl	%eax, %r9d
	movl	%ebp, %r8d
	movl	%esi, %edx
	leaq	.LC25(%rip), %rcx
	call	printf
	leaq	108(%rsp), %rbx
	movl	%ebp, %r8d
	movq	%rbx, %rdx
	movq	%rbx, %rcx
	call	mem
	movl	%eax, %r9d
	movl	%ebp, %r8d
	movl	%esi, %edx
	leaq	.LC26(%rip), %rcx
	call	printf
	leaq	112(%rsp), %rdx
	movl	%esi, %r8d
	movq	%rbx, %rcx
	call	mem
	movl	%eax, %r9d
	movl	%ebp, %r8d
	movl	%esi, %edx
	leaq	.LC27(%rip), %rcx
	call	printf
	addq	$4, %r15
	leaq	168(%rsp), %rax
	cmpq	%rax, %r15
	jne	.L9
	movq	72(%rsp), %rcx
	addq	$1, %rcx
	cmpq	$10, %rcx
	jne	.L7
	stmxcsr	92(%rsp)
	movl	92(%rsp), %r13d
	movl	$0, %esi
	leaq	128(%rsp), %r12
	leaq	.LC28(%rip), %rbp
.L12:
	movl	$1075838976, 112(%rsp)
	movl	$-1071644672, 116(%rsp)
	movl	$2143294004, 120(%rsp)
	movl	$2139095040, 124(%rsp)
	movl	%esi, %edi
	sall	$13, %edi
	orl	$8064, %edi
	leaq	112(%rsp), %rbx
.L11:
	movl	(%rbx), %edx
	movl	%edi, 88(%rsp)
	ldmxcsr	88(%rsp)
	movl	%edx, %ecx
/APP
 # 43 "lab/cpu.c" 1
	movd %ecx,%xmm0; cvtss2si %xmm0,%eax
 # 0 "" 2
/NO_APP
	movl	%eax, %r9d
	stmxcsr	84(%rsp)
	movl	84(%rsp), %r8d
	andl	$63, %r8d
	movl	%r8d, 32(%rsp)
	movl	%esi, %r8d
	movq	%rbp, %rcx
	call	printf
	addq	$4, %rbx
	cmpq	%r12, %rbx
	jne	.L11
	addl	$1, %esi
	cmpl	$4, %esi
	jne	.L12
	movl	%r13d, 80(%rsp)
	ldmxcsr	80(%rsp)
	movl	$0, %eax
.L4:
	addq	$184, %rsp
	popq	%rbx
	popq	%rsi
	popq	%rdi
	popq	%rbp
	popq	%r12
	popq	%r13
	popq	%r14
	popq	%r15
	ret
.L17:
	movq	8(%rbx), %rax
	cmpb	$122, (%rax)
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
	jmp	.L4
	.seh_endproc
	.def	__main;	.scl	2;	.type	32;	.endef
	.ident	"GCC: (MinGW-W64 x86_64-ucrt-posix-seh, built by Brecht Sanders, r3) 16.2.0"
	.def	puts;	.scl	2;	.type	32;	.endef
	.def	printf;	.scl	2;	.type	32;	.endef
