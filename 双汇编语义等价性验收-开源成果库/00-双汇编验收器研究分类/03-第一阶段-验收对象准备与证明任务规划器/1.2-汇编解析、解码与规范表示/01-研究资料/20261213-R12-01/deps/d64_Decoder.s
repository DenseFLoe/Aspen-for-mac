	.file	"Decoder.c"
	.text
	.section .rdata,"dr"
.LC0:
	.ascii "deps/zydis/src/Decoder.c\0"
.LC1:
	.ascii "instruction\0"
	.align 8
.LC2:
	.ascii "!(instruction->attributes & (1ULL << 0))\0"
	.align 8
.LC3:
	.ascii "instruction->raw.modrm.offset == instruction->length - 1\0"
	.text
	.p2align 4
	.def	ZydisDecodeModRM;	.scl	3;	.type	32;	.endef
	.seh_proc	ZydisDecodeModRM
ZydisDecodeModRM:
	subq	$40, %rsp
	.seh_stackalloc	40
	.seh_endprologue
	testq	%rcx, %rcx
	je	.L6
	movq	32(%rcx), %rax
	testb	$1, %al
	jne	.L7
	movzbl	8(%rcx), %r8d
	movzbl	258(%rcx), %r9d
	subl	$1, %r8d
	cmpl	%r8d, %r9d
	jne	.L8
	orq	$1, %rax
	movq	%rax, 32(%rcx)
	movl	%edx, %eax
	shrb	$6, %al
	movb	%al, 255(%rcx)
	movl	%edx, %eax
	andl	$7, %edx
	shrb	$3, %al
	movb	%dl, 257(%rcx)
	andl	$7, %eax
	movb	%al, 256(%rcx)
	addq	$40, %rsp
	ret
.L6:
	movl	$685, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC1(%rip), %rcx
	call	_assert
.L8:
	movl	$687, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC3(%rip), %rcx
	call	_assert
.L7:
	movl	$686, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC2(%rip), %rcx
	call	_assert
	nop
	.seh_endproc
	.section .rdata,"dr"
.LC4:
	.ascii "definition\0"
.LC5:
	.ascii "0\0"
	.text
	.p2align 4
	.def	ZydisSetAttributes;	.scl	3;	.type	32;	.endef
	.seh_proc	ZydisSetAttributes
ZydisSetAttributes:
	subq	$40, %rsp
	.seh_stackalloc	40
	.seh_endprologue
	movq	%rcx, %r9
	movq	%rdx, %rax
	testq	%rdx, %rdx
	je	.L148
	testq	%r8, %r8
	je	.L149
	movzbl	12(%r8), %edx
	testb	$96, %dl
	je	.L12
	shrb	$5, %dl
	leaq	mapping.30(%rip), %rcx
	andl	$3, %edx
	movq	(%rcx,%rdx,8), %rdx
	orq	%rdx, 32(%rax)
.L12:
	movzbl	13(%r8), %edx
	movl	%edx, %ecx
	andl	$3, %ecx
	je	.L13
	andl	$3, %ecx
	leaq	mapping.29(%rip), %r10
	movq	(%r10,%rcx,8), %rcx
	orq	%rcx, 32(%rax)
.L13:
	testb	$12, %dl
	je	.L14
	movl	%edx, %ecx
	leaq	mapping.28(%rip), %r10
	shrb	$2, %cl
	andl	$3, %ecx
	movq	(%r10,%rcx,8), %rcx
	orq	%rcx, 32(%rax)
.L14:
	movl	12(%rax), %ecx
	testl	%ecx, %ecx
	je	.L15
	subl	$1, %ecx
	cmpl	$4, %ecx
	ja	.L150
	andl	$16, %edx
	je	.L9
	movq	32(%rax), %rdx
	movq	%rdx, %rcx
	orq	$67108864, %rcx
	movq	%rcx, 32(%rax)
	movzbl	35(%r9), %ecx
	testb	%cl, %cl
	je	.L56
	cmpb	$62, %cl
	je	.L57
	ja	.L58
	cmpb	$46, %cl
	je	.L59
	cmpb	$54, %cl
	je	.L60
	cmpb	$38, %cl
	jne	.L62
.L61:
	movabsq	$1099578736640, %rcx
	orq	%rcx, %rdx
	movq	%rdx, 32(%rax)
	.p2align 4
	.p2align 3
.L65:
	movzbl	42(%r9), %edx
	movl	$1, 116(%rax,%rdx,8)
.L9:
	addq	$40, %rsp
	ret
	.p2align 4,,10
	.p2align 3
.L15:
	testb	$32, %dl
	je	.L18
	orq	$256, 32(%rax)
.L18:
	testb	$64, %dl
	je	.L19
	movq	32(%rax), %rcx
	cmpb	$0, 32(%r9)
	je	.L151
	orq	$134283264, %rcx
	movq	%rcx, 32(%rax)
	movzbl	37(%r9), %ecx
	movl	$1, 116(%rax,%rcx,8)
.L19:
	testb	%dl, %dl
	jns	.L21
	orq	$131072, 32(%rax)
.L21:
	movzbl	14(%r8), %ecx
	testb	$1, %cl
	je	.L22
	orq	$262144, 32(%rax)
.L22:
	testb	$2, %cl
	je	.L23
	orq	$524288, 32(%rax)
.L23:
	testb	$4, %cl
	je	.L24
	orq	$1048576, 32(%rax)
.L24:
	testb	$8, %cl
	je	.L25
	orq	$2097152, 32(%rax)
.L25:
	testb	$16, %cl
	je	.L26
	orq	$4194304, 32(%rax)
.L26:
	movl	%ecx, %r10d
	andl	$64, %r10d
	je	.L27
	orq	$8388608, 32(%rax)
.L27:
	movzbl	33(%r9), %r8d
	cmpb	$-14, %r8b
	je	.L28
	cmpb	$-13, %r8b
	je	.L29
.L30:
	movzbl	38(%r9), %r8d
	leaq	14(%r8), %r10
	movl	116(%rax,%r8,8), %r8d
	testl	%r8d, %r8d
	jne	.L37
	movabsq	$16911433728, %r8
	testq	%r8, 32(%rax)
	jne	.L152
.L37:
	testb	%cl, %cl
	js	.L38
	andl	$32, %ecx
	je	.L45
	movq	32(%rax), %rcx
	movq	%rcx, %r8
	orq	$33554432, %r8
	movq	%r8, 32(%rax)
	movq	(%r9), %r8
	testb	$16, 8(%r8)
	je	.L45
	movzbl	44(%r9), %r8d
	testb	%r8b, %r8b
	js	.L45
	movabsq	$68753031168, %r10
	movsbl	%r8b, %r8d
	orq	%r10, %rcx
	movq	%rcx, 32(%rax)
	movl	$1, 116(%rax,%r8,8)
	.p2align 4
	.p2align 3
.L45:
	andl	$16, %edx
	je	.L9
	movq	32(%rax), %rdx
	movq	%rdx, %rcx
	orq	$67108864, %rcx
	movq	%rcx, 32(%rax)
	movzbl	35(%r9), %ecx
	testb	%cl, %cl
	je	.L56
	btq	$36, %rdx
	jc	.L56
	cmpb	$62, %cl
	je	.L57
	ja	.L48
	cmpb	$46, %cl
	je	.L59
	cmpb	$54, %cl
	je	.L60
	cmpb	$38, %cl
	je	.L61
.L52:
	movl	$2206, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC5(%rip), %rcx
	call	_assert
	.p2align 4,,10
	.p2align 3
.L56:
	movabsq	$8658654068736, %rcx
	testq	%rcx, %rdx
	jne	.L65
	addq	$40, %rsp
	ret
	.p2align 4,,10
	.p2align 3
.L38:
	movq	32(%rax), %r8
	movq	%r8, %rdx
	orq	$16777216, %rdx
	movq	%rdx, 32(%rax)
	movzbl	34(%r9), %r10d
	cmpb	$46, %r10b
	je	.L42
	cmpb	$62, %r10b
	jne	.L144
	movabsq	$34376515584, %rdx
.L145:
	orq	%r8, %rdx
	movq	%rdx, 32(%rax)
	movzbl	39(%r9), %r8d
	movl	$1, 116(%rax,%r8,8)
.L144:
	andl	$32, %ecx
	je	.L9
	movq	%rdx, %rcx
	orq	$33554432, %rcx
	movq	%rcx, 32(%rax)
	movq	(%r9), %rcx
	testb	$16, 8(%rcx)
	je	.L9
	movzbl	44(%r9), %ecx
	testb	%cl, %cl
	js	.L9
	movabsq	$68753031168, %r8
	movsbl	%cl, %ecx
	orq	%r8, %rdx
	movq	%rdx, 32(%rax)
	movl	$1, 116(%rax,%rcx,8)
	jmp	.L9
	.p2align 4,,10
	.p2align 3
.L29:
	movq	32(%rax), %r8
	testl	$131072, %r8d
	je	.L34
	orq	$268435456, %r8
	movq	%r8, 32(%rax)
	jmp	.L30
	.p2align 4,,10
	.p2align 3
.L152:
	movl	$1, 4(%rax,%r10,8)
	jmp	.L37
	.p2align 4,,10
	.p2align 3
.L151:
	orq	$65536, %rcx
	movq	%rcx, 32(%rax)
	jmp	.L19
	.p2align 4,,10
	.p2align 3
.L42:
	movabsq	$17196646400, %rdx
	jmp	.L145
	.p2align 4,,10
	.p2align 3
.L28:
	movq	32(%rax), %r8
	testl	$524288, %r8d
	je	.L31
	orq	$1073741824, %r8
	movq	%r8, 32(%rax)
	jmp	.L30
	.p2align 4,,10
	.p2align 3
.L34:
	testl	$262144, %r8d
	jne	.L153
	testl	$4194304, %r8d
	je	.L30
	testl	$134217728, %r8d
	jne	.L67
	testb	%r10b, %r10b
	je	.L30
.L67:
	btsq	$33, %r8
	movq	%r8, 32(%rax)
	jmp	.L30
	.p2align 4,,10
	.p2align 3
.L31:
	testl	$2097152, %r8d
	je	.L32
	testl	$134217728, %r8d
	jne	.L66
	testb	%r10b, %r10b
	je	.L32
.L66:
	btsq	$32, %r8
	movq	%r8, 32(%rax)
	jmp	.L30
	.p2align 4,,10
	.p2align 3
.L32:
	movq	(%r9), %r10
	testb	$8, 8(%r10)
	je	.L30
	testl	$1048576, %r8d
	je	.L30
	btsq	$31, %r8
	movq	%r8, 32(%rax)
	jmp	.L30
	.p2align 4,,10
	.p2align 3
.L153:
	orq	$536870912, %r8
	movq	%r8, 32(%rax)
	jmp	.L30
	.p2align 4,,10
	.p2align 3
.L59:
	movabsq	$137506062336, %rcx
	orq	%rcx, %rdx
	movq	%rdx, 32(%rax)
	jmp	.L65
	.p2align 4,,10
	.p2align 3
.L58:
	cmpb	$100, %cl
	je	.L63
	cmpb	$101, %cl
	jne	.L62
.L64:
	movabsq	$4398113619968, %rcx
	orq	%rcx, %rdx
	movq	%rdx, 32(%rax)
	jmp	.L65
	.p2align 4,,10
	.p2align 3
.L60:
	movabsq	$274945015808, %rcx
	orq	%rcx, %rdx
	movq	%rdx, 32(%rax)
	jmp	.L65
	.p2align 4,,10
	.p2align 3
.L57:
	movabsq	$549822922752, %rcx
	orq	%rcx, %rdx
	movq	%rdx, 32(%rax)
	jmp	.L65
	.p2align 4,,10
	.p2align 3
.L63:
	movabsq	$2199090364416, %rcx
	orq	%rcx, %rdx
	movq	%rdx, 32(%rax)
	jmp	.L65
	.p2align 4,,10
	.p2align 3
.L48:
	cmpb	$100, %cl
	je	.L63
	cmpb	$101, %cl
	je	.L64
	jmp	.L52
.L150:
	movl	$2260, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC5(%rip), %rcx
	call	_assert
.L148:
	movl	$1997, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC1(%rip), %rcx
	call	_assert
.L149:
	movl	$1998, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC4(%rip), %rcx
	call	_assert
.L62:
	movl	$2249, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC5(%rip), %rcx
	call	_assert
	nop
	.seh_endproc
	.section .rdata,"dr"
.LC6:
	.ascii "data[0] == 0x62\0"
	.align 8
.LC7:
	.ascii "instruction->raw.evex.offset == instruction->length - 4\0"
	.align 8
.LC8:
	.ascii "((data[2] >> 2) & 0x01) == 0x01\0"
	.text
	.p2align 4
	.def	ZydisDecodeEVEX.constprop.0;	.scl	3;	.type	32;	.endef
	.seh_proc	ZydisDecodeEVEX.constprop.0
ZydisDecodeEVEX.constprop.0:
	pushq	%r15
	.seh_pushreg	%r15
	pushq	%r14
	.seh_pushreg	%r14
	pushq	%rbp
	.seh_pushreg	%rbp
	pushq	%rdi
	.seh_pushreg	%rdi
	pushq	%rsi
	.seh_pushreg	%rsi
	pushq	%rbx
	.seh_pushreg	%rbx
	subq	$40, %rsp
	.seh_stackalloc	40
	.seh_endprologue
	movq	%rcx, %r9
	movq	%rdx, %rax
	testq	%rdx, %rdx
	je	.L181
	cmpb	$98, (%r8)
	jne	.L182
	movzbl	254(%rdx), %ecx
	movzbl	8(%rdx), %edx
	subl	$4, %edx
	cmpl	%edx, %ecx
	jne	.L183
	movl	(%rax), %edi
	cmpl	$5, %edi
	je	.L165
	orq	$32, 32(%rax)
	movzbl	1(%r8), %esi
	shrb	$7, %sil
	movb	%sil, 240(%rax)
	movzbl	1(%r8), %edx
	shrb	$6, %dl
	movl	%edx, %ebx
	andl	$1, %ebx
	movb	%bl, 241(%rax)
	movzbl	1(%r8), %edx
	shrb	$5, %dl
	andl	$1, %edx
	movb	%dl, 242(%rax)
	movl	%edx, %r11d
	movzbl	1(%r8), %edx
	shrb	$4, %dl
	andl	$1, %edx
	movb	%dl, 243(%rax)
	movzbl	1(%r8), %ecx
	testb	$8, %cl
	jne	.L168
	andl	$7, %ecx
	movl	$145, %r10d
	btq	%rcx, %r10
	movb	%cl, 244(%rax)
	jc	.L166
	movzbl	2(%r8), %ecx
	shrb	$7, %cl
	movb	%cl, 245(%rax)
	movzbl	2(%r8), %r10d
	movl	%ecx, %r15d
	shrb	$3, %r10b
	andl	$15, %r10d
	movb	%r10b, 246(%rax)
	movzbl	2(%r8), %ecx
	testb	$4, %cl
	je	.L184
	andl	$3, %ecx
	movb	%cl, 247(%rax)
	movzbl	3(%r8), %ecx
	movl	%ecx, %r14d
	shrb	$7, %cl
	movb	%cl, 248(%rax)
	movzbl	3(%r8), %ecx
	shrb	$6, %cl
	andl	$1, %ecx
	movb	%cl, 249(%rax)
	movzbl	3(%r8), %ecx
	shrb	$5, %cl
	andl	$1, %ecx
	movb	%cl, 250(%rax)
	movzbl	3(%r8), %ecx
	shrb	$4, %cl
	andl	$1, %ecx
	movb	%cl, 251(%rax)
	movl	%ecx, %ebp
	movzbl	3(%r8), %ecx
	shrb	$3, %cl
	andl	$1, %ecx
	movb	%cl, 252(%rax)
	testl	%edi, %edi
	je	.L169
	testb	%cl, %cl
	je	.L168
.L169:
	movzbl	3(%r8), %edi
	andl	$7, %edi
	movb	%dil, 253(%rax)
	jne	.L170
	movl	$-2145386486, %eax
	testb	%r14b, %r14b
	js	.L154
.L170:
	xorl	$1, %esi
	xorl	$1, %ebx
	xorl	$1, %r11d
	movb	%r15b, 10(%r9)
	movb	%sil, 11(%r9)
	xorl	$1, %edx
	xorl	$1, %ecx
	xorl	$15, %r10d
	movb	%bl, 12(%r9)
	movb	%r11b, 13(%r9)
	movzbl	3(%r8), %eax
	movb	%dl, 16(%r9)
	shrb	$5, %al
	movb	%cl, 17(%r9)
	andl	$3, %eax
	movb	%r10b, 18(%r9)
	movb	%al, 15(%r9)
	movb	%dil, 19(%r9)
	cmpb	$3, %al
	jne	.L171
	testb	%bpl, %bpl
	je	.L168
.L171:
	movl	$1048576, %eax
.L154:
	addq	$40, %rsp
	popq	%rbx
	popq	%rsi
	popq	%rdi
	popq	%rbp
	popq	%r14
	popq	%r15
	ret
	.p2align 4,,10
	.p2align 3
.L168:
	movl	$-2145386488, %eax
	addq	$40, %rsp
	popq	%rbx
	popq	%rsi
	popq	%rdi
	popq	%rbp
	popq	%r14
	popq	%r15
	ret
	.p2align 4,,10
	.p2align 3
.L165:
	movl	$-2145386495, %eax
	addq	$40, %rsp
	popq	%rbx
	popq	%rsi
	popq	%rdi
	popq	%rbp
	popq	%r14
	popq	%r15
	ret
	.p2align 4,,10
	.p2align 3
.L166:
	movl	$-2145386489, %eax
	addq	$40, %rsp
	popq	%rbx
	popq	%rsi
	popq	%rdi
	popq	%rbp
	popq	%r14
	popq	%r15
	ret
.L182:
	movl	$534, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC6(%rip), %rcx
	call	_assert
.L181:
	movl	$533, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC1(%rip), %rcx
	call	_assert
.L183:
	movl	$535, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC7(%rip), %rcx
	call	_assert
.L184:
	movl	$568, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC8(%rip), %rcx
	call	_assert
	nop
	.seh_endproc
	.section .rdata,"dr"
	.align 8
.LC9:
	.ascii "(data[0] == 0xC4) || (data[0] == 0xC5)\0"
	.align 8
.LC10:
	.ascii "instruction->raw.vex.offset == instruction->length - 3\0"
	.align 8
.LC11:
	.ascii "instruction->raw.vex.offset == instruction->length - 2\0"
	.text
	.p2align 4
	.def	ZydisDecodeVEX.constprop.0;	.scl	3;	.type	32;	.endef
	.seh_proc	ZydisDecodeVEX.constprop.0
ZydisDecodeVEX.constprop.0:
	pushq	%rdi
	.seh_pushreg	%rdi
	pushq	%rsi
	.seh_pushreg	%rsi
	pushq	%rbx
	.seh_pushreg	%rbx
	subq	$32, %rsp
	.seh_stackalloc	32
	.seh_endprologue
	movq	%rcx, %r10
	movq	%rdx, %rax
	testq	%rdx, %rdx
	je	.L200
	movzbl	(%r8), %ebx
	leal	60(%rbx), %edx
	cmpb	$1, %dl
	ja	.L201
	cmpl	$5, (%rax)
	je	.L196
	orq	$16, 32(%rax)
	movzbl	(%r8), %edx
	cmpb	$-60, %dl
	je	.L189
	cmpb	$-59, %dl
	jne	.L202
	movzbl	8(%rax), %edx
	movzbl	248(%rax), %ecx
	subl	$2, %edx
	cmpl	%edx, %ecx
	jne	.L203
	movb	$2, 249(%rax)
	movzbl	1(%r8), %ecx
	xorl	%ebx, %ebx
	movl	$65793, 241(%rax)
	shrb	$7, %cl
	movb	%cl, 240(%rax)
	movzbl	1(%r8), %r9d
	shrb	$3, %r9b
	andl	$15, %r9d
	movb	%r9b, 245(%rax)
	movzbl	1(%r8), %edx
	shrb	$2, %dl
	andl	$1, %edx
	movb	%dl, 246(%rax)
	movzbl	1(%r8), %r8d
	andl	$3, %r8d
	movb	%r8b, 247(%rax)
	xorl	%eax, %eax
	xorl	%r8d, %r8d
.L195:
	xorl	$1, %ecx
	movb	%al, 13(%r10)
	movl	%r9d, %eax
	movb	%bl, 10(%r10)
	xorl	$15, %eax
	movb	%cl, 11(%r10)
	movb	%r8b, 12(%r10)
	movb	%dl, 14(%r10)
	movb	%dl, 15(%r10)
	movb	%al, 18(%r10)
	movl	$1048576, %eax
.L185:
	addq	$32, %rsp
	popq	%rbx
	popq	%rsi
	popq	%rdi
	ret
	.p2align 4,,10
	.p2align 3
.L189:
	movzbl	8(%rax), %edx
	movzbl	248(%rax), %ecx
	subl	$3, %edx
	cmpl	%edx, %ecx
	jne	.L204
	movb	$3, 249(%rax)
	movzbl	1(%r8), %ecx
	shrb	$7, %cl
	movb	%cl, 240(%rax)
	movzbl	1(%r8), %edx
	shrb	$6, %dl
	andl	$1, %edx
	movb	%dl, 241(%rax)
	movzbl	1(%r8), %r11d
	movl	%edx, %esi
	shrb	$5, %r11b
	andl	$1, %r11d
	movb	%r11b, 242(%rax)
	movl	%r11d, %edi
	movzbl	1(%r8), %r11d
	movl	%r11d, %edx
	andl	$31, %edx
	movb	%dl, 243(%rax)
	movzbl	2(%r8), %ebx
	shrb	$7, %bl
	movb	%bl, 244(%rax)
	movzbl	2(%r8), %r9d
	shrb	$3, %r9b
	andl	$15, %r9d
	movb	%r9b, 245(%rax)
	movzbl	2(%r8), %edx
	shrb	$2, %dl
	andl	$1, %edx
	movb	%dl, 246(%rax)
	movzbl	2(%r8), %r8d
	andl	$3, %r8d
	andl	$28, %r11d
	movb	%r8b, 247(%rax)
	movl	$-2145386489, %eax
	jne	.L185
	movl	%esi, %r8d
	movl	%edi, %eax
	xorl	$1, %r8d
	xorl	$1, %eax
	jmp	.L195
	.p2align 4,,10
	.p2align 3
.L196:
	movl	$-2145386495, %eax
	addq	$32, %rsp
	popq	%rbx
	popq	%rsi
	popq	%rdi
	ret
.L202:
	movl	$494, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC5(%rip), %rcx
	call	_assert
.L200:
	movl	$457, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC1(%rip), %rcx
	call	_assert
.L201:
	movl	$458, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC9(%rip), %rcx
	call	_assert
.L203:
	movl	$482, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC11(%rip), %rcx
	call	_assert
.L204:
	movl	$470, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC10(%rip), %rcx
	call	_assert
	nop
	.seh_endproc
	.section .rdata,"dr"
.LC12:
	.ascii "operand->reg.value\0"
	.text
	.p2align 4
	.def	ZydisDecodeOperandRegister.isra.0;	.scl	3;	.type	32;	.endef
	.seh_proc	ZydisDecodeOperandRegister.isra.0
ZydisDecodeOperandRegister.isra.0:
	subq	$40, %rsp
	.seh_stackalloc	40
	.seh_endprologue
	movq	%rdx, %r10
	testq	%rcx, %rcx
	je	.L216
	movl	$1, 32(%rdx)
	cmpl	$1, %r8d
	jne	.L207
	movzbl	%r9b, %edx
	testb	$4, 32(%rcx)
	je	.L208
	cmpb	$3, %r9b
	ja	.L217
.L208:
	addl	$1, %edx
	movl	%edx, 40(%r10)
.L205:
	addq	$40, %rsp
	ret
	.p2align 4,,10
	.p2align 3
.L207:
	movq	%rdx, 56(%rsp)
	movl	%r8d, %ecx
	movzbl	%r9b, %edx
	call	ZydisRegisterEncode
	movq	56(%rsp), %r10
	movl	%eax, 40(%r10)
	testl	%eax, %eax
	jne	.L205
	movl	$1238, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC12(%rip), %rcx
	call	_assert
	.p2align 4,,10
	.p2align 3
.L217:
	addl	$5, %edx
	movl	%edx, 40(%r10)
	addq	$40, %rsp
	ret
.L216:
	movl	$1221, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC1(%rip), %rcx
	call	_assert
	nop
	.seh_endproc
	.section .rdata,"dr"
	.align 8
.LC13:
	.ascii "instruction->raw.disp.size == 0\0"
	.text
	.p2align 4
	.def	ZydisReadDisplacement;	.scl	3;	.type	32;	.endef
	.seh_proc	ZydisReadDisplacement
ZydisReadDisplacement:
	subq	$40, %rsp
	.seh_stackalloc	40
	.seh_endprologue
	movq	%rdx, %rax
	testq	%rdx, %rdx
	je	.L232
	cmpb	$0, 272(%rdx)
	jne	.L233
	movb	%r8b, 272(%rdx)
	movzbl	8(%rdx), %edx
	movb	%dl, 273(%rax)
	cmpb	$32, %r8b
	je	.L221
	ja	.L222
	cmpb	$8, %r8b
	je	.L223
	cmpb	$16, %r8b
	jne	.L225
	cmpb	$13, %dl
	ja	.L227
	movq	24(%rcx), %r8
	cmpq	$1, %r8
	jbe	.L231
	addl	$2, %edx
	subq	$2, %r8
	movb	%dl, 8(%rax)
	movq	16(%rcx), %rdx
	movzwl	(%rdx), %r9d
	addq	$2, %rdx
	movq	%r8, 24(%rcx)
	movq	%rdx, 16(%rcx)
	movswq	%r9w, %rdx
	movq	%rdx, 264(%rax)
	jmp	.L230
	.p2align 4,,10
	.p2align 3
.L222:
	cmpb	$64, %r8b
	jne	.L225
	cmpb	$7, %dl
	ja	.L227
	movq	24(%rcx), %r8
	cmpq	$7, %r8
	jbe	.L231
	addl	$8, %edx
	subq	$8, %r8
	movb	%dl, 8(%rax)
	movq	16(%rcx), %rdx
	movq	(%rdx), %r9
	addq	$8, %rdx
	movq	%r8, 24(%rcx)
	movq	%rdx, 16(%rcx)
	movq	%r9, 264(%rax)
	jmp	.L230
	.p2align 4,,10
	.p2align 3
.L223:
	cmpb	$14, %dl
	jbe	.L234
.L227:
	movl	$-2145386494, %eax
	addq	$40, %rsp
	ret
	.p2align 4,,10
	.p2align 3
.L221:
	cmpb	$11, %dl
	ja	.L227
	movq	24(%rcx), %r8
	cmpq	$3, %r8
	ja	.L235
.L231:
	movl	$-2145386496, %eax
	addq	$40, %rsp
	ret
	.p2align 4,,10
	.p2align 3
.L234:
	movq	24(%rcx), %r8
	testq	%r8, %r8
	je	.L231
	movq	16(%rcx), %r9
	addl	$1, %edx
	subq	$1, %r8
	leaq	1(%r9), %r10
	movq	%r10, 16(%rcx)
	movzbl	(%r9), %r9d
	movb	%dl, 8(%rax)
	movsbq	%r9b, %rdx
	movq	%r8, 24(%rcx)
	movq	%rdx, 264(%rax)
.L230:
	movl	$1048576, %eax
	addq	$40, %rsp
	ret
	.p2align 4,,10
	.p2align 3
.L235:
	addl	$4, %edx
	subq	$4, %r8
	movb	%dl, 8(%rax)
	movq	16(%rcx), %rdx
	movl	(%rdx), %r9d
	addq	$4, %rdx
	movq	%r8, 24(%rcx)
	movq	%rdx, 16(%rcx)
	movslq	%r9d, %rdx
	movq	%rdx, 264(%rax)
	jmp	.L230
.L225:
	movl	$767, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC5(%rip), %rcx
	call	_assert
.L232:
	movl	$730, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC1(%rip), %rcx
	call	_assert
.L233:
	movl	$731, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC13(%rip), %rcx
	call	_assert
	nop
	.seh_endproc
	.section .rdata,"dr"
.LC14:
	.ascii "is_signed || !is_relative\0"
	.align 8
.LC15:
	.ascii "instruction->raw.imm[id].size == 0\0"
	.text
	.p2align 4
	.def	ZydisReadImmediate;	.scl	3;	.type	32;	.endef
	.seh_proc	ZydisReadImmediate
ZydisReadImmediate:
	pushq	%rbx
	.seh_pushreg	%rbx
	subq	$32, %rsp
	.seh_stackalloc	32
	.seh_endprologue
	movzbl	80(%rsp), %r10d
	movzbl	88(%rsp), %r11d
	movq	%rdx, %rax
	testq	%rdx, %rdx
	je	.L256
	testb	%r10b, %r10b
	jne	.L238
	testb	%r11b, %r11b
	jne	.L257
.L238:
	movzbl	%r8b, %r8d
	leaq	(%r8,%r8,2), %rdx
	leaq	(%rax,%rdx,8), %rdx
	cmpb	$0, 296(%rdx)
	jne	.L258
	movb	%r9b, 296(%rdx)
	movzbl	8(%rax), %r8d
	movb	%r10b, 280(%rdx)
	movb	%r8b, 297(%rdx)
	movb	%r11b, 281(%rdx)
	cmpb	$32, %r9b
	je	.L240
	ja	.L241
	cmpb	$8, %r9b
	je	.L242
	cmpb	$16, %r9b
	jne	.L244
	cmpb	$13, %r8b
	ja	.L246
	movq	24(%rcx), %r9
	cmpq	$1, %r9
	jbe	.L251
	addl	$2, %r8d
	subq	$2, %r9
	movb	%r8b, 8(%rax)
	movq	16(%rcx), %rax
	movswq	(%rax), %r8
	addq	$2, %rax
	movq	%r9, 24(%rcx)
	movq	%rax, 16(%rcx)
	testb	%r10b, %r10b
	jne	.L254
	movzwl	%r8w, %r8d
	movq	%r8, 288(%rdx)
	jmp	.L250
	.p2align 4,,10
	.p2align 3
.L241:
	cmpb	$64, %r9b
	jne	.L244
	cmpb	$7, %r8b
	ja	.L246
	movq	24(%rcx), %r9
	cmpq	$7, %r9
	jbe	.L251
	addl	$8, %r8d
	subq	$8, %r9
	movb	%r8b, 8(%rax)
	movq	16(%rcx), %rax
	movq	(%rax), %r8
	addq	$8, %rax
	movq	%r9, 24(%rcx)
	movq	%rax, 16(%rcx)
.L254:
	movq	%r8, 288(%rdx)
	jmp	.L250
	.p2align 4,,10
	.p2align 3
.L242:
	cmpb	$14, %r8b
	jbe	.L259
.L246:
	movl	$-2145386494, %eax
	addq	$32, %rsp
	popq	%rbx
	ret
	.p2align 4,,10
	.p2align 3
.L240:
	cmpb	$11, %r8b
	ja	.L246
	movq	24(%rcx), %r9
	cmpq	$3, %r9
	ja	.L260
.L251:
	movl	$-2145386496, %eax
	addq	$32, %rsp
	popq	%rbx
	ret
	.p2align 4,,10
	.p2align 3
.L259:
	movq	24(%rcx), %r9
	testq	%r9, %r9
	je	.L251
	movq	16(%rcx), %r11
	addl	$1, %r8d
	subq	$1, %r9
	leaq	1(%r11), %rbx
	movq	%rbx, 16(%rcx)
	movsbq	(%r11), %r11
	movb	%r8b, 8(%rax)
	movq	%r9, 24(%rcx)
	testb	%r10b, %r10b
	jne	.L255
	movzbl	%r11b, %r11d
.L255:
	movq	%r11, 288(%rdx)
.L250:
	movl	$1048576, %eax
	addq	$32, %rsp
	popq	%rbx
	ret
	.p2align 4,,10
	.p2align 3
.L260:
	addl	$4, %r8d
	subq	$4, %r9
	movb	%r8b, 8(%rax)
	movq	16(%rcx), %rax
	movslq	(%rax), %r8
	addq	$4, %rax
	movq	%r9, 24(%rcx)
	movq	%rax, 16(%rcx)
	testb	%r10b, %r10b
	jne	.L254
	movl	%r8d, %eax
	movq	%rax, 288(%rdx)
	jmp	.L250
.L257:
	movl	$794, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC14(%rip), %rcx
	call	_assert
.L244:
	movl	$856, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC5(%rip), %rcx
	call	_assert
.L256:
	movl	$792, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC1(%rip), %rcx
	call	_assert
.L258:
	movl	$795, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC15(%rip), %rcx
	call	_assert
	nop
	.seh_endproc
	.section .rdata,"dr"
.LC16:
	.ascii "context\0"
	.align 8
.LC17:
	.ascii "instruction->attributes & (1ULL << 0)\0"
	.align 8
.LC18:
	.ascii "instruction->raw.modrm.mod != 3\0"
	.align 8
.LC19:
	.ascii "!vidx_register_class || ((instruction->raw.modrm.rm == 4) && ((instruction->address_width == 32) || (instruction->address_width == 64)))\0"
	.align 8
.LC21:
	.ascii "instruction->attributes & (1ULL << 1)\0"
	.align 8
.LC23:
	.ascii "instruction->raw.disp.size == displacement_size\0"
	.text
	.p2align 4
	.def	ZydisDecodeOperandMemory.isra.0;	.scl	3;	.type	32;	.endef
	.seh_proc	ZydisDecodeOperandMemory.isra.0
ZydisDecodeOperandMemory.isra.0:
	pushq	%rsi
	.seh_pushreg	%rsi
	pushq	%rbx
	.seh_pushreg	%rbx
	subq	$40, %rsp
	.seh_stackalloc	40
	.seh_endprologue
	movq	%rcx, %rax
	movq	%rdx, %r10
	movl	%r9d, %ecx
	testq	%rax, %rax
	je	.L347
	testq	%rdx, %rdx
	je	.L348
	movq	32(%rdx), %r11
	testb	$1, %r11b
	je	.L349
	movzbl	255(%rdx), %ebx
	cmpb	$3, %bl
	je	.L350
	movzbl	257(%rdx), %r9d
	testl	%ecx, %ecx
	jne	.L351
	movzbl	23(%rdx), %edx
	movl	$2, 32(%r8)
	movl	$1, 40(%r8)
	cmpb	$32, %dl
	je	.L270
	cmpb	$64, %dl
	je	.L271
	cmpb	$16, %dl
	jne	.L272
	movzbl	%r9b, %eax
	leaq	indices.0(%rip), %rcx
	leaq	bases.1(%rip), %r11
	movl	(%rcx,%rax,4), %ecx
	movd	(%r11,%rax,4), %xmm0
	movd	%ecx, %xmm1
	testl	%ecx, %ecx
	punpckldq	%xmm1, %xmm0
	setne	56(%r8)
	movq	%xmm0, 48(%r8)
	cmpb	$1, %bl
	je	.L286
	cmpb	$2, %bl
	je	.L274
	testb	%bl, %bl
	jne	.L276
	cmpb	$6, %r9b
	jne	.L261
	movl	$0, 48(%r8)
	.p2align 4
	.p2align 3
.L274:
	cmpb	%dl, 272(%r10)
	jne	.L352
	movq	264(%r10), %rax
	movb	$1, 64(%r8)
	movq	%rax, 72(%r8)
.L261:
	addq	$40, %rsp
	popq	%rbx
	popq	%rsi
	ret
	.p2align 4,,10
	.p2align 3
.L351:
	cmpb	$4, %r9b
	jne	.L267
	movzbl	23(%rdx), %edx
	leal	-32(%rdx), %r9d
	andl	$223, %r9d
	jne	.L267
	movl	$2, 32(%r8)
	movl	$1, 40(%r8)
	cmpb	$32, %dl
	je	.L353
	movzbl	24(%rax), %edx
	addl	$53, %edx
	movl	%edx, 48(%r8)
	cmpb	$1, %bl
	je	.L309
	cmpb	$2, %bl
	je	.L299
	testb	%bl, %bl
	jne	.L297
.L311:
	andl	$2, %r11d
	je	.L302
	testl	%ecx, %ecx
	movl	$4, %edx
	cmove	%edx, %ecx
.L301:
	movzbl	25(%rax), %edx
	movq	%r8, 80(%rsp)
	movq	%r10, 72(%rsp)
	call	ZydisRegisterEncode
	movq	80(%rsp), %r8
	movq	72(%rsp), %r10
	movl	%eax, %edx
	movl	%eax, 52(%r8)
	movzbl	259(%r10), %ecx
	movl	$1, %eax
	sall	%cl, %eax
	movb	%al, 56(%r8)
	cmpl	$57, %edx
	jne	.L306
	movl	$0, 52(%r8)
	movb	$0, 56(%r8)
.L306:
	movl	48(%r8), %eax
	subl	$58, %eax
	andl	$-9, %eax
	jne	.L293
.L346:
	movzbl	255(%r10), %eax
	testb	%al, %al
	jne	.L345
	movl	$0, 48(%r8)
	jmp	.L290
	.p2align 4,,10
	.p2align 3
.L278:
	cmpb	$4, %r9b
	je	.L285
.L300:
	movl	$0, 52(%r8)
	movb	$0, 56(%r8)
.L286:
	movl	$8, %edx
	jmp	.L274
.L296:
	andl	$7, %r9d
	cmpb	$4, %r9b
	jne	.L280
	.p2align 4
	.p2align 3
.L299:
	movl	$32, %ebx
	jmp	.L311
	.p2align 4,,10
	.p2align 3
.L270:
	movzbl	24(%rax), %esi
	addl	$37, %esi
	movl	%esi, 48(%r8)
	cmpb	$1, %bl
	je	.L278
	cmpb	$2, %bl
	je	.L354
	testb	%bl, %bl
	jne	.L284
	cmpb	$5, %r9b
	jne	.L355
	movl	(%r10), %ecx
	testl	%ecx, %ecx
	jne	.L289
	movq	$196, 48(%r8)
	movb	$0, 56(%r8)
	jmp	.L274
	.p2align 4,,10
	.p2align 3
.L353:
	movzbl	24(%rax), %edx
	addl	$37, %edx
	movl	%edx, 48(%r8)
	cmpb	$1, %bl
	je	.L312
	cmpb	$2, %bl
	jne	.L356
	andl	$2, %r11d
	je	.L282
	movl	$32, %ebx
	jmp	.L281
	.p2align 4,,10
	.p2align 3
.L356:
	testb	%bl, %bl
	jne	.L284
.L288:
	andl	$2, %r11d
	je	.L282
	xorl	%ebx, %ebx
	testl	%ecx, %ecx
	jne	.L281
	movl	$3, %ecx
.L281:
	movzbl	25(%rax), %edx
	movq	%r8, 80(%rsp)
	movq	%r10, 72(%rsp)
	call	ZydisRegisterEncode
	movq	80(%rsp), %r8
	movq	72(%rsp), %r10
	movl	%eax, %edx
	movl	%eax, 52(%r8)
	movzbl	259(%r10), %ecx
	movl	$1, %eax
	sall	%cl, %eax
	movb	%al, 56(%r8)
	cmpl	$41, %edx
	jne	.L292
	movl	$0, 52(%r8)
	movb	$0, 56(%r8)
.L292:
	cmpl	$42, 48(%r8)
	je	.L346
.L293:
	testb	%bl, %bl
	je	.L261
	movl	%ebx, %edx
	jmp	.L274
	.p2align 4,,10
	.p2align 3
.L354:
	cmpb	$4, %r9b
	je	.L357
.L280:
	movl	$0, 52(%r8)
	movb	$0, 56(%r8)
.L290:
	movl	$32, %edx
	jmp	.L274
	.p2align 4,,10
	.p2align 3
.L345:
	cmpb	$1, %al
	movl	$8, %edx
	movl	$32, %eax
	cmovne	%eax, %edx
	jmp	.L274
	.p2align 4,,10
	.p2align 3
.L355:
	cmpb	$4, %r9b
	je	.L288
.L304:
	movl	$0, 52(%r8)
	movb	$0, 56(%r8)
	jmp	.L261
	.p2align 4,,10
	.p2align 3
.L312:
	andl	$2, %r11d
	je	.L282
	movl	$8, %ebx
	jmp	.L281
	.p2align 4,,10
	.p2align 3
.L309:
	andl	$2, %r11d
	je	.L302
	movl	$8, %ebx
	jmp	.L301
	.p2align 4,,10
	.p2align 3
.L289:
	movq	$0, 48(%r8)
	movb	$0, 56(%r8)
	jmp	.L290
	.p2align 4,,10
	.p2align 3
.L357:
	andl	$2, %r11d
	je	.L282
	movl	$32, %ebx
	movl	$3, %ecx
	jmp	.L281
.L272:
	movl	$1431, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC5(%rip), %rcx
	call	_assert
.L267:
	movl	$1270, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC19(%rip), %rcx
	call	_assert
.L348:
	movl	$1266, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC1(%rip), %rcx
	call	_assert
.L347:
	movl	$1265, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC16(%rip), %rcx
	call	_assert
.L350:
	movl	$1269, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC18(%rip), %rcx
	call	_assert
.L349:
	movl	$1268, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC17(%rip), %rcx
	call	_assert
.L352:
	movl	$1435, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC23(%rip), %rcx
	call	_assert
.L284:
	movl	$1341, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC5(%rip), %rcx
	call	_assert
.L276:
	movl	$1311, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC5(%rip), %rcx
	call	_assert
.L297:
	movl	$1398, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC5(%rip), %rcx
	call	_assert
.L285:
	andb	$2, %r11b
	movl	$8, %ebx
	movl	$3, %ecx
	jne	.L281
.L282:
	movl	$1345, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC21(%rip), %rcx
	call	_assert
	.p2align 4,,10
	.p2align 3
.L295:
	andl	$7, %r9d
	cmpb	$4, %r9b
	jne	.L300
	andb	$2, %r11b
	movl	$8, %ebx
	movl	$4, %ecx
	jne	.L301
.L302:
	movl	$1402, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC21(%rip), %rcx
	call	_assert
.L271:
	movzbl	24(%rax), %edx
	addl	$53, %edx
	movl	%edx, 48(%r8)
	cmpb	$1, %bl
	je	.L295
	cmpb	$2, %bl
	je	.L296
	testb	%bl, %bl
	jne	.L297
	cmpb	$5, %r9b
	je	.L358
	andl	$7, %r9d
	cmpb	$4, %r9b
	jne	.L304
	jmp	.L311
	.p2align 4,,10
	.p2align 3
.L358:
	movl	(%r10), %eax
	testl	%eax, %eax
	jne	.L289
	movq	$197, 48(%r8)
	movb	$0, 56(%r8)
	jmp	.L290
	.seh_endproc
	.p2align 4
	.globl	ZydisDecoderInit
	.def	ZydisDecoderInit;	.scl	2;	.type	32;	.endef
	.seh_proc	ZydisDecoderInit
ZydisDecoderInit:
	.seh_endprologue
	testq	%rcx, %rcx
	je	.L360
	testl	%edx, %edx
	je	.L361
	leal	-1(%rdx), %eax
	cmpl	$4, %eax
	ja	.L360
	cmpl	$1, %r8d
	ja	.L360
.L363:
	movl	$1048576, %eax
	movl	%edx, (%rcx)
	movl	%r8d, 4(%rcx)
	movl	$888, 8(%rcx)
	ret
	.p2align 4,,10
	.p2align 3
.L361:
	cmpl	$2, %r8d
	je	.L363
.L360:
	movl	$-2146435068, %eax
	ret
	.seh_endproc
	.p2align 4
	.globl	ZydisDecoderEnableMode
	.def	ZydisDecoderEnableMode;	.scl	2;	.type	32;	.endef
	.seh_proc	ZydisDecoderEnableMode
ZydisDecoderEnableMode:
	.seh_endprologue
	movq	%rcx, %r9
	testq	%rcx, %rcx
	je	.L376
	cmpl	$10, %edx
	ja	.L376
	movl	8(%rcx), %r10d
	movl	$1, %eax
	movl	%edx, %ecx
	sall	%cl, %eax
	movl	%eax, %edx
	orl	%r10d, %eax
	notl	%edx
	andl	%r10d, %edx
	testb	%r8b, %r8b
	cmove	%edx, %eax
	movl	%eax, 8(%r9)
	movl	$1048576, %eax
	ret
	.p2align 4,,10
	.p2align 3
.L376:
	movl	$-2146435068, %eax
	ret
	.seh_endproc
	.section .rdata,"dr"
	.align 8
.LC24:
	.ascii "instruction->attributes & (1ULL << 3)\0"
	.align 8
.LC25:
	.ascii "instruction->attributes & (1ULL << 4)\0"
	.align 8
.LC26:
	.ascii "instruction->attributes & (1ULL << 5)\0"
	.align 8
.LC27:
	.ascii "instruction->attributes & (1ULL << 6)\0"
	.align 8
.LC28:
	.ascii "!(instruction->attributes & (1ULL << 4))\0"
	.align 8
.LC29:
	.ascii "!(instruction->attributes & (1ULL << 5))\0"
	.align 8
.LC30:
	.ascii "!(instruction->attributes & (1ULL << 6))\0"
	.align 8
.LC31:
	.ascii "instruction->raw.mvex.offset == instruction->length - 4\0"
.LC32:
	.ascii "((data[1] >> 0) & 0x1F) >= 8\0"
	.align 8
.LC33:
	.ascii "instruction->raw.xop.offset == instruction->length - 3\0"
	.align 8
.LC35:
	.ascii "instruction->encoding == ZYDIS_INSTRUCTION_ENCODING_EVEX\0"
	.align 8
.LC36:
	.ascii "instruction->encoding == ZYDIS_INSTRUCTION_ENCODING_MVEX\0"
	.align 8
.LC37:
	.ascii "definition->address_size_map < (sizeof(address_size_map) / sizeof((address_size_map)[0]))\0"
.LC38:
	.ascii "info\0"
	.align 8
.LC39:
	.ascii "!(instruction->attributes & (1ULL << 1))\0"
	.align 8
.LC40:
	.ascii "instruction->raw.sib.offset == instruction->length - 1\0"
.LC41:
	.ascii "!(info->flags & 0x02)\0"
	.align 8
.LC42:
	.ascii "def->functionality < (sizeof(lookup) / sizeof((lookup)[0]))\0"
.LC43:
	.ascii "instruction->raw.mvex.SSS < 8\0"
	.align 8
.LC44:
	.ascii "(ZyanUSize)id_cr < (sizeof(lookup) / sizeof((lookup)[0]))\0"
	.align 8
.LC45:
	.ascii "instruction->raw.modrm.rm == 4\0"
	.align 8
.LC46:
	.ascii "(def_reg == ZYDIS_REGKIND_VR) && (def_rm == ZYDIS_MEMOP_TYPE_VSIB) && (def_ndsndd == ZYDIS_REGKIND_VR)\0"
	.align 8
.LC47:
	.ascii "((def_reg == ZYDIS_REGKIND_INVALID) || (def_reg == ZYDIS_REGKIND_VR)) && (def_rm == ZYDIS_MEMOP_TYPE_VSIB) && (def_ndsndd == ZYDIS_REGKIND_INVALID)\0"
	.align 8
.LC48:
	.ascii "(instruction->encoding == ZYDIS_INSTRUCTION_ENCODING_EVEX) || (instruction->encoding == ZYDIS_INSTRUCTION_ENCODING_VEX)\0"
	.align 8
.LC49:
	.ascii "instruction->encoding == ZYDIS_INSTRUCTION_ENCODING_VEX\0"
.LC50:
	.ascii "is_reg\0"
	.align 8
.LC51:
	.ascii "node->type == ZYDIS_NODETYPE_FILTER_MODRM_MOD_COMPACT\0"
	.align 8
.LC52:
	.ascii "node->type & ZYDIS_NODETYPE_DEFINITION_MASK\0"
	.align 8
.LC53:
	.ascii "(instruction->meta.branch_type == ZYDIS_BRANCH_TYPE_NONE) || ((instruction->meta.category == ZYDIS_CATEGORY_CALL) || (instruction->meta.category == ZYDIS_CATEGORY_COND_BR) || (instruction->meta.category == ZYDIS_CATEGORY_UNCOND_BR) || (instruction->meta.category == ZYDIS_CATEGORY_RET))\0"
	.align 8
.LC54:
	.ascii "context->vector_unified.LL < (sizeof(lookup) / sizeof((lookup)[0]))\0"
	.align 8
.LC55:
	.ascii "vector_length < (sizeof(lookup) / sizeof((lookup)[0]))\0"
.LC56:
	.ascii "def->element_size\0"
	.align 8
.LC57:
	.ascii "def->element_size < (sizeof(element_sizes) / sizeof((element_sizes)[0]))\0"
.LC58:
	.ascii "evex_b < 2\0"
	.align 8
.LC59:
	.ascii "!evex_b || ((!context->vector_unified.W && (context->evex.element_size == 16 || context->evex.element_size == 32)) || ( context->vector_unified.W && context->evex.element_size == 64))\0"
	.align 8
.LC60:
	.ascii "!evex_b || def->functionality == ZYDIS_EVEX_FUNC_BC\0"
.LC61:
	.ascii "size_index < 3\0"
.LC62:
	.ascii "!context->vector_unified.W\0"
	.align 8
.LC63:
	.ascii "(context->evex.element_size == 16) || (context->evex.element_size == 32)\0"
	.align 8
.LC64:
	.ascii "context->evex.element_size == 32\0"
	.align 8
.LC65:
	.ascii "context->evex.element_size == 64\0"
	.align 8
.LC66:
	.ascii "context->vector_unified.W == 0\0"
	.align 8
.LC67:
	.ascii "(instruction->avx.vector_length == 256) || (instruction->avx.vector_length == 512)\0"
	.align 8
.LC68:
	.ascii "instruction->avx.vector_length == 512\0"
	.align 8
.LC69:
	.ascii "context->evex.element_size == 16\0"
	.align 8
.LC70:
	.ascii "instruction->raw.modrm.mod == 3\0"
	.align 8
.LC71:
	.ascii "!instruction->avx.broadcast.mode\0"
	.align 8
.LC72:
	.ascii "def->broadcast < (sizeof(broadcasts) / sizeof((broadcasts)[0]))\0"
.LC73:
	.ascii "!index || !def->broadcast\0"
	.align 8
.LC74:
	.ascii "instruction->raw.mvex.SSS < (sizeof(lookup[index]) / sizeof((lookup[index])[0]))\0"
.LC75:
	.ascii "index < 2\0"
	.text
	.p2align 4
	.globl	ZydisDecoderDecodeInstruction
	.def	ZydisDecoderDecodeInstruction;	.scl	2;	.type	32;	.endef
	.seh_proc	ZydisDecoderDecodeInstruction
ZydisDecoderDecodeInstruction:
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
	subq	$248, %rsp
	.seh_stackalloc	248
	.seh_endprologue
	movq	352(%rsp), %rbx
	testq	%rbx, %rbx
	sete	%al
	testq	%r8, %r8
	movq	%rdx, %r12
	movq	%rcx, %r15
	movq	%r8, %rsi
	sete	%dl
	movq	%r9, %r14
	orl	%edx, %eax
	testq	%rcx, %rcx
	sete	%dl
	orb	%dl, %al
	jne	.L824
	testq	%r9, %r9
	je	.L825
	testq	%r12, %r12
	pxor	%xmm0, %xmm0
	movl	$328, %r8d
	movq	%rbx, %rcx
	leaq	160(%rsp), %rax
	movaps	%xmm0, 224(%rsp)
	cmove	%rax, %r12
	xorl	%edx, %edx
	movq	$0, 192(%rsp)
	xorl	%ebp, %ebp
	movb	$-1, 236(%rsp)
	xorl	%edi, %edi
	xorl	%r13d, %r13d
	movups	%xmm0, (%r12)
	movups	%xmm0, 16(%r12)
	movq	$0, 200(%rsp)
	movq	$0, 208(%rsp)
	movq	$0, 216(%rsp)
	call	memset
	movl	4(%r15), %ecx
	movl	(%r15), %r10d
	movq	%rsi, %r8
	movl	$16, %eax
	movb	$0, 64(%rsp)
	xorl	%esi, %esi
	xorl	%r9d, %r9d
	sall	%cl, %eax
	movq	%r12, 328(%rsp)
	xorl	%r12d, %r12d
	movb	%al, 21(%rbx)
	xorl	%eax, %eax
	movl	%r10d, (%rbx)
	movb	$0, 79(%rsp)
	movb	$0, 78(%rsp)
	movb	$0, 75(%rsp)
	movb	$0, 76(%rsp)
	movb	$0, 74(%rsp)
	movb	$0, 77(%rsp)
	movb	$0, 112(%rsp)
	movb	%bpl, 56(%rsp)
	movq	%r15, 320(%rsp)
	jmp	.L400
	.p2align 4,,10
	.p2align 3
.L380:
	movzbl	(%r8), %edx
	movq	%r8, %r15
	cmpb	$103, %dl
	je	.L382
	ja	.L383
	cmpb	$102, %dl
	je	.L384
	cmpb	$37, %dl
	jbe	.L1138
	leal	-38(%rdx), %ecx
	movl	$1, %ebp
	salq	%cl, %rbp
	movq	%rbp, %rcx
	testl	$16843009, %ebp
	jne	.L386
	movabsq	$-4611686018427387904, %rbp
	testq	%rbp, %rcx
	je	.L1150
.L829:
	movb	%al, 88(%rsp)
	movl	$1, %edi
	movl	$1, %esi
	movb	%al, 75(%rsp)
	movb	%dl, 76(%rsp)
	movb	%dl, 74(%rsp)
	movb	$-1, 80(%rsp)
.L387:
	testb	%r13b, %r13b
	je	.L399
	movb	$0, 244(%rbx)
	xorl	%r13d, %r13d
.L399:
	movzbl	112(%rbx), %ecx
	addl	$1, %eax
	subq	$1, %r14
	addq	$1, %r8
	leal	1(%rcx), %r15d
	movb	%r15b, 112(%rbx)
	movb	%dl, 120(%rbx,%rcx,8)
	movb	%al, 8(%rbx)
	cmpb	$15, %al
	je	.L552
.L400:
	testq	%r14, %r14
	jne	.L380
.L825:
	movl	$-2145386496, %eax
.L377:
	addq	$248, %rsp
	popq	%rbx
	popq	%rsi
	popq	%rdi
	popq	%rbp
	popq	%r12
	popq	%r13
	popq	%r14
	popq	%r15
	ret
	.p2align 4,,10
	.p2align 3
.L383:
	cmpb	$-16, %dl
	je	.L828
	leal	14(%rdx), %ecx
	cmpb	$1, %cl
	ja	.L1138
	movb	%al, 113(%rsp)
	movl	%eax, %r12d
	movl	%edx, %r9d
	movb	%dl, 77(%rsp)
	movb	$1, 56(%rsp)
	jmp	.L387
	.p2align 4,,10
	.p2align 3
.L432:
	cmpb	$0, 258(%rbx)
	jne	.L496
	movzbl	8(%rbx), %eax
	movb	%al, 258(%rbx)
	cmpb	$14, %al
	jbe	.L1151
	.p2align 4
	.p2align 3
.L552:
	movl	$-2145386494, %eax
	jmp	.L377
	.p2align 4,,10
	.p2align 3
.L386:
	testl	%r10d, %r10d
	jne	.L829
	cmpb	$62, %dl
	je	.L1152
.L390:
	movb	%al, 75(%rsp)
	movb	%dl, 74(%rsp)
	jmp	.L387
	.p2align 4,,10
	.p2align 3
.L382:
	movb	%al, 79(%rsp)
	btsq	$44, 32(%rbx)
	jmp	.L387
	.p2align 4,,10
	.p2align 3
.L384:
	testb	%r9b, %r9b
	movl	$102, %ecx
	movb	%al, 78(%rsp)
	cmove	%eax, %r12d
	cmove	%ecx, %r9d
	btsq	$43, 32(%rbx)
	jmp	.L387
	.p2align 4,,10
	.p2align 3
.L828:
	movb	%al, 114(%rsp)
	movb	$1, 64(%rsp)
	movb	$1, 112(%rsp)
	jmp	.L387
	.p2align 4,,10
	.p2align 3
.L1150:
	testl	%r10d, %r10d
	jne	.L1138
	movl	%edx, %ecx
	andl	$-16, %ecx
	cmpb	$64, %cl
	jne	.L1138
	movb	%al, 244(%rbx)
	movzbl	%dl, %r13d
	jmp	.L399
	.p2align 4,,10
	.p2align 3
.L1138:
	movb	%r12b, 116(%rsp)
	movzbl	56(%rsp), %ebp
	movq	%r15, 96(%rsp)
	movq	328(%rsp), %r12
	movb	%r9b, 115(%rsp)
	movq	320(%rsp), %r15
	testb	%dil, %dil
	je	.L401
	movzbl	88(%rsp), %eax
	movb	%al, 234(%rsp)
.L401:
	testb	%sil, %sil
	je	.L402
	movzbl	80(%rsp), %eax
	movb	%al, 236(%rsp)
.L402:
	testb	%bpl, %bpl
	je	.L403
	movzbl	113(%rsp), %eax
	movb	%al, 230(%rsp)
.L403:
	cmpb	$0, 64(%rsp)
	je	.L398
	movzbl	114(%rsp), %eax
	movb	%al, 229(%rsp)
.L398:
	movq	32(%rbx), %rax
	btq	$43, %rax
	jnc	.L404
	movzbl	78(%rsp), %edx
	movl	$1, 116(%rbx,%rdx,8)
.L404:
	btq	$44, %rax
	jnc	.L405
	movzbl	79(%rsp), %edx
	movl	$1, 116(%rbx,%rdx,8)
.L405:
	testb	%r13b, %r13b
	jne	.L1153
.L406:
	testl	%r10d, %r10d
	je	.L407
	cmpb	$62, 74(%rsp)
	je	.L1154
.L407:
	movq	.refptr.zydis_decoder_tree_root(%rip), %rax
	xorl	%r13d, %r13d
	leaq	.L410(%rip), %rbp
	movq	%rax, 56(%rsp)
	movq	%rax, %rdi
	.p2align 4
	.p2align 3
.L816:
	movzbl	(%rdi), %eax
	cmpb	$29, %al
	ja	.L408
	movslq	0(%rbp,%rax,4), %rax
	addq	%rbp, %rax
	jmp	*%rax
	.section .rdata,"dr"
	.align 4
.L410:
	.long	.L439-.L410
	.long	.L438-.L410
	.long	.L437-.L410
	.long	.L436-.L410
	.long	.L435-.L410
	.long	.L434-.L410
	.long	.L433-.L410
	.long	.L432-.L410
	.long	.L431-.L410
	.long	.L430-.L410
	.long	.L429-.L410
	.long	.L428-.L410
	.long	.L427-.L410
	.long	.L426-.L410
	.long	.L425-.L410
	.long	.L424-.L410
	.long	.L423-.L410
	.long	.L422-.L410
	.long	.L421-.L410
	.long	.L420-.L410
	.long	.L419-.L410
	.long	.L418-.L410
	.long	.L417-.L410
	.long	.L416-.L410
	.long	.L415-.L410
	.long	.L414-.L410
	.long	.L413-.L410
	.long	.L412-.L410
	.long	.L411-.L410
	.long	.L409-.L410
	.text
	.p2align 4,,10
	.p2align 3
.L824:
	movl	$-2146435068, %eax
	jmp	.L377
	.p2align 4,,10
	.p2align 3
.L411:
	movzbl	9(%r15), %esi
	shrb	%sil
	andl	$1, %esi
	.p2align 4
	.p2align 3
.L444:
	movq	%rdi, %rcx
	movzwl	%si, %edx
	call	ZydisDecoderTreeGetChildNode
	movq	%rax, %rdi
	jmp	.L816
	.p2align 4,,10
	.p2align 3
.L412:
	movzbl	9(%r15), %esi
	andl	$1, %esi
	jmp	.L444
	.p2align 4,,10
	.p2align 3
.L413:
	movzbl	8(%r15), %esi
	shrb	$7, %sil
	movzbl	%sil, %esi
	jmp	.L444
	.p2align 4,,10
	.p2align 3
.L414:
	movzbl	8(%r15), %esi
	shrb	$6, %sil
	andl	$1, %esi
	jmp	.L444
	.p2align 4,,10
	.p2align 3
.L415:
	movzbl	8(%r15), %esi
	shrb	$5, %sil
	andl	$1, %esi
	jmp	.L444
	.p2align 4,,10
	.p2align 3
.L416:
	movzbl	8(%r15), %esi
	shrb	$4, %sil
	andl	$1, %esi
	jmp	.L444
	.p2align 4,,10
	.p2align 3
.L417:
	movzbl	8(%r15), %esi
	shrb	$3, %sil
	andl	$1, %esi
	jmp	.L444
	.p2align 4,,10
	.p2align 3
.L418:
	movzbl	8(%r15), %esi
	shrb	$2, %sil
	andl	$1, %esi
	jmp	.L444
	.p2align 4,,10
	.p2align 3
.L419:
	movzbl	8(%r15), %esi
	shrb	%sil
	andl	$1, %esi
	jmp	.L444
	.p2align 4,,10
	.p2align 3
.L420:
	cmpl	$5, 12(%rbx)
	jne	.L1155
	testb	$64, 32(%rbx)
	je	.L1156
	movzbl	248(%rbx), %esi
	jmp	.L444
	.p2align 4,,10
	.p2align 3
.L421:
	cmpl	$4, 12(%rbx)
	jne	.L1157
	testb	$32, 32(%rbx)
	je	.L1158
	movzbl	251(%rbx), %esi
	jmp	.L444
	.p2align 4,,10
	.p2align 3
.L422:
	cmpl	$5, 12(%rbx)
	ja	.L528
	movl	12(%rbx), %eax
	leaq	.L530(%rip), %rdx
	movslq	(%rdx,%rax,4), %rax
	addq	%rdx, %rax
	jmp	*%rax
	.section .rdata,"dr"
	.align 4
.L530:
	.long	.L534-.L530
	.long	.L528-.L530
	.long	.L533-.L530
	.long	.L532-.L530
	.long	.L531-.L530
	.long	.L529-.L530
	.text
	.p2align 4,,10
	.p2align 3
.L423:
	cmpl	$5, 12(%rbx)
	ja	.L521
	movl	12(%rbx), %eax
	leaq	.L523(%rip), %rdx
	movslq	(%rdx,%rax,4), %rax
	addq	%rdx, %rax
	jmp	*%rax
	.section .rdata,"dr"
	.align 4
.L523:
	.long	.L527-.L523
	.long	.L521-.L523
	.long	.L526-.L523
	.long	.L525-.L523
	.long	.L524-.L523
	.long	.L522-.L523
	.text
	.p2align 4,,10
	.p2align 3
.L424:
	movl	12(%rbx), %eax
	cmpl	$4, %eax
	je	.L514
	ja	.L515
	cmpl	$2, %eax
	je	.L516
	cmpl	$3, %eax
	jne	.L518
	testb	$16, 32(%rbx)
	je	.L1159
.L520:
	movzbl	15(%r12), %esi
	cmpw	$3, %si
	jne	.L444
.L599:
	movl	$-2145386495, %eax
	jmp	.L377
	.p2align 4,,10
	.p2align 3
.L425:
	cmpl	$5, (%rbx)
	ja	.L509
	movl	(%rbx), %eax
	leaq	.L511(%rip), %rdx
	movslq	(%rdx,%rax,4), %rax
	addq	%rdx, %rax
	jmp	*%rax
	.section .rdata,"dr"
	.align 4
.L511:
	.long	.L513-.L511
	.long	.L512-.L511
	.long	.L510-.L511
	.long	.L512-.L511
	.long	.L510-.L511
	.long	.L510-.L511
	.text
	.p2align 4,,10
	.p2align 3
.L426:
	movl	(%rbx), %eax
	testl	%eax, %eax
	jne	.L503
	movl	$2, %esi
	cmpb	$0, 10(%r12)
	jne	.L444
	movl	$1, %esi
	testb	$8, 37(%rbx)
	je	.L444
	movzbl	78(%rsp), %eax
	xorl	%esi, %esi
	movl	$1, 116(%rbx,%rax,8)
	jmp	.L444
	.p2align 4,,10
	.p2align 3
.L427:
	movzbl	115(%rsp), %eax
	cmpb	$-14, %al
	je	.L500
	cmpb	$-13, %al
	je	.L501
	movl	$1, %esi
	cmpb	$102, %al
	je	.L1160
.L502:
	xorl	%edx, %edx
	movq	%rdi, %rcx
	call	ZydisDecoderTreeGetChildNode
	movq	%rax, %r13
	jmp	.L444
	.p2align 4,,10
	.p2align 3
.L428:
	xorl	%esi, %esi
	cmpb	$0, 77(%rsp)
	setne	%sil
	jmp	.L444
	.p2align 4,,10
	.p2align 3
.L434:
	cmpl	$5, (%rbx)
	ja	.L492
	movl	(%rbx), %eax
	leaq	.L494(%rip), %rdx
	movslq	(%rdx,%rax,4), %rax
	addq	%rdx, %rax
	jmp	*%rax
	.section .rdata,"dr"
	.align 4
.L494:
	.long	.L495-.L494
	.long	.L842-.L494
	.long	.L833-.L494
	.long	.L842-.L494
	.long	.L833-.L494
	.long	.L833-.L494
	.text
	.p2align 4,,10
	.p2align 3
.L435:
	movl	12(%rbx), %eax
	testl	%eax, %eax
	je	.L454
	cmpl	$1, %eax
	je	.L834
	movzbl	8(%rbx), %eax
	cmpb	$14, %al
	ja	.L552
	testq	%r14, %r14
	je	.L825
	movq	96(%rsp), %rcx
	addl	$1, %eax
	subq	$1, %r14
	movzbl	(%rcx), %esi
	movb	%al, 8(%rbx)
	leaq	1(%rcx), %rax
	movq	%rax, 96(%rsp)
	movb	%sil, 20(%rbx)
	jmp	.L444
	.p2align 4,,10
	.p2align 3
.L430:
	cmpb	$0, 258(%rbx)
	jne	.L498
	movzbl	8(%rbx), %eax
	movb	%al, 258(%rbx)
	cmpb	$14, %al
	ja	.L552
	testq	%r14, %r14
	je	.L825
	movq	96(%rsp), %rsi
	addl	$1, %eax
	movq	%rbx, %rcx
	subq	$1, %r14
	movzbl	(%rsi), %edx
	movb	%al, 8(%rbx)
	call	ZydisDecodeModRM
	leaq	1(%rsi), %rax
	movq	%rax, 96(%rsp)
.L498:
	movzbl	256(%rbx), %esi
	jmp	.L444
	.p2align 4,,10
	.p2align 3
.L431:
	cmpb	$0, 258(%rbx)
	jne	.L497
	movzbl	8(%rbx), %eax
	movb	%al, 258(%rbx)
	cmpb	$14, %al
	ja	.L552
	testq	%r14, %r14
	je	.L825
	movq	96(%rsp), %rsi
	addl	$1, %eax
	movq	%rbx, %rcx
	subq	$1, %r14
	movzbl	(%rsi), %edx
	movb	%al, 8(%rbx)
	call	ZydisDecodeModRM
	leaq	1(%rsi), %rax
	movq	%rax, 96(%rsp)
.L497:
	xorl	%esi, %esi
	cmpb	$3, 255(%rbx)
	setne	%sil
	jmp	.L444
	.p2align 4,,10
	.p2align 3
.L433:
	movl	(%rbx), %ecx
	xorl	%esi, %esi
	testl	%ecx, %ecx
	setne	%sil
	jmp	.L444
	.p2align 4,,10
	.p2align 3
.L429:
	cmpb	$0, 258(%rbx)
	jne	.L499
	movzbl	8(%rbx), %eax
	movb	%al, 258(%rbx)
	cmpb	$14, %al
	ja	.L552
	testq	%r14, %r14
	je	.L825
	movq	96(%rsp), %rsi
	addl	$1, %eax
	movq	%rbx, %rcx
	subq	$1, %r14
	movzbl	(%rsi), %edx
	movb	%al, 8(%rbx)
	call	ZydisDecodeModRM
	leaq	1(%rsi), %rax
	movq	%rax, 96(%rsp)
.L499:
	movzbl	257(%rbx), %esi
	jmp	.L444
	.p2align 4,,10
	.p2align 3
.L438:
	movl	12(%rbx), %eax
	testl	%eax, %eax
	je	.L833
	cmpl	$2, %eax
	jne	.L445
	testb	$8, 32(%rbx)
	je	.L1161
	movzbl	247(%rbx), %esi
	movzbl	243(%rbx), %eax
	leal	(%rsi,%rsi,2), %esi
	leal	-7(%rsi,%rax), %esi
	jmp	.L444
	.p2align 4,,10
	.p2align 3
.L436:
	movl	12(%rbx), %eax
	cmpl	$4, %eax
	je	.L449
	cmpl	$5, %eax
	je	.L450
	testl	%eax, %eax
	je	.L833
	movl	$3596, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC5(%rip), %rcx
	call	_assert
	.p2align 4,,10
	.p2align 3
.L437:
	movl	12(%rbx), %eax
	testl	%eax, %eax
	je	.L833
	cmpl	$3, %eax
	jne	.L447
	testb	$16, 32(%rbx)
	je	.L1162
	movzbl	247(%rbx), %esi
	movzbl	243(%rbx), %eax
	leal	1(%rax,%rsi,4), %esi
	jmp	.L444
	.p2align 4,,10
	.p2align 3
.L409:
	movzbl	9(%r15), %esi
	shrb	$2, %sil
	andl	$1, %esi
	jmp	.L444
	.p2align 4,,10
	.p2align 3
.L439:
	testq	%r13, %r13
	je	.L599
	movzbl	115(%rsp), %edi
	testb	%dil, %dil
	je	.L441
	movzbl	116(%rsp), %eax
	movq	%rax, %rsi
	addq	$14, %rax
	movl	$0, 4(%rbx,%rax,8)
	cmpb	$102, %dil
	jne	.L441
	cmpb	78(%rsp), %sil
	jne	.L442
	movl	$1, 4(%rbx,%rax,8)
.L442:
	btsq	$43, 32(%rbx)
.L441:
	movq	%r13, %rdi
	xorl	%r13d, %r13d
	jmp	.L816
	.p2align 4,,10
	.p2align 3
.L1152:
	movzbl	76(%rsp), %ecx
	subl	$100, %ecx
	cmpb	$1, %cl
	jbe	.L390
	movb	%al, 80(%rsp)
	movl	$1, %esi
	movb	%al, 75(%rsp)
	movb	$62, 74(%rsp)
	jmp	.L387
	.p2align 4,,10
	.p2align 3
.L1153:
	movzbl	244(%rbx), %edx
	movl	%r13d, %ecx
	orq	$4, %rax
	movl	$16843009, %edi
	shrb	%cl
	movl	$1, 116(%rbx,%rdx,8)
	movzbl	%cl, %ecx
	movl	%r13d, %edx
	movq	%rax, 32(%rbx)
	movl	%r13d, %eax
	sall	$8, %r13d
	shrb	$2, %dl
	orl	%ecx, %r13d
	shrb	$3, %al
	movzbl	%dl, %edx
	sall	$8, %r13d
	orl	%edx, %r13d
	movzbl	%al, %edx
	movl	%r13d, %eax
	sall	$8, %eax
	orl	%edx, %eax
	andl	%edi, %eax
	movl	%eax, 240(%rbx)
	movl	%eax, 10(%r12)
	jmp	.L406
	.p2align 4,,10
	.p2align 3
.L833:
	xorl	%esi, %esi
	jmp	.L444
	.p2align 4,,10
	.p2align 3
.L534:
	movzbl	13(%r12), %esi
	jmp	.L444
	.p2align 4,,10
	.p2align 3
.L527:
	movzbl	10(%r12), %esi
	jmp	.L444
.L408:
	testb	%al, %al
	jns	.L539
	movzwl	1(%rdi), %edx
	movl	12(%rbx), %ecx
	leaq	136(%rsp), %r8
	call	ZydisGetInstructionDefinition
	movq	136(%rsp), %r8
	testq	%r8, %r8
	je	.L1163
	movq	32(%rbx), %rax
	movl	(%rbx), %r10d
	movzbl	5(%r8), %ecx
	movq	%rax, %rdx
	movl	%r10d, %r11d
	shrq	$44, %rax
	shrq	$43, %rdx
	movl	%ecx, %r9d
	andl	$-3, %r11d
	andl	$1, %eax
	andl	$1, %edx
	andl	$7, %r9d
	cmpl	$1, %r11d
	jne	.L541
	movq	%rcx, %r11
	addl	$2, %edx
	leaq	operand_size_map.37(%rip), %r10
	andl	$7, %r11d
	andl	$7, %edx
	leaq	(%r10,%r11,8), %r10
	movzbl	(%r10,%rdx), %edx
	movb	%dl, 22(%rbx)
	shrb	$5, %dl
	movb	%dl, 8(%r12)
	cmpb	$1, %r9b
	je	.L1164
.L543:
	addl	$2, %eax
.L547:
	notl	%ecx
	andl	$24, %ecx
	je	.L1165
	movzbl	5(%r8), %ecx
	leaq	address_size_map.36(%rip), %rdx
	movzbl	%al, %eax
	andl	$24, %ecx
	addq	%rcx, %rdx
	movq	%rdi, %rcx
	movzbl	(%rdx,%rax), %eax
	leaq	144(%rsp), %rdx
	movb	%al, 23(%rbx)
	shrb	$5, %al
	movb	%al, 9(%r12)
	call	ZydisGetInstructionEncodingInfo
	movq	144(%rsp), %rdi
	testq	%rdi, %rdi
	je	.L1166
	movzbl	(%rdi), %esi
	movl	%esi, %ebp
	andl	$1, %ebp
	je	.L550
	cmpb	$0, 258(%rbx)
	je	.L1167
.L551:
	movl	%esi, %r11d
	andl	$16, %r11d
	je	.L554
	movzbl	255(%rbx), %eax
.L555:
	cmpb	$3, %al
	je	.L564
.L575:
	shrb	$4, %r11b
	movl	%r11d, %ebp
.L564:
	movb	%bpl, 20(%r12)
.L550:
	movl	%esi, %eax
	andl	$2, %eax
	movb	%al, 64(%rsp)
	jne	.L1168
	leaq	192(%rsp), %r13
	testb	$4, %sil
	je	.L1169
.L583:
	movzbl	8(%rdi), %eax
	testb	%al, %al
	je	.L587
	orq	$128, 32(%rbx)
.L587:
	movq	96(%rsp), %rcx
	movzbl	7(%rdi), %edx
	xorl	%r8d, %r8d
	movq	%r15, 192(%rsp)
	movzbl	8(%r12), %ebp
	movq	%r12, 200(%rsp)
	movq	%rcx, 208(%rsp)
	movzbl	112(%rsp), %ecx
	movzbl	4(%rdi,%rbp), %r9d
	movl	%edx, 32(%rsp)
	movq	%rbx, %rdx
	movb	%cl, 224(%rsp)
	movzbl	77(%rsp), %ecx
	movl	%eax, 40(%rsp)
	movb	%cl, 225(%rsp)
	movzbl	74(%rsp), %ecx
	movq	%r14, 216(%rsp)
	movb	%cl, 226(%rsp)
	movzbl	76(%rsp), %ecx
	movb	%cl, 227(%rsp)
	movzbl	115(%rsp), %ecx
	movb	%cl, 228(%rsp)
	movzbl	75(%rsp), %ecx
	movb	%cl, 231(%rsp)
	movzbl	78(%rsp), %ecx
	movb	%cl, 232(%rsp)
	movzbl	79(%rsp), %ecx
	movb	%cl, 233(%rsp)
	movzbl	116(%rsp), %ecx
	movb	%cl, 235(%rsp)
	movq	%r13, %rcx
	call	ZydisReadImmediate
	testl	%eax, %eax
	js	.L377
	movq	208(%rsp), %rax
	andl	$8, %esi
	movq	216(%rsp), %r14
	movq	%rax, 96(%rsp)
	je	.L585
	cmpb	$0, 64(%rsp)
	jne	.L584
.L588:
	movq	96(%rsp), %rsi
	movzbl	13(%rdi), %edx
	movq	%r13, %rcx
	movl	$1, %r8d
	movzbl	12(%rdi), %eax
	movzbl	9(%rdi,%rbp), %r9d
	movq	%r15, 192(%rsp)
	movq	%rsi, 208(%rsp)
	movzbl	112(%rsp), %esi
	movl	%edx, 40(%rsp)
	movq	%rbx, %rdx
	movb	%sil, 224(%rsp)
	movzbl	77(%rsp), %esi
	movl	%eax, 32(%rsp)
	movb	%sil, 225(%rsp)
	movzbl	74(%rsp), %esi
	movq	%r12, 200(%rsp)
	movb	%sil, 226(%rsp)
	movzbl	76(%rsp), %esi
	movq	%r14, 216(%rsp)
	movb	%sil, 227(%rsp)
	movzbl	115(%rsp), %esi
	movb	%sil, 228(%rsp)
	movzbl	75(%rsp), %esi
	movb	%sil, 231(%rsp)
	movzbl	78(%rsp), %esi
	movb	%sil, 232(%rsp)
	movzbl	79(%rsp), %esi
	movb	%sil, 233(%rsp)
	movzbl	116(%rsp), %esi
	movb	%sil, 235(%rsp)
	call	ZydisReadImmediate
	testl	%eax, %eax
	js	.L377
	movq	208(%rsp), %rax
	movq	216(%rsp), %r14
	movq	%rax, 96(%rsp)
.L585:
	movq	136(%rsp), %rsi
	testq	%rsi, %rsi
	je	.L1170
	movl	12(%rbx), %r11d
	cmpl	$5, %r11d
	ja	.L590
	leaq	.L592(%rip), %rdx
	movl	%r11d, %eax
	movslq	(%rdx,%rax,4), %rax
	addq	%rdx, %rax
	jmp	*%rax
	.section .rdata,"dr"
	.align 4
.L592:
	.long	.L597-.L592
	.long	.L851-.L592
	.long	.L595-.L592
	.long	.L594-.L592
	.long	.L593-.L592
	.long	.L591-.L592
	.text
.L1151:
	testq	%r14, %r14
	je	.L825
	movq	96(%rsp), %rsi
	addl	$1, %eax
	movq	%rbx, %rcx
	subq	$1, %r14
	movzbl	(%rsi), %edx
	movb	%al, 8(%rbx)
	call	ZydisDecodeModRM
	leaq	1(%rsi), %rax
	movq	%rax, 96(%rsp)
.L496:
	movzbl	255(%rbx), %esi
	jmp	.L444
	.p2align 4,,10
	.p2align 3
.L541:
	testl	%r10d, %r10d
	jne	.L544
	movzbl	10(%r12), %esi
	movq	%rcx, %r11
	andl	$7, %r11d
	leal	(%rsi,%rsi), %r10d
	andl	$2, %r10d
	leal	4(%rdx,%r10), %edx
	leaq	operand_size_map.37(%rip), %r10
	andl	$15, %edx
	leaq	(%r10,%r11,8), %r10
	movzbl	(%r10,%rdx), %edx
	movb	%dl, 22(%rbx)
	shrb	$5, %dl
	movb	%dl, 8(%r12)
	cmpb	$1, %r9b
	jne	.L546
	movb	$8, 22(%rbx)
.L546:
	addl	$4, %eax
	jmp	.L547
	.p2align 4,,10
	.p2align 3
.L503:
	movabsq	$8796093022208, %rdx
	movq	32(%rbx), %rsi
	andq	%rsi, %rdx
	je	.L504
	movzbl	78(%rsp), %ecx
	movl	$1, 116(%rbx,%rcx,8)
.L504:
	cmpl	$3, %eax
	je	.L505
	ja	.L506
	cmpl	$2, %eax
	jne	.L505
.L507:
	shrq	$43, %rsi
	andl	$1, %esi
	jmp	.L444
	.p2align 4,,10
	.p2align 3
.L510:
	movq	32(%rbx), %rsi
	shrq	$44, %rsi
	andl	$1, %esi
	jmp	.L444
	.p2align 4,,10
	.p2align 3
.L1154:
	movzbl	75(%rsp), %eax
	movb	%al, 236(%rsp)
	jmp	.L407
.L450:
	testb	$64, 32(%rbx)
	je	.L1171
	movzbl	247(%rbx), %esi
	movzbl	244(%rbx), %eax
	leal	33(%rax,%rsi,4), %esi
	jmp	.L444
.L834:
	movl	$12, %esi
	jmp	.L444
.L842:
	movl	$1, %esi
	jmp	.L444
.L512:
	movzbl	37(%rbx), %esi
	shrb	$4, %sil
	andl	$1, %esi
	xorl	$1, %esi
	jmp	.L444
.L1169:
	andl	$8, %esi
	je	.L585
	movzbl	8(%r12), %ebp
	leaq	192(%rsp), %r13
	jmp	.L588
.L516:
	testb	$8, 32(%rbx)
	jne	.L520
	movl	$4020, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC24(%rip), %rcx
	call	_assert
	.p2align 4,,10
	.p2align 3
.L544:
	movq	%rcx, %r11
	leaq	operand_size_map.37(%rip), %r10
	andl	$1, %edx
	andl	$7, %r11d
	leaq	(%r10,%r11,8), %r10
	movzbl	(%r10,%rdx), %edx
	movb	%dl, 22(%rbx)
	shrb	$5, %dl
	movb	%dl, 8(%r12)
	cmpb	$1, %r9b
	jne	.L547
	movb	$8, 22(%rbx)
	jmp	.L547
.L1160:
	movzbl	116(%rsp), %eax
	movl	$2, %esi
	movl	$2, 116(%rbx,%rax,8)
	btrq	$43, 32(%rbx)
	jmp	.L502
.L1164:
	movb	$8, 22(%rbx)
	jmp	.L543
.L513:
	xorl	%esi, %esi
	testb	$16, 37(%rbx)
	sete	%sil
	addl	$1, %esi
	jmp	.L444
.L532:
	testb	$16, 32(%rbx)
	jne	.L534
	movl	$4090, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC25(%rip), %rcx
	call	_assert
	.p2align 4,,10
	.p2align 3
.L533:
	testb	$8, 32(%rbx)
	jne	.L534
	movl	$4087, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC24(%rip), %rcx
	call	_assert
	.p2align 4,,10
	.p2align 3
.L522:
	testb	$64, 32(%rbx)
	jne	.L527
	movl	$4065, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC27(%rip), %rcx
	call	_assert
	.p2align 4,,10
	.p2align 3
.L524:
	testb	$32, 32(%rbx)
	jne	.L527
	movl	$4062, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC26(%rip), %rcx
	call	_assert
	.p2align 4,,10
	.p2align 3
.L525:
	testb	$16, 32(%rbx)
	jne	.L527
	movl	$4059, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC25(%rip), %rcx
	call	_assert
	.p2align 4,,10
	.p2align 3
.L526:
	testb	$8, 32(%rbx)
	jne	.L527
	movl	$4056, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC24(%rip), %rcx
	call	_assert
	.p2align 4,,10
	.p2align 3
.L529:
	testb	$64, 32(%rbx)
	jne	.L534
	movl	$4096, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC27(%rip), %rcx
	call	_assert
	.p2align 4,,10
	.p2align 3
.L531:
	testb	$32, 32(%rbx)
	jne	.L534
	movl	$4093, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC26(%rip), %rcx
	call	_assert
	.p2align 4,,10
	.p2align 3
.L495:
	movl	$2, %esi
	jmp	.L444
.L1167:
	movzbl	8(%rbx), %eax
	movb	%al, 258(%rbx)
	cmpb	$14, %al
	ja	.L552
	testq	%r14, %r14
	je	.L825
	movq	96(%rsp), %r13
	addl	$1, %eax
	movq	%rbx, %rcx
	subq	$1, %r14
	movzbl	0(%r13), %edx
	movb	%al, 8(%rbx)
	call	ZydisDecodeModRM
	leaq	1(%r13), %rax
	movq	%rax, 96(%rsp)
	jmp	.L551
.L593:
	movzbl	14(%rsi), %eax
	movl	%eax, %edi
	andl	$31, %edi
	movb	%dil, 64(%rsp)
	movl	%eax, %edi
	shrb	$6, %al
	andl	$1, %eax
	shrb	$5, %dil
	movb	%al, 124(%rsp)
	movzbl	16(%rsi), %eax
	andl	$1, %edi
	movb	%dil, 119(%rsp)
	shrb	$5, %al
	andl	$3, %eax
	movl	%eax, 120(%rsp)
	movzbl	248(%rbx), %eax
	movb	%al, 125(%rsp)
	testb	%al, %al
	je	.L596
	cmpb	$0, 16(%rsi)
	jns	.L602
	movb	$0, 125(%rsp)
	.p2align 4
	.p2align 3
.L596:
	movzbl	11(%rsi), %edx
	xorl	%ebp, %ebp
	movzbl	12(%rsi), %ecx
	movzbl	20(%r12), %edi
	movzbl	257(%rbx), %r13d
	movl	%edx, %eax
	andl	$31, %eax
	movb	%dil, 114(%rsp)
	movl	%eax, %r8d
	shrb	$4, %r8b
	testb	%al, %al
	cmovne	%r8d, %ebp
	andl	$15, %edx
	testb	%al, %al
	cmovne	%edx, %eax
	movb	%al, 80(%rsp)
	movl	%ecx, %eax
	andl	$31, %eax
	movb	%al, 88(%rsp)
	je	.L606
	testb	%dil, %dil
	je	.L607
	andl	$15, %ecx
	movl	(%rbx), %edx
	shrb	$4, %al
	movzbl	256(%rbx), %r10d
	cmpb	$4, %cl
	movb	%al, 117(%rsp)
	movb	%cl, 88(%rsp)
	sete	118(%rsp)
	testl	%edx, %edx
	jne	.L609
	movzbl	260(%rbx), %eax
	movb	$0, 126(%rsp)
	leal	-4(%r11), %edx
	movl	%r13d, %r8d
	movb	$1, 104(%rsp)
	movzbl	18(%r12), %edi
	movb	%al, 113(%rsp)
	movzbl	17(%r12), %ecx
	movb	$0, 127(%rsp)
.L616:
	movzbl	12(%r12), %eax
	movzbl	11(%r12), %r9d
	sall	$4, %eax
	cmpl	$2, %edx
	movl	$0, %edx
	cmovnb	%edx, %eax
	movzbl	16(%r12), %edx
	sall	$3, %r9d
	sall	$4, %ecx
	sall	$4, %edx
	orl	%ecx, %edi
	movzbl	12(%r12), %ecx
	orl	%r9d, %edx
	orl	%r10d, %edx
	movzbl	13(%r12), %r10d
	sall	$3, %ecx
	orb	127(%rsp), %cl
	orb	%cl, 113(%rsp)
	movq	80(%rsp), %rcx
	leal	0(,%r10,8), %r9d
	orl	%r9d, %eax
	andl	$31, %ecx
	orl	%r8d, %r9d
	leaq	mask_reg.34(%rip), %r8
	andb	(%r8,%rcx), %dl
	movl	%edx, %r10d
	movl	$-1, %edx
	cmpb	$0, 114(%rsp)
	je	.L622
	movq	88(%rsp), %rdx
	leaq	mask_rm.33(%rip), %rcx
	andl	$31, %edx
	movzbl	(%rcx,%rdx), %edx
.L622:
	orl	%r13d, %eax
	andl	%eax, %edx
	movl	%edx, %r8d
.L620:
	cmpb	$0, 64(%rsp)
	jne	.L624
	cmpb	$0, 18(%r12)
	jne	.L613
	cmpb	$0, 126(%rsp)
	jne	.L624
.L821:
	cmpb	$0, 17(%r12)
	jne	.L613
.L624:
	movq	104(%rsp), %rdx
	movq	80(%rsp), %rax
	andl	$1, %edx
	andl	$31, %eax
	leaq	(%rdx,%rdx,2), %rcx
	leaq	available_regs.32(%rip), %rdx
	leaq	(%rdx,%rcx,4), %rdx
	cmpb	(%rdx,%rax), %r10b
	jnb	.L613
	movq	64(%rsp), %rax
	andl	$31, %eax
	cmpb	(%rdx,%rax), %dil
	jnb	.L613
	cmpb	$0, 114(%rsp)
	jne	.L627
	movzbl	80(%rsp), %eax
	cmpb	$8, %al
	je	.L628
	testb	%al, %al
	movl	$-1, %eax
	movl	$-1, %r8d
	cmove	%eax, %r10d
.L629:
	movl	$-1, %eax
	cmpb	$0, 64(%rsp)
	movb	%r10b, 21(%r12)
	cmove	%eax, %edi
	movzbl	113(%rsp), %eax
	movb	%r8b, 22(%r12)
	movb	%r9b, 24(%r12)
	movb	%dil, 23(%r12)
	movb	%al, 25(%r12)
	testb	%bpl, %bpl
	je	.L640
	cmpb	$1, %r10b
	je	.L613
.L640:
	cmpb	$0, 117(%rsp)
	je	.L641
	cmpb	$1, %r8b
	je	.L613
.L641:
	cmpb	$0, 119(%rsp)
	je	.L642
	cmpb	$3, 255(%rbx)
	je	.L1172
	cmpb	$4, %r13b
	jne	.L1173
	cmpl	$3, %r11d
	je	.L1174
	leal	-4(%r11), %eax
	cmpl	$1, %eax
	jbe	.L1175
.L649:
	movl	$-16, %eax
.L646:
	cmpb	113(%rsp), %r10b
	je	.L613
	cmpb	%al, %r10b
	je	.L613
	cmpb	%al, 113(%rsp)
	je	.L613
.L642:
	cmpb	$0, 124(%rsp)
	je	.L657
.L654:
	leal	-3(%r11), %eax
	cmpl	$1, %eax
	ja	.L1176
	cmpb	%dil, %r10b
	je	.L613
	cmpb	$0, 114(%rsp)
	je	.L869
	cmpb	%r8b, %r10b
	je	.L613
.L869:
	cmpb	$0, 125(%rsp)
	jne	.L660
	movl	120(%rsp), %eax
	cmpl	$2, %eax
	je	.L817
	cmpl	$3, %eax
	jne	.L670
.L662:
	cmpb	$0, 19(%r12)
	jne	.L602
.L668:
	cmpl	$1, %r11d
	je	.L1177
.L670:
	movzbl	1(%rsi), %eax
	movzbl	(%rsi), %edx
	andl	$7, %eax
	salq	$8, %rax
	orl	%edx, %eax
	movl	%eax, 4(%rbx)
	movzbl	2(%rsi), %eax
	andl	$15, %eax
	movb	%al, 24(%rbx)
	movzbl	2(%rsi), %eax
	shrb	$4, %al
	andl	$7, %eax
	movb	%al, 25(%rbx)
	movzbl	7(%rsi), %edx
	movq	%rsi, (%r12)
	shrb	%dl
	movzbl	%dl, %eax
	movl	%eax, 92(%rbx)
	movzbl	8(%rsi), %eax
	movl	%eax, 96(%rbx)
	movzbl	9(%rsi), %eax
	andl	$127, %eax
	movl	%eax, 100(%rbx)
	movzbl	10(%rsi), %eax
	movl	%eax, %ecx
	andl	$3, %ecx
	movl	%ecx, 104(%rbx)
	je	.L675
	cmpb	$79, %dl
	ja	.L676
	cmpb	$20, %dl
	jbe	.L677
	movabsq	$288230376151712001, %rcx
	addl	$107, %edx
	btq	%rdx, %rcx
	jnc	.L677
.L675:
	shrb	$2, %al
	movzbl	%al, %eax
	movl	%eax, 108(%rbx)
	testb	$1, 8(%r15)
	je	.L1178
.L678:
	movl	12(%rbx), %eax
	movl	%eax, 236(%rbx)
	movl	$1048576, %eax
	jmp	.L377
.L594:
	movzbl	14(%rsi), %eax
	movl	$0, 120(%rsp)
	movb	$0, 124(%rsp)
	movl	%eax, %edi
	andl	$31, %edi
	movb	%dil, 64(%rsp)
	movl	%eax, %edi
	shrb	$7, %al
	shrb	$5, %dil
	movb	%al, 125(%rsp)
	andl	$1, %edi
	movb	%dil, 119(%rsp)
	jmp	.L596
.L595:
	movzbl	14(%rsi), %eax
	movl	$0, 120(%rsp)
	movb	$0, 125(%rsp)
	andl	$31, %eax
	movb	$0, 124(%rsp)
	movb	%al, 64(%rsp)
	movb	$0, 119(%rsp)
	jmp	.L596
.L851:
	movl	$0, 120(%rsp)
	movb	$0, 125(%rsp)
	movb	$0, 124(%rsp)
	movb	$0, 119(%rsp)
	movb	$0, 64(%rsp)
	jmp	.L596
.L597:
	cmpb	$0, 6(%rsi)
	js	.L1179
.L598:
	testb	$1, 7(%rsi)
	je	.L600
	movl	(%rbx), %eax
	subl	$1, %eax
	cmpl	$1, %eax
	jbe	.L599
.L600:
	cmpb	$0, 112(%rsp)
	je	.L852
	testb	$64, 13(%rsi)
	je	.L853
.L852:
	movl	%r11d, 120(%rsp)
	movb	$0, 125(%rsp)
	movb	$0, 124(%rsp)
	movb	$0, 119(%rsp)
	movb	$0, 64(%rsp)
	jmp	.L596
.L591:
	movzbl	15(%rsi), %r8d
	movl	%r8d, %edx
	andl	$31, %edx
	cmpb	$25, %dl
	ja	.L1180
	movzbl	249(%rbx), %eax
	cmpb	$7, %al
	ja	.L1181
	andl	$31, %edx
	leaq	lookup.35(%rip), %rcx
	leaq	(%rcx,%rdx,8), %rdx
	cmpb	$0, (%rdx,%rax)
	je	.L599
	movzbl	14(%rsi), %eax
	movb	$0, 125(%rsp)
	movb	$0, 124(%rsp)
	movl	%eax, %edi
	shrb	$5, %al
	andl	$1, %eax
	andl	$31, %edi
	movb	%al, 119(%rsp)
	movl	%r8d, %eax
	shrb	$5, %al
	movb	%dil, 64(%rsp)
	andl	$3, %eax
	movl	%eax, 120(%rsp)
	jmp	.L596
.L528:
	movl	$4099, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC5(%rip), %rcx
	call	_assert
.L521:
	movl	$4068, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC5(%rip), %rcx
	call	_assert
	.p2align 4,,10
	.p2align 3
.L505:
	shrq	$43, %rdx
	movl	%edx, %esi
	xorl	$1, %esi
	jmp	.L444
.L1197:
	cmpb	$8, 88(%rsp)
	jne	.L631
	testb	%r8b, %r8b
	js	.L629
	cmpb	$15, %r8b
	jg	.L637
	movsbl	%r8b, %eax
	leaq	lookup.31(%rip), %rdx
	cmpb	$0, (%rdx,%rax)
	jne	.L629
	.p2align 4
	.p2align 3
.L613:
	movl	$-2145386493, %eax
	jmp	.L377
.L449:
	testb	$32, 32(%rbx)
	je	.L1182
	movzbl	247(%rbx), %esi
	movzbl	244(%rbx), %eax
	leal	1(%rax,%rsi,8), %esi
	jmp	.L444
.L454:
	movzbl	8(%rbx), %ecx
	cmpb	$14, %cl
	ja	.L552
	testq	%r14, %r14
	je	.L825
	movq	96(%rsp), %rax
	movl	16(%rbx), %edx
	leaq	-1(%r14), %r8
	movzbl	(%rax), %esi
	leaq	1(%rax), %r9
	leal	1(%rcx), %eax
	movb	%al, 8(%rbx)
	movb	%sil, 20(%rbx)
	cmpl	$1, %edx
	je	.L458
	jbe	.L459
	cmpl	$3, %edx
	jbe	.L460
	subl	$9, %edx
	cmpl	$2, %edx
	ja	.L461
.L460:
	movq	%r9, 96(%rsp)
	movq	%r8, %r14
	jmp	.L444
.L1168:
	movq	96(%rsp), %rcx
	movzbl	9(%r12), %eax
	movq	%rbx, %rdx
	leaq	192(%rsp), %r13
	movq	%r15, 192(%rsp)
	movq	%rcx, 208(%rsp)
	movzbl	112(%rsp), %ecx
	movzbl	1(%rdi,%rax), %r8d
	movq	%r12, 200(%rsp)
	movb	%cl, 224(%rsp)
	movzbl	77(%rsp), %ecx
	movq	%r14, 216(%rsp)
	movb	%cl, 225(%rsp)
	movzbl	74(%rsp), %ecx
	movb	%cl, 226(%rsp)
	movzbl	76(%rsp), %ecx
	movb	%cl, 227(%rsp)
	movzbl	115(%rsp), %ecx
	movb	%cl, 228(%rsp)
	movzbl	75(%rsp), %ecx
	movb	%cl, 231(%rsp)
	movzbl	78(%rsp), %ecx
	movb	%cl, 232(%rsp)
	movzbl	79(%rsp), %ecx
	movb	%cl, 233(%rsp)
	movzbl	116(%rsp), %ecx
	movb	%cl, 235(%rsp)
	movq	%r13, %rcx
	call	ZydisReadDisplacement
	testl	%eax, %eax
	js	.L377
	movq	208(%rsp), %rax
	movq	216(%rsp), %r14
	movq	%rax, 96(%rsp)
	testb	$4, %sil
	jne	.L583
	andl	$8, %esi
	je	.L585
.L584:
	movl	$3329, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC41(%rip), %rcx
	call	_assert
	.p2align 4,,10
	.p2align 3
.L515:
	cmpl	$5, %eax
	jne	.L518
	testb	$64, 32(%rbx)
	jne	.L520
	movl	$4029, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC27(%rip), %rcx
	call	_assert
	.p2align 4,,10
	.p2align 3
.L500:
	movzbl	116(%rsp), %eax
	movl	$4, %esi
	movl	$2, 116(%rbx,%rax,8)
	jmp	.L502
.L501:
	movzbl	116(%rsp), %eax
	movl	$3, %esi
	movl	$2, 116(%rbx,%rax,8)
	jmp	.L502
.L514:
	testb	$32, 32(%rbx)
	jne	.L520
	movl	$4026, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC26(%rip), %rcx
	call	_assert
	.p2align 4,,10
	.p2align 3
.L554:
	movzbl	23(%rbx), %r8d
	leal	-32(%r8), %eax
	testb	$-33, %al
	je	.L556
	cmpb	$16, %r8b
	jne	.L557
	movzbl	255(%rbx), %eax
	cmpb	$2, %al
	je	.L559
	ja	.L560
	testb	%al, %al
	jne	.L562
	cmpb	$6, 257(%rbx)
	jne	.L575
.L559:
	movq	96(%rsp), %rax
	movq	%rbx, %rdx
	leaq	192(%rsp), %rcx
	movb	%r11b, 64(%rsp)
	movq	%r15, 192(%rsp)
	movq	%rax, 208(%rsp)
	movzbl	112(%rsp), %eax
	movq	%r12, 200(%rsp)
	movb	%al, 224(%rsp)
	movzbl	77(%rsp), %eax
	movq	%r14, 216(%rsp)
	movb	%al, 225(%rsp)
	movzbl	74(%rsp), %eax
	movb	%al, 226(%rsp)
	movzbl	76(%rsp), %eax
	movb	%al, 227(%rsp)
	movzbl	115(%rsp), %eax
	movb	%al, 228(%rsp)
	movzbl	75(%rsp), %eax
	movb	%al, 231(%rsp)
	movzbl	78(%rsp), %eax
	movb	%al, 232(%rsp)
	movzbl	79(%rsp), %eax
	movb	%al, 233(%rsp)
	movzbl	116(%rsp), %eax
	movb	%al, 235(%rsp)
	call	ZydisReadDisplacement
	testl	%eax, %eax
	js	.L377
	movq	208(%rsp), %rax
	movq	216(%rsp), %r14
	movzbl	64(%rsp), %r11d
	movq	%rax, 96(%rsp)
	movzbl	255(%rbx), %eax
	jmp	.L555
.L506:
	subl	$4, %eax
	cmpl	$1, %eax
	jbe	.L507
	movl	$3972, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC5(%rip), %rcx
	call	_assert
	.p2align 4,,10
	.p2align 3
.L607:
	movl	%ecx, %edx
	andl	$7, %edx
	andl	$8, %ecx
	movb	%dl, 88(%rsp)
	je	.L610
	movl	(%r15), %eax
	testl	%eax, %eax
	jne	.L611
	cmpb	$0, 255(%rbx)
	jne	.L611
	cmpb	$5, %r13b
	je	.L613
.L610:
	movl	(%rbx), %eax
	testl	%eax, %eax
	sete	104(%rsp)
	cmpb	$4, %dl
.L1143:
	sete	118(%rsp)
	cmpb	$4, %r13b
	sete	%dl
	andb	118(%rsp), %dl
	movb	%dl, 126(%rsp)
.L614:
	movzbl	260(%rbx), %edi
	movzbl	256(%rbx), %r10d
	movb	%dil, 113(%rsp)
	movzbl	18(%r12), %edi
	testl	%eax, %eax
	jne	.L617
	movl	%r13d, %r8d
	cmpb	$4, %r13b
	jne	.L619
	movzbl	261(%rbx), %r8d
.L619:
	movzbl	17(%r12), %ecx
	leal	-4(%r11), %edx
	cmpb	$0, 126(%rsp)
	je	.L857
	movl	%ecx, %eax
	movb	$0, 117(%rsp)
	sall	$4, %eax
	movb	%al, 127(%rsp)
	jmp	.L616
.L606:
	movl	(%rbx), %eax
	cmpb	$0, 114(%rsp)
	je	.L615
	movzbl	256(%rbx), %r10d
	testl	%eax, %eax
	jne	.L855
	movzbl	260(%rbx), %eax
	movb	$0, 117(%rsp)
	leal	-4(%r11), %edx
	movl	%r13d, %r8d
	movb	$0, 118(%rsp)
	movzbl	18(%r12), %edi
	movb	%al, 113(%rsp)
	movzbl	17(%r12), %ecx
	movb	$0, 126(%rsp)
	movb	$1, 104(%rsp)
	movb	$0, 127(%rsp)
	jmp	.L616
.L617:
	andl	$7, %edi
	cmpb	$4, %r13b
	jne	.L856
	movb	$0, 117(%rsp)
	movzbl	261(%rbx), %r9d
	movl	$4, %r8d
	jmp	.L620
.L855:
	movb	$0, 117(%rsp)
	movb	$0, 118(%rsp)
.L609:
	movzbl	260(%rbx), %eax
	movzbl	18(%r12), %edi
	movb	%al, 113(%rsp)
	cmpb	$0, 64(%rsp)
	je	.L820
	movb	$0, 104(%rsp)
	andl	$7, %edi
	movl	%r13d, %r9d
	movl	%r13d, %r8d
	jmp	.L624
.L1178:
	movq	96(%rsp), %rax
	movq	%rbx, %rdx
	movq	%rsi, %r8
	leaq	192(%rsp), %rcx
	movq	%r15, 192(%rsp)
	movq	%rax, 208(%rsp)
	movzbl	112(%rsp), %eax
	movq	%r12, 200(%rsp)
	movb	%al, 224(%rsp)
	movzbl	77(%rsp), %eax
	movq	%r14, 216(%rsp)
	movb	%al, 225(%rsp)
	movzbl	74(%rsp), %eax
	movb	%al, 226(%rsp)
	movzbl	76(%rsp), %eax
	movb	%al, 227(%rsp)
	movzbl	115(%rsp), %eax
	movb	%al, 228(%rsp)
	movzbl	75(%rsp), %eax
	movb	%al, 231(%rsp)
	movzbl	78(%rsp), %eax
	movb	%al, 232(%rsp)
	movzbl	79(%rsp), %eax
	movb	%al, 233(%rsp)
	movzbl	116(%rsp), %eax
	movb	%al, 235(%rsp)
	call	ZydisSetAttributes
	movl	12(%rbx), %eax
	leal	-2(%rax), %edx
	cmpl	$3, %edx
	jbe	.L1183
.L679:
	leaq	152(%rsp), %rdx
	movq	%rsi, %rcx
	call	ZydisGetAccessedFlags
	testb	%al, %al
	je	.L815
	orq	$512, 32(%rbx)
.L815:
	movq	152(%rsp), %rax
	movq	%rax, 40(%rbx)
	addq	$20, %rax
	movq	%rax, 48(%rbx)
	jmp	.L678
.L556:
	movzbl	255(%rbx), %eax
	cmpb	$3, %al
	je	.L564
	movzbl	257(%rbx), %edx
	cmpb	$1, %al
	je	.L568
	cmpb	$2, %al
	je	.L569
	testb	%al, %al
	jne	.L1184
	cmpb	$5, %dl
	je	.L1185
	xorl	%r8d, %r8d
	cmpb	$4, %dl
	jne	.L575
.L572:
	movzbl	8(%rbx), %ecx
	movb	%cl, 262(%rbx)
	cmpb	$14, %cl
	ja	.L552
	testq	%r14, %r14
	je	.L825
	movq	96(%rsp), %rdx
	movq	32(%rbx), %r9
	movzbl	(%rdx), %r10d
	leal	1(%rcx), %edx
	movb	%dl, 8(%rbx)
	testb	$1, %r9b
	je	.L1186
	testb	$2, %r9b
	jne	.L1187
	movzbl	%dl, %edx
	subl	$1, %edx
	cmpl	%edx, %ecx
	jne	.L1188
	movl	%r10d, %edx
	orq	$2, %r9
	addq	$1, 96(%rsp)
	subq	$1, %r14
	shrb	$6, %dl
	movq	%r9, 32(%rbx)
	movb	%dl, 259(%rbx)
	movl	%r10d, %edx
	andl	$7, %r10d
	shrb	$3, %dl
	movb	%r10b, 261(%rbx)
	andl	$7, %edx
	movb	%dl, 260(%rbx)
	cmpb	$5, %r10b
	je	.L1189
	testb	%r8b, %r8b
	je	.L575
	jmp	.L559
	.p2align 4,,10
	.p2align 3
.L657:
	cmpb	$0, 125(%rsp)
	jne	.L660
.L656:
	movl	120(%rsp), %eax
	cmpl	$2, %eax
	je	.L667
	cmpl	$3, %eax
	jne	.L668
	jmp	.L662
.L1177:
	movzbl	8(%rbx), %edx
	cmpb	$14, %dl
	ja	.L552
	movl	$-2145386496, %eax
	testq	%r14, %r14
	je	.L377
	movq	96(%rsp), %rax
	addl	$1, %edx
	movq	56(%rsp), %rcx
	movzbl	(%rax), %eax
	movb	%dl, 8(%rbx)
	movl	$15, %edx
	movb	%al, 20(%rbx)
	call	ZydisDecoderTreeGetChildNode
	movl	$15, %edx
	movq	%rax, %rcx
	call	ZydisDecoderTreeGetChildNode
	movzbl	20(%rbx), %edx
	movq	%rax, %rcx
	call	ZydisDecoderTreeGetChildNode
	movzbl	(%rax), %edx
	testb	%dl, %dl
	je	.L599
	cmpb	$8, %dl
	jne	.L1190
	xorl	%edx, %edx
	cmpb	$3, 255(%rbx)
	movq	%rax, %rcx
	setne	%dl
	call	ZydisDecoderTreeGetChildNode
	cmpb	$0, (%rax)
	jns	.L1191
	movzwl	1(%rax), %edx
	movl	12(%rbx), %ecx
	subq	$1, %r14
	leaq	136(%rsp), %r8
	addq	$1, 96(%rsp)
	call	ZydisGetInstructionDefinition
	movq	136(%rsp), %rsi
	jmp	.L670
.L615:
	testl	%eax, %eax
	movb	$0, 126(%rsp)
	movb	$0, 118(%rsp)
	sete	104(%rsp)
	jmp	.L614
.L459:
	cmpb	$-113, %sil
	je	.L463
	ja	.L464
	cmpb	$15, %sil
	je	.L465
	cmpb	$98, %sil
	jne	.L460
.L466:
	cmpb	$15, %al
	je	.L552
	testq	%r8, %r8
	je	.L825
	movq	96(%rsp), %rdx
	movzbl	1(%rdx), %edx
	movb	%dl, 64(%rsp)
	andl	$-16, %edx
	cmpb	$-65, %dl
	ja	.L467
	cmpl	$0, (%rbx)
	jne	.L460
.L467:
	movq	32(%rbx), %r10
	testb	$4, %r10b
	jne	.L839
	cmpb	$0, 112(%rsp)
	jne	.L853
	cmpb	$0, 115(%rsp)
	jne	.L840
	xorl	%r11d, %r11d
	movl	%r11d, 152(%rsp)
	movb	%sil, 152(%rsp)
	cmpb	$-60, %sil
	je	.L469
	cmpb	$-59, %sil
	je	.L470
	testb	$32, %r10b
	jne	.L1192
	testb	$64, %r10b
	jne	.L1193
	cmpb	$12, %al
	ja	.L552
	cmpq	$2, %r8
	jbe	.L825
	leal	4(%rcx), %eax
	addq	$4, 96(%rsp)
	subq	$4, %r14
	movb	%al, 8(%rbx)
	movzwl	(%r9), %edx
	movw	%dx, 153(%rsp)
	movzbl	2(%r9), %edx
	movzbl	154(%rsp), %r8d
	movb	%dl, 155(%rsp)
	testb	$4, %r8b
	jne	.L1194
	movb	%cl, 252(%rbx)
	movzbl	155(%rsp), %edx
	cmpl	$0, (%r15)
	jne	.L599
	movzbl	%al, %eax
	movl	$5, 12(%rbx)
	subl	$4, %eax
	cmpl	%eax, %ecx
	jne	.L1195
	cmpl	$0, (%rbx)
	jne	.L599
	movzbl	153(%rsp), %eax
	orq	$64, %r10
	movq	%r10, 32(%rbx)
	movl	%eax, %r11d
	movl	%eax, %ecx
	movl	%eax, %r10d
	movl	%eax, %r9d
	shrb	$4, %r11b
	shrb	$6, %cl
	shrb	$5, %r10b
	andl	$1, %r11d
	shrb	$7, %r9b
	andl	$1, %ecx
	movb	%r11b, 80(%rsp)
	andl	$1, %r10d
	movb	%r11b, 243(%rbx)
	movl	%eax, %r11d
	andl	$15, %r11d
	movb	%r9b, 240(%rbx)
	movb	%cl, 241(%rbx)
	movb	%r10b, 64(%rsp)
	movb	%r10b, 242(%rbx)
	movb	%r11b, 244(%rbx)
	testb	$12, %al
	jne	.L841
	movl	%r8d, %r11d
	xorl	$1, %ecx
	xorl	$1, %r9d
	andl	$15, %eax
	shrb	$7, %r11b
	movb	%r11b, 245(%rbx)
	movl	%r11d, %r10d
	movl	%r8d, %r11d
	andl	$3, %r8d
	movb	%r8b, 247(%rbx)
	movl	%edx, %r8d
	shrb	$3, %r11b
	shrb	$7, %r8b
	andl	$15, %r11d
	movb	%r8b, 248(%rbx)
	movl	%edx, %r8d
	shrb	$4, %r8b
	movb	%r11b, 246(%rbx)
	xorl	$15, %r11d
	andl	$7, %r8d
	movb	%r8b, 249(%rbx)
	movl	%edx, %r8d
	andl	$7, %edx
	shrb	$3, %r8b
	movb	%dl, 251(%rbx)
	andl	$1, %r8d
	movb	%r8b, 250(%rbx)
	xorl	$1, %r8d
	movb	%r10b, 10(%r12)
	movzbl	64(%rsp), %r10d
	movb	%cl, 12(%r12)
	movzbl	80(%rsp), %ecx
	xorl	$1, %r10d
	movb	%r9b, 11(%r12)
	xorl	$1, %ecx
	movb	%r10b, 13(%r12)
	movb	%cl, 16(%r12)
	movb	%r8b, 17(%r12)
	movb	$2, 15(%r12)
	movb	%r11b, 18(%r12)
	movb	%dl, 19(%r12)
.L1146:
	movl	%eax, 16(%rbx)
	jmp	.L444
	.p2align 4,,10
	.p2align 3
.L458:
	cmpb	$56, %sil
	je	.L489
	cmpb	$58, %sil
	je	.L490
	cmpb	$15, %sil
	jne	.L460
	cmpb	$0, 112(%rsp)
	jne	.L853
	movabsq	$34359738369, %rax
	movq	%rax, 12(%rbx)
	jmp	.L460
.L660:
	cmpl	$3, %r11d
	jne	.L655
	cmpb	$0, 114(%rsp)
	je	.L1196
	cmpb	%dil, %r10b
	sete	%al
	cmpb	%dil, %r8b
	sete	%dl
	orb	%al, %dl
	jne	.L613
	cmpb	%r8b, %r10b
	je	.L613
	movl	120(%rsp), %eax
	cmpl	$2, %eax
	je	.L817
	cmpl	$3, %eax
	jne	.L670
	cmpb	$0, 19(%r12)
	je	.L670
.L602:
	movl	$-2145386486, %eax
	jmp	.L377
.L627:
	movq	88(%rsp), %rax
	andl	$31, %eax
	cmpb	(%rdx,%rax), %r8b
	jnb	.L613
	cmpb	$8, 80(%rsp)
	je	.L1197
	cmpb	$8, 88(%rsp)
	jne	.L635
	testb	%r8b, %r8b
	js	.L1198
	cmpb	$15, %r8b
	jg	.L637
	movsbl	%r8b, %eax
	leaq	lookup.31(%rip), %rdx
	cmpb	$0, (%rdx,%rax)
	je	.L613
.L635:
	cmpb	$0, 88(%rsp)
	movl	$-1, %edx
	setne	%al
	cmpb	$0, 80(%rsp)
	cmove	%edx, %r10d
.L634:
	testb	%al, %al
	jne	.L629
.L861:
	movl	$-1, %r8d
	jmp	.L629
.L611:
	movl	(%rbx), %eax
	testl	%eax, %eax
	sete	104(%rsp)
	cmpb	$4, 88(%rsp)
	jmp	.L1143
.L676:
	cmpb	$101, %dl
	je	.L675
.L677:
	movl	$4853, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC53(%rip), %rcx
	call	_assert
	.p2align 4,,10
	.p2align 3
.L820:
	testb	%dil, %dil
	jne	.L613
	movb	$0, 104(%rsp)
	movl	%r13d, %r9d
	movl	%r13d, %r8d
	jmp	.L821
.L1174:
	cmpb	$4, 80(%rsp)
	sete	%dl
	cmpb	$4, 64(%rsp)
	sete	%al
	testb	%al, %dl
	je	.L868
	cmpb	$0, 118(%rsp)
	je	.L868
	movl	%edi, %eax
	jmp	.L646
.L562:
	movl	$8, %r8d
	jmp	.L559
.L1179:
	cmpl	$5, (%rbx)
	jne	.L598
	jmp	.L599
.L1175:
	movzbl	80(%rsp), %eax
	andl	$-5, %eax
	orb	64(%rsp), %al
	jne	.L651
	cmpb	$0, 118(%rsp)
	je	.L651
	cmpb	$0, 80(%rsp)
	jne	.L649
	movzbl	113(%rsp), %eax
	cmpb	$-15, %al
	je	.L613
	cmpb	$-16, %al
	je	.L613
	cmpb	$0, 124(%rsp)
	jne	.L654
	cmpb	$0, 125(%rsp)
	je	.L656
.L655:
	movl	$4622, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC49(%rip), %rcx
	call	_assert
	.p2align 4,,10
	.p2align 3
.L1183:
	cmpl	$4, %eax
	je	.L680
	cmpl	$5, %eax
	je	.L681
	cmpl	$2, %eax
	movzbl	15(%r12), %eax
	je	.L1199
	cmpb	$1, %al
	ja	.L1200
	leaq	lookup.26(%rip), %rdx
	movzwl	(%rdx,%rax,2), %eax
	movw	%ax, 56(%rbx)
	testb	$7, 15(%rsi)
	je	.L679
	movb	$1, 68(%rbx)
	movzbl	15(%rsi), %eax
	leaq	broadcasts.25(%rip), %rdx
	andl	$7, %eax
	movl	(%rdx,%rax,4), %eax
	movl	%eax, 72(%rbx)
	jmp	.L679
.L560:
	cmpb	$3, %al
	je	.L564
	movl	$3255, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC5(%rip), %rcx
	call	_assert
	.p2align 4,,10
	.p2align 3
.L569:
	cmpb	$4, %dl
	je	.L1201
.L573:
	movl	$32, %r8d
	jmp	.L559
.L568:
	cmpb	$4, %dl
	jne	.L562
	movl	$8, %r8d
	jmp	.L572
.L853:
	movl	$-2145386492, %eax
	jmp	.L377
.L817:
	cmpb	$0, 19(%r12)
	jne	.L670
	jmp	.L602
.L490:
	movl	$3, 16(%rbx)
	jmp	.L460
.L489:
	movl	$2, 16(%rbx)
	jmp	.L460
.L628:
	testb	%r10b, %r10b
	js	.L861
	cmpb	$15, %r10b
	jg	.L637
	movsbl	%r10b, %eax
	leaq	lookup.31(%rip), %rdx
	cmpb	$0, (%rdx,%rax)
	jne	.L861
	jmp	.L613
.L464:
	leal	60(%rsi), %edx
	cmpb	$1, %dl
	ja	.L460
	jmp	.L466
.L463:
	cmpb	$15, %al
	je	.L552
	testq	%r8, %r8
	je	.L825
	movq	96(%rsp), %rdx
	testb	$24, 1(%rdx)
	je	.L460
	movq	32(%rbx), %r9
	testb	$4, %r9b
	jne	.L839
	cmpb	$0, 112(%rsp)
	jne	.L853
	cmpb	$0, 115(%rsp)
	jne	.L840
	movb	%cl, 248(%rbx)
	cmpb	$14, %al
	je	.L552
	subq	$1, %r8
	je	.L825
	movq	96(%rsp), %rax
	leal	3(%rcx), %edx
	movb	%dl, 8(%rbx)
	movzwl	1(%rax), %eax
	movl	$2, 12(%rbx)
	testb	$24, %al
	je	.L1202
	movzbl	%dl, %edx
	subl	$3, %edx
	cmpl	%edx, %ecx
	jne	.L1203
	cmpl	$5, (%rbx)
	je	.L599
	orq	$8, %r9
	movl	%eax, %r8d
	movl	%eax, %ecx
	movl	%eax, %edx
	movq	%r9, 32(%rbx)
	andl	$31, %edx
	movl	%eax, %r9d
	shrb	$6, %r8b
	shrb	$5, %cl
	shrb	$7, %r9b
	andl	$1, %r8d
	leal	-8(%rdx), %r10d
	andl	$1, %ecx
	movb	%r9b, 240(%rbx)
	movb	%r8b, 241(%rbx)
	movb	%cl, 64(%rsp)
	movb	%cl, 242(%rbx)
	movb	%dl, 243(%rbx)
	cmpb	$2, %r10b
	ja	.L841
	movzbl	%ah, %ecx
	xorl	$1, %r9d
	xorl	$1, %r8d
	subq	$3, %r14
	movw	%cx, 80(%rsp)
	movl	%eax, %ecx
	shrw	$15, %cx
	addq	$3, 96(%rsp)
	movb	%cl, 244(%rbx)
	movl	%ecx, %r11d
	movl	%eax, %ecx
	shrw	$10, %ax
	shrw	$11, %cx
	andl	$1, %eax
	movl	%ecx, %r10d
	movzbl	80(%rsp), %ecx
	movb	%al, 246(%rbx)
	andl	$15, %r10d
	andl	$3, %ecx
	movb	%r10b, 245(%rbx)
	movb	%cl, 247(%rbx)
	movzbl	64(%rsp), %ecx
	movb	%al, 14(%r12)
	movb	%al, 15(%r12)
	movl	%r10d, %eax
	xorl	$1, %ecx
	xorl	$15, %eax
	movb	%r11b, 10(%r12)
	movb	%al, 18(%r12)
	leal	1(%rdx), %eax
	movb	%r9b, 11(%r12)
	movzbl	%al, %eax
	movb	%r8b, 12(%r12)
	movb	%cl, 13(%r12)
	jmp	.L1146
	.p2align 4,,10
	.p2align 3
.L465:
	movl	$1, 16(%rbx)
	jmp	.L460
.L667:
	cmpb	$0, 19(%r12)
	jne	.L668
	jmp	.L602
.L1198:
	cmpb	$0, 80(%rsp)
	movl	$-1, %eax
	cmove	%eax, %r10d
	jmp	.L629
.L1185:
	cmpl	$0, (%rbx)
	jne	.L573
	orq	$128, 32(%rbx)
	jmp	.L573
.L1189:
	subb	$1, %al
	movl	$8, %r8d
	movl	$32, %eax
	cmovne	%eax, %r8d
	jmp	.L559
.L1201:
	movl	$32, %r8d
	jmp	.L572
.L839:
	movl	$-2145386490, %eax
	jmp	.L377
.L1199:
	cmpb	$1, %al
	ja	.L1204
	leaq	lookup.27(%rip), %rdx
	movzwl	(%rdx,%rax,2), %eax
	movw	%ax, 56(%rbx)
	jmp	.L679
.L681:
	movzbl	16(%rsi), %eax
	movzbl	15(%rsi), %edx
	movw	$512, 56(%rbx)
	andl	$7, %eax
	testb	%dl, %dl
	jns	.L757
	testb	%al, %al
	jne	.L1205
.L758:
	movl	$1, %eax
.L759:
	movl	%edx, %r9d
	andl	$31, %r9d
	cmpb	$21, %r9b
	ja	.L767
	cmpb	$9, %r9b
	jbe	.L1206
	andl	$31, %edx
	movl	$1, %r8d
	movl	%edx, %ecx
	salq	%cl, %r8
	testl	$2760704, %r8d
	jne	.L772
	testl	$1163264, %r8d
	jne	.L773
	testl	$269312, %r8d
	jne	.L1207
.L775:
	movl	$2882, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC5(%rip), %rcx
	call	_assert
.L680:
	movzbl	15(%rsi), %eax
	movzbl	15(%r12), %r9d
	movl	%eax, %ecx
	andl	$3, %ecx
	leal	-1(%rcx), %edx
	testb	%cl, %cl
	cmove	%r9d, %edx
	cmpb	$2, %dl
	ja	.L1208
	leaq	lookup.24(%rip), %rcx
	movzbl	%dl, %edx
	movl	%eax, %r10d
	movzwl	(%rcx,%rdx,2), %r8d
	shrb	$2, %r10b
	andl	$31, %r10d
	movw	%r8w, 56(%rbx)
	movb	%r10b, 26(%r12)
	movzbl	255(%rbx), %ecx
	testb	$124, %al
	je	.L687
	cmpb	$3, %cl
	je	.L1209
	movzbl	16(%rsi), %ecx
	movl	%ecx, %eax
	andb	$7, %al
	je	.L1210
	cmpb	$5, %al
	ja	.L1211
	movq	%rcx, %r11
	leaq	element_sizes.23(%rip), %rax
	addl	$31, %r10d
	andl	$7, %r11d
	movl	%r10d, %edi
	movzbl	(%rax,%r11), %eax
	andl	$31, %edi
	movb	%al, 27(%r12)
	cmpb	$15, %dil
	ja	.L691
	leaq	.L693(%rip), %rdi
	andl	$31, %r10d
	movslq	(%rdi,%r10,4), %r10
	addq	%rdi, %r10
	jmp	*%r10
	.section .rdata,"dr"
	.align 4
.L693:
	.long	.L708-.L693
	.long	.L707-.L693
	.long	.L706-.L693
	.long	.L705-.L693
	.long	.L704-.L693
	.long	.L703-.L693
	.long	.L702-.L693
	.long	.L701-.L693
	.long	.L700-.L693
	.long	.L699-.L693
	.long	.L698-.L693
	.long	.L697-.L693
	.long	.L696-.L693
	.long	.L695-.L693
	.long	.L694-.L693
	.long	.L692-.L693
	.text
.L840:
	movl	$-2145386491, %eax
	jmp	.L377
.L1206:
	cmpb	$7, %r9b
	ja	.L769
	cmpb	$3, %r9b
	jbe	.L771
	movb	$64, 29(%r12)
	movb	%r9b, 28(%r12)
.L776:
	cmpb	$3, 255(%rbx)
	je	.L814
	cmpb	$0, 248(%rbx)
	je	.L814
	movb	$1, 89(%rbx)
.L814:
	movzbl	251(%rbx), %eax
	movl	$2, 60(%rbx)
	addl	$248, %eax
	movl	%eax, 64(%rbx)
	jmp	.L679
.L773:
	movzbl	249(%rbx), %edx
	cmpb	$7, %dl
	ja	.L1212
	andl	$7, %eax
	leaq	lookup.7(%rip), %rcx
	leaq	(%rcx,%rax,8), %rax
	movzbl	(%rax,%rdx), %eax
	movb	%al, 29(%r12)
.L771:
	leal	30(%r9), %eax
	movb	%r9b, 28(%r12)
	movl	%eax, %edx
	andl	$31, %edx
	cmpb	$22, %dl
	ja	.L776
	leaq	.L788(%rip), %rdx
	andl	$31, %eax
	movslq	(%rdx,%rax,4), %rax
	addq	%rdx, %rax
	jmp	*%rax
	.section .rdata,"dr"
	.align 4
.L788:
	.long	.L794-.L788
	.long	.L793-.L788
	.long	.L776-.L788
	.long	.L776-.L788
	.long	.L776-.L788
	.long	.L776-.L788
	.long	.L776-.L788
	.long	.L776-.L788
	.long	.L792-.L788
	.long	.L792-.L788
	.long	.L792-.L788
	.long	.L790-.L788
	.long	.L791-.L788
	.long	.L791-.L788
	.long	.L791-.L788
	.long	.L790-.L788
	.long	.L789-.L788
	.long	.L776-.L788
	.long	.L787-.L788
	.long	.L776-.L788
	.long	.L789-.L788
	.long	.L776-.L788
	.long	.L787-.L788
	.text
.L767:
	cmpb	$24, %r9b
	je	.L777
	ja	.L778
	cmpb	$22, %r9b
	je	.L777
.L779:
	cmpb	$2, %al
	je	.L1213
	cmpb	$0, 249(%rbx)
	jne	.L1214
	andl	$7, %eax
	leaq	lookup.4(%rip), %rdx
	movb	%r9b, 28(%r12)
	movzbl	(%rdx,%rax), %eax
	movb	%al, 29(%r12)
	jmp	.L776
.L757:
	testb	%al, %al
	je	.L759
	movb	$1, 68(%rbx)
	movzbl	16(%rsi), %eax
	andl	$7, %eax
	cmpb	$3, %al
	je	.L760
	ja	.L761
	cmpb	$1, %al
	je	.L762
	cmpb	$2, %al
	jne	.L764
	movl	$4, 72(%rbx)
	movzbl	15(%rsi), %edx
	jmp	.L758
.L687:
	cmpb	$3, %cl
	jne	.L1215
.L716:
	movzbl	17(%rsi), %eax
	testb	$60, %al
	je	.L747
	cmpl	$0, 72(%rbx)
	jne	.L1216
	movb	$1, 68(%rbx)
	movzbl	17(%rsi), %eax
	movl	%eax, %edx
	shrb	$2, %dl
	andl	$15, %edx
	cmpb	$12, %dl
	ja	.L1217
	andl	$63, %edx
	leaq	broadcasts.9(%rip), %rcx
	movl	(%rcx,%rdx,4), %edx
	movl	%edx, 72(%rbx)
.L747:
	cmpb	$0, 251(%rbx)
	je	.L750
	movzbl	16(%rsi), %edx
	shrb	$3, %dl
	andl	$3, %edx
	cmpb	$2, %dl
	je	.L751
	cmpb	$3, %dl
	jne	.L750
.L752:
	movb	$1, 88(%rbx)
	movzbl	17(%rsi), %eax
.L750:
	movzbl	253(%rbx), %edx
	andl	$3, %eax
	movl	%edx, %ecx
	addl	$248, %edx
	movl	%edx, 64(%rbx)
	cmpb	$1, %al
	je	.L867
	cmpb	$2, %al
	je	.L754
	testb	%al, %al
	jne	.L755
	movzbl	248(%rbx), %eax
	addl	$2, %eax
.L753:
	testb	%cl, %cl
	movl	$1, %edx
	cmove	%edx, %eax
	movl	%eax, 60(%rbx)
	jmp	.L679
.L867:
	movl	$3, %eax
	jmp	.L753
.L754:
	movzbl	248(%rbx), %eax
	addl	$4, %eax
	jmp	.L753
.L755:
	movl	$2744, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC5(%rip), %rcx
	call	_assert
.L557:
	movl	$3287, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC5(%rip), %rcx
	call	_assert
.L539:
	movl	$4888, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC5(%rip), %rcx
	call	_assert
.L447:
	movl	$3572, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC5(%rip), %rcx
	call	_assert
.L1182:
	movl	$3588, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC26(%rip), %rcx
	call	_assert
.L1157:
	movl	$4111, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC35(%rip), %rcx
	call	_assert
.L1156:
	movl	$4125, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC27(%rip), %rcx
	call	_assert
.L1166:
	movl	$3217, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC38(%rip), %rcx
	call	_assert
.L1165:
	movl	$3528, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC37(%rip), %rcx
	call	_assert
.L769:
	movb	%r9b, 28(%r12)
	movzbl	249(%rbx), %eax
	addl	$1, %eax
	movl	%eax, 80(%rbx)
	jmp	.L776
.L789:
	cmpb	$7, 249(%rbx)
	ja	.L809
	movzbl	249(%rbx), %eax
	leaq	.L810(%rip), %rdx
	movslq	(%rdx,%rax,4), %rax
	addq	%rdx, %rax
	jmp	*%rax
	.section .rdata,"dr"
	.align 4
.L810:
	.long	.L776-.L810
	.long	.L809-.L810
	.long	.L809-.L810
	.long	.L811-.L810
	.long	.L800-.L810
	.long	.L799-.L810
	.long	.L798-.L810
	.long	.L796-.L810
	.text
.L791:
	cmpb	$7, 249(%rbx)
	ja	.L804
	movzbl	249(%rbx), %eax
	leaq	.L805(%rip), %rdx
	movslq	(%rdx,%rax,4), %rax
	addq	%rdx, %rax
	jmp	*%rax
	.section .rdata,"dr"
	.align 4
.L805:
	.long	.L776-.L805
	.long	.L803-.L805
	.long	.L802-.L805
	.long	.L804-.L805
	.long	.L800-.L805
	.long	.L799-.L805
	.long	.L798-.L805
	.long	.L796-.L805
	.text
.L790:
	movzbl	249(%rbx), %eax
	cmpb	$1, %al
	je	.L806
	cmpb	$2, %al
	je	.L807
	testb	%al, %al
	je	.L776
	movl	$2984, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC5(%rip), %rcx
	call	_assert
.L802:
	movl	$11, 72(%rbx)
	jmp	.L776
.L807:
	movl	$10, 72(%rbx)
	jmp	.L776
.L806:
	movl	$3, 72(%rbx)
	jmp	.L776
.L803:
	movl	$4, 72(%rbx)
	jmp	.L776
.L804:
	movl	$2968, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC5(%rip), %rcx
	call	_assert
.L796:
	movl	$4, 84(%rbx)
	jmp	.L776
.L798:
	movl	$5, 84(%rbx)
	jmp	.L776
.L799:
	movl	$2, 84(%rbx)
	jmp	.L776
.L800:
	movl	$3, 84(%rbx)
	jmp	.L776
.L811:
	movl	$1, 84(%rbx)
	jmp	.L776
.L809:
	movl	$3009, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC5(%rip), %rcx
	call	_assert
.L792:
	cmpb	$7, 249(%rbx)
	ja	.L795
	movzbl	249(%rbx), %eax
	leaq	.L797(%rip), %rdx
	movslq	(%rdx,%rax,4), %rax
	addq	%rdx, %rax
	jmp	*%rax
	.section .rdata,"dr"
	.align 4
.L797:
	.long	.L776-.L797
	.long	.L803-.L797
	.long	.L802-.L797
	.long	.L811-.L797
	.long	.L800-.L797
	.long	.L799-.L797
	.long	.L798-.L797
	.long	.L796-.L797
	.text
.L787:
	cmpb	$7, 249(%rbx)
	ja	.L812
	movzbl	249(%rbx), %eax
	leaq	.L813(%rip), %rdx
	movslq	(%rdx,%rax,4), %rax
	addq	%rdx, %rax
	jmp	*%rax
	.section .rdata,"dr"
	.align 4
.L813:
	.long	.L776-.L813
	.long	.L812-.L813
	.long	.L812-.L813
	.long	.L812-.L813
	.long	.L800-.L813
	.long	.L799-.L813
	.long	.L798-.L813
	.long	.L796-.L813
	.text
.L795:
	movl	$2939, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC5(%rip), %rcx
	call	_assert
.L812:
	movl	$3034, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC5(%rip), %rcx
	call	_assert
.L794:
	movzbl	249(%rbx), %eax
	andl	$3, %eax
	addl	$1, %eax
	movl	%eax, 76(%rbx)
.L793:
	cmpb	$3, 249(%rbx)
	jbe	.L776
	movb	$1, 88(%rbx)
	jmp	.L776
.L1214:
	movl	$2877, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC74(%rip), %rcx
	call	_assert
.L1213:
	movl	$2876, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC75(%rip), %rcx
	call	_assert
.L778:
	cmpb	$25, %r9b
	je	.L779
	jmp	.L775
.L777:
	cmpb	$2, %al
	je	.L1218
	movzbl	249(%rbx), %edx
	cmpb	$7, %dl
	ja	.L1219
	andl	$7, %eax
	leaq	lookup.5(%rip), %rcx
	leaq	(%rcx,%rax,8), %rax
	movzbl	(%rax,%rdx), %eax
	movb	%al, 29(%r12)
	jmp	.L771
.L1204:
	movl	$2313, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC54(%rip), %rcx
	call	_assert
.L1207:
	movzbl	249(%rbx), %edx
	cmpb	$7, %dl
	ja	.L1220
	andl	$7, %eax
	leaq	lookup.8(%rip), %rcx
	leaq	(%rcx,%rax,8), %rax
	movzbl	(%rax,%rdx), %eax
	movb	%al, 29(%r12)
	jmp	.L771
.L1219:
	movl	$2864, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC74(%rip), %rcx
	call	_assert
.L772:
	movzbl	249(%rbx), %edx
	cmpb	$2, %dl
	ja	.L1221
	andl	$7, %eax
	leaq	(%rax,%rax,2), %rcx
	leaq	lookup.6(%rip), %rax
	addq	%rcx, %rax
	movzbl	(%rax,%rdx), %eax
	movb	%al, 29(%r12)
	jmp	.L771
.L1220:
	movl	$2821, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC74(%rip), %rcx
	call	_assert
.L1221:
	movl	$2851, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC74(%rip), %rcx
	call	_assert
.L1218:
	movl	$2863, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC75(%rip), %rcx
	call	_assert
.L1212:
	movl	$2836, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC74(%rip), %rcx
	call	_assert
.L1205:
	movl	$2766, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC73(%rip), %rcx
	call	_assert
.L1208:
	movl	$2366, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC55(%rip), %rcx
	call	_assert
.L1210:
	movl	$2373, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC56(%rip), %rcx
	call	_assert
.L1209:
	movl	$2372, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC18(%rip), %rcx
	call	_assert
.L1217:
	movl	$2706, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC72(%rip), %rcx
	call	_assert
.L1216:
	movl	$2688, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC71(%rip), %rcx
	call	_assert
.L1215:
	movl	$2682, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC70(%rip), %rcx
	call	_assert
.L751:
	movzbl	%r9b, %eax
	addl	$1, %eax
	movl	%eax, 76(%rbx)
	jmp	.L752
.L1184:
	movl	$3283, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC5(%rip), %rcx
	call	_assert
.L1188:
	movl	$707, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC40(%rip), %rcx
	call	_assert
.L1187:
	movl	$706, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC39(%rip), %rcx
	call	_assert
.L1186:
	movl	$704, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC17(%rip), %rcx
	call	_assert
.L492:
	movl	$3830, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC5(%rip), %rcx
	call	_assert
.L868:
	movl	$4572, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC46(%rip), %rcx
	call	_assert
.L590:
	movl	$4506, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC5(%rip), %rcx
	call	_assert
.L1170:
	movl	$4351, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC4(%rip), %rcx
	call	_assert
.L1161:
	movl	$3548, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC24(%rip), %rcx
	call	_assert
.L445:
	movl	$3552, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC5(%rip), %rcx
	call	_assert
.L1171:
	movl	$3592, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC27(%rip), %rcx
	call	_assert
.L856:
	movb	$0, 117(%rsp)
	movl	%r13d, %r9d
	movl	%r13d, %r8d
	jmp	.L620
.L1159:
	movl	$4023, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC25(%rip), %rcx
	call	_assert
.L518:
	movl	$4032, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC5(%rip), %rcx
	call	_assert
.L1158:
	movl	$4112, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC26(%rip), %rcx
	call	_assert
.L631:
	testb	%r10b, %r10b
	js	.L1144
	cmpb	$15, %r10b
	jg	.L637
	movsbl	%r10b, %eax
	leaq	lookup.31(%rip), %rdx
	cmpb	$0, (%rdx,%rax)
	je	.L613
.L1144:
	cmpb	$0, 88(%rsp)
	setne	%al
	jmp	.L634
.L1191:
	movl	$4837, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC52(%rip), %rcx
	call	_assert
.L1190:
	movl	$4834, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC51(%rip), %rcx
	call	_assert
.L651:
	movl	$4581, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC47(%rip), %rcx
	call	_assert
.L1176:
	movl	$4605, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC48(%rip), %rcx
	call	_assert
.L1162:
	movl	$3568, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC25(%rip), %rcx
	call	_assert
.L1155:
	movl	$4124, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC36(%rip), %rcx
	call	_assert
.L1163:
	movl	$3352, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC4(%rip), %rcx
	call	_assert
.L509:
	movl	$4004, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC5(%rip), %rcx
	call	_assert
.L1173:
	movl	$4564, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC45(%rip), %rcx
	call	_assert
.L1172:
	movl	$4563, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC18(%rip), %rcx
	call	_assert
.L1200:
	movl	$2325, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC54(%rip), %rcx
	call	_assert
.L857:
	movb	$0, 117(%rsp)
	movb	$0, 127(%rsp)
	jmp	.L616
.L1195:
	movl	$630, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC31(%rip), %rcx
	call	_assert
.L1194:
	movb	%cl, 254(%rbx)
	leaq	152(%rsp), %r8
	movq	%rbx, %rdx
	movq	%r12, %rcx
	movl	$4, 12(%rbx)
	call	ZydisDecodeEVEX.constprop.0
	testl	%eax, %eax
	js	.L377
	movzbl	244(%rbx), %eax
	jmp	.L1146
.L1193:
	movl	$3662, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC30(%rip), %rcx
	call	_assert
.L1192:
	movl	$3661, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC29(%rip), %rcx
	call	_assert
.L1203:
	movl	$408, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC33(%rip), %rcx
	call	_assert
.L1202:
	movl	$407, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC32(%rip), %rcx
	call	_assert
.L1181:
	movl	$4495, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC43(%rip), %rcx
	call	_assert
.L1180:
	movl	$4494, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC42(%rip), %rcx
	call	_assert
.L1196:
	movl	$4623, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC50(%rip), %rcx
	call	_assert
.L637:
	movl	$4317, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC44(%rip), %rcx
	call	_assert
.L461:
	movl	$3793, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC5(%rip), %rcx
	call	_assert
.L841:
	movl	$-2145386489, %eax
	jmp	.L377
.L470:
	andb	$16, %r10b
	movb	%cl, 248(%rbx)
	jne	.L1222
	movq	96(%rsp), %rdx
	addl	$2, %ecx
	subq	$2, %r14
	movzbl	1(%rdx), %eax
	movb	%cl, 8(%rbx)
	movb	%al, 153(%rsp)
	leaq	2(%rdx), %rax
	movq	%rax, 96(%rsp)
.L475:
	movl	$3, 12(%rbx)
	leaq	152(%rsp), %r8
	movq	%rbx, %rdx
	movq	%r12, %rcx
	call	ZydisDecodeVEX.constprop.0
	testl	%eax, %eax
	js	.L377
	movzbl	243(%rbx), %eax
	jmp	.L1146
.L469:
	andb	$16, %r10b
	movb	%cl, 248(%rbx)
	jne	.L1223
	cmpb	$14, %al
	je	.L552
	subq	$1, %r8
	je	.L825
	addl	$3, %ecx
	subq	$3, %r14
	movb	%cl, 8(%rbx)
	movq	96(%rsp), %rcx
	movzwl	1(%rcx), %eax
	addq	$3, %rcx
	movq	%rcx, 96(%rsp)
	movw	%ax, 153(%rsp)
	jmp	.L475
.L1222:
	movl	$3655, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC28(%rip), %rcx
	call	_assert
.L1223:
	movl	$3649, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC28(%rip), %rcx
	call	_assert
.L694:
	leaq	scales.12(%rip), %rax
	movzbl	(%rax,%rdx), %eax
	movb	%al, 29(%r12)
	jmp	.L716
.L695:
	movb	$16, 29(%r12)
	jmp	.L716
.L696:
	leaq	scales.13(%rip), %rax
	movzbl	(%rax,%rdx), %eax
	movb	%al, 29(%r12)
	jmp	.L716
.L697:
	leaq	scales.14(%rip), %rax
	movzbl	(%rax,%rdx), %eax
	movb	%al, 29(%r12)
	jmp	.L716
.L698:
	leaq	scales.15(%rip), %rax
	movzbl	(%rax,%rdx), %eax
	movb	%al, 29(%r12)
	jmp	.L716
.L699:
	cmpb	$0, 10(%r12)
	jne	.L1224
	cmpw	$512, %r8w
	jne	.L1225
	cmpb	$32, %al
	jne	.L1226
.L742:
	movb	$32, 29(%r12)
	jmp	.L716
.L700:
	movzbl	10(%r12), %edx
	testb	%dl, %dl
	je	.L733
	subb	$1, %dl
	jne	.L1227
	cmpb	$64, %al
	jne	.L1228
	cmpw	$512, %r8w
	je	.L742
	movl	$2593, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC68(%rip), %rcx
	call	_assert
.L702:
	movzbl	10(%r12), %edx
	testb	%dl, %dl
	je	.L721
	subb	$1, %dl
	jne	.L1229
	cmpb	$64, %al
	jne	.L1230
.L705:
	leaq	scales.17(%rip), %rax
	movzbl	(%rax,%r11), %eax
	movb	%al, 29(%r12)
	jmp	.L716
.L1230:
	movl	$2524, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC65(%rip), %rcx
	call	_assert
.L1229:
	movl	$2527, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC5(%rip), %rcx
	call	_assert
.L721:
	cmpb	$32, %al
	je	.L705
	movl	$2521, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC64(%rip), %rcx
	call	_assert
.L703:
	cmpb	$32, %al
	jne	.L1231
	cmpb	$0, 10(%r12)
	je	.L695
	movl	$2562, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC66(%rip), %rcx
	call	_assert
.L1228:
	movl	$2592, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC65(%rip), %rcx
	call	_assert
.L1231:
	movl	$2561, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC64(%rip), %rcx
	call	_assert
.L1227:
	movl	$2597, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC5(%rip), %rcx
	call	_assert
.L733:
	cmpb	$32, %al
	jne	.L1232
	subw	$256, %r8w
	testw	$-257, %r8w
	je	.L695
	movl	$2587, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC67(%rip), %rcx
	call	_assert
.L708:
	movzbl	251(%rbx), %r8d
	cmpb	$1, %r8b
	ja	.L1233
	testb	%r8b, %r8b
	je	.L710
	cmpb	$0, 10(%r12)
	jne	.L711
	leal	-16(%rax), %r10d
	andb	$-17, %r10b
	je	.L712
.L713:
	movl	$2390, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC59(%rip), %rcx
	call	_assert
.L704:
	movl	%eax, %edx
	shrb	$5, %dl
	cmpb	$95, %al
	ja	.L1234
	movq	%rdx, %rax
	leaq	scales.16(%rip), %rdx
	andl	$7, %eax
	movzbl	(%rdx,%rax), %eax
	movb	%al, 29(%r12)
	jmp	.L716
.L706:
	leaq	scales.18(%rip), %rax
	movzbl	(%rax,%rdx), %eax
	movb	%al, 29(%r12)
	jmp	.L716
.L707:
	movzbl	251(%rbx), %r8d
	cmpb	$1, %r8b
	ja	.L1235
	cmpb	$0, 10(%r12)
	jne	.L1236
	leal	-16(%rax), %r10d
	andb	$-17, %r10b
	jne	.L1237
	testb	%r8b, %r8b
	je	.L720
	andl	$24, %ecx
	cmpb	$8, %cl
	jne	.L1238
.L720:
	shrb	$5, %al
	movl	%eax, %ecx
	movzbl	%r8b, %eax
	imulq	$6, %rax, %rax
	andl	$7, %ecx
	leaq	(%rcx,%rcx,2), %rcx
	addq	%rcx, %rax
	leaq	scales.20(%rip), %rcx
	addq	%rax, %rcx
	addq	%rdx, %rax
	movzbl	(%rcx,%rdx), %ecx
	leaq	broadcasts.19(%rip), %rdx
	movl	(%rdx,%rax,4), %eax
	movb	%cl, 29(%r12)
	movl	%eax, 72(%rbx)
	jmp	.L716
.L1237:
	movl	$2458, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC63(%rip), %rcx
	call	_assert
.L1236:
	movl	$2457, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC62(%rip), %rcx
	call	_assert
.L1235:
	movl	$2456, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC58(%rip), %rcx
	call	_assert
.L1234:
	movl	$2555, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC61(%rip), %rcx
	call	_assert
.L1238:
	movl	$2460, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC60(%rip), %rcx
	call	_assert
.L701:
	movzbl	10(%r12), %edx
	testb	%dl, %dl
	je	.L727
	subb	$1, %dl
	jne	.L1239
	cmpb	$64, %al
	jne	.L1240
	subw	$256, %r8w
	testw	$-257, %r8w
	je	.L695
	movl	$2574, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC67(%rip), %rcx
	call	_assert
.L1226:
	movl	$2603, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC64(%rip), %rcx
	call	_assert
.L1240:
	movl	$2573, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC65(%rip), %rcx
	call	_assert
.L1239:
	movl	$2579, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC5(%rip), %rcx
	call	_assert
.L727:
	cmpb	$32, %al
	jne	.L1241
	movb	$8, 29(%r12)
	jmp	.L716
.L1225:
	movl	$2602, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC68(%rip), %rcx
	call	_assert
.L1224:
	movl	$2601, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC62(%rip), %rcx
	call	_assert
.L1241:
	movl	$2569, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC64(%rip), %rcx
	call	_assert
.L711:
	cmpb	$64, %al
	jne	.L713
.L712:
	shrb	$5, %al
	andl	$24, %ecx
	movl	%eax, %r10d
	cmpb	$8, %cl
	jne	.L1242
.L715:
	movq	%r10, %rcx
	movzbl	%r8b, %eax
	andl	$7, %ecx
	leaq	(%rax,%rax,8), %rax
	leaq	(%rcx,%rcx,2), %rcx
	addq	%rcx, %rax
	leaq	scales.22(%rip), %rcx
	addq	%rax, %rcx
	addq	%rdx, %rax
	movzbl	(%rcx,%rdx), %ecx
	leaq	broadcasts.21(%rip), %rdx
	movl	(%rdx,%rax,4), %eax
	movb	%cl, 29(%r12)
	movl	%eax, 72(%rbx)
	jmp	.L716
.L1242:
	movl	$2393, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC60(%rip), %rcx
	call	_assert
.L710:
	movl	%eax, %r10d
	shrb	$5, %r10b
	cmpb	$95, %al
	jbe	.L715
	movl	$2447, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC61(%rip), %rcx
	call	_assert
.L1233:
	movl	$2389, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC58(%rip), %rcx
	call	_assert
.L764:
	movl	$2789, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC5(%rip), %rcx
	call	_assert
.L762:
	movl	$3, 72(%rbx)
	movzbl	15(%rsi), %edx
	jmp	.L758
.L761:
	cmpb	$4, %al
	jne	.L764
	movl	$11, 72(%rbx)
.L766:
	movzbl	15(%rsi), %edx
	movl	$2, %eax
	jmp	.L759
.L760:
	movl	$10, 72(%rbx)
	jmp	.L766
.L691:
	movl	$2678, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC5(%rip), %rcx
	call	_assert
.L1211:
	movl	$2380, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC57(%rip), %rcx
	call	_assert
.L692:
	movzbl	251(%rbx), %r8d
	cmpb	$1, %r8b
	ja	.L1243
	cmpb	$0, 10(%r12)
	jne	.L1244
	cmpb	$16, %al
	jne	.L1245
	testb	%r8b, %r8b
	je	.L746
	andl	$24, %ecx
	cmpb	$8, %cl
	jne	.L1246
.L746:
	movzbl	%r8b, %eax
	leaq	scales.11(%rip), %rcx
	leaq	(%rax,%rax,2), %rax
	addq	%rax, %rcx
	addq	%rdx, %rax
	movzbl	(%rcx,%rdx), %ecx
	leaq	broadcasts.10(%rip), %rdx
	movl	(%rdx,%rax,4), %eax
	movb	%cl, 29(%r12)
	movl	%eax, 72(%rbx)
	jmp	.L716
.L1245:
	movl	$2650, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC69(%rip), %rcx
	call	_assert
.L1244:
	movl	$2649, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC62(%rip), %rcx
	call	_assert
.L1243:
	movl	$2648, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC58(%rip), %rcx
	call	_assert
.L1232:
	movl	$2586, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC64(%rip), %rcx
	call	_assert
.L1246:
	movl	$2651, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC60(%rip), %rcx
	call	_assert
	nop
	.seh_endproc
	.section .rdata,"dr"
.LC79:
	.ascii "operands\0"
.LC80:
	.ascii "operand->mem.segment\0"
	.align 8
.LC81:
	.ascii "(instruction->operand_width == 16) || (instruction->operand_width == 32) || (instruction->operand_width == 64)\0"
	.align 8
.LC82:
	.ascii "(instruction->address_width == 16) || (instruction->address_width == 32) || (instruction->address_width == 64)\0"
	.align 8
.LC83:
	.ascii "(instruction->raw.imm[0].size == 16) || (instruction->raw.imm[0].size == 32)\0"
	.align 8
.LC84:
	.ascii "instruction->raw.imm[1].size == 16\0"
.LC85:
	.ascii "instruction->raw.disp.size\0"
	.align 8
.LC86:
	.ascii "instruction->raw.imm[imm_id].is_relative\0"
	.align 8
.LC87:
	.ascii "(imm_id == 0) || (imm_id == 1)\0"
	.align 8
.LC88:
	.ascii "instruction->raw.imm[imm_id].size == 8\0"
	.align 8
.LC89:
	.ascii "operands[i].type == ZYDIS_OPERAND_TYPE_IMMEDIATE\0"
	.align 8
.LC90:
	.ascii "definition->size[context->eosz_index] == 0\0"
	.align 8
.LC91:
	.ascii "definition->size[context->eosz_index] || (instruction->meta.category == ZYDIS_CATEGORY_AMX_TILE)\0"
	.align 8
.LC92:
	.ascii "instruction->avx.vector_length\0"
.LC93:
	.ascii "context->evex.element_size\0"
.LC94:
	.ascii "operand->size\0"
	.align 8
.LC95:
	.ascii "definition->element_type == ZYDIS_IELEMENT_TYPE_VARIABLE\0"
	.align 8
.LC96:
	.ascii "(register_class == ZYDIS_REGCLASS_GPR8) || (register_class == ZYDIS_REGCLASS_GPR16) || (register_class == ZYDIS_REGCLASS_GPR32) || (register_class == ZYDIS_REGCLASS_GPR64)\0"
	.text
	.p2align 4
	.globl	ZydisDecoderDecodeOperands
	.def	ZydisDecoderDecodeOperands;	.scl	2;	.type	32;	.endef
	.seh_proc	ZydisDecoderDecodeOperands
ZydisDecoderDecodeOperands:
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
	subq	$40, %rsp
	.seh_stackalloc	40
	.seh_endprologue
	movq	%rcx, %r10
	movq	%rdx, %r13
	movq	%r8, %rdi
	testq	%rcx, %rcx
	je	.L1248
	testq	%rdx, %rdx
	je	.L1248
	movq	(%rdx), %rcx
	testq	%rcx, %rcx
	je	.L1248
	testq	%r8, %r8
	je	.L1248
	cmpb	$0, 144(%rsp)
	setne	%dl
	testq	%r9, %r9
	sete	%al
	testb	%al, %dl
	jne	.L1248
	cmpb	$10, 144(%rsp)
	ja	.L1248
	testb	$1, 8(%r10)
	jne	.L1431
	movzbl	144(%rsp), %r12d
	movzbl	24(%r8), %eax
	cmpb	%al, 144(%rsp)
	cmova	%eax, %r12d
	testb	%r12b, %r12b
	je	.L1252
	testq	%r9, %r9
	je	.L1514
	movq	%r9, 136(%rsp)
	xorl	%r15d, %r15d
	xorl	%r14d, %r14d
	movq	%r10, 112(%rsp)
	call	ZydisGetOperandDefinitions
	movq	136(%rsp), %rcx
	xorl	%edx, %edx
	movq	%rax, %rsi
	movzbl	%r12b, %eax
	leaq	(%rax,%rax,4), %r8
	salq	$4, %r8
	call	memset
	movq	112(%rsp), %rbp
	movq	%rax, 136(%rsp)
	leaq	24(%rax), %rbx
	.p2align 4
	.p2align 3
.L1424:
	movb	%r14b, -24(%rbx)
	movzbl	(%rsi), %eax
	shrb	$6, %al
	movzbl	%al, %eax
	movl	%eax, -20(%rbx)
	movzbl	1(%rsi), %eax
	andl	$15, %eax
	movb	%al, -16(%rbx)
	movzbl	(%rsi), %eax
	andl	$63, %eax
	cmpb	$2, %al
	je	.L1254
	cmpb	$3, %al
	je	.L1255
	cmpb	$1, %al
	jne	.L1256
	movzbl	9(%rsi), %eax
	movl	$1, 8(%rbx)
	andl	$7, %eax
	cmpb	$6, %al
	ja	.L1257
	leaq	.L1259(%rip), %rdx
	movzbl	%al, %eax
	movslq	(%rdx,%rax,4), %rax
	addq	%rdx, %rax
	jmp	*%rax
	.section .rdata,"dr"
	.align 4
.L1259:
	.long	.L1265-.L1259
	.long	.L1264-.L1259
	.long	.L1263-.L1259
	.long	.L1262-.L1259
	.long	.L1261-.L1259
	.long	.L1260-.L1259
	.long	.L1258-.L1259
	.text
	.p2align 4,,10
	.p2align 3
.L1248:
	movl	$-2146435068, %eax
.L1247:
	addq	$40, %rsp
	popq	%rbx
	popq	%rsi
	popq	%rdi
	popq	%rbp
	popq	%r12
	popq	%r13
	popq	%r14
	popq	%r15
	ret
	.p2align 4,,10
	.p2align 3
.L1260:
	movzbl	10(%rsi), %edx
	movl	4(%rbp), %eax
	movl	$2, %ecx
	andl	$63, %edx
	testl	%eax, %eax
	je	.L1269
	xorl	%ecx, %ecx
	cmpl	$1, %eax
	setne	%cl
	addl	$3, %ecx
	jmp	.L1269
	.p2align 4,,10
	.p2align 3
.L1261:
	xorl	%eax, %eax
	cmpl	$1, 4(%rbp)
	seta	%al
	addl	$196, %eax
	movl	%eax, 16(%rbx)
	.p2align 4
	.p2align 3
.L1266:
	movzbl	8(%r13), %eax
	movzwl	2(%rsi,%rax,2), %eax
	testw	%ax, %ax
	je	.L1370
.L1516:
	sall	$3, %eax
.L1371:
	movl	$3, -4(%rbx)
	movw	%ax, -8(%rbx)
	movw	%ax, (%rbx)
	movzbl	8(%rsi), %eax
.L1372:
	testb	$30, %al
	jne	.L1418
.L1415:
	movzwl	(%rbx), %ecx
	movl	$1, %eax
	testw	%cx, %cx
	jne	.L1420
.L1421:
	addl	$1, %r14d
	movw	%ax, 2(%rbx)
	addq	$13, %rsi
	addq	$80, %rbx
	cmpb	%r14b, %r12b
	jne	.L1424
	movq	136(%rsp), %r11
	cmpl	$2, 60(%rdi)
	je	.L1515
.L1252:
	movl	$1048576, %eax
	jmp	.L1247
	.p2align 4,,10
	.p2align 3
.L1262:
	movzbl	23(%rdi), %edx
	movl	$195, %eax
	cmpb	$16, %dl
	je	.L1271
	xorl	%eax, %eax
	cmpb	$32, %dl
	setne	%al
	addl	$196, %eax
.L1271:
	movl	%eax, 16(%rbx)
	movzbl	8(%r13), %eax
	movzwl	2(%rsi,%rax,2), %eax
	testw	%ax, %ax
	jne	.L1516
.L1370:
	movl	16(%rbx), %edx
	movl	(%rdi), %ecx
	call	ZydisRegisterGetWidth
	jmp	.L1371
	.p2align 4,,10
	.p2align 3
.L1263:
	movzbl	10(%rsi), %edx
	movzbl	23(%rdi), %eax
	movl	$2, %ecx
	andl	$63, %edx
	cmpb	$16, %al
	je	.L1269
	xorl	%ecx, %ecx
	cmpb	$32, %al
	setne	%cl
	addl	$3, %ecx
.L1269:
	movzbl	%dl, %edx
	call	ZydisRegisterEncode
	movl	%eax, 16(%rbx)
	.p2align 4
	.p2align 3
.L1256:
	movl	8(%rbx), %eax
	leaq	-24(%rbx), %rdx
	testl	%eax, %eax
	jne	.L1285
	movzbl	(%rsi), %r9d
	movzbl	9(%rsi), %eax
	movl	%r9d, %r8d
	movl	%eax, %ecx
	andl	$63, %eax
	andl	$63, %r8d
	movl	%eax, -12(%rbx)
	andl	$63, %ecx
	leal	60(%r8), %eax
	andl	$63, %eax
	cmpb	$18, %al
	ja	.L1286
	leaq	.L1288(%rip), %r8
	movzbl	%al, %eax
	movslq	(%r8,%rax,4), %rax
	addq	%r8, %rax
	jmp	*%rax
	.section .rdata,"dr"
	.align 4
.L1288:
	.long	.L1306-.L1288
	.long	.L1305-.L1288
	.long	.L1304-.L1288
	.long	.L1303-.L1288
	.long	.L1302-.L1288
	.long	.L1301-.L1288
	.long	.L1300-.L1288
	.long	.L1299-.L1288
	.long	.L1298-.L1288
	.long	.L1297-.L1288
	.long	.L1296-.L1288
	.long	.L1295-.L1288
	.long	.L1294-.L1288
	.long	.L1293-.L1288
	.long	.L1292-.L1288
	.long	.L1291-.L1288
	.long	.L1290-.L1288
	.long	.L1441-.L1288
	.long	.L1287-.L1288
	.text
	.p2align 4,,10
	.p2align 3
.L1264:
	movzbl	8(%r13), %ecx
	movzbl	10(%rsi), %edx
	leaq	lookup.3(%rip), %rax
	movl	(%rax,%rcx,4), %ecx
	andl	$63, %edx
	call	ZydisRegisterEncode
	movl	%eax, 16(%rbx)
	jmp	.L1256
	.p2align 4,,10
	.p2align 3
.L1258:
	movl	4(%rbp), %edx
	movl	$192, %eax
	testl	%edx, %edx
	je	.L1271
	xorl	%eax, %eax
	cmpl	$1, %edx
	setne	%al
	addl	$193, %eax
	jmp	.L1271
	.p2align 4,,10
	.p2align 3
.L1265:
	movzbl	11(%rsi), %eax
	movzbl	10(%rsi), %edx
	andl	$1, %eax
	salq	$8, %rax
	orl	%edx, %eax
	movl	%eax, 16(%rbx)
	jmp	.L1266
	.p2align 4,,10
	.p2align 3
.L1305:
	movl	$2, %r8d
.L1307:
	cmpb	$6, %cl
	ja	.L1326
	leaq	.L1430(%rip), %r9
	movzbl	%cl, %ecx
	movslq	(%r9,%rcx,4), %rax
	addq	%r9, %rax
	jmp	*%rax
	.section .rdata,"dr"
	.align 4
.L1430:
	.long	.L1326-.L1430
	.long	.L1333-.L1430
	.long	.L1332-.L1430
	.long	.L1331-.L1430
	.long	.L1330-.L1430
	.long	.L1329-.L1430
	.long	.L1327-.L1430
	.text
.L1451:
	movl	$1, %r8d
	.p2align 4
	.p2align 3
.L1327:
	movzbl	19(%r13), %r9d
	movq	%rdi, %rcx
	call	ZydisDecodeOperandRegister.isra.0
	.p2align 4
	.p2align 3
.L1334:
	testb	$1, 12(%rsi)
	je	.L1506
	orb	$1, 4(%rbx)
.L1506:
	movl	8(%rbx), %eax
.L1342:
	cmpl	$2, %eax
	je	.L1357
	cmpl	$3, %eax
	je	.L1358
	jbe	.L1517
.L1359:
	cmpl	$4, %eax
	jne	.L1369
.L1284:
	movzbl	8(%r13), %eax
	movzwl	2(%rsi,%rax,2), %eax
	sall	$3, %eax
.L1356:
	movw	%ax, -8(%rbx)
	movzbl	8(%rsi), %eax
	testb	$30, %al
	je	.L1415
.L1418:
	movzbl	8(%rsi), %ecx
	leaq	-4(%rbx), %rdx
	movq	%rbx, %r8
	andl	$31, %ecx
	call	ZydisGetElementInfo
	movzwl	(%rbx), %ecx
	testw	%cx, %cx
	jne	.L1420
	movzwl	-8(%rbx), %ecx
	movl	$1, %eax
	movw	%cx, (%rbx)
	testw	%cx, %cx
	je	.L1421
	.p2align 4
	.p2align 3
.L1420:
	movzwl	-8(%rbx), %eax
	testw	%ax, %ax
	je	.L1422
	cmpl	$10, -4(%rbx)
	je	.L1422
	xorl	%edx, %edx
	divw	%cx
	jmp	.L1421
.L1450:
	movl	$1, %r8d
	.p2align 4
	.p2align 3
.L1329:
	movq	288(%rdi), %rax
	movl	(%rdi), %r10d
	movq	%rax, %r9
	shrq	$4, %r9
	testl	%r10d, %r10d
	jne	.L1518
	movl	12(%rdi), %ecx
	andl	$15, %r9d
	subl	$4, %ecx
	cmpl	$1, %ecx
	ja	.L1338
	addl	%eax, %eax
	leal	-7(%r8), %ecx
	andl	$16, %eax
	orl	%r9d, %eax
	cmpl	$2, %ecx
	cmovbe	%eax, %r9d
.L1338:
	andl	$31, %r9d
	movq	%rdi, %rcx
	call	ZydisDecodeOperandRegister.isra.0
	jmp	.L1334
.L1447:
	movl	$1, %r8d
	.p2align 4
	.p2align 3
.L1332:
	movzbl	22(%r13), %r9d
	movq	%rdi, %rcx
	call	ZydisDecodeOperandRegister.isra.0
	jmp	.L1334
.L1446:
	movl	$1, %r8d
	.p2align 4
	.p2align 3
.L1333:
	movzbl	21(%r13), %r9d
	movq	%rdi, %rcx
	call	ZydisDecodeOperandRegister.isra.0
	jmp	.L1334
.L1449:
	movl	$1, %r8d
	.p2align 4
	.p2align 3
.L1330:
	movzbl	23(%r13), %r9d
	movq	%rdi, %rcx
	call	ZydisDecodeOperandRegister.isra.0
	jmp	.L1334
.L1448:
	movl	$1, %r8d
	.p2align 4
	.p2align 3
.L1331:
	movzbl	20(%rdi), %eax
	movl	(%rdi), %r11d
	movl	%eax, %r9d
	andl	$15, %r9d
	testb	$8, %al
	leal	-8(%r9), %ecx
	cmovne	%ecx, %r9d
	testl	%r11d, %r11d
	jne	.L1336
	movzbl	13(%r13), %eax
	sall	$3, %eax
	orl	%eax, %r9d
.L1336:
	movzbl	%r9b, %r9d
	movq	%rdi, %rcx
	call	ZydisDecodeOperandRegister.isra.0
	jmp	.L1334
	.p2align 4,,10
	.p2align 3
.L1441:
	movl	$17, %r8d
	.p2align 4
	.p2align 3
.L1289:
	cmpb	$6, %cl
	ja	.L1326
	leaq	.L1429(%rip), %r9
	movzbl	%cl, %ecx
	movslq	(%r9,%rcx,4), %rax
	addq	%r9, %rax
	jmp	*%rax
	.section .rdata,"dr"
	.align 4
.L1429:
	.long	.L1326-.L1429
	.long	.L1333-.L1429
	.long	.L1332-.L1429
	.long	.L1428-.L1429
	.long	.L1330-.L1429
	.long	.L1329-.L1429
	.long	.L1327-.L1429
	.text
	.p2align 4,,10
	.p2align 3
.L1290:
	movl	$16, %r8d
	jmp	.L1289
	.p2align 4,,10
	.p2align 3
.L1303:
	movl	$4, %r8d
	jmp	.L1307
	.p2align 4,,10
	.p2align 3
.L1304:
	movl	$3, %r8d
	jmp	.L1307
	.p2align 4,,10
	.p2align 3
.L1301:
	movzbl	22(%rdi), %eax
	subl	$16, %eax
	cmpb	$48, %al
	ja	.L1320
	movabsq	$281474976776193, %r8
	btq	%rax, %r8
	jnc	.L1320
	xorl	%r8d, %r8d
	testb	$-17, %al
	setne	%r8b
	addl	$3, %r8d
	jmp	.L1307
	.p2align 4,,10
	.p2align 3
.L1302:
	movzbl	22(%rdi), %eax
	leal	-16(%rax), %r8d
	cmpb	$48, %r8b
	ja	.L1318
	movabsq	$281474976776193, %r9
	btq	%r8, %r9
	jnc	.L1318
.L1325:
	cmpb	$16, %al
	je	.L1305
	xorl	%r8d, %r8d
	cmpb	$32, %al
	setne	%r8b
	addl	$3, %r8d
	jmp	.L1307
	.p2align 4,,10
	.p2align 3
.L1287:
	movl	$18, %r8d
	jmp	.L1289
	.p2align 4,,10
	.p2align 3
.L1291:
	movl	$13, %r8d
	jmp	.L1289
	.p2align 4,,10
	.p2align 3
.L1292:
	movl	$19, %r8d
	jmp	.L1289
	.p2align 4,,10
	.p2align 3
.L1306:
	cmpb	$6, %cl
	ja	.L1326
	leaq	.L1328(%rip), %r8
	movzbl	%cl, %ecx
	movslq	(%r8,%rcx,4), %rax
	addq	%r8, %rax
	jmp	*%rax
	.section .rdata,"dr"
	.align 4
.L1328:
	.long	.L1326-.L1328
	.long	.L1446-.L1328
	.long	.L1447-.L1328
	.long	.L1448-.L1328
	.long	.L1449-.L1328
	.long	.L1450-.L1328
	.long	.L1451-.L1328
	.text
	.p2align 4,,10
	.p2align 3
.L1293:
	movl	$10, %r8d
	jmp	.L1289
	.p2align 4,,10
	.p2align 3
.L1294:
	movl	$9, %r8d
	jmp	.L1289
	.p2align 4,,10
	.p2align 3
.L1295:
	movl	$8, %r8d
	jmp	.L1289
	.p2align 4,,10
	.p2align 3
.L1296:
	movl	$7, %r8d
	jmp	.L1289
	.p2align 4,,10
	.p2align 3
.L1297:
	movl	$6, %r8d
	jmp	.L1289
	.p2align 4,,10
	.p2align 3
.L1298:
	movl	$5, %r8d
	jmp	.L1289
	.p2align 4,,10
	.p2align 3
.L1299:
	movzbl	23(%rdi), %eax
	leal	-16(%rax), %r8d
	cmpb	$48, %r8b
	ja	.L1324
	movabsq	$281474976776193, %r9
	btq	%r8, %r9
	jc	.L1325
.L1324:
	movl	$1687, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC82(%rip), %rcx
	call	_assert
	.p2align 4,,10
	.p2align 3
.L1300:
	movzbl	22(%rdi), %eax
	leal	-16(%rax), %r8d
	cmpb	$48, %r8b
	ja	.L1322
	movabsq	$281474976776193, %r9
	btq	%r8, %r9
	jnc	.L1322
	xorl	%r8d, %r8d
	cmpb	$16, %al
	setne	%r8b
	addl	$2, %r8d
	jmp	.L1307
	.p2align 4,,10
	.p2align 3
.L1357:
	testb	$2, 12(%rsi)
	je	.L1519
.L1361:
	movl	20(%rbx), %r9d
	testl	%r9d, %r9d
	jne	.L1363
	movl	24(%rbx), %eax
	cmpl	$58, %eax
	ja	.L1368
	movabsq	$432352161397997568, %rdx
	btq	%rax, %rdx
	jnc	.L1368
	.p2align 4
	.p2align 3
.L1507:
	movl	$200, 20(%rbx)
.L1363:
	movl	12(%rdi), %edx
	cmpl	$4, %edx
	je	.L1373
.L1521:
	jbe	.L1374
	cmpl	$5, %edx
	jne	.L1520
	movzbl	8(%r13), %eax
	movzwl	2(%rsi,%rax,2), %ecx
	movzbl	8(%rsi), %eax
	testw	%cx, %cx
	je	.L1391
	sall	$3, %ecx
	movw	%cx, -8(%rbx)
	jmp	.L1372
	.p2align 4,,10
	.p2align 3
.L1368:
	movl	12(%rdi), %edx
	movl	$201, 20(%rbx)
	cmpl	$4, %edx
	jne	.L1521
.L1373:
	movzbl	8(%r13), %eax
	movzwl	2(%rsi,%rax,2), %eax
	testw	%ax, %ax
	je	.L1380
	sall	$3, %eax
.L1381:
	movw	%ax, -8(%rbx)
	testw	%ax, %ax
	je	.L1522
	movzbl	8(%rsi), %eax
	jmp	.L1372
	.p2align 4,,10
	.p2align 3
.L1422:
	movl	$1, %eax
	jmp	.L1421
	.p2align 4,,10
	.p2align 3
.L1255:
	movl	$8, %eax
	movl	$4, 8(%rbx)
	movw	%ax, -8(%rbx)
	xorl	%eax, %eax
	movq	$1, 24(%rbx)
	movw	%ax, 16(%rbx)
	jmp	.L1284
	.p2align 4,,10
	.p2align 3
.L1254:
	movzbl	9(%rsi), %eax
	movl	$2, 8(%rbx)
	movl	$1, 16(%rbx)
	shrb	$3, %al
	andl	$15, %eax
	cmpb	$8, %al
	ja	.L1272
	leaq	.L1274(%rip), %rdx
	movzbl	%al, %eax
	movslq	(%rdx,%rax,4), %rax
	addq	%rdx, %rax
	jmp	*%rax
	.section .rdata,"dr"
	.align 4
.L1274:
	.long	.L1282-.L1274
	.long	.L1281-.L1274
	.long	.L1280-.L1274
	.long	.L1279-.L1274
	.long	.L1278-.L1274
	.long	.L1277-.L1274
	.long	.L1276-.L1274
	.long	.L1275-.L1274
	.long	.L1273-.L1274
	.text
	.p2align 4,,10
	.p2align 3
.L1275:
	movl	4(%rbp), %edx
	leaq	lookup.2(%rip), %rax
	movl	(%rax,%rdx,4), %ecx
	movl	$4, %edx
	call	ZydisRegisterEncode
	.p2align 4
	.p2align 3
.L1283:
	movzbl	9(%rsi), %edx
	movl	%eax, 24(%rbx)
	andl	$7, %edx
	je	.L1256
	subl	$1, %edx
	movl	$13, %ecx
	movzbl	%dl, %edx
	call	ZydisRegisterEncode
	movl	%eax, 20(%rbx)
	testl	%eax, %eax
	jne	.L1256
	movl	$1586, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC80(%rip), %rcx
	call	_assert
	.p2align 4,,10
	.p2align 3
.L1276:
	movzbl	9(%r13), %edx
	leaq	lookup.2(%rip), %rax
	movl	(%rax,%rdx,4), %ecx
	movl	$7, %edx
	call	ZydisRegisterEncode
	jmp	.L1283
	.p2align 4,,10
	.p2align 3
.L1277:
	movzbl	9(%r13), %edx
	leaq	lookup.2(%rip), %rax
	movl	(%rax,%rdx,4), %ecx
	movl	$6, %edx
	call	ZydisRegisterEncode
	jmp	.L1283
	.p2align 4,,10
	.p2align 3
.L1278:
	movzbl	9(%r13), %edx
	leaq	lookup.2(%rip), %rax
	movl	(%rax,%rdx,4), %ecx
	movl	$3, %edx
	call	ZydisRegisterEncode
	jmp	.L1283
	.p2align 4,,10
	.p2align 3
.L1279:
	movzbl	9(%r13), %edx
	leaq	lookup.2(%rip), %rax
	movl	(%rax,%rdx,4), %ecx
	movl	$2, %edx
	call	ZydisRegisterEncode
	jmp	.L1283
	.p2align 4,,10
	.p2align 3
.L1280:
	movzbl	9(%r13), %edx
	leaq	lookup.2(%rip), %rax
	movl	(%rax,%rdx,4), %ecx
	xorl	%edx, %edx
	call	ZydisRegisterEncode
	jmp	.L1283
	.p2align 4,,10
	.p2align 3
.L1281:
	movzbl	9(%r13), %ecx
	leaq	lookup.2(%rip), %rax
	movzbl	22(%r13), %edx
	movl	(%rax,%rcx,4), %ecx
	call	ZydisRegisterEncode
	jmp	.L1283
	.p2align 4,,10
	.p2align 3
.L1282:
	movzbl	9(%r13), %ecx
	leaq	lookup.2(%rip), %rax
	movzbl	21(%r13), %edx
	movl	(%rax,%rcx,4), %ecx
	call	ZydisRegisterEncode
	jmp	.L1283
	.p2align 4,,10
	.p2align 3
.L1273:
	movl	4(%rbp), %edx
	leaq	lookup.2(%rip), %rax
	movl	(%rax,%rdx,4), %ecx
	movl	$5, %edx
	call	ZydisRegisterEncode
	jmp	.L1283
	.p2align 4,,10
	.p2align 3
.L1358:
	movzbl	296(%rdi), %eax
	leal	-16(%rax), %edx
	andl	$239, %edx
	jne	.L1523
	cmpb	$16, 320(%rdi)
	jne	.L1524
	addl	$16, %eax
	movzbl	%al, %eax
	movw	%ax, -8(%rbx)
	movzbl	8(%rsi), %eax
	jmp	.L1372
	.p2align 4,,10
	.p2align 3
.L1519:
	movabsq	$137438953472, %rdx
	movq	32(%rdi), %rax
	testq	%rdx, %rax
	je	.L1362
	movl	$199, 20(%rbx)
	jmp	.L1363
	.p2align 4,,10
	.p2align 3
.L1362:
	movabsq	$274877906944, %rdx
	testq	%rdx, %rax
	jne	.L1507
	movabsq	$549755813888, %rdx
	testq	%rdx, %rax
	jne	.L1368
	movabsq	$1099511627776, %rdx
	testq	%rdx, %rax
	je	.L1366
	movl	$198, 20(%rbx)
	jmp	.L1363
	.p2align 4,,10
	.p2align 3
.L1517:
	cmpl	$1, %eax
	je	.L1266
.L1369:
	movl	$1180, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC5(%rip), %rcx
	call	_assert
	.p2align 4,,10
	.p2align 3
.L1374:
	movzbl	8(%r13), %eax
	movzwl	2(%rsi,%rax,2), %eax
	cmpl	$2, 16(%rbx)
	je	.L1525
	testw	%ax, %ax
	jne	.L1379
	cmpl	$4, 92(%rdi)
	jne	.L1526
.L1379:
	sall	$3, %eax
	movw	%ax, -8(%rbx)
	movzbl	8(%rsi), %eax
	jmp	.L1372
	.p2align 4,,10
	.p2align 3
.L1366:
	movabsq	$2199023255552, %rdx
	testq	%rdx, %rax
	je	.L1367
	movl	$202, 20(%rbx)
	jmp	.L1363
	.p2align 4,,10
	.p2align 3
.L1391:
	andl	$31, %eax
	cmpb	$1, %al
	jne	.L1527
	cmpw	$512, 56(%rdi)
	jne	.L1528
	cmpl	$5, 84(%rdi)
	ja	.L1394
	movl	84(%rdi), %eax
	leaq	.L1396(%rip), %rcx
	movslq	(%rcx,%rax,4), %rax
	addq	%rcx, %rax
	jmp	*%rax
	.section .rdata,"dr"
	.align 4
.L1396:
	.long	.L1401-.L1396
	.long	.L1400-.L1396
	.long	.L1399-.L1396
	.long	.L1398-.L1396
	.long	.L1397-.L1396
	.long	.L1395-.L1396
	.text
	.p2align 4,,10
	.p2align 3
.L1380:
	movzwl	56(%rdi), %edx
	testw	%dx, %dx
	je	.L1529
	movzbl	27(%r13), %ecx
	testb	%cl, %cl
	je	.L1530
	movzbl	26(%r13), %eax
	cmpb	$2, %al
	je	.L1384
	cmpb	$16, %al
	je	.L1385
	cmpb	$1, %al
	jne	.L1386
	movl	72(%rdi), %r8d
	movzbl	8(%rsi), %eax
	testl	%r8d, %r8d
	cmovne	%ecx, %edx
	movw	%dx, -8(%rbx)
	jmp	.L1372
	.p2align 4,,10
	.p2align 3
.L1367:
	btq	$42, %rax
	jnc	.L1361
	movl	$203, 20(%rbx)
	jmp	.L1363
	.p2align 4,,10
	.p2align 3
.L1518:
	andl	$7, %r9d
	jmp	.L1338
.L1286:
	addl	$41, %r8d
	andl	$63, %r8d
	cmpb	$9, %r8b
	ja	.L1308
	leaq	.L1310(%rip), %rcx
	movzbl	%r8b, %r8d
	movslq	(%rcx,%r8,4), %rax
	addq	%rcx, %rax
	jmp	*%rax
	.section .rdata,"dr"
	.align 4
.L1310:
	.long	.L1317-.L1310
	.long	.L1316-.L1310
	.long	.L1315-.L1310
	.long	.L1314-.L1310
	.long	.L1308-.L1310
	.long	.L1308-.L1310
	.long	.L1313-.L1310
	.long	.L1312-.L1310
	.long	.L1311-.L1310
	.long	.L1309-.L1310
	.text
.L1309:
	movb	$0, -16(%rbx)
	movq	%rdx, %r8
	xorl	%r9d, %r9d
	movq	%rdi, %rdx
	movq	%r13, %rcx
	call	ZydisDecodeOperandMemory.isra.0
	movl	$3, 16(%rbx)
	movl	8(%rbx), %eax
	.p2align 4
	.p2align 3
.L1343:
	testl	%eax, %eax
	jne	.L1346
	movzbl	(%rsi), %r9d
.L1308:
	andl	$63, %r9d
	cmpb	$27, %r9b
	je	.L1350
	cmpb	$28, %r9b
	je	.L1531
	movl	$1887, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC89(%rip), %rcx
	call	_assert
	.p2align 4,,10
	.p2align 3
.L1525:
	testw	%ax, %ax
	jne	.L1532
	movzbl	23(%rdi), %eax
	movl	$3, -4(%rbx)
	movw	%ax, -8(%rbx)
	movzbl	8(%rsi), %eax
	jmp	.L1372
	.p2align 4,,10
	.p2align 3
.L1431:
	movl	$-2146435059, %eax
	jmp	.L1247
.L1428:
	movl	$907, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC96(%rip), %rcx
	call	_assert
	.p2align 4,,10
	.p2align 3
.L1385:
	movl	72(%rdi), %eax
	testl	%eax, %eax
	jne	.L1510
	movl	%edx, %eax
	shrw	$2, %ax
	jmp	.L1381
	.p2align 4,,10
	.p2align 3
.L1350:
	cmpb	$1, %r15b
	ja	.L1533
	movl	$4, 8(%rbx)
	movzbl	8(%r13), %eax
	movzwl	2(%rsi,%rax,2), %eax
	sall	$3, %eax
	movw	%ax, -8(%rbx)
	movzbl	9(%rsi), %edx
	andl	$63, %edx
	cmpb	$5, %dl
	movzbl	%r15b, %edx
	leaq	(%rdx,%rdx,2), %rcx
	je	.L1534
	movq	288(%rdi,%rcx,8), %rcx
.L1355:
	leaq	(%rdx,%rdx,2), %rdx
	movq	%rcx, 24(%rbx)
	addl	$1, %r15d
	movzwl	280(%rdi,%rdx,8), %edx
	movw	%dx, 16(%rbx)
	jmp	.L1356
.L1515:
	movzbl	8(%r11), %eax
	cmpb	$2, %al
	je	.L1425
	cmpb	$3, %al
	jne	.L1252
	movb	$9, 8(%r11)
	jmp	.L1252
.L1400:
	movl	$256, %r9d
	movl	$4, %edx
	movl	$16, %ecx
	movw	%r9w, -8(%rbx)
	.p2align 4
	.p2align 3
.L1406:
	movl	%edx, -4(%rbx)
	movl	72(%rdi), %eax
	movw	%cx, (%rbx)
	cmpl	$4, %eax
	ja	.L1410
	cmpl	$2, %eax
	ja	.L1511
	testl	%eax, %eax
	je	.L1415
.L1413:
	movl	$1159, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC5(%rip), %rcx
	call	_assert
	.p2align 4,,10
	.p2align 3
.L1397:
	movl	$256, %r8d
	movl	$3, %edx
	movl	$16, %ecx
	movw	%r8w, -8(%rbx)
	jmp	.L1406
.L1395:
	movl	$256, %ecx
	movl	$2, %edx
	movw	%cx, -8(%rbx)
	movl	$16, %ecx
	jmp	.L1406
.L1401:
	movl	$512, %eax
	movw	%ax, -8(%rbx)
	movzbl	28(%r13), %eax
	subl	$10, %eax
	cmpb	$15, %al
	ja	.L1402
	leaq	.L1404(%rip), %rcx
	movzbl	%al, %eax
	movslq	(%rcx,%rax,4), %rax
	addq	%rcx, %rax
	jmp	*%rax
	.section .rdata,"dr"
	.align 4
.L1404:
	.long	.L1509-.L1404
	.long	.L1409-.L1404
	.long	.L1509-.L1404
	.long	.L1452-.L1404
	.long	.L1508-.L1404
	.long	.L1408-.L1404
	.long	.L1508-.L1404
	.long	.L1403-.L1404
	.long	.L1509-.L1404
	.long	.L1452-.L1404
	.long	.L1508-.L1404
	.long	.L1403-.L1404
	.long	.L1509-.L1404
	.long	.L1452-.L1404
	.long	.L1508-.L1404
	.long	.L1403-.L1404
	.text
.L1398:
	movl	$128, %eax
	movl	$2, %edx
	movl	$8, %ecx
	movw	%ax, -8(%rbx)
	jmp	.L1406
.L1399:
	movl	$128, %edx
	movl	$8, %ecx
	movw	%dx, -8(%rbx)
	movl	$3, %edx
	jmp	.L1406
.L1311:
	cmpb	$0, 272(%rdi)
	je	.L1535
	movq	264(%rdi), %rdx
	movl	$2, 8(%rbx)
	movl	$2, %eax
	movl	$1, 16(%rbx)
	movb	$1, 40(%rbx)
	movq	%rdx, 48(%rbx)
.L1346:
	movl	12(%rdi), %edx
	subl	$4, %edx
	cmpl	$1, %edx
	ja	.L1342
	cmpb	$8, 272(%rdi)
	jne	.L1342
	movzbl	29(%r13), %edx
	imulq	48(%rbx), %rdx
	movq	%rdx, 48(%rbx)
	jmp	.L1342
.L1312:
	movb	$0, -16(%rbx)
	movq	%rdx, %r8
	xorl	%r9d, %r9d
	movq	%rdi, %rdx
	movq	%r13, %rcx
	call	ZydisDecodeOperandMemory.isra.0
	movl	$2, 16(%rbx)
	movl	8(%rbx), %eax
	jmp	.L1343
.L1313:
	movzbl	296(%rdi), %eax
	subl	$16, %eax
	testb	$-17, %al
	jne	.L1536
	cmpb	$16, 320(%rdi)
	jne	.L1537
	movq	288(%rdi), %rdx
	movl	$3, 8(%rbx)
	movl	$3, %eax
	movl	%edx, 20(%rbx)
	movq	312(%rdi), %rdx
	movw	%dx, 16(%rbx)
	jmp	.L1346
.L1314:
	movl	$9, %r9d
.L1505:
	movq	%rdx, %r8
	movq	%r13, %rcx
	movq	%rdi, %rdx
	call	ZydisDecodeOperandMemory.isra.0
	movl	$4, 16(%rbx)
	movl	8(%rbx), %eax
	jmp	.L1343
.L1315:
	movl	$8, %r9d
	jmp	.L1505
.L1316:
	movl	$7, %r9d
	jmp	.L1505
.L1317:
	movq	%rdx, %r8
	xorl	%r9d, %r9d
	movq	%rdi, %rdx
	movq	%r13, %rcx
	call	ZydisDecodeOperandMemory.isra.0
	movl	8(%rbx), %eax
	jmp	.L1343
.L1408:
	movl	$256, %r10d
	movw	%r10w, -8(%rbx)
.L1508:
	movl	$3, %edx
.L1509:
	movl	$32, %ecx
	jmp	.L1406
.L1452:
	movl	$6, %edx
	movl	$64, %ecx
	jmp	.L1406
.L1403:
	movl	$3, %edx
	movl	$64, %ecx
	jmp	.L1406
.L1409:
	movl	$256, %r11d
	movl	$32, %ecx
	movw	%r11w, -8(%rbx)
	jmp	.L1406
	.p2align 4,,10
	.p2align 3
.L1410:
	subl	$10, %eax
	cmpl	$1, %eax
	ja	.L1413
	sall	$2, %ecx
.L1511:
	movw	%cx, -8(%rbx)
	jmp	.L1415
	.p2align 4,,10
	.p2align 3
.L1384:
	movl	72(%rdi), %eax
	testl	%eax, %eax
	jne	.L1510
	movl	%edx, %eax
	shrw	%ax
	jmp	.L1381
	.p2align 4,,10
	.p2align 3
.L1510:
	movw	%cx, -8(%rbx)
	movzbl	8(%rsi), %eax
	jmp	.L1372
.L1531:
	movzbl	%r15b, %eax
	leaq	(%rax,%rax,2), %rax
	cmpb	$0, 281(%rdi,%rax,8)
	jne	.L1350
	movl	$1864, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC86(%rip), %rcx
	call	_assert
	.p2align 4,,10
	.p2align 3
.L1534:
	cmpb	$8, 296(%rdi,%rcx,8)
	jne	.L1538
	movq	288(%rdi,%rcx,8), %rcx
	andl	$15, %ecx
	jmp	.L1355
.L1425:
	cmpl	$2, 32(%r11)
	setne	%al
	addl	$8, %eax
	movb	%al, 8(%r11)
	jmp	.L1252
.L1326:
	movl	$1776, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC5(%rip), %rcx
	call	_assert
.L1257:
	movl	$1512, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC5(%rip), %rcx
	call	_assert
.L1524:
	movl	$1173, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC84(%rip), %rcx
	call	_assert
.L1523:
	movl	$1171, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC83(%rip), %rcx
	call	_assert
.L1272:
	movl	$1579, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC5(%rip), %rcx
	call	_assert
.L1520:
	movl	$1167, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC5(%rip), %rcx
	call	_assert
.L1402:
	movl	$1113, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC5(%rip), %rcx
	call	_assert
.L1285:
	cmpl	$2, %eax
	je	.L1357
	cmpl	$3, %eax
	je	.L1358
	jbe	.L1266
	jmp	.L1359
.L1386:
	movl	$1051, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC5(%rip), %rcx
	call	_assert
.L1533:
	movl	$1867, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC87(%rip), %rcx
	call	_assert
.L1322:
	movl	$1681, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC81(%rip), %rcx
	call	_assert
.L1530:
	movl	$1019, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC93(%rip), %rcx
	call	_assert
.L1514:
	movl	$1599, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC79(%rip), %rcx
	call	_assert
.L1532:
	movl	$998, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC90(%rip), %rcx
	call	_assert
.L1529:
	movl	$1018, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC92(%rip), %rcx
	call	_assert
.L1394:
	movl	$1142, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC5(%rip), %rcx
	call	_assert
.L1535:
	movl	$1829, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC85(%rip), %rcx
	call	_assert
.L1538:
	movl	$1873, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC88(%rip), %rcx
	call	_assert
.L1318:
	movl	$1667, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC81(%rip), %rcx
	call	_assert
.L1320:
	movl	$1674, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC81(%rip), %rcx
	call	_assert
.L1537:
	movl	$1816, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC84(%rip), %rcx
	call	_assert
.L1536:
	movl	$1814, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC83(%rip), %rcx
	call	_assert
.L1528:
	movl	$1068, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC68(%rip), %rcx
	call	_assert
.L1527:
	movl	$1067, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC95(%rip), %rcx
	call	_assert
.L1522:
	movl	$1054, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC94(%rip), %rcx
	call	_assert
.L1526:
	movl	$1003, %r8d
	leaq	.LC0(%rip), %rdx
	leaq	.LC91(%rip), %rcx
	call	_assert
	nop
	.seh_endproc
	.p2align 4
	.globl	ZydisDecoderDecodeFull
	.def	ZydisDecoderDecodeFull;	.scl	2;	.type	32;	.endef
	.seh_proc	ZydisDecoderDecodeFull
ZydisDecoderDecodeFull:
	subq	$88, %rsp
	.seh_stackalloc	88
	.seh_endprologue
	testq	%rcx, %rcx
	je	.L1543
	testq	%r9, %r9
	je	.L1543
	testq	%rdx, %rdx
	je	.L1543
	cmpq	$0, 128(%rsp)
	je	.L1543
	movl	$-2145386496, %eax
	testq	%r8, %r8
	je	.L1539
	movl	$-2146435059, %eax
	testb	$1, 8(%rcx)
	jne	.L1539
	movq	%r9, 32(%rsp)
	movq	%r9, 120(%rsp)
	movq	%r8, %r9
	movq	%rdx, %r8
	leaq	48(%rsp), %rdx
	movq	%rcx, 96(%rsp)
	call	ZydisDecoderDecodeInstruction
	testl	%eax, %eax
	js	.L1539
	movq	120(%rsp), %r10
	movq	96(%rsp), %rcx
	leaq	48(%rsp), %rdx
	movq	128(%rsp), %r9
	movzbl	24(%r10), %eax
	movq	%r10, %r8
	movl	%eax, 32(%rsp)
	call	ZydisDecoderDecodeOperands
	testl	%eax, %eax
	js	.L1539
	movq	120(%rsp), %r10
	movl	$10, %eax
	xorl	%edx, %edx
	movzbl	24(%r10), %ecx
	subl	%ecx, %eax
	cltq
	leaq	(%rax,%rax,4), %r8
	movzbl	%cl, %eax
	leaq	(%rax,%rax,4), %rax
	salq	$4, %r8
	salq	$4, %rax
	addq	128(%rsp), %rax
	movq	%rax, %rcx
	call	memset
	movl	$1048576, %eax
.L1539:
	addq	$88, %rsp
	ret
	.p2align 4,,10
	.p2align 3
.L1543:
	movl	$-2146435068, %eax
	addq	$88, %rsp
	ret
	.seh_endproc
	.section .rdata,"dr"
	.align 32
indices.0:
	.long	27
	.long	28
	.long	27
	.long	28
	.long	0
	.long	0
	.long	0
	.long	0
	.align 32
bases.1:
	.long	24
	.long	24
	.long	26
	.long	26
	.long	27
	.long	28
	.long	26
	.long	24
	.align 8
lookup.3:
	.long	2
	.long	3
	.long	4
	.set	lookup.2,lookup.3
lookup.4:
	.ascii "@"
	.ascii "\10"
	.align 16
lookup.5:
	.ascii "@\0\0 \20\20  "
	.ascii "\4\0\0\2\1\1\2\2"
	.align 8
lookup.6:
	.ascii "@\10 "
	.ascii "\10\0\0"
	.ascii " \0\0"
	.align 16
lookup.7:
	.ascii "@\4\20\0\20\20  "
	.ascii "\4\0\0\0\1\1\2\2"
	.ascii "\20\0\0\0\4\4\10\10"
	.align 16
lookup.8:
	.ascii "@\4\20 \20\20  "
	.ascii "\4\0\0\2\1\1\2\2"
	.ascii "\20\0\0\10\4\4\10\10"
	.align 32
broadcasts.9:
	.long	0
	.long	1
	.long	2
	.long	3
	.long	4
	.long	5
	.long	6
	.long	7
	.long	8
	.long	9
	.long	10
	.long	11
	.long	12
	.align 16
broadcasts.10:
	.long	0
	.long	0
	.long	0
	.long	1
	.long	2
	.long	3
scales.11:
	.ascii "\4\10\20"
	.ascii "\2\2\2"
scales.12:
	.ascii "\10 @"
scales.14:
	.ascii "\4\10\20"
scales.15:
	.ascii "\10\20 "
scales.16:
	.ascii "\2\4\10"
	.set	scales.13,scales.16
scales.17:
	.ascii "\0\1\2\4\10\20"
scales.18:
	.ascii "\20 @"
	.align 32
broadcasts.19:
	.long	0
	.long	0
	.long	0
	.long	0
	.long	0
	.long	0
	.long	2
	.long	3
	.long	4
	.long	1
	.long	2
	.long	3
	.align 8
scales.20:
	.ascii "\10\20 "
	.ascii "\10\20 "
	.ascii "\2\2\2"
	.ascii "\4\4\4"
	.align 32
broadcasts.21:
	.long	0
	.long	0
	.long	0
	.long	0
	.long	0
	.long	0
	.long	0
	.long	0
	.long	0
	.long	3
	.long	4
	.long	5
	.long	2
	.long	3
	.long	4
	.long	1
	.long	2
	.long	3
	.align 16
scales.22:
	.ascii "\20 @"
	.ascii "\20 @"
	.ascii "\20 @"
	.ascii "\2\2\2"
	.ascii "\4\4\4"
	.ascii "\10\10\10"
element_sizes.23:
	.ascii "\0\10\20 @\200"
	.align 2
lookup.24:
	.word	128
	.word	256
	.word	512
	.align 16
broadcasts.25:
	.long	0
	.long	1
	.long	2
	.long	3
	.long	4
	.long	5
	.long	7
	.align 2
lookup.27:
	.word	128
	.word	256
	.set	lookup.26,lookup.27
	.align 32
mapping.28:
	.quad	0
	.quad	16384
	.quad	32768
	.quad	49152
	.align 32
mapping.29:
	.quad	0
	.quad	4096
	.quad	8192
	.quad	12288
	.align 32
mapping.30:
	.quad	0
	.quad	1024
	.quad	2048
	.quad	3072
	.align 16
lookup.31:
	.ascii "\1\0\1\1\1\0\0\0\1\0\0\0\0\0\0\0"
	.align 16
available_regs.32:
	.ascii "\377\10\10\10\10\10\6\10\10\10\10\4"
	.ascii "\377\20\10\10 \10\6\10\20\10\10\4"
	.align 8
mask_rm.33:
	.ascii "\0\17\7\7\37\17\7\7\17\17\7\17"
	.align 8
mask_reg.34:
	.ascii "\0\37\7\7\37\37\7\7\17\17\37\17"
	.align 32
lookup.35:
	.ascii "\1\1\1\1\1\1\1\1"
	.ascii "\1\0\0\0\0\0\0\0"
	.ascii "\1\1\1\1\1\1\1\1"
	.ascii "\1\1\1\1\1\1\1\1"
	.ascii "\1\0\0\0\0\0\0\0"
	.ascii "\1\0\0\0\0\0\0\0"
	.ascii "\1\0\0\0\0\0\0\0"
	.ascii "\1\0\0\0\0\0\0\0"
	.ascii "\1\1\1\1\1\1\1\1"
	.ascii "\1\1\1\1\1\1\1\1"
	.ascii "\1\1\1\1\1\0\1\1"
	.ascii "\1\1\1\0\0\0\0\0"
	.ascii "\1\0\1\0\0\0\0\0"
	.ascii "\1\1\1\0\0\0\0\0"
	.ascii "\1\1\1\0\1\1\1\1"
	.ascii "\1\1\1\0\0\0\0\0"
	.ascii "\1\0\1\0\0\0\0\0"
	.ascii "\1\1\1\0\0\0\0\0"
	.ascii "\1\0\0\1\1\1\1\1"
	.ascii "\1\0\0\0\0\0\0\0"
	.ascii "\1\0\0\0\1\1\1\1"
	.ascii "\1\0\0\0\0\0\0\0"
	.ascii "\1\0\0\1\1\1\1\1"
	.ascii "\1\0\0\0\0\0\0\0"
	.ascii "\1\0\0\0\1\1\1\1"
	.ascii "\1\0\0\0\0\0\0\0"
	.align 16
address_size_map.36:
	.ascii "\20  \20@ \0"
	.space 1
	.ascii "\20\20  @@\0"
	.space 1
	.ascii "    @@\0"
	.space 1
	.align 32
operand_size_map.37:
	.ascii "\20  \20 \20@@"
	.ascii "\20  \20 \20@@"
	.ascii "\20\20    @@"
	.ascii "\20  \20 \20  "
	.ascii "\20  \20@\20@@"
	.ascii "\20  \20@@@@"
	.ascii "      @@"
	.ascii "    @@@@"
	.ident	"GCC: (MinGW-W64 x86_64-ucrt-posix-seh, built by Brecht Sanders, r3) 16.2.0"
	.def	_assert;	.scl	2;	.type	32;	.endef
	.def	ZydisRegisterEncode;	.scl	2;	.type	32;	.endef
	.def	memset;	.scl	2;	.type	32;	.endef
	.def	ZydisDecoderTreeGetChildNode;	.scl	2;	.type	32;	.endef
	.def	ZydisGetInstructionDefinition;	.scl	2;	.type	32;	.endef
	.def	ZydisGetInstructionEncodingInfo;	.scl	2;	.type	32;	.endef
	.def	ZydisGetAccessedFlags;	.scl	2;	.type	32;	.endef
	.def	ZydisGetOperandDefinitions;	.scl	2;	.type	32;	.endef
	.def	ZydisRegisterGetWidth;	.scl	2;	.type	32;	.endef
	.def	ZydisGetElementInfo;	.scl	2;	.type	32;	.endef
	.section	.rdata$.refptr.zydis_decoder_tree_root, "dr"
	.p2align	3, 0
	.globl	.refptr.zydis_decoder_tree_root
	.linkonce	discard
.refptr.zydis_decoder_tree_root:
	.quad	zydis_decoder_tree_root
