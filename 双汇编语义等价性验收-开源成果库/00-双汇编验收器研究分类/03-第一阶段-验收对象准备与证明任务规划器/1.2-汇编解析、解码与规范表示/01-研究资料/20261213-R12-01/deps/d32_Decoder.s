	.file	"Decoder.c"
	.text
	.section .rdata,"dr"
LC0:
	.ascii "deps/zydis/src/Decoder.c\0"
LC1:
	.ascii "instruction\0"
	.align 4
LC2:
	.ascii "!(instruction->attributes & (1ULL << 0))\0"
	.align 4
LC3:
	.ascii "instruction->raw.modrm.offset == instruction->length - 1\0"
	.text
	.p2align 4
	.def	_ZydisDecodeModRM;	.scl	3;	.type	32;	.endef
_ZydisDecodeModRM:
LFB125:
	.cfi_startproc
	pushl	%ebp
	.cfi_def_cfa_offset 8
	.cfi_offset 5, -8
	pushl	%edi
	.cfi_def_cfa_offset 12
	.cfi_offset 7, -12
	pushl	%esi
	.cfi_def_cfa_offset 16
	.cfi_offset 6, -16
	pushl	%ebx
	.cfi_def_cfa_offset 20
	.cfi_offset 3, -20
	subl	$12, %esp
	.cfi_def_cfa_offset 32
	testl	%eax, %eax
	je	L7
	movl	%edx, %ebx
	movl	32(%eax), %edx
	xorl	%ebp, %ebp
	movl	36(%eax), %ecx
	movl	%edx, %esi
	andl	$1, %esi
	orl	%ebp, %esi
	jne	L8
	movzbl	8(%eax), %esi
	movzbl	250(%eax), %edi
	subl	$1, %esi
	cmpl	%esi, %edi
	jne	L9
	orl	$1, %edx
	movl	%ecx, 36(%eax)
	movl	%edx, 32(%eax)
	movl	%ebx, %edx
	shrb	$6, %dl
	movb	%dl, 247(%eax)
	movl	%ebx, %edx
	andl	$7, %ebx
	shrb	$3, %dl
	movb	%bl, 249(%eax)
	andl	$7, %edx
	movb	%dl, 248(%eax)
	addl	$12, %esp
	.cfi_remember_state
	.cfi_def_cfa_offset 20
	popl	%ebx
	.cfi_restore 3
	.cfi_def_cfa_offset 16
	popl	%esi
	.cfi_restore 6
	.cfi_def_cfa_offset 12
	popl	%edi
	.cfi_restore 7
	.cfi_def_cfa_offset 8
	popl	%ebp
	.cfi_restore 5
	.cfi_def_cfa_offset 4
	ret
L7:
	.cfi_restore_state
	movl	$685, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC1, (%esp)
	call	__assert
L9:
	movl	$687, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC3, (%esp)
	call	__assert
L8:
	movl	$686, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC2, (%esp)
	call	__assert
	.cfi_endproc
LFE125:
	.section .rdata,"dr"
LC4:
	.ascii "context\0"
LC5:
	.ascii "definition\0"
	.align 4
LC6:
	.ascii "context->vector_unified.LL < (sizeof(lookup) / sizeof((lookup)[0]))\0"
	.align 4
LC7:
	.ascii "vector_length < (sizeof(lookup) / sizeof((lookup)[0]))\0"
	.align 4
LC8:
	.ascii "instruction->raw.modrm.mod != 3\0"
LC9:
	.ascii "def->element_size\0"
	.align 4
LC10:
	.ascii "def->element_size < (sizeof(element_sizes) / sizeof((element_sizes)[0]))\0"
LC11:
	.ascii "evex_b < 2\0"
	.align 4
LC12:
	.ascii "!evex_b || ((!context->vector_unified.W && (context->evex.element_size == 16 || context->evex.element_size == 32)) || ( context->vector_unified.W && context->evex.element_size == 64))\0"
	.align 4
LC13:
	.ascii "!evex_b || def->functionality == ZYDIS_EVEX_FUNC_BC\0"
LC14:
	.ascii "size_index < 3\0"
LC15:
	.ascii "!context->vector_unified.W\0"
	.align 4
LC16:
	.ascii "(context->evex.element_size == 16) || (context->evex.element_size == 32)\0"
	.align 4
LC17:
	.ascii "context->evex.element_size == 32\0"
	.align 4
LC18:
	.ascii "context->evex.element_size == 64\0"
LC19:
	.ascii "0\0"
	.align 4
LC20:
	.ascii "context->vector_unified.W == 0\0"
	.align 4
LC21:
	.ascii "(instruction->avx.vector_length == 256) || (instruction->avx.vector_length == 512)\0"
	.align 4
LC22:
	.ascii "instruction->avx.vector_length == 512\0"
	.align 4
LC23:
	.ascii "context->evex.element_size == 16\0"
	.align 4
LC24:
	.ascii "instruction->raw.modrm.mod == 3\0"
	.align 4
LC25:
	.ascii "!instruction->avx.broadcast.mode\0"
	.align 4
LC26:
	.ascii "def->broadcast < (sizeof(broadcasts) / sizeof((broadcasts)[0]))\0"
LC27:
	.ascii "!index || !def->broadcast\0"
	.align 4
LC28:
	.ascii "instruction->raw.mvex.SSS < (sizeof(lookup[index]) / sizeof((lookup[index])[0]))\0"
LC29:
	.ascii "index < 2\0"
	.text
	.p2align 4
	.def	_ZydisSetAVXInformation;	.scl	3;	.type	32;	.endef
_ZydisSetAVXInformation:
LFB137:
	.cfi_startproc
	subl	$40, %esp
	.cfi_def_cfa_offset 44
	movl	%ebx, 24(%esp)
	testl	%eax, %eax
	.cfi_offset 3, -20
	je	L290
	testl	%edx, %edx
	je	L291
	testl	%ecx, %ecx
	je	L292
	movl	12(%edx), %ebx
	movl	%edi, 32(%esp)
	.cfi_offset 7, -12
	movl	%eax, %edi
	cmpl	$4, %ebx
	je	L14
	ja	L15
	cmpl	$2, %ebx
	je	L16
	cmpl	$3, %ebx
	jne	L10
	movzbl	11(%eax), %eax
	cmpb	$1, %al
	ja	L293
	movzwl	_lookup.26(%eax,%eax), %eax
	movw	%ax, 48(%edx)
	testb	$7, 15(%ecx)
	je	L10
	movb	$1, 60(%edx)
	movzbl	15(%ecx), %eax
	andl	$7, %eax
	movl	_broadcasts.25(,%eax,4), %eax
	movl	%eax, 64(%edx)
L10:
	movl	24(%esp), %ebx
	.cfi_remember_state
	.cfi_restore 3
	movl	32(%esp), %edi
	.cfi_restore 7
	addl	$40, %esp
	.cfi_def_cfa_offset 4
	ret
	.p2align 4,,10
	.p2align 3
L15:
	.cfi_restore_state
	cmpl	$5, %ebx
	jne	L10
	movzbl	16(%ecx), %ebx
	movl	$512, %eax
	movw	%ax, 48(%edx)
	andl	$7, %ebx
	movzbl	%bl, %eax
	movzbl	15(%ecx), %ebx
	testb	%bl, %bl
	jns	L91
	testb	%al, %al
	jne	L294
	movl	%ebx, %ecx
	movl	$1, %eax
	andl	$31, %ecx
	cmpb	$21, %cl
	ja	L295
L101:
	cmpb	$9, %cl
	jbe	L296
	movl	$1, %ebx
	sall	%cl, %ebx
	testl	$2760704, %ebx
	jne	L121
	testl	$1163264, %ebx
	jne	L122
	andl	$269312, %ebx
	jne	L297
L124:
	movl	$2882, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC19, (%esp)
	movl	%esi, 28(%esp)
	movl	%ebp, 36(%esp)
	.cfi_remember_state
	.cfi_offset 6, -16
	.cfi_offset 5, -8
	call	__assert
	.p2align 4,,10
	.p2align 3
L16:
	.cfi_restore_state
	movzbl	11(%eax), %eax
	cmpb	$1, %al
	ja	L298
	movzwl	_lookup.27(%eax,%eax), %eax
	movl	24(%esp), %ebx
	.cfi_remember_state
	.cfi_restore 3
	movl	32(%esp), %edi
	.cfi_restore 7
	movw	%ax, 48(%edx)
	addl	$40, %esp
	.cfi_def_cfa_offset 4
	ret
	.p2align 4,,10
	.p2align 3
L14:
	.cfi_restore_state
	movl	%esi, 28(%esp)
	movl	%ebp, 36(%esp)
	movzbl	11(%eax), %ebx
	movb	%bl, 15(%esp)
	movzbl	15(%ecx), %ebx
	movb	%bl, 22(%esp)
	andl	$3, %ebx
	.cfi_remember_state
	.cfi_offset 6, -16
	.cfi_offset 5, -8
	movl	%ebx, %esi
	movl	%esi, %eax
	leal	-1(%esi), %ebx
	testb	%al, %al
	movzbl	15(%esp), %eax
	cmove	%eax, %ebx
	cmpb	$2, %bl
	ja	L299
	movzbl	%bl, %eax
	movl	%eax, %ebp
	movzwl	_lookup.24(%eax,%eax), %eax
	movw	%ax, 48(%edx)
	movw	%ax, 20(%esp)
	movzbl	22(%esp), %eax
	movl	%eax, %ebx
	shrb	$2, %bl
	movl	%ebx, %esi
	andl	$31, %esi
	movl	%esi, %ebx
	movb	%bl, 22(%edi)
	movzbl	247(%edx), %ebx
	testb	$124, %al
	je	L24
	cmpb	$3, %bl
	je	L300
	movzbl	16(%ecx), %ebx
	movb	%bl, 23(%esp)
	andl	$7, %ebx
	movzbl	%bl, %eax
	je	L301
	cmpb	$5, %al
	ja	L302
	movzbl	_element_sizes.23(%eax), %ebx
	movl	%eax, 16(%esp)
	movl	%esi, %eax
	movb	%bl, 22(%esp)
	movb	%bl, 23(%edi)
	cmpb	$16, %al
	ja	L28
	movzbl	%al, %eax
	jmp	*L30(,%eax,4)
	.section .rdata,"dr"
	.align 4
L30:
	.long	L28
	.long	L45
	.long	L44
	.long	L43
	.long	L42
	.long	L41
	.long	L40
	.long	L39
	.long	L38
	.long	L37
	.long	L36
	.long	L35
	.long	L34
	.long	L33
	.long	L32
	.long	L31
	.long	L29
	.text
	.p2align 4,,10
	.p2align 3
L91:
	.cfi_restore_state
	testb	%al, %al
	jne	L303
	movl	%ebx, %ecx
	andl	$31, %ecx
	cmpb	$21, %cl
	jbe	L101
	cmpb	$24, %cl
	je	L304
	ja	L284
	cmpb	$22, %cl
	je	L129
L281:
	movl	$23, %ecx
L130:
	cmpb	$0, 241(%edx)
	jne	L305
	movzbl	%al, %ebx
	movb	%cl, 24(%edi)
	movzbl	_lookup.4(%ebx), %ebx
	movb	%bl, 25(%edi)
	.p2align 4
	.p2align 3
L118:
	cmpb	$3, 247(%edx)
	je	L173
	cmpb	$0, 240(%edx)
	je	L173
	movb	$1, 81(%edx)
L173:
	movl	24(%esp), %ebx
	.cfi_restore 3
	movl	32(%esp), %edi
	.cfi_restore 7
	movl	$2, 52(%edx)
	movzbl	243(%edx), %eax
	addl	$248, %eax
	movl	%eax, 56(%edx)
	addl	$40, %esp
	.cfi_def_cfa_offset 4
	ret
	.p2align 4,,10
	.p2align 3
L24:
	.cfi_def_cfa_offset 44
	.cfi_offset 3, -20
	.cfi_offset 5, -8
	.cfi_offset 6, -16
	.cfi_offset 7, -12
	cmpb	$3, %bl
	jne	L306
L53:
	movzbl	17(%ecx), %eax
	testb	$60, %al
	je	L81
	movl	64(%edx), %ebx
	testl	%ebx, %ebx
	jne	L307
	movb	$1, 60(%edx)
	movzbl	17(%ecx), %eax
	movl	%eax, %ebx
	shrb	$2, %bl
	andl	$15, %ebx
	cmpb	$12, %bl
	ja	L308
	movzbl	%bl, %ebx
	movl	_broadcasts.9(,%ebx,4), %ebx
	movl	%ebx, 64(%edx)
L81:
	cmpb	$0, 243(%edx)
	je	L84
	movzbl	16(%ecx), %ebx
	shrb	$3, %bl
	andl	$3, %ebx
	cmpb	$2, %bl
	je	L85
	cmpb	$3, %bl
	je	L86
	.p2align 4
	.p2align 3
L84:
	movzbl	245(%edx), %ebx
	andl	$3, %eax
	movl	%ebx, %ecx
	addl	$248, %ebx
	movl	%ebx, 56(%edx)
	cmpb	$1, %al
	je	L175
	cmpb	$2, %al
	je	L88
	testb	%al, %al
	jne	L89
	movzbl	240(%edx), %eax
	addl	$2, %eax
L87:
	testb	%cl, %cl
	movl	$1, %ecx
	movl	28(%esp), %esi
	.cfi_remember_state
	.cfi_restore 6
	movl	36(%esp), %ebp
	.cfi_restore 5
	cmove	%ecx, %eax
	movl	24(%esp), %ebx
	.cfi_restore 3
	movl	32(%esp), %edi
	.cfi_restore 7
	movl	%eax, 52(%edx)
	addl	$40, %esp
	.cfi_def_cfa_offset 4
	ret
	.p2align 4,,10
	.p2align 3
L85:
	.cfi_restore_state
	movzbl	15(%esp), %eax
	addl	$1, %eax
	movl	%eax, 68(%edx)
L86:
	movb	$1, 80(%edx)
	movzbl	17(%ecx), %eax
	jmp	L84
	.p2align 4,,10
	.p2align 3
L88:
	movzbl	240(%edx), %eax
	addl	$4, %eax
	jmp	L87
	.p2align 4,,10
	.p2align 3
L175:
	movl	$3, %eax
	jmp	L87
	.p2align 4,,10
	.p2align 3
L296:
	.cfi_restore 5
	.cfi_restore 6
	cmpb	$7, %cl
	ja	L309
	cmpb	$3, %cl
	jbe	L144
	movb	$64, 25(%edi)
	movb	%cl, 24(%edi)
	jmp	L118
	.p2align 4,,10
	.p2align 3
L303:
	movb	$1, 60(%edx)
	movzbl	16(%ecx), %ebx
	andl	$7, %ebx
	cmpb	$3, %bl
	je	L94
	ja	L95
	cmpb	$1, %bl
	je	L96
	cmpb	$2, %bl
	jne	L98
	movzbl	15(%ecx), %ecx
	movl	$4, 64(%edx)
	andl	$31, %ecx
	cmpb	$21, %cl
	ja	L102
L275:
	movl	$1, %eax
	jmp	L101
	.p2align 4,,10
	.p2align 3
L297:
	movzbl	241(%edx), %ebx
	cmpb	$7, %bl
	ja	L310
	movzbl	_lookup.8(%ebx,%eax,8), %ebx
	movb	%bl, 25(%edi)
L144:
	movb	%cl, 24(%edi)
	cmpb	$22, %cl
	ja	L118
	movzbl	%cl, %ecx
	jmp	*L146(,%ecx,4)
	.section .rdata,"dr"
	.align 4
L146:
	.long	L118
	.long	L118
	.long	L151
	.long	L150
	.long	L118
	.long	L118
	.long	L118
	.long	L118
	.long	L118
	.long	L118
	.long	L149
	.long	L149
	.long	L149
	.long	L147
	.long	L148
	.long	L148
	.long	L148
	.long	L147
	.long	L142
	.long	L118
	.long	L141
	.long	L118
	.long	L142
	.text
	.p2align 4,,10
	.p2align 3
L148:
	cmpb	$7, 241(%edx)
	ja	L159
	movzbl	241(%edx), %eax
	jmp	*L160(,%eax,4)
	.section .rdata,"dr"
	.align 4
L160:
	.long	L118
	.long	L162
	.long	L161
	.long	L159
	.long	L157
	.long	L156
	.long	L155
	.long	L153
	.text
	.p2align 4,,10
	.p2align 3
L149:
	cmpb	$7, 241(%edx)
	ja	L165
	movzbl	241(%edx), %eax
	jmp	*L166(,%eax,4)
	.section .rdata,"dr"
	.align 4
L166:
	.long	L118
	.long	L162
	.long	L161
	.long	L158
	.long	L157
	.long	L156
	.long	L155
	.long	L153
	.text
	.p2align 4,,10
	.p2align 3
L309:
	movb	%cl, 24(%edi)
	movzbl	241(%edx), %eax
	addl	$1, %eax
	movl	%eax, 72(%edx)
	jmp	L118
	.p2align 4,,10
	.p2align 3
L147:
	movzbl	241(%edx), %eax
	cmpb	$1, %al
	je	L311
	cmpb	$2, %al
	je	L169
	testb	%al, %al
	je	L118
	movl	$2984, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC19, (%esp)
	movl	%esi, 28(%esp)
	movl	%ebp, 36(%esp)
	.cfi_offset 6, -16
	.cfi_offset 5, -8
	call	__assert
	.p2align 4,,10
	.p2align 3
L32:
	movb	$16, 25(%edi)
	jmp	L53
	.p2align 4,,10
	.p2align 3
L42:
	movl	16(%esp), %eax
	movzbl	_scales.17(%eax), %ebx
	movb	%bl, 25(%edi)
	jmp	L53
L41:
	movzbl	22(%esp), %eax
	movl	%eax, %ebx
	shrb	$5, %bl
	cmpb	$95, %al
	ja	L312
	movzbl	%bl, %ebx
	movzbl	_scales.16(%ebx), %eax
	movb	%al, 25(%edi)
	jmp	L53
L43:
	movzbl	_scales.18(%ebp), %eax
	movb	%al, 25(%edi)
	jmp	L53
L44:
	movzbl	243(%edx), %ebx
	cmpb	$1, %bl
	ja	L313
	cmpb	$0, 6(%edi)
	jne	L314
	movzbl	22(%esp), %eax
	subl	$16, %eax
	testb	$-17, %al
	jne	L315
	testb	%bl, %bl
	je	L57
	movzbl	23(%esp), %eax
	andl	$24, %eax
	cmpb	$8, %al
	jne	L316
L57:
	movzbl	%bl, %esi
	movzbl	22(%esp), %ebx
	shrb	$5, %bl
	movzbl	%bl, %eax
	leal	(%esi,%esi,2), %ebx
	leal	(%eax,%eax,2), %eax
	leal	(%eax,%ebx,2), %ebx
	movzbl	_scales.20(%ebx,%ebp), %eax
	addl	%ebp, %ebx
	movb	%al, 25(%edi)
	movl	_broadcasts.19(,%ebx,4), %eax
	movl	%eax, 64(%edx)
	jmp	L53
L37:
	movzbl	6(%edi), %ebx
	testb	%bl, %bl
	je	L69
	cmpb	$1, %bl
	jne	L317
	cmpb	$64, 22(%esp)
	jne	L318
	cmpw	$512, 20(%esp)
	jne	L319
L74:
	movb	$32, 25(%edi)
	jmp	L53
L38:
	movzbl	6(%edi), %ebx
	testb	%bl, %bl
	je	L64
	cmpb	$1, %bl
	jne	L320
	cmpb	$64, 22(%esp)
	jne	L321
	movzwl	20(%esp), %ebx
	subw	$256, %bx
	testw	$-257, %bx
	je	L32
	movl	$2574, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC21, (%esp)
	call	__assert
	.p2align 4,,10
	.p2align 3
L39:
	movzbl	6(%edi), %ebx
	testb	%bl, %bl
	je	L58
	cmpb	$1, %bl
	jne	L322
	cmpb	$64, 22(%esp)
	je	L42
	movl	$2524, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC18, (%esp)
	call	__assert
	.p2align 4,,10
	.p2align 3
L40:
	cmpb	$32, 22(%esp)
	jne	L323
	cmpb	$0, 6(%edi)
	je	L32
	movl	$2562, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC20, (%esp)
	call	__assert
	.p2align 4,,10
	.p2align 3
L33:
	movzbl	_scales.13(%ebp), %eax
	movb	%al, 25(%edi)
	jmp	L53
L35:
	movzbl	_scales.15(%ebp), %eax
	movb	%al, 25(%edi)
	jmp	L53
L36:
	cmpb	$0, 6(%edi)
	jne	L324
	cmpw	$512, 20(%esp)
	jne	L325
	cmpb	$32, 22(%esp)
	je	L74
	movl	$2603, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC17, (%esp)
	call	__assert
	.p2align 4,,10
	.p2align 3
L34:
	movzbl	_scales.14(%ebp), %eax
	movb	%al, 25(%edi)
	jmp	L53
L29:
	movzbl	243(%edx), %ebx
	movl	%ebx, %esi
	cmpb	$1, %bl
	ja	L326
	cmpb	$0, 6(%edi)
	jne	L327
	cmpb	$16, 22(%esp)
	jne	L328
	testb	%bl, %bl
	je	L80
	movzbl	23(%esp), %ebx
	andl	$24, %ebx
	cmpb	$8, %bl
	jne	L329
L80:
	movl	%esi, %eax
	movzbl	%al, %ebx
	leal	(%ebx,%ebx,2), %ebx
	movzbl	_scales.11(%ebx,%ebp), %eax
	addl	%ebp, %ebx
	movb	%al, 25(%edi)
	movl	_broadcasts.10(,%ebx,4), %eax
	movl	%eax, 64(%edx)
	jmp	L53
L45:
	movzbl	243(%edx), %ebx
	movl	%ebx, %esi
	cmpb	$1, %bl
	ja	L330
	testb	%bl, %bl
	je	L47
	cmpb	$0, 6(%edi)
	jne	L48
	movzbl	22(%esp), %eax
	subl	$16, %eax
	testb	$-17, %al
	je	L49
L50:
	movl	$2390, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC12, (%esp)
	call	__assert
	.p2align 4,,10
	.p2align 3
L31:
	movzbl	_scales.12(%ebp), %eax
	movb	%al, 25(%edi)
	jmp	L53
L151:
	.cfi_restore 5
	.cfi_restore 6
	movzbl	241(%edx), %eax
	movl	%eax, %ecx
	andl	$3, %ecx
	addl	$1, %ecx
	movl	%ecx, 68(%edx)
L168:
	cmpb	$3, %al
	jbe	L118
	movb	$1, 80(%edx)
	jmp	L118
L150:
	movzbl	241(%edx), %eax
	jmp	L168
	.p2align 4,,10
	.p2align 3
L295:
	cmpb	$24, %cl
	je	L107
	ja	L133
L280:
	cmpb	$22, %cl
	jne	L127
	movl	$1, %eax
L129:
	movzbl	241(%edx), %ecx
	cmpb	$7, %cl
	ja	L140
	movzbl	%al, %ebx
	movb	$22, 24(%edi)
	movzbl	_lookup.5(%ecx,%ebx,8), %ecx
	movb	%cl, 25(%edi)
L142:
	cmpb	$7, 241(%edx)
	ja	L152
	movzbl	241(%edx), %eax
	jmp	*L154(,%eax,4)
	.section .rdata,"dr"
	.align 4
L154:
	.long	L118
	.long	L152
	.long	L152
	.long	L158
	.long	L157
	.long	L156
	.long	L155
	.long	L153
	.text
	.p2align 4,,10
	.p2align 3
L153:
	movl	$4, 76(%edx)
	jmp	L118
	.p2align 4,,10
	.p2align 3
L155:
	movl	$5, 76(%edx)
	jmp	L118
	.p2align 4,,10
	.p2align 3
L156:
	movl	$2, 76(%edx)
	jmp	L118
	.p2align 4,,10
	.p2align 3
L157:
	movl	$3, 76(%edx)
	jmp	L118
L158:
	movl	$1, 76(%edx)
	jmp	L118
L152:
	movl	$3009, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC19, (%esp)
	movl	%esi, 28(%esp)
	movl	%ebp, 36(%esp)
	.cfi_remember_state
	.cfi_offset 6, -16
	.cfi_offset 5, -8
	call	__assert
	.p2align 4,,10
	.p2align 3
L162:
	.cfi_restore_state
	movl	$4, 64(%edx)
	jmp	L118
L161:
	movl	$11, 64(%edx)
	jmp	L118
L159:
	movl	$2968, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC19, (%esp)
	movl	%esi, 28(%esp)
	movl	%ebp, 36(%esp)
	.cfi_remember_state
	.cfi_offset 6, -16
	.cfi_offset 5, -8
	call	__assert
	.p2align 4,,10
	.p2align 3
L107:
	.cfi_restore_state
	movzbl	241(%edx), %ecx
	cmpb	$7, %cl
	ja	L140
	movzbl	_lookup.5+8(%ecx), %ecx
	movb	$24, 24(%edi)
	movb	%cl, 25(%edi)
L141:
	cmpb	$7, 241(%edx)
	ja	L171
	movzbl	241(%edx), %eax
	jmp	*L172(,%eax,4)
	.section .rdata,"dr"
	.align 4
L172:
	.long	L118
	.long	L171
	.long	L171
	.long	L171
	.long	L157
	.long	L156
	.long	L155
	.long	L153
	.text
L171:
	movl	$3034, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC19, (%esp)
	movl	%esi, 28(%esp)
	movl	%ebp, 36(%esp)
	.cfi_remember_state
	.cfi_offset 6, -16
	.cfi_offset 5, -8
	call	__assert
	.p2align 4,,10
	.p2align 3
L122:
	.cfi_restore_state
	movzbl	241(%edx), %ebx
	cmpb	$7, %bl
	ja	L331
	movzbl	_lookup.7(%ebx,%eax,8), %ebx
	movb	%bl, 25(%edi)
	jmp	L144
	.p2align 4,,10
	.p2align 3
L121:
	movzbl	241(%edx), %ebx
	cmpb	$2, %bl
	ja	L332
	leal	_lookup.6(%eax,%eax,2), %eax
	movzbl	(%eax,%ebx), %ebx
	movb	%bl, 25(%edi)
	jmp	L144
	.p2align 4,,10
	.p2align 3
L96:
	movzbl	15(%ecx), %ecx
	movl	$3, 64(%edx)
	andl	$31, %ecx
	cmpb	$21, %cl
	jbe	L275
	cmpb	$24, %cl
	je	L107
	ja	L125
	cmpb	$22, %cl
	jne	L127
	movzbl	241(%edx), %ebx
	cmpb	$7, %bl
	ja	L140
	movzbl	_lookup.5+8(%ebx), %ebx
	movb	%bl, 25(%edi)
	jmp	L144
	.p2align 4,,10
	.p2align 3
L95:
	cmpb	$4, %bl
	jne	L98
	movzbl	15(%ecx), %ecx
	movl	$11, 64(%edx)
	andl	$31, %ecx
	cmpb	$21, %cl
	ja	L104
L276:
	movl	$2, %eax
	jmp	L101
	.p2align 4,,10
	.p2align 3
L94:
	movzbl	15(%ecx), %ecx
	movl	$10, 64(%edx)
	andl	$31, %ecx
	cmpb	$21, %cl
	jbe	L276
L104:
	cmpb	$24, %cl
	je	L105
	ja	L136
	cmpb	$22, %cl
	je	L105
L132:
	movl	$2876, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC29, (%esp)
	movl	%esi, 28(%esp)
	movl	%ebp, 36(%esp)
	.cfi_remember_state
	.cfi_offset 6, -16
	.cfi_offset 5, -8
	call	__assert
	.p2align 4,,10
	.p2align 3
L127:
	.cfi_restore_state
	movl	$1, %eax
	jmp	L281
L169:
	movl	$10, 64(%edx)
	jmp	L118
L311:
	movl	$3, 64(%edx)
	jmp	L118
L133:
	cmpb	$25, %cl
	jne	L124
	movl	$1, %eax
	jmp	L130
L102:
	cmpb	$24, %cl
	je	L107
	jbe	L280
L125:
	movl	$1, %eax
L284:
	cmpb	$25, %cl
	je	L130
	jmp	L124
	.p2align 4,,10
	.p2align 3
L304:
	movzbl	241(%edx), %ecx
	cmpb	$7, %cl
	ja	L140
	movzbl	_lookup.5(%ecx), %ecx
	movb	$24, 24(%edi)
	movb	%cl, 25(%edi)
	jmp	L141
L69:
	.cfi_offset 5, -8
	.cfi_offset 6, -16
	cmpb	$32, 22(%esp)
	jne	L333
	movzwl	20(%esp), %ebx
	subw	$256, %bx
	testw	$-257, %bx
	je	L32
	movl	$2587, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC21, (%esp)
	call	__assert
	.p2align 4,,10
	.p2align 3
L64:
	cmpb	$32, 22(%esp)
	jne	L334
	movb	$8, 25(%edi)
	jmp	L53
L58:
	cmpb	$32, 22(%esp)
	je	L42
	movl	$2521, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC17, (%esp)
	call	__assert
	.p2align 4,,10
	.p2align 3
L48:
	cmpb	$64, 22(%esp)
	jne	L50
L49:
	movzbl	23(%esp), %eax
	andl	$24, %eax
	cmpb	$8, %al
	jne	L335
	movzbl	22(%esp), %eax
	shrb	$5, %al
	movb	%al, 22(%esp)
L52:
	movl	%esi, %eax
	movzbl	%al, %ebx
	movzbl	22(%esp), %eax
	leal	(%ebx,%ebx,8), %ebx
	leal	(%eax,%eax,2), %eax
	addl	%eax, %ebx
	movzbl	_scales.22(%ebx,%ebp), %eax
	addl	%ebp, %ebx
	movb	%al, 25(%edi)
	movl	_broadcasts.21(,%ebx,4), %eax
	movl	%eax, 64(%edx)
	jmp	L53
L47:
	movzbl	22(%esp), %ebx
	movl	%ebx, %eax
	shrb	$5, %al
	movb	%al, 22(%esp)
	cmpb	$95, %bl
	jbe	L52
	movl	$2447, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC14, (%esp)
	call	__assert
	.p2align 4,,10
	.p2align 3
L136:
	.cfi_restore 5
	.cfi_restore 6
	cmpb	$25, %cl
	je	L132
	jmp	L124
L292:
	.cfi_restore 7
	movl	$2301, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC5, (%esp)
	movl	%esi, 28(%esp)
	movl	%edi, 32(%esp)
	movl	%ebp, 36(%esp)
	.cfi_remember_state
	.cfi_offset 6, -16
	.cfi_offset 7, -12
	.cfi_offset 5, -8
	call	__assert
L291:
	.cfi_restore_state
	movl	$2300, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC1, (%esp)
	movl	%esi, 28(%esp)
	movl	%edi, 32(%esp)
	movl	%ebp, 36(%esp)
	.cfi_remember_state
	.cfi_offset 6, -16
	.cfi_offset 7, -12
	.cfi_offset 5, -8
	call	__assert
L290:
	.cfi_restore_state
	movl	$2299, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC4, (%esp)
	movl	%esi, 28(%esp)
	movl	%edi, 32(%esp)
	movl	%ebp, 36(%esp)
	.cfi_offset 6, -16
	.cfi_offset 7, -12
	.cfi_offset 5, -8
	call	__assert
L299:
	movl	$2366, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC7, (%esp)
	call	__assert
L298:
	.cfi_restore 5
	.cfi_restore 6
	movl	$2313, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC6, (%esp)
	movl	%esi, 28(%esp)
	movl	%ebp, 36(%esp)
	.cfi_remember_state
	.cfi_offset 6, -16
	.cfi_offset 5, -8
	call	__assert
L293:
	.cfi_restore_state
	movl	$2325, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC6, (%esp)
	movl	%esi, 28(%esp)
	movl	%ebp, 36(%esp)
	.cfi_offset 6, -16
	.cfi_offset 5, -8
	call	__assert
L89:
	movl	$2744, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC19, (%esp)
	call	__assert
L330:
	movl	$2389, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC11, (%esp)
	call	__assert
L335:
	movl	$2393, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC13, (%esp)
	call	__assert
L328:
	movl	$2650, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC23, (%esp)
	call	__assert
L28:
	movl	$2678, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC19, (%esp)
	call	__assert
L302:
	movl	$2380, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC10, (%esp)
	call	__assert
L301:
	movl	$2373, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC9, (%esp)
	call	__assert
L300:
	movl	$2372, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC8, (%esp)
	call	__assert
L317:
	movl	$2597, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC19, (%esp)
	call	__assert
L319:
	movl	$2593, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC22, (%esp)
	call	__assert
L318:
	movl	$2592, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC18, (%esp)
	call	__assert
L314:
	movl	$2457, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC15, (%esp)
	call	__assert
L313:
	movl	$2456, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC11, (%esp)
	call	__assert
L312:
	movl	$2555, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC14, (%esp)
	call	__assert
L316:
	movl	$2460, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC13, (%esp)
	call	__assert
L323:
	movl	$2561, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC17, (%esp)
	call	__assert
L329:
	movl	$2651, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC13, (%esp)
	call	__assert
L140:
	.cfi_restore 5
	.cfi_restore 6
	movl	$2864, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC28, (%esp)
	movl	%esi, 28(%esp)
	movl	%ebp, 36(%esp)
	.cfi_remember_state
	.cfi_offset 6, -16
	.cfi_offset 5, -8
	call	__assert
L331:
	.cfi_restore_state
	movl	$2836, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC28, (%esp)
	movl	%esi, 28(%esp)
	movl	%ebp, 36(%esp)
	.cfi_offset 6, -16
	.cfi_offset 5, -8
	call	__assert
L320:
	movl	$2579, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC19, (%esp)
	call	__assert
L333:
	movl	$2586, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC17, (%esp)
	call	__assert
L322:
	movl	$2527, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC19, (%esp)
	call	__assert
L334:
	movl	$2569, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC17, (%esp)
	call	__assert
L165:
	.cfi_restore 5
	.cfi_restore 6
	movl	$2939, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC19, (%esp)
	movl	%esi, 28(%esp)
	movl	%ebp, 36(%esp)
	.cfi_offset 6, -16
	.cfi_offset 5, -8
	call	__assert
L308:
	movl	$2706, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC26, (%esp)
	call	__assert
L307:
	movl	$2688, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC25, (%esp)
	call	__assert
L306:
	movl	$2682, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC24, (%esp)
	call	__assert
L315:
	movl	$2458, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC16, (%esp)
	call	__assert
L321:
	movl	$2573, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC18, (%esp)
	call	__assert
L325:
	movl	$2602, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC22, (%esp)
	call	__assert
L324:
	movl	$2601, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC15, (%esp)
	call	__assert
L105:
	.cfi_restore 5
	.cfi_restore 6
	movl	$2863, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC29, (%esp)
	movl	%esi, 28(%esp)
	movl	%ebp, 36(%esp)
	.cfi_remember_state
	.cfi_offset 6, -16
	.cfi_offset 5, -8
	call	__assert
L310:
	.cfi_restore_state
	movl	$2821, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC28, (%esp)
	movl	%esi, 28(%esp)
	movl	%ebp, 36(%esp)
	.cfi_remember_state
	.cfi_offset 6, -16
	.cfi_offset 5, -8
	call	__assert
L98:
	.cfi_restore_state
	movl	$2789, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC19, (%esp)
	movl	%esi, 28(%esp)
	movl	%ebp, 36(%esp)
	.cfi_remember_state
	.cfi_offset 6, -16
	.cfi_offset 5, -8
	call	__assert
L332:
	.cfi_restore_state
	movl	$2851, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC28, (%esp)
	movl	%esi, 28(%esp)
	movl	%ebp, 36(%esp)
	.cfi_remember_state
	.cfi_offset 6, -16
	.cfi_offset 5, -8
	call	__assert
L294:
	.cfi_restore_state
	movl	$2766, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC27, (%esp)
	movl	%esi, 28(%esp)
	movl	%ebp, 36(%esp)
	.cfi_remember_state
	.cfi_offset 6, -16
	.cfi_offset 5, -8
	call	__assert
L305:
	.cfi_restore_state
	movl	$2877, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC28, (%esp)
	movl	%esi, 28(%esp)
	movl	%ebp, 36(%esp)
	.cfi_offset 6, -16
	.cfi_offset 5, -8
	call	__assert
L327:
	movl	$2649, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC15, (%esp)
	call	__assert
L326:
	movl	$2648, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC11, (%esp)
	call	__assert
	.cfi_endproc
LFE137:
	.section .rdata,"dr"
LC30:
	.ascii "operand->reg.value\0"
	.text
	.p2align 4
	.def	_ZydisDecodeOperandRegister.isra.0;	.scl	3;	.type	32;	.endef
_ZydisDecodeOperandRegister.isra.0:
LFB169:
	.cfi_startproc
	pushl	%ebx
	.cfi_def_cfa_offset 8
	.cfi_offset 3, -8
	subl	$16, %esp
	.cfi_def_cfa_offset 24
	movzbl	24(%esp), %ebx
	testl	%eax, %eax
	je	L348
	movl	$1, 32(%edx)
	cmpl	$1, %ecx
	jne	L338
	movzbl	%bl, %ecx
	testb	$4, 32(%eax)
	je	L339
	cmpb	$3, %bl
	ja	L349
L339:
	addl	$1, %ecx
	movl	%ecx, 40(%edx)
L336:
	addl	$16, %esp
	.cfi_remember_state
	.cfi_def_cfa_offset 8
	popl	%ebx
	.cfi_restore 3
	.cfi_def_cfa_offset 4
	ret
	.p2align 4,,10
	.p2align 3
L338:
	.cfi_restore_state
	movzbl	%bl, %eax
	movl	%ecx, (%esp)
	movl	%eax, 4(%esp)
	movl	%edx, 12(%esp)
	call	_ZydisRegisterEncode
	movl	12(%esp), %edx
	movl	%eax, 40(%edx)
	testl	%eax, %eax
	jne	L336
	movl	$1238, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC30, (%esp)
	call	__assert
	.p2align 4,,10
	.p2align 3
L349:
	addl	$5, %ecx
	movl	%ecx, 40(%edx)
	addl	$16, %esp
	.cfi_remember_state
	.cfi_def_cfa_offset 8
	popl	%ebx
	.cfi_restore 3
	.cfi_def_cfa_offset 4
	ret
L348:
	.cfi_restore_state
	movl	$1221, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC1, (%esp)
	call	__assert
	.cfi_endproc
LFE169:
	.section .rdata,"dr"
	.align 4
LC31:
	.ascii "instruction->raw.disp.size == 0\0"
	.text
	.p2align 4
	.def	_ZydisReadDisplacement;	.scl	3;	.type	32;	.endef
_ZydisReadDisplacement:
LFB127:
	.cfi_startproc
	subl	$36, %esp
	.cfi_def_cfa_offset 40
	testl	%edx, %edx
	je	L369
	cmpb	$0, 264(%edx)
	movl	%ebx, 24(%esp)
	.cfi_offset 3, -16
	jne	L370
	movl	%eax, %ebx
	movzbl	8(%edx), %eax
	movb	%cl, 264(%edx)
	movb	%al, 265(%edx)
	cmpb	$32, %cl
	je	L353
	ja	L354
	cmpb	$8, %cl
	je	L355
	cmpb	$16, %cl
	jne	L357
	cmpb	$13, %al
	ja	L359
	movl	12(%ebx), %ecx
	cmpl	$1, %ecx
	jbe	L362
	addl	$2, %eax
	movl	%esi, 28(%esp)
	subl	$2, %ecx
	movb	%al, 8(%edx)
	movl	8(%ebx), %eax
	.cfi_offset 6, -12
	movzwl	(%eax), %esi
	addl	$2, %eax
	movl	%ecx, 12(%ebx)
	movl	%eax, 8(%ebx)
	movswl	%si, %eax
	movl	%eax, 256(%edx)
	sarl	$31, %eax
	movl	%eax, 260(%edx)
L363:
	movl	28(%esp), %esi
	.cfi_restore 6
	movl	$1048576, %ecx
L350:
	movl	24(%esp), %ebx
	.cfi_remember_state
	.cfi_restore 3
	movl	%ecx, %eax
	addl	$36, %esp
	.cfi_def_cfa_offset 4
	ret
	.p2align 4,,10
	.p2align 3
L354:
	.cfi_restore_state
	cmpb	$64, %cl
	jne	L357
	movl	$-2145386494, %ecx
	cmpb	$7, %al
	ja	L350
	movl	%esi, 28(%esp)
	.cfi_offset 6, -12
	movl	12(%ebx), %esi
	movl	$-2145386496, %ecx
	cmpl	$7, %esi
	ja	L371
	movl	28(%esp), %esi
	.cfi_restore 6
	movl	24(%esp), %ebx
	.cfi_restore 3
	movl	%ecx, %eax
	addl	$36, %esp
	.cfi_def_cfa_offset 4
	ret
	.p2align 4,,10
	.p2align 3
L355:
	.cfi_def_cfa_offset 40
	.cfi_offset 3, -16
	cmpb	$14, %al
	jbe	L372
L359:
	movl	$-2145386494, %ecx
	movl	24(%esp), %ebx
	.cfi_remember_state
	.cfi_restore 3
	addl	$36, %esp
	.cfi_def_cfa_offset 4
	movl	%ecx, %eax
	ret
	.p2align 4,,10
	.p2align 3
L353:
	.cfi_restore_state
	cmpb	$11, %al
	ja	L359
	movl	12(%ebx), %ecx
	cmpl	$3, %ecx
	ja	L373
L362:
	movl	$-2145386496, %ecx
	movl	24(%esp), %ebx
	.cfi_remember_state
	.cfi_restore 3
	addl	$36, %esp
	.cfi_def_cfa_offset 4
	movl	%ecx, %eax
	ret
	.p2align 4,,10
	.p2align 3
L372:
	.cfi_restore_state
	movl	%edi, 32(%esp)
	.cfi_offset 7, -8
	movl	12(%ebx), %edi
	testl	%edi, %edi
	jne	L360
	movl	32(%esp), %edi
	.cfi_restore 7
	jmp	L362
	.p2align 4,,10
	.p2align 3
L373:
	addl	$4, %eax
	movl	%esi, 28(%esp)
	subl	$4, %ecx
	movb	%al, 8(%edx)
	movl	8(%ebx), %eax
	.cfi_offset 6, -12
	movl	(%eax), %esi
	addl	$4, %eax
	movl	%ecx, 12(%ebx)
	movl	%eax, 8(%ebx)
	movl	%esi, 256(%edx)
	sarl	$31, %esi
	movl	%esi, 260(%edx)
	jmp	L363
	.p2align 4,,10
	.p2align 3
L360:
	.cfi_restore 6
	.cfi_offset 7, -8
	movl	8(%ebx), %ecx
	movl	%esi, 28(%esp)
	addl	$1, %eax
	.cfi_offset 6, -12
	movl	%ecx, %esi
	addl	$1, %ecx
	movl	%ecx, 8(%ebx)
	movzbl	(%esi), %ecx
	movb	%al, 8(%edx)
	movb	%cl, 15(%esp)
	movsbl	15(%esp), %eax
	leal	-1(%edi), %ecx
	movl	%ecx, 12(%ebx)
	movl	32(%esp), %edi
	.cfi_restore 7
	movl	%eax, 256(%edx)
	sarl	$31, %eax
	movl	%eax, 260(%edx)
	jmp	L363
	.p2align 4,,10
	.p2align 3
L371:
	addl	$8, %eax
	movb	%al, 8(%edx)
	movl	8(%ebx), %eax
	movl	(%eax), %ecx
	addl	$8, %eax
	movl	%ecx, 16(%esp)
	movl	-4(%eax), %ecx
	movl	%eax, 8(%ebx)
	leal	-8(%esi), %eax
	movl	%eax, 12(%ebx)
	movl	%ecx, 20(%esp)
	movl	16(%esp), %ecx
	movl	20(%esp), %ebx
	movl	%ecx, 256(%edx)
	movl	%ebx, 260(%edx)
	jmp	L363
L357:
	.cfi_restore 6
	movl	$767, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC19, (%esp)
	movl	%esi, 28(%esp)
	movl	%edi, 32(%esp)
	.cfi_offset 6, -12
	.cfi_offset 7, -8
	call	__assert
L369:
	.cfi_restore 3
	.cfi_restore 6
	.cfi_restore 7
	movl	$730, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC1, (%esp)
	movl	%ebx, 24(%esp)
	movl	%esi, 28(%esp)
	movl	%edi, 32(%esp)
	.cfi_offset 3, -16
	.cfi_offset 6, -12
	.cfi_offset 7, -8
	call	__assert
L370:
	.cfi_restore 6
	.cfi_restore 7
	movl	$731, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC31, (%esp)
	movl	%esi, 28(%esp)
	movl	%edi, 32(%esp)
	.cfi_offset 6, -12
	.cfi_offset 7, -8
	call	__assert
	.cfi_endproc
LFE127:
	.section .rdata,"dr"
LC32:
	.ascii "is_signed || !is_relative\0"
	.align 4
LC33:
	.ascii "instruction->raw.imm[id].size == 0\0"
	.text
	.p2align 4
	.def	_ZydisReadImmediate;	.scl	3;	.type	32;	.endef
_ZydisReadImmediate:
LFB128:
	.cfi_startproc
	subl	$36, %esp
	.cfi_def_cfa_offset 40
	movl	%edi, 28(%esp)
	.cfi_offset 7, -12
	movzbl	40(%esp), %edi
	movl	%ebx, 20(%esp)
	movl	%esi, 24(%esp)
	testl	%edx, %edx
	.cfi_offset 3, -20
	.cfi_offset 6, -16
	je	L401
	movl	%eax, %esi
	movl	%edx, %ebx
	movzbl	%cl, %eax
	cmpb	$0, 44(%esp)
	jne	L376
	cmpb	$0, 48(%esp)
	jne	L402
L376:
	leal	(%eax,%eax,2), %eax
	leal	(%ebx,%eax,8), %eax
	cmpb	$0, 288(%eax)
	jne	L403
	movzbl	44(%esp), %ecx
	movl	%edi, %edx
	movb	%dl, 288(%eax)
	movzbl	8(%ebx), %edx
	movb	%cl, 272(%eax)
	movzbl	48(%esp), %ecx
	movb	%dl, 289(%eax)
	movb	%cl, 273(%eax)
	movl	%edi, %ecx
	cmpb	$32, %cl
	je	L378
	ja	L379
	cmpb	$8, %cl
	je	L380
	cmpb	$16, %cl
	jne	L382
	cmpb	$13, %dl
	ja	L384
	movl	12(%esi), %ecx
	cmpl	$1, %ecx
	jbe	L389
	addl	$2, %edx
	subl	$2, %ecx
	movb	%dl, 8(%ebx)
	movl	8(%esi), %edx
	movswl	(%edx), %ebx
	addl	$2, %edx
	movl	%ecx, 12(%esi)
	movl	%edx, 8(%esi)
	cmpb	$0, 44(%esp)
	jne	L400
	movl	$0, 284(%eax)
	movzwl	%bx, %ebx
	movl	%ebx, 280(%eax)
	jmp	L388
	.p2align 4,,10
	.p2align 3
L379:
	cmpb	$64, %cl
	jne	L382
	movl	$-2145386494, %edi
	cmpb	$7, %dl
	ja	L374
	movl	12(%esi), %ecx
	movl	$-2145386496, %edi
	cmpl	$7, %ecx
	ja	L404
L374:
	movl	%edi, %eax
	movl	20(%esp), %ebx
	.cfi_remember_state
	.cfi_restore 3
	movl	24(%esp), %esi
	.cfi_restore 6
	movl	28(%esp), %edi
	addl	$36, %esp
	.cfi_restore 7
	.cfi_def_cfa_offset 4
	ret
	.p2align 4,,10
	.p2align 3
L380:
	.cfi_restore_state
	cmpb	$14, %dl
	jbe	L405
L384:
	movl	$-2145386494, %edi
	jmp	L374
	.p2align 4,,10
	.p2align 3
L378:
	cmpb	$11, %dl
	ja	L384
	movl	12(%esi), %ecx
	cmpl	$3, %ecx
	ja	L406
L389:
	movl	$-2145386496, %edi
	jmp	L374
	.p2align 4,,10
	.p2align 3
L405:
	movl	12(%esi), %ecx
	testl	%ecx, %ecx
	je	L389
	movl	8(%esi), %edi
	movl	%ebp, 32(%esp)
	addl	$1, %edx
	subl	$1, %ecx
	.cfi_offset 5, -8
	leal	1(%edi), %ebp
	movl	%ebp, 8(%esi)
	movzbl	(%edi), %edi
	movb	%dl, 8(%ebx)
	movl	%ecx, 12(%esi)
	movl	%edi, %ebx
	cmpb	$0, 44(%esp)
	je	L387
	movsbl	%bl, %edi
	movl	32(%esp), %ebp
	.cfi_restore 5
	movl	%edi, 280(%eax)
	sarl	$31, %edi
	movl	%edi, 284(%eax)
	.p2align 4
	.p2align 3
L388:
	movl	$1048576, %edi
	jmp	L374
	.p2align 4,,10
	.p2align 3
L404:
	addl	$8, %edx
	subl	$8, %ecx
	movb	%dl, 8(%ebx)
	movl	8(%esi), %edx
	movl	(%edx), %ebx
	addl	$8, %edx
	movl	%ebx, 12(%esp)
	movl	-4(%edx), %ebx
	movl	%ecx, 12(%esi)
	movl	12(%esp), %ecx
	movl	%ebx, 16(%esp)
	movl	16(%esp), %ebx
	movl	%edx, 8(%esi)
	movl	%ecx, 280(%eax)
	movl	%ebx, 284(%eax)
	jmp	L388
	.p2align 4,,10
	.p2align 3
L400:
	movl	%ebx, 280(%eax)
	sarl	$31, %ebx
	movl	%ebx, 284(%eax)
	jmp	L388
	.p2align 4,,10
	.p2align 3
L406:
	addl	$4, %edx
	subl	$4, %ecx
	movb	%dl, 8(%ebx)
	movl	8(%esi), %edx
	movl	(%edx), %ebx
	addl	$4, %edx
	movl	%ecx, 12(%esi)
	movl	%edx, 8(%esi)
	cmpb	$0, 44(%esp)
	jne	L400
	movl	%ebx, 280(%eax)
	movl	$0, 284(%eax)
	jmp	L388
	.p2align 4,,10
	.p2align 3
L387:
	.cfi_offset 5, -8
	movzbl	%bl, %edi
	movl	32(%esp), %ebp
	.cfi_restore 5
	movl	$0, 284(%eax)
	movl	%edi, 280(%eax)
	jmp	L388
L402:
	movl	$794, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC32, (%esp)
	movl	%ebp, 32(%esp)
	.cfi_remember_state
	.cfi_offset 5, -8
	call	__assert
L382:
	.cfi_restore_state
	movl	$856, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC19, (%esp)
	movl	%ebp, 32(%esp)
	.cfi_remember_state
	.cfi_offset 5, -8
	call	__assert
L401:
	.cfi_restore_state
	movl	$792, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC1, (%esp)
	movl	%ebp, 32(%esp)
	.cfi_remember_state
	.cfi_offset 5, -8
	call	__assert
L403:
	.cfi_restore_state
	movl	$795, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC33, (%esp)
	movl	%ebp, 32(%esp)
	.cfi_offset 5, -8
	call	__assert
	.cfi_endproc
LFE128:
	.section .rdata,"dr"
	.align 4
LC34:
	.ascii "instruction->attributes & (1ULL << 0)\0"
	.align 4
LC35:
	.ascii "!vidx_register_class || ((instruction->raw.modrm.rm == 4) && ((instruction->address_width == 32) || (instruction->address_width == 64)))\0"
	.align 4
LC36:
	.ascii "instruction->attributes & (1ULL << 1)\0"
	.align 4
LC37:
	.ascii "instruction->raw.disp.size == displacement_size\0"
	.text
	.p2align 4
	.def	_ZydisDecodeOperandMemory.isra.0;	.scl	3;	.type	32;	.endef
_ZydisDecodeOperandMemory.isra.0:
LFB170:
	.cfi_startproc
	pushl	%ebp
	.cfi_def_cfa_offset 8
	.cfi_offset 5, -8
	pushl	%edi
	.cfi_def_cfa_offset 12
	.cfi_offset 7, -12
	pushl	%esi
	.cfi_def_cfa_offset 16
	.cfi_offset 6, -16
	pushl	%ebx
	.cfi_def_cfa_offset 20
	.cfi_offset 3, -20
	subl	$20, %esp
	.cfi_def_cfa_offset 40
	testl	%eax, %eax
	je	L497
	movl	%edx, %ebx
	testl	%edx, %edx
	je	L498
	movl	32(%ebx), %esi
	movl	36(%ebx), %edi
	movl	%ecx, %edx
	movl	%esi, 12(%esp)
	andl	$1, %esi
	movl	%edi, 16(%esp)
	movl	%esi, %ecx
	xorl	%edi, %edi
	orl	%edi, %ecx
	je	L499
	movzbl	247(%ebx), %esi
	movl	%esi, %ecx
	cmpb	$3, %cl
	je	L500
	movl	40(%esp), %ecx
	movzbl	249(%ebx), %edi
	testl	%ecx, %ecx
	jne	L501
	movzbl	23(%ebx), %ebp
	movl	$2, 32(%edx)
	movl	$1, 40(%edx)
	movl	%ebp, %ecx
	cmpb	$32, %cl
	je	L416
	cmpb	$64, %cl
	je	L417
	cmpb	$16, %cl
	jne	L418
	movl	%edi, %eax
	movzbl	%al, %eax
	movl	_bases.1(,%eax,4), %ecx
	movl	_indices.0(,%eax,4), %eax
	testl	%eax, %eax
	movl	%eax, 52(%edx)
	movl	%esi, %eax
	movl	%ecx, 48(%edx)
	setne	56(%edx)
	cmpb	$1, %al
	je	L432
	cmpb	$2, %al
	je	L420
	testb	%al, %al
	jne	L422
	movl	%edi, %eax
	cmpb	$6, %al
	jne	L407
	movl	$0, 48(%edx)
	.p2align 4
	.p2align 3
L420:
	movl	%ebp, %eax
	cmpb	%al, 264(%ebx)
	jne	L502
	movl	256(%ebx), %ecx
	movl	260(%ebx), %ebx
	movb	$1, 64(%edx)
	movl	%ecx, 72(%edx)
	movl	%ebx, 76(%edx)
L407:
	addl	$20, %esp
	.cfi_remember_state
	.cfi_def_cfa_offset 20
	popl	%ebx
	.cfi_restore 3
	.cfi_def_cfa_offset 16
	popl	%esi
	.cfi_restore 6
	.cfi_def_cfa_offset 12
	popl	%edi
	.cfi_restore 7
	.cfi_def_cfa_offset 8
	popl	%ebp
	.cfi_restore 5
	.cfi_def_cfa_offset 4
	ret
	.p2align 4,,10
	.p2align 3
L501:
	.cfi_restore_state
	movl	%edi, %ecx
	cmpb	$4, %cl
	jne	L413
	movzbl	23(%ebx), %ecx
	leal	-32(%ecx), %edi
	andl	$223, %edi
	jne	L413
	movl	$2, 32(%edx)
	movl	$1, 40(%edx)
	cmpb	$32, %cl
	je	L503
	movzbl	20(%eax), %ecx
	addl	$53, %ecx
	movl	%ecx, 48(%edx)
	movl	%esi, %ecx
	cmpb	$1, %cl
	je	L457
	cmpb	$2, %cl
	je	L446
	testb	%cl, %cl
	jne	L444
L459:
	movl	12(%esp), %edi
	xorl	%ebp, %ebp
	andl	$2, %edi
	movl	%edi, %ecx
	orl	%ebp, %ecx
	je	L450
	movl	40(%esp), %ecx
	testl	%ecx, %ecx
	movl	$4, %ecx
	cmovne	40(%esp), %ecx
	movl	%ecx, 40(%esp)
L448:
	movzbl	21(%eax), %eax
	movl	%edx, 12(%esp)
	movl	%eax, 4(%esp)
	movl	40(%esp), %eax
	movl	%eax, (%esp)
	call	_ZydisRegisterEncode
	movl	12(%esp), %edx
	movl	%eax, %edi
	movl	%eax, 52(%edx)
	movzbl	251(%ebx), %ecx
	movl	$1, %eax
	sall	%cl, %eax
	movb	%al, 56(%edx)
	cmpl	$57, %edi
	jne	L454
	movl	$0, 52(%edx)
	movb	$0, 56(%edx)
L454:
	movl	48(%edx), %eax
	subl	$58, %eax
	andl	$-9, %eax
	jne	L440
L496:
	movzbl	247(%ebx), %eax
	testb	%al, %al
	jne	L495
	movl	$0, 48(%edx)
	jmp	L436
	.p2align 4,,10
	.p2align 3
L424:
	movl	%edi, %ecx
	cmpb	$4, %cl
	je	L431
L447:
	movl	$0, 52(%edx)
	movb	$0, 56(%edx)
L432:
	movl	$8, %ebp
	jmp	L420
L443:
	movl	%edi, %ecx
	andl	$7, %ecx
	cmpb	$4, %cl
	jne	L494
	.p2align 4
	.p2align 3
L446:
	movl	$32, %esi
	jmp	L459
	.p2align 4,,10
	.p2align 3
L416:
	movzbl	20(%eax), %ecx
	addl	$37, %ecx
	movl	%ecx, 48(%edx)
	movl	%esi, %ecx
	cmpb	$1, %cl
	je	L424
	cmpb	$2, %cl
	je	L504
	testb	%cl, %cl
	jne	L430
	movl	%edi, %ecx
	cmpb	$5, %cl
	jne	L505
	movl	(%ebx), %eax
	testl	%eax, %eax
	jne	L435
	movl	$196, 48(%edx)
	movl	$0, 52(%edx)
	movb	$0, 56(%edx)
	jmp	L420
	.p2align 4,,10
	.p2align 3
L503:
	movzbl	20(%eax), %ecx
	addl	$37, %ecx
	movl	%ecx, 48(%edx)
	movl	%esi, %ecx
	cmpb	$1, %cl
	je	L460
	cmpb	$2, %cl
	jne	L506
	movl	12(%esp), %esi
	xorl	%edi, %edi
	andl	$2, %esi
	movl	%esi, %ecx
	orl	%edi, %ecx
	je	L428
	movl	$32, %esi
	jmp	L427
	.p2align 4,,10
	.p2align 3
L506:
	testb	%cl, %cl
	jne	L430
L434:
	movl	12(%esp), %esi
	xorl	%edi, %edi
	andl	$2, %esi
	movl	%esi, %ecx
	orl	%edi, %ecx
	je	L428
	movl	40(%esp), %edi
	xorl	%esi, %esi
	testl	%edi, %edi
	jne	L427
	movl	$3, 40(%esp)
L427:
	movzbl	21(%eax), %eax
	movl	%edx, 12(%esp)
	movl	%eax, 4(%esp)
	movl	40(%esp), %eax
	movl	%eax, (%esp)
	call	_ZydisRegisterEncode
	movl	12(%esp), %edx
	movl	%eax, %edi
	movl	%eax, 52(%edx)
	movzbl	251(%ebx), %ecx
	movl	$1, %eax
	sall	%cl, %eax
	movb	%al, 56(%edx)
	cmpl	$41, %edi
	jne	L439
	movl	$0, 52(%edx)
	movb	$0, 56(%edx)
L439:
	cmpl	$42, 48(%edx)
	je	L496
L440:
	movl	%esi, %eax
	testb	%al, %al
	je	L407
	movl	%esi, %ebp
	jmp	L420
	.p2align 4,,10
	.p2align 3
L504:
	movl	%edi, %ecx
	cmpb	$4, %cl
	je	L507
L494:
	movl	$0, 52(%edx)
	movb	$0, 56(%edx)
L436:
	movl	$32, %ebp
	jmp	L420
	.p2align 4,,10
	.p2align 3
L495:
	cmpb	$1, %al
	movl	$8, %ecx
	movl	$32, %eax
	cmove	%ecx, %eax
	movl	%eax, %ebp
	jmp	L420
	.p2align 4,,10
	.p2align 3
L505:
	cmpb	$4, %cl
	je	L434
L452:
	movl	$0, 52(%edx)
	movb	$0, 56(%edx)
	jmp	L407
	.p2align 4,,10
	.p2align 3
L460:
	movl	12(%esp), %esi
	xorl	%edi, %edi
	andl	$2, %esi
	movl	%esi, %ecx
	orl	%edi, %ecx
	je	L428
	movl	$8, %esi
	jmp	L427
	.p2align 4,,10
	.p2align 3
L457:
	movl	12(%esp), %esi
	xorl	%edi, %edi
	andl	$2, %esi
	movl	%esi, %ecx
	orl	%edi, %ecx
	je	L450
	movl	$8, %esi
	jmp	L448
	.p2align 4,,10
	.p2align 3
L435:
	movl	$0, 48(%edx)
	jmp	L494
	.p2align 4,,10
	.p2align 3
L507:
	movl	12(%esp), %esi
	xorl	%edi, %edi
	andl	$2, %esi
	movl	%esi, %ecx
	orl	%edi, %ecx
	je	L428
	movl	$3, 40(%esp)
	movl	$32, %esi
	jmp	L427
L418:
	movl	$1431, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC19, (%esp)
	call	__assert
L413:
	movl	$1270, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC35, (%esp)
	call	__assert
L498:
	movl	$1266, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC1, (%esp)
	call	__assert
L497:
	movl	$1265, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC4, (%esp)
	call	__assert
L500:
	movl	$1269, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC8, (%esp)
	call	__assert
L499:
	movl	$1268, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC34, (%esp)
	call	__assert
L502:
	movl	$1435, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC37, (%esp)
	call	__assert
L430:
	movl	$1341, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC19, (%esp)
	call	__assert
L422:
	movl	$1311, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC19, (%esp)
	call	__assert
L444:
	movl	$1398, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC19, (%esp)
	call	__assert
L431:
	movl	12(%esp), %edi
	movl	$3, 40(%esp)
	movl	$8, %esi
	andl	$2, %edi
	jne	L427
L428:
	movl	$1345, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC36, (%esp)
	call	__assert
	.p2align 4,,10
	.p2align 3
L442:
	movl	%edi, %ecx
	andl	$7, %ecx
	cmpb	$4, %cl
	jne	L447
	movl	12(%esp), %edi
	movl	$4, 40(%esp)
	movl	$8, %esi
	andl	$2, %edi
	jne	L448
L450:
	movl	$1402, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC36, (%esp)
	call	__assert
L417:
	movzbl	20(%eax), %ecx
	addl	$53, %ecx
	movl	%ecx, 48(%edx)
	movl	%esi, %ecx
	cmpb	$1, %cl
	je	L442
	cmpb	$2, %cl
	je	L443
	testb	%cl, %cl
	jne	L444
	movl	%edi, %ecx
	cmpb	$5, %cl
	je	L508
	andl	$7, %ecx
	cmpb	$4, %cl
	jne	L452
	jmp	L459
	.p2align 4,,10
	.p2align 3
L508:
	movl	(%ebx), %esi
	testl	%esi, %esi
	jne	L435
	movl	$197, 48(%edx)
	movl	$0, 52(%edx)
	movb	$0, 56(%edx)
	jmp	L436
	.cfi_endproc
LFE170:
	.p2align 4
	.globl	_ZydisDecoderInit
	.def	_ZydisDecoderInit;	.scl	2;	.type	32;	.endef
_ZydisDecoderInit:
LFB163:
	.cfi_startproc
	movl	4(%esp), %eax
	movl	8(%esp), %edx
	testl	%eax, %eax
	je	L510
	testl	%edx, %edx
	je	L511
	leal	-1(%edx), %ecx
	cmpl	$4, %ecx
	ja	L510
	cmpl	$1, 12(%esp)
	ja	L510
L513:
	movl	12(%esp), %ecx
	movl	%edx, (%eax)
	movl	$888, 8(%eax)
	movl	%ecx, 4(%eax)
	movl	$1048576, %eax
	ret
	.p2align 4,,10
	.p2align 3
L511:
	cmpl	$2, 12(%esp)
	je	L513
L510:
	movl	$-2146435068, %eax
	ret
	.cfi_endproc
LFE163:
	.p2align 4
	.globl	_ZydisDecoderEnableMode
	.def	_ZydisDecoderEnableMode;	.scl	2;	.type	32;	.endef
_ZydisDecoderEnableMode:
LFB164:
	.cfi_startproc
	movl	4(%esp), %edx
	movl	8(%esp), %ecx
	testl	%edx, %edx
	je	L526
	cmpl	$10, %ecx
	ja	L526
	movl	$1, %eax
	sall	%cl, %eax
	movl	%eax, %ecx
	orl	8(%edx), %eax
	notl	%ecx
	andl	8(%edx), %ecx
	cmpb	$0, 12(%esp)
	cmove	%ecx, %eax
	movl	%eax, 8(%edx)
	movl	$1048576, %eax
	ret
	.p2align 4,,10
	.p2align 3
L526:
	movl	$-2146435068, %eax
	ret
	.cfi_endproc
LFE164:
	.section .rdata,"dr"
	.align 4
LC38:
	.ascii "instruction->attributes & (1ULL << 3)\0"
	.align 4
LC39:
	.ascii "instruction->attributes & (1ULL << 4)\0"
	.align 4
LC40:
	.ascii "instruction->attributes & (1ULL << 5)\0"
	.align 4
LC41:
	.ascii "instruction->attributes & (1ULL << 6)\0"
	.align 4
LC42:
	.ascii "!(instruction->attributes & (1ULL << 4))\0"
	.align 4
LC43:
	.ascii "!(instruction->attributes & (1ULL << 5))\0"
	.align 4
LC44:
	.ascii "!(instruction->attributes & (1ULL << 6))\0"
	.align 4
LC45:
	.ascii "instruction->raw.vex.offset == instruction->length - 3\0"
	.align 4
LC46:
	.ascii "instruction->raw.vex.offset == instruction->length - 2\0"
	.align 4
LC47:
	.ascii "instruction->raw.mvex.offset == instruction->length - 4\0"
	.align 4
LC48:
	.ascii "instruction->raw.evex.offset == instruction->length - 4\0"
LC49:
	.ascii "((data[1] >> 0) & 0x1F) >= 8\0"
	.align 4
LC50:
	.ascii "instruction->raw.xop.offset == instruction->length - 3\0"
	.align 4
LC51:
	.ascii "instruction->encoding == ZYDIS_INSTRUCTION_ENCODING_EVEX\0"
	.align 4
LC52:
	.ascii "instruction->encoding == ZYDIS_INSTRUCTION_ENCODING_MVEX\0"
	.align 4
LC53:
	.ascii "definition->address_size_map < (sizeof(address_size_map) / sizeof((address_size_map)[0]))\0"
LC54:
	.ascii "info\0"
	.align 4
LC55:
	.ascii "!(instruction->attributes & (1ULL << 1))\0"
	.align 4
LC56:
	.ascii "instruction->raw.sib.offset == instruction->length - 1\0"
LC57:
	.ascii "!(info->flags & 0x02)\0"
	.align 4
LC58:
	.ascii "def->functionality < (sizeof(lookup) / sizeof((lookup)[0]))\0"
LC59:
	.ascii "instruction->raw.mvex.SSS < 8\0"
	.align 4
LC60:
	.ascii "(ZyanUSize)id_cr < (sizeof(lookup) / sizeof((lookup)[0]))\0"
	.align 4
LC61:
	.ascii "instruction->raw.modrm.rm == 4\0"
	.align 4
LC62:
	.ascii "(def_reg == ZYDIS_REGKIND_VR) && (def_rm == ZYDIS_MEMOP_TYPE_VSIB) && (def_ndsndd == ZYDIS_REGKIND_VR)\0"
	.align 4
LC63:
	.ascii "((def_reg == ZYDIS_REGKIND_INVALID) || (def_reg == ZYDIS_REGKIND_VR)) && (def_rm == ZYDIS_MEMOP_TYPE_VSIB) && (def_ndsndd == ZYDIS_REGKIND_INVALID)\0"
	.align 4
LC64:
	.ascii "(instruction->encoding == ZYDIS_INSTRUCTION_ENCODING_EVEX) || (instruction->encoding == ZYDIS_INSTRUCTION_ENCODING_VEX)\0"
	.align 4
LC65:
	.ascii "instruction->encoding == ZYDIS_INSTRUCTION_ENCODING_VEX\0"
LC66:
	.ascii "is_reg\0"
	.align 4
LC67:
	.ascii "node->type == ZYDIS_NODETYPE_FILTER_MODRM_MOD_COMPACT\0"
	.align 4
LC68:
	.ascii "node->type & ZYDIS_NODETYPE_DEFINITION_MASK\0"
	.align 4
LC69:
	.ascii "(instruction->meta.branch_type == ZYDIS_BRANCH_TYPE_NONE) || ((instruction->meta.category == ZYDIS_CATEGORY_CALL) || (instruction->meta.category == ZYDIS_CATEGORY_COND_BR) || (instruction->meta.category == ZYDIS_CATEGORY_UNCOND_BR) || (instruction->meta.category == ZYDIS_CATEGORY_RET))\0"
	.text
	.p2align 4
	.globl	_ZydisDecoderDecodeInstruction
	.def	_ZydisDecoderDecodeInstruction;	.scl	2;	.type	32;	.endef
_ZydisDecoderDecodeInstruction:
LFB166:
	.cfi_startproc
	subl	$188, %esp
	.cfi_def_cfa_offset 192
	movl	%ebx, 172(%esp)
	.cfi_offset 3, -20
	movl	208(%esp), %ebx
	movl	%edi, 180(%esp)
	.cfi_offset 7, -12
	movl	200(%esp), %edi
	testl	%ebx, %ebx
	sete	%al
	testl	%edi, %edi
	sete	%dl
	orl	%edx, %eax
	movl	192(%esp), %edx
	testl	%edx, %edx
	sete	%dl
	orb	%dl, %al
	jne	L898
	movl	204(%esp), %eax
	testl	%eax, %eax
	je	L899
	movl	%ebp, 184(%esp)
	leal	112(%esp), %eax
	.cfi_offset 5, -8
	movl	196(%esp), %ebp
	movl	%esi, 176(%esp)
	.cfi_offset 6, -16
	movl	$0, 140(%esp)
	testl	%ebp, %ebp
	cmovne	196(%esp), %eax
	movl	$0, 144(%esp)
	movl	$0, (%eax)
	movl	$0, 4(%eax)
	movl	$0, 8(%eax)
	movl	$0, 12(%eax)
	movl	$0, 16(%eax)
	movl	$0, 20(%eax)
	movl	$0, 24(%eax)
	movl	$320, 8(%esp)
	movl	$0, 4(%esp)
	movl	%ebx, (%esp)
	movl	$0, 148(%esp)
	movl	$0, 152(%esp)
	movl	$0, 156(%esp)
	movl	$0, 160(%esp)
	movl	$0, 164(%esp)
	movl	$0, 168(%esp)
	movl	%eax, 196(%esp)
	call	_memset
	movl	192(%esp), %eax
	movb	$-1, 41(%esp)
	xorl	%edx, %edx
	movb	$0, 32(%esp)
	movl	204(%esp), %ebp
	movl	(%eax), %eax
	movb	$0, 53(%esp)
	movb	$0, 57(%esp)
	movl	%eax, 44(%esp)
	movl	%eax, (%ebx)
	movl	192(%esp), %eax
	movb	$0, 55(%esp)
	movl	4(%eax), %ecx
	movl	$16, %eax
	movb	$0, 42(%esp)
	movb	$0, 56(%esp)
	sall	%cl, %eax
	movb	$0, 59(%esp)
	movb	%al, 21(%ebx)
	movb	$0, 24(%esp)
	movb	$0, 52(%esp)
	movb	$0, 43(%esp)
	movb	$0, 54(%esp)
	movb	$0, 58(%esp)
	movb	$0, 16(%esp)
	.p2align 4
	.p2align 3
L541:
	testl	%ebp, %ebp
	jne	L530
L704:
	movl	176(%esp), %esi
	.cfi_restore 6
	movl	184(%esp), %ebp
	.cfi_restore 5
	movl	$-2145386496, %eax
L527:
	movl	172(%esp), %ebx
	movl	180(%esp), %edi
	addl	$188, %esp
	.cfi_remember_state
	.cfi_restore 3
	.cfi_restore 7
	.cfi_def_cfa_offset 4
	ret
	.p2align 4,,10
	.p2align 3
L899:
	.cfi_restore_state
	movl	$-2145386496, %eax
	jmp	L527
	.p2align 4,,10
	.p2align 3
L530:
	.cfi_offset 5, -8
	.cfi_offset 6, -16
	movzbl	(%edi), %eax
	movl	%edi, 12(%esp)
	cmpb	$103, %al
	je	L532
	ja	L533
	cmpb	$102, %al
	je	L534
	cmpb	$99, %al
	ja	L903
	leal	-38(%eax), %ecx
	cmpb	$24, %cl
	ja	L536
	movl	$16843009, %esi
	btl	%ecx, %esi
	jnc	L1198
	movl	44(%esp), %esi
	testl	%esi, %esi
	jne	L903
	movb	%dl, 42(%esp)
	movb	%al, 43(%esp)
	cmpb	$62, %al
	je	L1211
	.p2align 4
	.p2align 3
L535:
	cmpb	$0, 16(%esp)
	je	L540
	movb	$0, 236(%ebx)
	movb	$0, 16(%esp)
L540:
	movzbl	104(%ebx), %ecx
	addl	$1, %edx
	subl	$1, %ebp
	addl	$1, %edi
	movb	%cl, 12(%esp)
	addl	$1, %ecx
	movb	%cl, 104(%ebx)
	movzbl	12(%esp), %ecx
	movb	%al, 112(%ebx,%ecx,8)
	movb	%dl, 8(%ebx)
	cmpb	$15, %dl
	jne	L541
L703:
	movl	176(%esp), %esi
	.cfi_remember_state
	.cfi_restore 6
	movl	184(%esp), %ebp
	.cfi_restore 5
	movl	$-2145386494, %eax
	jmp	L527
	.p2align 4,,10
	.p2align 3
L533:
	.cfi_restore_state
	cmpb	$-16, %al
	je	L902
	leal	14(%eax), %ecx
	cmpb	$1, %cl
	ja	L1198
	movb	%dl, 32(%esp)
	movb	%dl, 56(%esp)
	movb	%al, 24(%esp)
	movb	%al, 54(%esp)
	jmp	L535
	.p2align 4,,10
	.p2align 3
L903:
	movb	%dl, 53(%esp)
	movb	%dl, 42(%esp)
	movb	%al, 52(%esp)
	movb	%al, 43(%esp)
	movb	$-1, 41(%esp)
	jmp	L535
	.p2align 4,,10
	.p2align 3
L902:
	movb	%dl, 59(%esp)
	movb	$1, 58(%esp)
	jmp	L535
	.p2align 4,,10
	.p2align 3
L534:
	movzbl	32(%esp), %ecx
	cmpb	$0, 24(%esp)
	movb	%dl, 55(%esp)
	cmove	%edx, %ecx
	movb	%cl, 32(%esp)
	movzbl	24(%esp), %ecx
	cmove	%eax, %ecx
	orl	$2048, 36(%ebx)
	movb	%cl, 24(%esp)
	jmp	L535
	.p2align 4,,10
	.p2align 3
L532:
	orl	$4096, 36(%ebx)
	movb	%dl, 57(%esp)
	jmp	L535
	.p2align 4,,10
	.p2align 3
L536:
	movl	44(%esp), %ecx
	testl	%ecx, %ecx
	jne	L1198
	movl	%eax, %esi
	andl	$-16, %esi
	movl	%esi, %ecx
	cmpb	$64, %cl
	jne	L1198
	movb	%dl, 236(%ebx)
	movb	%al, 16(%esp)
	jmp	L540
	.p2align 4,,10
	.p2align 3
L1198:
	movl	36(%ebx), %edi
	xorl	%edx, %edx
	movl	32(%ebx), %esi
	movl	%ebp, 204(%esp)
	movzbl	16(%esp), %eax
	movl	%edx, 16(%esp)
	movl	%edi, %ecx
	movl	16(%esp), %edx
	andl	$2048, %ecx
	movl	%ecx, 20(%esp)
	orl	20(%esp), %edx
	je	L542
	movzbl	55(%esp), %edx
	movl	$1, 108(%ebx,%edx,8)
L542:
	movl	%edi, %ecx
	xorl	%edx, %edx
	andl	$4096, %ecx
	movl	%edx, 16(%esp)
	movl	16(%esp), %edx
	movl	%ecx, 20(%esp)
	orl	20(%esp), %edx
	je	L543
	movzbl	57(%esp), %edx
	movl	$1, 108(%ebx,%edx,8)
L543:
	testb	%al, %al
	jne	L1212
L544:
	movl	44(%esp), %eax
	testl	%eax, %eax
	je	L546
	movzbl	41(%esp), %eax
	movzbl	42(%esp), %esi
	cmpb	$62, 43(%esp)
	cmove	%esi, %eax
	movb	%al, 41(%esp)
L546:
	movl	%ebx, 208(%esp)
	xorl	%esi, %esi
	movl	$_zydis_decoder_tree_root, %edi
	.p2align 4
	.p2align 3
L886:
	movzbl	(%edi), %eax
	cmpb	$29, %al
	ja	L548
	jmp	*L550(,%eax,4)
	.section .rdata,"dr"
	.align 4
L550:
	.long	L579
	.long	L578
	.long	L577
	.long	L576
	.long	L575
	.long	L574
	.long	L573
	.long	L572
	.long	L571
	.long	L570
	.long	L569
	.long	L568
	.long	L567
	.long	L566
	.long	L565
	.long	L564
	.long	L563
	.long	L562
	.long	L561
	.long	L560
	.long	L559
	.long	L558
	.long	L557
	.long	L556
	.long	L555
	.long	L554
	.long	L553
	.long	L552
	.long	L551
	.long	L549
	.text
	.p2align 4,,10
	.p2align 3
L898:
	.cfi_restore 5
	.cfi_restore 6
	movl	$-2146435068, %eax
	jmp	L527
	.p2align 4,,10
	.p2align 3
L551:
	.cfi_offset 5, -8
	.cfi_offset 6, -16
	movl	192(%esp), %eax
	movzbl	9(%eax), %eax
	movb	%al, 16(%esp)
	shrb	%al
	movl	%eax, %ebp
	andl	$1, %ebp
	.p2align 4
	.p2align 3
L584:
	movzwl	%bp, %ebp
	movl	%edi, (%esp)
	movl	%ebp, 4(%esp)
	call	_ZydisDecoderTreeGetChildNode
	movl	%eax, %edi
	jmp	L886
	.p2align 4,,10
	.p2align 3
L552:
	movl	192(%esp), %eax
	movzbl	9(%eax), %ebp
	andl	$1, %ebp
	jmp	L584
	.p2align 4,,10
	.p2align 3
L577:
	movl	208(%esp), %eax
	movl	12(%eax), %eax
	testl	%eax, %eax
	je	L909
	cmpl	$3, %eax
	jne	L587
	movl	208(%esp), %eax
	xorl	%ecx, %ecx
	movl	32(%eax), %eax
	andl	$16, %eax
	orl	%ecx, %eax
	je	L1213
	movl	208(%esp), %eax
	movzbl	239(%eax), %ebp
	movzbl	235(%eax), %eax
	leal	1(%eax,%ebp,4), %ebp
	jmp	L584
	.p2align 4,,10
	.p2align 3
L578:
	movl	208(%esp), %eax
	movl	12(%eax), %eax
	testl	%eax, %eax
	je	L909
	cmpl	$2, %eax
	jne	L585
	movl	208(%esp), %eax
	xorl	%ecx, %ecx
	movl	32(%eax), %eax
	andl	$8, %eax
	orl	%ecx, %eax
	je	L1214
	movl	208(%esp), %eax
	movzbl	239(%eax), %ebp
	movzbl	235(%eax), %eax
	leal	0(%ebp,%ebp,2), %ebp
	leal	-7(%ebp,%eax), %ebp
	jmp	L584
	.p2align 4,,10
	.p2align 3
L579:
	testl	%esi, %esi
	je	L749
	movzbl	24(%esp), %edx
	testb	%dl, %dl
	je	L581
	movzbl	32(%esp), %eax
	movl	208(%esp), %edi
	movl	%eax, %ecx
	addl	$12, %eax
	movl	$0, 12(%edi,%eax,8)
	cmpb	$102, %dl
	jne	L581
	cmpb	55(%esp), %cl
	jne	L582
	movl	$1, 12(%edi,%eax,8)
L582:
	movl	208(%esp), %eax
	orl	$2048, 36(%eax)
L581:
	movl	%esi, %edi
	xorl	%esi, %esi
	jmp	L886
	.p2align 4,,10
	.p2align 3
L549:
	movl	192(%esp), %eax
	movzbl	9(%eax), %eax
	movb	%al, 16(%esp)
	shrb	$2, %al
	movl	%eax, %ebp
	andl	$1, %ebp
	jmp	L584
	.p2align 4,,10
	.p2align 3
L569:
	movl	208(%esp), %eax
	cmpb	$0, 250(%eax)
	jne	L650
	movzbl	8(%eax), %eax
	movl	208(%esp), %ebx
	movb	%al, 250(%ebx)
	cmpb	$14, %al
	ja	L703
	movl	204(%esp), %ecx
	testl	%ecx, %ecx
	je	L704
	movl	12(%esp), %ebx
	movl	208(%esp), %ecx
	addl	$1, %eax
	subl	$1, 204(%esp)
	movzbl	(%ebx), %edx
	movb	%al, 8(%ecx)
	movl	%ecx, %eax
	call	_ZydisDecodeModRM
	leal	1(%ebx), %eax
	movl	%eax, 12(%esp)
L650:
	movl	208(%esp), %eax
	movzbl	249(%eax), %ebp
	jmp	L584
	.p2align 4,,10
	.p2align 3
L570:
	movl	208(%esp), %eax
	cmpb	$0, 250(%eax)
	jne	L649
	movzbl	8(%eax), %eax
	movl	208(%esp), %ebx
	movb	%al, 250(%ebx)
	cmpb	$14, %al
	ja	L703
	movl	204(%esp), %ebx
	testl	%ebx, %ebx
	je	L704
	movl	12(%esp), %ebx
	movl	208(%esp), %ecx
	addl	$1, %eax
	subl	$1, 204(%esp)
	movzbl	(%ebx), %edx
	movb	%al, 8(%ecx)
	movl	%ecx, %eax
	call	_ZydisDecodeModRM
	leal	1(%ebx), %eax
	movl	%eax, 12(%esp)
L649:
	movl	208(%esp), %eax
	movzbl	248(%eax), %ebp
	jmp	L584
	.p2align 4,,10
	.p2align 3
L573:
	movl	208(%esp), %eax
	movl	(%eax), %ecx
	xorl	%eax, %eax
	testl	%ecx, %ecx
	setne	%al
	movl	%eax, %ebp
	jmp	L584
	.p2align 4,,10
	.p2align 3
L571:
	movl	208(%esp), %eax
	cmpb	$0, 250(%eax)
	jne	L648
	movzbl	8(%eax), %eax
	movl	208(%esp), %ebx
	movb	%al, 250(%ebx)
	cmpb	$14, %al
	ja	L703
	movl	204(%esp), %ebp
	testl	%ebp, %ebp
	je	L704
	movl	12(%esp), %ebx
	movl	208(%esp), %ecx
	addl	$1, %eax
	subl	$1, 204(%esp)
	movzbl	(%ebx), %edx
	movb	%al, 8(%ecx)
	movl	%ecx, %eax
	call	_ZydisDecodeModRM
	leal	1(%ebx), %eax
	movl	%eax, 12(%esp)
L648:
	movl	208(%esp), %eax
	cmpb	$3, 247(%eax)
	setne	%al
	movzbl	%al, %eax
	movl	%eax, %ebp
	jmp	L584
	.p2align 4,,10
	.p2align 3
L572:
	movl	208(%esp), %eax
	cmpb	$0, 250(%eax)
	jne	L647
	movzbl	8(%eax), %eax
	movl	208(%esp), %ebx
	movb	%al, 250(%ebx)
	cmpb	$14, %al
	ja	L703
	movl	204(%esp), %edx
	testl	%edx, %edx
	je	L704
	movl	12(%esp), %ebx
	movl	208(%esp), %ecx
	addl	$1, %eax
	subl	$1, 204(%esp)
	movzbl	(%ebx), %edx
	movb	%al, 8(%ecx)
	movl	%ecx, %eax
	call	_ZydisDecodeModRM
	leal	1(%ebx), %eax
	movl	%eax, 12(%esp)
L647:
	movl	208(%esp), %eax
	movzbl	247(%eax), %ebp
	jmp	L584
	.p2align 4,,10
	.p2align 3
L575:
	movl	208(%esp), %eax
	movl	12(%eax), %eax
	testl	%eax, %eax
	je	L594
	cmpl	$1, %eax
	je	L910
	movl	208(%esp), %eax
	movzbl	8(%eax), %eax
	cmpb	$14, %al
	ja	L703
	movl	204(%esp), %ebx
	testl	%ebx, %ebx
	je	L704
	movl	12(%esp), %ebx
	movl	208(%esp), %ecx
	addl	$1, %eax
	subl	$1, 204(%esp)
	movzbl	(%ebx), %ebp
	movb	%al, 8(%ecx)
	leal	1(%ebx), %eax
	movl	%eax, 12(%esp)
	movl	%ebp, %edx
	movb	%dl, 20(%ecx)
L602:
	movl	%ebp, %eax
	movzbl	%al, %ebp
	jmp	L584
	.p2align 4,,10
	.p2align 3
L574:
	movl	208(%esp), %eax
	cmpl	$5, (%eax)
	ja	L643
	movl	(%eax), %eax
	jmp	*L645(,%eax,4)
	.section .rdata,"dr"
	.align 4
L645:
	.long	L646
	.long	L918
	.long	L909
	.long	L918
	.long	L909
	.long	L909
	.text
	.p2align 4,,10
	.p2align 3
L576:
	movl	208(%esp), %eax
	movl	12(%eax), %eax
	cmpl	$4, %eax
	je	L589
	cmpl	$5, %eax
	je	L590
	testl	%eax, %eax
	je	L909
	movl	$3596, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC19, (%esp)
	call	__assert
	.p2align 4,,10
	.p2align 3
L553:
	movl	192(%esp), %eax
	movzbl	8(%eax), %eax
	movb	%al, 16(%esp)
	shrb	$7, %al
	movzbl	%al, %ebp
	jmp	L584
	.p2align 4,,10
	.p2align 3
L554:
	movl	192(%esp), %eax
	movzbl	8(%eax), %eax
	movb	%al, 16(%esp)
	shrb	$6, %al
	movl	%eax, %ebp
	andl	$1, %ebp
	jmp	L584
	.p2align 4,,10
	.p2align 3
L555:
	movl	192(%esp), %eax
	movzbl	8(%eax), %eax
	movb	%al, 16(%esp)
	shrb	$5, %al
	movl	%eax, %ebp
	andl	$1, %ebp
	jmp	L584
	.p2align 4,,10
	.p2align 3
L556:
	movl	192(%esp), %eax
	movzbl	8(%eax), %eax
	movb	%al, 16(%esp)
	shrb	$4, %al
	movl	%eax, %ebp
	andl	$1, %ebp
	jmp	L584
	.p2align 4,,10
	.p2align 3
L557:
	movl	192(%esp), %eax
	movzbl	8(%eax), %eax
	movb	%al, 16(%esp)
	shrb	$3, %al
	movl	%eax, %ebp
	andl	$1, %ebp
	jmp	L584
	.p2align 4,,10
	.p2align 3
L558:
	movl	192(%esp), %eax
	movzbl	8(%eax), %eax
	movb	%al, 16(%esp)
	shrb	$2, %al
	movl	%eax, %ebp
	andl	$1, %ebp
	jmp	L584
	.p2align 4,,10
	.p2align 3
L559:
	movl	192(%esp), %eax
	movzbl	8(%eax), %eax
	movb	%al, 16(%esp)
	shrb	%al
	movl	%eax, %ebp
	andl	$1, %ebp
	jmp	L584
	.p2align 4,,10
	.p2align 3
L560:
	movl	208(%esp), %eax
	cmpl	$5, 12(%eax)
	jne	L1215
	movl	208(%esp), %eax
	xorl	%ecx, %ecx
	movl	32(%eax), %eax
	andl	$64, %eax
	orl	%ecx, %eax
	je	L1216
	movl	208(%esp), %eax
	movzbl	240(%eax), %ebp
	jmp	L584
	.p2align 4,,10
	.p2align 3
L561:
	movl	208(%esp), %eax
	cmpl	$4, 12(%eax)
	jne	L1217
	movl	208(%esp), %eax
	xorl	%ecx, %ecx
	movl	32(%eax), %eax
	andl	$32, %eax
	orl	%ecx, %eax
	je	L1218
	movl	208(%esp), %eax
	movzbl	243(%eax), %ebp
	jmp	L584
	.p2align 4,,10
	.p2align 3
L562:
	movl	208(%esp), %eax
	cmpl	$5, 12(%eax)
	ja	L679
	movl	12(%eax), %eax
	jmp	*L681(,%eax,4)
	.section .rdata,"dr"
	.align 4
L681:
	.long	L685
	.long	L679
	.long	L684
	.long	L683
	.long	L682
	.long	L680
	.text
	.p2align 4,,10
	.p2align 3
L563:
	movl	208(%esp), %eax
	cmpl	$5, 12(%eax)
	ja	L672
	movl	12(%eax), %eax
	jmp	*L674(,%eax,4)
	.section .rdata,"dr"
	.align 4
L674:
	.long	L678
	.long	L672
	.long	L677
	.long	L676
	.long	L675
	.long	L673
	.text
	.p2align 4,,10
	.p2align 3
L565:
	movl	208(%esp), %eax
	cmpl	$5, (%eax)
	ja	L660
	movl	(%eax), %eax
	jmp	*L662(,%eax,4)
	.section .rdata,"dr"
	.align 4
L662:
	.long	L664
	.long	L663
	.long	L661
	.long	L663
	.long	L661
	.long	L661
	.text
	.p2align 4,,10
	.p2align 3
L564:
	movl	208(%esp), %eax
	movl	12(%eax), %eax
	cmpl	$4, %eax
	je	L665
	ja	L666
	cmpl	$2, %eax
	je	L667
	cmpl	$3, %eax
	jne	L669
	movl	208(%esp), %eax
	xorl	%ecx, %ecx
	movl	32(%eax), %eax
	andl	$16, %eax
	orl	%ecx, %eax
	je	L1219
L671:
	movl	196(%esp), %eax
	movzbl	11(%eax), %ebp
	cmpw	$3, %bp
	jne	L584
L749:
	movl	176(%esp), %esi
	.cfi_remember_state
	.cfi_restore 6
	movl	184(%esp), %ebp
	.cfi_restore 5
	movl	$-2145386495, %eax
	jmp	L527
	.p2align 4,,10
	.p2align 3
L567:
	.cfi_restore_state
	movzbl	24(%esp), %eax
	cmpb	$-14, %al
	je	L651
	cmpb	$-13, %al
	je	L652
	movl	$1, %ebp
	cmpb	$102, %al
	je	L1220
L653:
	movl	$0, 4(%esp)
	movl	%edi, (%esp)
	call	_ZydisDecoderTreeGetChildNode
	movl	%eax, %esi
	jmp	L584
	.p2align 4,,10
	.p2align 3
L568:
	xorl	%eax, %eax
	cmpb	$0, 54(%esp)
	setne	%al
	movl	%eax, %ebp
	jmp	L584
	.p2align 4,,10
	.p2align 3
L566:
	movl	208(%esp), %eax
	movl	(%eax), %eax
	movl	%eax, 16(%esp)
	testl	%eax, %eax
	jne	L654
	movl	196(%esp), %eax
	movl	$2, %ebp
	cmpb	$0, 6(%eax)
	jne	L584
	movl	208(%esp), %eax
	movl	$1, %ebp
	movl	36(%eax), %edx
	xorl	%eax, %eax
	andl	$2048, %edx
	orl	%edx, %eax
	je	L584
	movzbl	55(%esp), %eax
	movl	208(%esp), %ebx
	xorl	%ebp, %ebp
	movl	$1, 108(%ebx,%eax,8)
	jmp	L584
	.p2align 4,,10
	.p2align 3
L1211:
	movzbl	52(%esp), %esi
	leal	-100(%esi), %ecx
	cmpb	$2, %cl
	movzbl	41(%esp), %ecx
	cmovnb	%edx, %ecx
	movb	%cl, 41(%esp)
	jmp	L535
	.p2align 4,,10
	.p2align 3
L1212:
	movzbl	236(%ebx), %edx
	orl	$4, %esi
	movl	%eax, %ecx
	shrb	$2, %cl
	movl	$1, 108(%ebx,%edx,8)
	movl	%eax, %edx
	andl	$1, %ecx
	shrb	$3, %dl
	movl	%esi, 32(%ebx)
	movl	%edx, %esi
	movl	%edi, 36(%ebx)
	movl	196(%esp), %edi
	andl	$1, %esi
	movb	%cl, 233(%ebx)
	movl	%esi, %edx
	movb	%dl, 232(%ebx)
	movl	%eax, %edx
	andl	$1, %eax
	shrb	%dl
	movl	%eax, %ebp
	movb	%al, 235(%ebx)
	movl	%esi, %eax
	andl	$1, %edx
	movb	%dl, 234(%ebx)
	movb	%dl, 8(%edi)
	movl	%ebp, %edx
	movb	%al, 6(%edi)
	movb	%cl, 7(%edi)
	movb	%dl, 9(%edi)
	jmp	L544
	.p2align 4,,10
	.p2align 3
L909:
	xorl	%ebp, %ebp
	jmp	L584
	.p2align 4,,10
	.p2align 3
L678:
	movl	196(%esp), %eax
	movzbl	6(%eax), %ebp
	jmp	L584
	.p2align 4,,10
	.p2align 3
L685:
	movl	196(%esp), %eax
	movzbl	9(%eax), %ebp
	jmp	L584
L548:
	movl	208(%esp), %ebx
	testb	%al, %al
	jns	L690
	leal	100(%esp), %eax
	movl	%eax, 8(%esp)
	movzwl	1(%edi), %eax
	movl	%eax, 4(%esp)
	movl	12(%ebx), %eax
	movl	%eax, (%esp)
	call	_ZydisGetInstructionDefinition
	movl	100(%esp), %ecx
	testl	%ecx, %ecx
	je	L1221
	movl	36(%ebx), %edx
	movzbl	5(%ecx), %ebp
	movl	(%ebx), %esi
	movl	%edx, %eax
	shrl	$12, %edx
	shrl	$11, %eax
	andl	$1, %edx
	andl	$1, %eax
	movb	%al, 16(%esp)
	movl	%ebp, %eax
	andl	$7, %eax
	movb	%al, 60(%esp)
	movl	%ebp, %eax
	andl	$7, %eax
	movl	%eax, 44(%esp)
	movl	%esi, %eax
	andl	$-3, %eax
	cmpl	$1, %eax
	jne	L692
	movzbl	16(%esp), %eax
	movl	44(%esp), %esi
	addl	$2, %eax
	movzbl	%al, %eax
	movzbl	_operand_size_map.37(%eax,%esi,8), %eax
	movl	196(%esp), %esi
	movb	%al, 22(%ebx)
	shrb	$5, %al
	movb	%al, 4(%esi)
	cmpb	$1, 60(%esp)
	je	L1222
L694:
	addl	$2, %edx
L698:
	movl	%ebp, %eax
	notl	%eax
	testb	$24, %al
	je	L1223
	movzbl	5(%ecx), %eax
	movzbl	%dl, %edx
	movl	196(%esp), %esi
	andl	$24, %eax
	movzbl	_address_size_map.36(%edx,%eax), %eax
	movb	%al, 23(%ebx)
	shrb	$5, %al
	movb	%al, 5(%esi)
	leal	104(%esp), %eax
	movl	%edi, (%esp)
	movl	%eax, 4(%esp)
	call	_ZydisGetInstructionEncodingInfo
	movl	104(%esp), %edi
	testl	%edi, %edi
	je	L1224
	movzbl	(%edi), %ebp
	testl	$1, %ebp
	je	L701
	cmpb	$0, 250(%ebx)
	je	L1225
L702:
	movl	%ebp, %eax
	andl	$16, %eax
	movb	%al, 16(%esp)
	jne	L1205
	movzbl	23(%ebx), %esi
	leal	-32(%esi), %eax
	testb	$-33, %al
	je	L707
	movl	%esi, %eax
	cmpb	$16, %al
	jne	L708
	movzbl	247(%ebx), %ecx
	cmpb	$2, %cl
	je	L710
	ja	L711
	testb	%cl, %cl
	jne	L713
	cmpb	$6, 249(%ebx)
	je	L710
L706:
	movzbl	16(%esp), %eax
	cmpb	$3, %cl
	movl	196(%esp), %esi
	sete	%dl
	shrb	$4, %al
	orl	%edx, %eax
	movb	%al, 16(%esi)
L701:
	movl	%ebp, %eax
	andl	$2, %eax
	movb	%al, 16(%esp)
	jne	L1226
	leal	140(%esp), %esi
	testl	$4, %ebp
	je	L1227
L733:
	movzbl	8(%edi), %eax
	testb	%al, %al
	je	L737
	orl	$128, 32(%ebx)
L737:
	movl	196(%esp), %edx
	movzbl	7(%edi), %ecx
	movzbl	4(%edx), %edx
	movl	%edx, 44(%esp)
	movzbl	4(%edi,%edx), %edx
	movb	%dl, 60(%esp)
	movl	192(%esp), %edx
	movl	%edx, 140(%esp)
	movl	196(%esp), %edx
	movl	%edx, 144(%esp)
	movl	12(%esp), %edx
	movl	%edx, 148(%esp)
	movl	204(%esp), %edx
	movl	%edx, 152(%esp)
	movzbl	58(%esp), %edx
	movb	%dl, 156(%esp)
	movzbl	54(%esp), %edx
	movb	%dl, 157(%esp)
	movzbl	43(%esp), %edx
	movb	%dl, 158(%esp)
	movzbl	52(%esp), %edx
	movb	%dl, 159(%esp)
	movzbl	24(%esp), %edx
	movb	%dl, 160(%esp)
	movzbl	59(%esp), %edx
	movb	%dl, 161(%esp)
	movzbl	56(%esp), %edx
	movb	%dl, 162(%esp)
	movzbl	42(%esp), %edx
	movb	%dl, 163(%esp)
	movzbl	55(%esp), %edx
	movb	%dl, 164(%esp)
	movzbl	57(%esp), %edx
	movl	%eax, 8(%esp)
	movl	%esi, %eax
	movb	%dl, 165(%esp)
	movzbl	53(%esp), %edx
	movl	%ecx, 4(%esp)
	xorl	%ecx, %ecx
	movb	%dl, 166(%esp)
	movzbl	32(%esp), %edx
	movb	%dl, 167(%esp)
	movzbl	41(%esp), %edx
	movb	%dl, 168(%esp)
	movzbl	60(%esp), %edx
	movl	%edx, (%esp)
	movl	%ebx, %edx
	call	_ZydisReadImmediate
	testl	%eax, %eax
	js	L1204
	movl	148(%esp), %eax
	andl	$8, %ebp
	movl	%eax, 12(%esp)
	movl	152(%esp), %eax
	movl	%eax, 204(%esp)
	je	L735
	cmpb	$0, 16(%esp)
	jne	L734
L738:
	movl	192(%esp), %ecx
	movl	44(%esp), %eax
	movzbl	12(%edi), %edx
	movl	%ecx, 140(%esp)
	movl	196(%esp), %ecx
	movzbl	9(%edi,%eax), %eax
	movl	%ecx, 144(%esp)
	movl	12(%esp), %ecx
	movl	%ecx, 148(%esp)
	movl	204(%esp), %ecx
	movl	%ecx, 152(%esp)
	movzbl	58(%esp), %ecx
	movb	%cl, 156(%esp)
	movzbl	54(%esp), %ecx
	movb	%cl, 157(%esp)
	movzbl	43(%esp), %ecx
	movb	%cl, 158(%esp)
	movzbl	52(%esp), %ecx
	movb	%cl, 159(%esp)
	movzbl	24(%esp), %ecx
	movb	%cl, 160(%esp)
	movzbl	59(%esp), %ecx
	movb	%cl, 161(%esp)
	movzbl	56(%esp), %ecx
	movb	%cl, 162(%esp)
	movzbl	42(%esp), %ecx
	movb	%cl, 163(%esp)
	movzbl	55(%esp), %ecx
	movb	%cl, 164(%esp)
	movzbl	57(%esp), %ecx
	movb	%cl, 165(%esp)
	movzbl	53(%esp), %ecx
	movb	%cl, 166(%esp)
	movzbl	32(%esp), %ecx
	movb	%cl, 167(%esp)
	movzbl	41(%esp), %ecx
	movb	%cl, 168(%esp)
	movzbl	13(%edi), %ecx
	movl	%edx, 4(%esp)
	movl	%ebx, %edx
	movl	%ecx, 8(%esp)
	movl	$1, %ecx
	movl	%eax, (%esp)
	movl	%esi, %eax
	call	_ZydisReadImmediate
	testl	%eax, %eax
	js	L1204
	movl	148(%esp), %eax
	movl	%eax, 12(%esp)
	movl	152(%esp), %eax
	movl	%eax, 204(%esp)
L735:
	movl	100(%esp), %ebp
	testl	%ebp, %ebp
	je	L1228
	movl	12(%ebx), %edi
	cmpl	$5, %edi
	ja	L740
	jmp	*L742(,%edi,4)
	.section .rdata,"dr"
	.align 4
L742:
	.long	L747
	.long	L927
	.long	L745
	.long	L744
	.long	L743
	.long	L741
	.text
	.p2align 4,,10
	.p2align 3
L692:
	testl	%esi, %esi
	jne	L695
	movl	196(%esp), %eax
	movzbl	6(%eax), %eax
	leal	(%eax,%eax), %esi
	movb	%al, 68(%esp)
	movzbl	16(%esp), %eax
	andl	$2, %esi
	leal	4(%eax,%esi), %eax
	movl	44(%esp), %esi
	movzbl	%al, %eax
	movzbl	_operand_size_map.37(%eax,%esi,8), %eax
	movl	196(%esp), %esi
	movb	%al, 22(%ebx)
	shrb	$5, %al
	movb	%al, 4(%esi)
	cmpb	$1, 60(%esp)
	jne	L697
	movb	$8, 22(%ebx)
L697:
	addl	$4, %edx
	jmp	L698
	.p2align 4,,10
	.p2align 3
L654:
	movl	208(%esp), %eax
	xorl	%ecx, %ecx
	movl	%ecx, %ebp
	movl	%ecx, 44(%esp)
	movl	36(%eax), %edx
	movl	%edx, %ebx
	andl	$2048, %ebx
	orl	%ebx, %ebp
	movl	%ebx, 48(%esp)
	je	L655
	movzbl	55(%esp), %ebp
	movl	208(%esp), %ebx
	movl	$1, 108(%ebx,%ebp,8)
L655:
	movl	16(%esp), %ebx
	cmpl	$3, %ebx
	je	L656
	ja	L657
	cmpl	$2, %ebx
	jne	L656
L658:
	movl	%edx, %ebp
	shrl	$11, %ebp
	andl	$1, %ebp
	jmp	L584
	.p2align 4,,10
	.p2align 3
L661:
	movl	208(%esp), %eax
	movl	36(%eax), %ebp
	shrl	$12, %ebp
	andl	$1, %ebp
	jmp	L584
L590:
	movl	208(%esp), %eax
	xorl	%ecx, %ecx
	movl	32(%eax), %eax
	andl	$64, %eax
	orl	%ecx, %eax
	je	L1229
	movl	208(%esp), %eax
	movzbl	239(%eax), %ebp
	movzbl	236(%eax), %eax
	leal	33(%eax,%ebp,4), %ebp
	jmp	L584
L918:
	movl	$1, %ebp
	jmp	L584
L910:
	movl	$12, %ebp
	jmp	L584
L663:
	movl	208(%esp), %eax
	movzbl	37(%eax), %eax
	shrb	$4, %al
	movl	%eax, %ebp
	andl	$1, %ebp
	xorl	$1, %ebp
	jmp	L584
L1227:
	andl	$8, %ebp
	je	L735
	movl	196(%esp), %eax
	leal	140(%esp), %esi
	movzbl	4(%eax), %eax
	movl	%eax, 44(%esp)
	jmp	L738
L667:
	movl	208(%esp), %eax
	xorl	%ecx, %ecx
	movl	32(%eax), %eax
	andl	$8, %eax
	orl	%ecx, %eax
	jne	L671
	movl	$4020, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC38, (%esp)
	call	__assert
	.p2align 4,,10
	.p2align 3
L695:
	movl	44(%esp), %esi
	movzbl	16(%esp), %eax
	movzbl	_operand_size_map.37(%eax,%esi,8), %eax
	movl	196(%esp), %esi
	movb	%al, 22(%ebx)
	shrb	$5, %al
	movb	%al, 4(%esi)
	cmpb	$1, 60(%esp)
	jne	L698
	movb	$8, 22(%ebx)
	jmp	L698
L1220:
	movl	208(%esp), %esi
	movzbl	32(%esp), %eax
	movl	$2, %ebp
	movl	$2, 108(%esi,%eax,8)
	andl	$-2049, 36(%esi)
	jmp	L653
L1222:
	movb	$8, 22(%ebx)
	jmp	L694
L664:
	movl	208(%esp), %eax
	movl	36(%eax), %edx
	xorl	%eax, %eax
	andl	$4096, %edx
	orl	%edx, %eax
	sete	%al
	movzbl	%al, %eax
	movl	%eax, %ebp
	addl	$1, %ebp
	jmp	L584
L673:
	movl	208(%esp), %eax
	xorl	%ecx, %ecx
	movl	32(%eax), %eax
	andl	$64, %eax
	orl	%ecx, %eax
	jne	L678
	movl	$4065, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC41, (%esp)
	call	__assert
	.p2align 4,,10
	.p2align 3
L675:
	movl	208(%esp), %eax
	xorl	%ecx, %ecx
	movl	32(%eax), %eax
	andl	$32, %eax
	orl	%ecx, %eax
	jne	L678
	movl	$4062, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC40, (%esp)
	call	__assert
	.p2align 4,,10
	.p2align 3
L676:
	movl	208(%esp), %eax
	xorl	%ecx, %ecx
	movl	32(%eax), %eax
	andl	$16, %eax
	orl	%ecx, %eax
	jne	L678
	movl	$4059, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC39, (%esp)
	call	__assert
	.p2align 4,,10
	.p2align 3
L677:
	movl	208(%esp), %eax
	xorl	%ecx, %ecx
	movl	32(%eax), %eax
	andl	$8, %eax
	orl	%ecx, %eax
	jne	L678
	movl	$4056, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC38, (%esp)
	call	__assert
	.p2align 4,,10
	.p2align 3
L680:
	movl	208(%esp), %eax
	xorl	%ecx, %ecx
	movl	32(%eax), %eax
	andl	$64, %eax
	orl	%ecx, %eax
	jne	L685
	movl	$4096, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC41, (%esp)
	call	__assert
	.p2align 4,,10
	.p2align 3
L682:
	movl	208(%esp), %eax
	xorl	%ecx, %ecx
	movl	32(%eax), %eax
	andl	$32, %eax
	orl	%ecx, %eax
	jne	L685
	movl	$4093, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC40, (%esp)
	call	__assert
	.p2align 4,,10
	.p2align 3
L683:
	movl	208(%esp), %eax
	xorl	%ecx, %ecx
	movl	32(%eax), %eax
	andl	$16, %eax
	orl	%ecx, %eax
	jne	L685
	movl	$4090, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC39, (%esp)
	call	__assert
	.p2align 4,,10
	.p2align 3
L684:
	movl	208(%esp), %eax
	xorl	%ecx, %ecx
	movl	32(%eax), %eax
	andl	$8, %eax
	orl	%ecx, %eax
	jne	L685
	movl	$4087, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC38, (%esp)
	call	__assert
	.p2align 4,,10
	.p2align 3
L1225:
	movzbl	8(%ebx), %eax
	movb	%al, 250(%ebx)
	cmpb	$14, %al
	ja	L703
	movl	204(%esp), %edx
	testl	%edx, %edx
	je	L704
	movl	12(%esp), %esi
	addl	$1, %eax
	subl	$1, 204(%esp)
	movzbl	(%esi), %edx
	movb	%al, 8(%ebx)
	movl	%ebx, %eax
	call	_ZydisDecodeModRM
	leal	1(%esi), %eax
	movl	%eax, 12(%esp)
	jmp	L702
L646:
	movl	$2, %ebp
	jmp	L584
L743:
	movzbl	14(%ebp), %eax
	movl	%eax, %edx
	andl	$31, %edx
	movb	%dl, 32(%esp)
	movl	%eax, %edx
	shrb	$6, %al
	andl	$1, %eax
	shrb	$5, %dl
	movb	%al, 90(%esp)
	movzbl	16(%ebp), %eax
	andl	$1, %edx
	movb	%dl, 89(%esp)
	shrb	$5, %al
	andl	$3, %eax
	movl	%eax, 92(%esp)
	movzbl	240(%ebx), %eax
	movb	%al, 91(%esp)
	testb	%al, %al
	je	L746
	cmpb	$0, 16(%ebp)
	jns	L752
	movb	$0, 91(%esp)
	.p2align 4
	.p2align 3
L746:
	movzbl	11(%ebp), %edx
	movl	196(%esp), %esi
	movzbl	12(%ebp), %ecx
	movb	%dl, 16(%esp)
	movl	%edx, %eax
	movzbl	16(%esi), %edx
	andl	$31, %eax
	movb	%dl, 55(%esp)
	movl	%eax, %edx
	shrb	$4, %dl
	movl	%edx, %esi
	xorl	%edx, %edx
	testb	%al, %al
	cmovne	%esi, %edx
	movb	%dl, 87(%esp)
	movzbl	16(%esp), %edx
	andl	$15, %edx
	testb	%al, %al
	cmovne	%edx, %eax
	movb	%al, 57(%esp)
	movzbl	249(%ebx), %eax
	movb	%al, 24(%esp)
	movl	%ecx, %eax
	andl	$31, %eax
	movb	%al, 60(%esp)
	je	L756
	cmpb	$0, 55(%esp)
	je	L757
	shrb	$4, %al
	movb	%al, 84(%esp)
	movl	%ecx, %eax
	andl	$15, %eax
	cmpb	$4, %al
	movb	%al, 60(%esp)
	movzbl	248(%ebx), %eax
	sete	76(%esp)
	movb	%al, 16(%esp)
	movl	(%ebx), %eax
	testl	%eax, %eax
	jne	L759
	movl	196(%esp), %edx
	movl	196(%esp), %eax
	movb	$0, 96(%esp)
	movb	$1, 88(%esp)
	movzbl	13(%edx), %edx
	movzbl	14(%eax), %esi
	movb	$0, 97(%esp)
	movzbl	252(%ebx), %eax
	movb	%dl, 99(%esp)
	movzbl	24(%esp), %edx
	movb	%al, 68(%esp)
	leal	-4(%edi), %eax
	movb	%dl, 86(%esp)
L766:
	movl	196(%esp), %edx
	movl	196(%esp), %ecx
	movzbl	8(%edx), %edx
	movzbl	7(%ecx), %ecx
	movb	%dl, 44(%esp)
	sall	$4, %edx
	cmpl	$2, %eax
	movl	$0, %eax
	cmovnb	%eax, %edx
	movl	196(%esp), %eax
	sall	$3, %ecx
	movzbl	12(%eax), %eax
	sall	$4, %eax
	orl	%ecx, %eax
	movl	196(%esp), %ecx
	orb	16(%esp), %al
	movzbl	9(%ecx), %ecx
	sall	$3, %ecx
	orl	%ecx, %edx
	orb	86(%esp), %cl
	movb	%dl, 98(%esp)
	movzbl	99(%esp), %edx
	movb	%cl, 86(%esp)
	sall	$4, %edx
	orl	%edx, %esi
	movzbl	44(%esp), %edx
	sall	$3, %edx
	orb	97(%esp), %dl
	orb	%dl, 68(%esp)
	movzbl	57(%esp), %edx
	andb	_mask_reg.34(%edx), %al
	movb	%al, 16(%esp)
	movl	$-1, %eax
	cmpb	$0, 55(%esp)
	je	L772
	movzbl	60(%esp), %eax
	movzbl	_mask_rm.33(%eax), %eax
L772:
	movzbl	98(%esp), %edx
	orb	24(%esp), %dl
	andl	%edx, %eax
	movb	%al, 44(%esp)
L770:
	cmpb	$0, 32(%esp)
	jne	L774
	movl	196(%esp), %eax
	cmpb	$0, 14(%eax)
	jne	L763
	cmpb	$0, 96(%esp)
	jne	L774
L891:
	movl	196(%esp), %eax
	cmpb	$0, 13(%eax)
	jne	L763
L774:
	movzbl	88(%esp), %edx
	movzbl	57(%esp), %eax
	movzbl	16(%esp), %ecx
	leal	(%edx,%edx,2), %edx
	leal	_available_regs.32(,%edx,4), %edx
	cmpb	(%edx,%eax), %cl
	jnb	L763
	movzbl	32(%esp), %eax
	movl	%esi, %ecx
	cmpb	(%edx,%eax), %cl
	jnb	L763
	cmpb	$0, 55(%esp)
	jne	L777
	movzbl	57(%esp), %eax
	cmpb	$8, %al
	je	L778
	movzbl	16(%esp), %ecx
	testb	%al, %al
	movl	$-1, %eax
	movb	$-1, 44(%esp)
	cmove	%eax, %ecx
	movb	%cl, 16(%esp)
L779:
	movl	196(%esp), %eax
	movzbl	44(%esp), %ecx
	movzbl	16(%esp), %edx
	cmpb	$0, 32(%esp)
	movb	%cl, 18(%eax)
	movl	196(%esp), %ecx
	movb	%dl, 17(%eax)
	movl	$-1, %eax
	cmove	%eax, %esi
	movl	%esi, %eax
	movb	%al, 19(%ecx)
	movzbl	86(%esp), %eax
	movb	%al, 20(%ecx)
	movzbl	68(%esp), %eax
	movb	%al, 21(%ecx)
	cmpb	$0, 87(%esp)
	je	L790
	cmpb	$1, %dl
	je	L763
L790:
	cmpb	$0, 84(%esp)
	je	L791
	cmpb	$1, 44(%esp)
	je	L763
L791:
	cmpb	$0, 89(%esp)
	je	L792
	cmpb	$3, 247(%ebx)
	je	L1230
	cmpb	$4, 24(%esp)
	jne	L1231
	cmpl	$3, %edi
	je	L1232
	leal	-4(%edi), %eax
	cmpl	$1, %eax
	jbe	L1233
L799:
	movl	$-16, %eax
L796:
	movzbl	16(%esp), %edx
	cmpb	%dl, 68(%esp)
	je	L763
	cmpb	%al, %dl
	je	L763
	cmpb	%al, 68(%esp)
	je	L763
L792:
	cmpb	$0, 90(%esp)
	je	L807
L804:
	leal	-3(%edi), %eax
	cmpl	$1, %eax
	ja	L1234
	movzbl	16(%esp), %eax
	movl	%esi, %edx
	cmpb	%dl, %al
	je	L763
	cmpb	$0, 55(%esp)
	je	L948
	cmpb	44(%esp), %al
	je	L763
L948:
	cmpb	$0, 91(%esp)
	jne	L810
	movl	92(%esp), %eax
	cmpl	$2, %eax
	je	L887
	cmpl	$3, %eax
	jne	L820
L812:
	movl	196(%esp), %eax
	cmpb	$0, 15(%eax)
	jne	L752
L818:
	cmpl	$1, %edi
	je	L1235
L820:
	movzbl	1(%ebp), %eax
	movzbl	0(%ebp), %edx
	andl	$7, %eax
	sall	$8, %eax
	orl	%edx, %eax
	movl	%eax, 4(%ebx)
	movzbl	2(%ebp), %eax
	andl	$15, %eax
	movb	%al, 24(%ebx)
	movzbl	2(%ebp), %eax
	shrb	$4, %al
	andl	$7, %eax
	movb	%al, 25(%ebx)
	movl	196(%esp), %eax
	movzbl	7(%ebp), %edx
	movzbl	10(%ebp), %edi
	movl	%ebp, (%eax)
	movzbl	8(%ebp), %eax
	shrb	%dl
	movl	%edi, %esi
	movl	%eax, 88(%ebx)
	movzbl	9(%ebp), %eax
	movzbl	%dl, %ecx
	movl	%ecx, 84(%ebx)
	andl	$127, %eax
	andl	$3, %esi
	movl	%eax, 92(%ebx)
	movl	%esi, 96(%ebx)
	je	L825
	andl	$-9, %edx
	cmpb	$21, %dl
	sete	%dl
	cmpl	$101, %ecx
	movl	%edx, %eax
	sete	%dl
	orb	%al, %dl
	jne	L825
	cmpl	$79, %ecx
	jne	L1236
L825:
	movl	%edi, %eax
	shrb	$2, %al
	movzbl	%al, %eax
	movl	%eax, 100(%ebx)
	movl	192(%esp), %eax
	movl	8(%eax), %eax
	movl	%eax, 16(%esp)
	testb	$1, %al
	je	L1237
L826:
	movl	12(%ebx), %eax
	movl	176(%esp), %esi
	.cfi_remember_state
	.cfi_restore 6
	movl	184(%esp), %ebp
	.cfi_restore 5
	movl	%eax, 228(%ebx)
	movl	$1048576, %eax
	jmp	L527
L745:
	.cfi_restore_state
	movzbl	14(%ebp), %eax
	movl	$0, 92(%esp)
	movb	$0, 91(%esp)
	andl	$31, %eax
	movb	$0, 90(%esp)
	movb	%al, 32(%esp)
	movb	$0, 89(%esp)
	jmp	L746
L744:
	movzbl	14(%ebp), %eax
	movl	$0, 92(%esp)
	movb	$0, 90(%esp)
	movl	%eax, %edx
	andl	$31, %edx
	movb	%dl, 32(%esp)
	movl	%eax, %edx
	shrb	$7, %al
	shrb	$5, %dl
	movb	%al, 91(%esp)
	andl	$1, %edx
	movb	%dl, 89(%esp)
	jmp	L746
L927:
	movl	$0, 92(%esp)
	movb	$0, 91(%esp)
	movb	$0, 90(%esp)
	movb	$0, 89(%esp)
	movb	$0, 32(%esp)
	jmp	L746
L747:
	cmpb	$0, 6(%ebp)
	js	L1238
L748:
	testb	$1, 7(%ebp)
	je	L750
	movl	(%ebx), %eax
	subl	$1, %eax
	cmpl	$1, %eax
	jbe	L749
L750:
	cmpb	$0, 58(%esp)
	je	L928
	testb	$64, 13(%ebp)
	je	L929
L928:
	movl	%edi, 92(%esp)
	movb	$0, 91(%esp)
	movb	$0, 90(%esp)
	movb	$0, 89(%esp)
	movb	$0, 32(%esp)
	jmp	L746
L741:
	movzbl	15(%ebp), %ecx
	movl	%ecx, %edx
	andl	$31, %edx
	cmpb	$25, %dl
	ja	L1239
	movzbl	241(%ebx), %eax
	cmpb	$7, %al
	ja	L1240
	movzbl	%dl, %edx
	cmpb	$0, _lookup.35(%eax,%edx,8)
	je	L749
	movzbl	14(%ebp), %eax
	shrb	$5, %cl
	movb	$0, 91(%esp)
	movb	$0, 90(%esp)
	movl	%eax, %edx
	shrb	$5, %al
	andl	$1, %eax
	andl	$31, %edx
	movb	%al, 89(%esp)
	movl	%ecx, %eax
	andl	$3, %eax
	movb	%dl, 32(%esp)
	movl	%eax, 92(%esp)
	jmp	L746
L672:
	movl	$4068, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC19, (%esp)
	call	__assert
L679:
	movl	$4099, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC19, (%esp)
	call	__assert
	.p2align 4,,10
	.p2align 3
L656:
	movl	48(%esp), %ebp
	shrl	$11, %ebp
	andl	$1, %ebp
	xorl	$1, %ebp
	jmp	L584
L1253:
	cmpb	$8, 60(%esp)
	jne	L781
	testb	%cl, %cl
	js	L779
	movsbl	44(%esp), %eax
	cmpb	$15, %al
	jg	L787
	cmpb	$0, _lookup.31(%eax)
	jne	L779
	.p2align 4
	.p2align 3
L763:
	movl	176(%esp), %esi
	.cfi_remember_state
	.cfi_restore 6
	movl	184(%esp), %ebp
	.cfi_restore 5
	movl	$-2145386493, %eax
	jmp	L527
	.p2align 4,,10
	.p2align 3
L1204:
	.cfi_restore_state
	movl	176(%esp), %esi
	.cfi_remember_state
	.cfi_restore 6
	movl	184(%esp), %ebp
	.cfi_restore 5
	jmp	L527
L589:
	.cfi_restore_state
	movl	208(%esp), %eax
	xorl	%ecx, %ecx
	movl	32(%eax), %eax
	andl	$32, %eax
	orl	%ecx, %eax
	je	L1241
	movl	208(%esp), %eax
	movzbl	239(%eax), %ebp
	movzbl	236(%eax), %eax
	leal	1(%eax,%ebp,8), %ebp
	jmp	L584
L594:
	movl	208(%esp), %eax
	movzbl	8(%eax), %ecx
	cmpb	$14, %cl
	ja	L703
	movl	204(%esp), %eax
	testl	%eax, %eax
	je	L704
	movl	12(%esp), %eax
	movzbl	(%eax), %ebp
	leal	1(%eax), %ebx
	movl	%ebx, 44(%esp)
	movl	208(%esp), %ebx
	movl	%ebp, %eax
	movb	%al, 20(%ebx)
	leal	1(%ecx), %eax
	movb	%al, 60(%esp)
	movb	%al, 8(%ebx)
	movl	204(%esp), %eax
	subl	$1, %eax
	movl	%eax, 16(%esp)
	movl	16(%ebx), %eax
	cmpl	$1, %eax
	je	L598
	jbe	L599
	cmpl	$3, %eax
	jbe	L600
	subl	$9, %eax
	cmpl	$2, %eax
	ja	L601
L600:
	movl	16(%esp), %eax
	movl	%eax, 204(%esp)
	movl	44(%esp), %eax
	movl	%eax, 12(%esp)
	jmp	L602
L1226:
	movzbl	58(%esp), %edx
	movl	192(%esp), %esi
	movl	196(%esp), %eax
	movb	%dl, 156(%esp)
	movzbl	54(%esp), %edx
	movl	%esi, 140(%esp)
	movl	196(%esp), %esi
	movb	%dl, 157(%esp)
	movzbl	43(%esp), %edx
	movl	%esi, 144(%esp)
	movl	12(%esp), %esi
	movb	%dl, 158(%esp)
	movzbl	52(%esp), %edx
	movl	%esi, 148(%esp)
	movl	204(%esp), %esi
	movb	%dl, 159(%esp)
	movzbl	24(%esp), %edx
	movzbl	5(%eax), %eax
	movl	%esi, 152(%esp)
	leal	140(%esp), %esi
	movb	%dl, 160(%esp)
	movzbl	59(%esp), %edx
	movb	%dl, 161(%esp)
	movzbl	56(%esp), %edx
	movb	%dl, 162(%esp)
	movzbl	42(%esp), %edx
	movb	%dl, 163(%esp)
	movzbl	55(%esp), %edx
	movb	%dl, 164(%esp)
	movzbl	57(%esp), %edx
	movb	%dl, 165(%esp)
	movzbl	53(%esp), %edx
	movb	%dl, 166(%esp)
	movzbl	32(%esp), %edx
	movzbl	1(%edi,%eax), %ecx
	movl	%esi, %eax
	movb	%dl, 167(%esp)
	movzbl	41(%esp), %edx
	movb	%dl, 168(%esp)
	movl	%ebx, %edx
	call	_ZydisReadDisplacement
	testl	%eax, %eax
	js	L1204
	movl	148(%esp), %eax
	movl	%eax, 12(%esp)
	movl	152(%esp), %eax
	movl	%eax, 204(%esp)
	testl	$4, %ebp
	jne	L733
	andl	$8, %ebp
	je	L735
L734:
	movl	$3329, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC57, (%esp)
	call	__assert
	.p2align 4,,10
	.p2align 3
L707:
	movzbl	247(%ebx), %ecx
	cmpb	$3, %cl
	je	L706
	movzbl	249(%ebx), %eax
	cmpb	$1, %cl
	je	L718
	cmpb	$2, %cl
	je	L719
	testb	%cl, %cl
	jne	L1242
	cmpb	$5, %al
	je	L1243
	xorl	%esi, %esi
	cmpb	$4, %al
	jne	L706
L722:
	movzbl	8(%ebx), %eax
	movb	%al, 44(%esp)
	movb	%al, 254(%ebx)
	cmpb	$14, %al
	ja	L703
	movl	204(%esp), %eax
	testl	%eax, %eax
	je	L704
	movl	12(%esp), %eax
	movl	36(%ebx), %edx
	movzbl	(%eax), %eax
	movl	%edx, 64(%esp)
	xorl	%edx, %edx
	movl	%edx, 72(%esp)
	movb	%al, 76(%esp)
	movzbl	44(%esp), %eax
	addl	$1, %eax
	movb	%al, 84(%esp)
	movb	%al, 8(%ebx)
	movl	32(%ebx), %eax
	movl	%eax, 60(%esp)
	andl	$1, %eax
	movl	%eax, 68(%esp)
	movl	68(%esp), %eax
	orl	72(%esp), %eax
	je	L1244
	movl	60(%esp), %eax
	xorl	%edx, %edx
	movl	%edx, 72(%esp)
	andl	$2, %eax
	movl	%eax, 68(%esp)
	movl	68(%esp), %eax
	orl	72(%esp), %eax
	jne	L1245
	movzbl	84(%esp), %eax
	movzbl	44(%esp), %edx
	subl	$1, %eax
	cmpl	%eax, %edx
	jne	L1246
	movl	64(%esp), %edx
	movl	60(%esp), %eax
	addl	$1, 12(%esp)
	movl	%edx, 36(%ebx)
	movzbl	76(%esp), %edx
	orl	$2, %eax
	movl	%eax, 32(%ebx)
	movl	%edx, %eax
	subl	$1, 204(%esp)
	shrb	$6, %al
	movb	%al, 251(%ebx)
	movl	%edx, %eax
	shrb	$3, %al
	andl	$7, %eax
	movb	%al, 252(%ebx)
	movl	%edx, %eax
	andl	$7, %eax
	movb	%al, 253(%ebx)
	cmpb	$5, %al
	je	L1247
	movl	%esi, %eax
	testb	%al, %al
	je	L706
L710:
	movl	192(%esp), %eax
	movl	%ebx, %edx
	movl	%eax, 140(%esp)
	movl	196(%esp), %eax
	movl	%eax, 144(%esp)
	movl	12(%esp), %eax
	movl	%eax, 148(%esp)
	movl	204(%esp), %eax
	movl	%eax, 152(%esp)
	movzbl	58(%esp), %eax
	movb	%al, 156(%esp)
	movzbl	54(%esp), %eax
	movb	%al, 157(%esp)
	movzbl	43(%esp), %eax
	movb	%al, 158(%esp)
	movzbl	52(%esp), %eax
	movb	%al, 159(%esp)
	movzbl	24(%esp), %eax
	movb	%al, 160(%esp)
	movzbl	59(%esp), %eax
	movb	%al, 161(%esp)
	movzbl	56(%esp), %eax
	movb	%al, 162(%esp)
	movzbl	42(%esp), %eax
	movb	%al, 163(%esp)
	movzbl	55(%esp), %eax
	movb	%al, 164(%esp)
	movzbl	57(%esp), %eax
	movb	%al, 165(%esp)
	movzbl	53(%esp), %eax
	movb	%al, 166(%esp)
	movzbl	32(%esp), %eax
	movb	%al, 167(%esp)
	movzbl	41(%esp), %eax
	movb	%al, 168(%esp)
	movl	%esi, %eax
	movzbl	%al, %ecx
	leal	140(%esp), %eax
	call	_ZydisReadDisplacement
	testl	%eax, %eax
	js	L1204
	movl	148(%esp), %eax
	movl	%eax, 12(%esp)
	movl	152(%esp), %eax
	movl	%eax, 204(%esp)
L1205:
	movzbl	247(%ebx), %ecx
	jmp	L706
L666:
	cmpl	$5, %eax
	jne	L669
	movl	208(%esp), %eax
	xorl	%ecx, %ecx
	movl	32(%eax), %eax
	andl	$64, %eax
	orl	%ecx, %eax
	jne	L671
	movl	$4029, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC41, (%esp)
	call	__assert
	.p2align 4,,10
	.p2align 3
L665:
	movl	208(%esp), %eax
	xorl	%ecx, %ecx
	movl	32(%eax), %eax
	andl	$32, %eax
	orl	%ecx, %eax
	jne	L671
	movl	$4026, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC40, (%esp)
	call	__assert
	.p2align 4,,10
	.p2align 3
L652:
	movzbl	32(%esp), %eax
	movl	208(%esp), %esi
	movl	$3, %ebp
	movl	$2, 108(%esi,%eax,8)
	jmp	L653
L651:
	movzbl	32(%esp), %eax
	movl	208(%esp), %esi
	movl	$4, %ebp
	movl	$2, 108(%esi,%eax,8)
	jmp	L653
L657:
	movl	16(%esp), %ecx
	subl	$4, %ecx
	cmpl	$1, %ecx
	jbe	L658
	movl	$3972, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC19, (%esp)
	call	__assert
	.p2align 4,,10
	.p2align 3
L757:
	movl	%ecx, %eax
	andl	$7, %eax
	andl	$8, %ecx
	movb	%al, 60(%esp)
	je	L760
	movl	192(%esp), %esi
	movl	(%esi), %esi
	testl	%esi, %esi
	jne	L761
	cmpb	$0, 247(%ebx)
	jne	L761
	cmpb	$5, 24(%esp)
	je	L763
L760:
	movl	(%ebx), %edx
	testl	%edx, %edx
	sete	88(%esp)
	cmpb	$4, %al
L1206:
	sete	76(%esp)
	cmpb	$4, 24(%esp)
	sete	%al
	andb	76(%esp), %al
	movb	%al, 96(%esp)
L764:
	movzbl	248(%ebx), %eax
	movb	%al, 16(%esp)
	movzbl	252(%ebx), %eax
	movb	%al, 68(%esp)
	movl	196(%esp), %eax
	movzbl	14(%eax), %esi
	testl	%edx, %edx
	jne	L767
	cmpb	$4, 24(%esp)
	jne	L1248
	movzbl	253(%ebx), %eax
	movb	%al, 86(%esp)
L769:
	movl	196(%esp), %edx
	leal	-4(%edi), %eax
	movzbl	13(%edx), %edx
	movb	%dl, 99(%esp)
	cmpb	$0, 96(%esp)
	je	L933
	sall	$4, %edx
	movb	$0, 84(%esp)
	movb	%dl, 97(%esp)
	jmp	L766
L756:
	movl	(%ebx), %edx
	cmpb	$0, 55(%esp)
	je	L765
	movzbl	248(%ebx), %eax
	movb	%al, 16(%esp)
	testl	%edx, %edx
	jne	L931
	movl	196(%esp), %edx
	movl	196(%esp), %eax
	movb	$0, 84(%esp)
	movb	$0, 76(%esp)
	movzbl	13(%edx), %edx
	movzbl	14(%eax), %esi
	movb	$0, 96(%esp)
	movzbl	252(%ebx), %eax
	movb	$1, 88(%esp)
	movb	%dl, 99(%esp)
	movzbl	24(%esp), %edx
	movb	%al, 68(%esp)
	leal	-4(%edi), %eax
	movb	%dl, 86(%esp)
	movb	$0, 97(%esp)
	jmp	L766
L931:
	movb	$0, 84(%esp)
	movb	$0, 76(%esp)
L759:
	movl	196(%esp), %eax
	movzbl	14(%eax), %esi
	movzbl	252(%ebx), %eax
	movb	%al, 68(%esp)
	cmpb	$0, 32(%esp)
	je	L890
	movzbl	24(%esp), %ecx
	movb	$0, 88(%esp)
	andl	$7, %esi
	movb	%cl, 86(%esp)
	movb	%cl, 44(%esp)
	jmp	L774
L767:
	andl	$7, %esi
	cmpb	$4, 24(%esp)
	jne	L932
	movzbl	253(%ebx), %eax
	movb	$4, 44(%esp)
	movb	$0, 84(%esp)
	movb	%al, 86(%esp)
	jmp	L770
L1237:
	movzbl	12(%ebp), %eax
	testb	$96, %al
	je	L827
	shrb	$5, %al
	andl	$3, %eax
	movl	_mapping.30+4(,%eax,8), %edx
	movl	_mapping.30(,%eax,8), %eax
	orl	%edx, 36(%ebx)
	orl	%eax, 32(%ebx)
L827:
	movzbl	13(%ebp), %eax
	movb	%al, 12(%esp)
	andl	$3, %eax
	je	L828
	movzbl	%al, %eax
	movl	_mapping.29+4(,%eax,8), %edx
	movl	_mapping.29(,%eax,8), %eax
	orl	%edx, 36(%ebx)
	orl	%eax, 32(%ebx)
L828:
	movzbl	12(%esp), %eax
	testb	$12, %al
	je	L829
	shrb	$2, %al
	andl	$3, %eax
	movl	_mapping.28+4(,%eax,8), %edx
	movl	_mapping.28(,%eax,8), %eax
	orl	%edx, 36(%ebx)
	orl	%eax, 32(%ebx)
L829:
	movl	12(%ebx), %ecx
	testl	%ecx, %ecx
	je	L830
	leal	-1(%ecx), %eax
	cmpl	$4, %eax
	ja	L1249
	testb	$16, 12(%esp)
	je	L874
	movl	32(%ebx), %esi
	movl	36(%ebx), %edi
	movl	%esi, %eax
	movl	%edi, 36(%ebx)
	orl	$67108864, %eax
	movl	%eax, 32(%ebx)
	movzbl	52(%esp), %eax
	testb	%al, %al
	je	L875
	cmpb	$62, %al
	je	L876
	ja	L877
	cmpb	$46, %al
	je	L878
	cmpb	$54, %al
	je	L879
	cmpb	$38, %al
	jne	L881
	orl	$67108864, %esi
	orl	$256, %edi
	movl	%esi, 32(%ebx)
	movl	%edi, 36(%ebx)
L884:
	movzbl	53(%esp), %eax
	movl	$1, 108(%ebx,%eax,8)
L874:
	subl	$2, %ecx
	cmpl	$3, %ecx
	ja	L860
	movl	196(%esp), %eax
	movl	%ebp, %ecx
	movl	%ebx, %edx
	call	_ZydisSetAVXInformation
L860:
	leal	108(%esp), %eax
	movl	%ebp, (%esp)
	movl	%eax, 4(%esp)
	call	_ZydisGetAccessedFlags
	testb	%al, %al
	je	L885
	orl	$512, 32(%ebx)
L885:
	movl	108(%esp), %eax
	movl	%eax, 40(%ebx)
	addl	$20, %eax
	movl	%eax, 44(%ebx)
	jmp	L826
L807:
	cmpb	$0, 91(%esp)
	jne	L810
L806:
	movl	92(%esp), %eax
	cmpl	$2, %eax
	je	L817
	cmpl	$3, %eax
	jne	L818
	jmp	L812
L1235:
	movzbl	8(%ebx), %edx
	cmpb	$14, %dl
	ja	L703
	movl	204(%esp), %ecx
	movl	$-2145386496, %eax
	testl	%ecx, %ecx
	je	L1204
	movl	12(%esp), %eax
	addl	$1, %edx
	movzbl	(%eax), %eax
	movb	%dl, 8(%ebx)
	movb	%al, 20(%ebx)
	movl	$15, 4(%esp)
	movl	$_zydis_decoder_tree_root, (%esp)
	call	_ZydisDecoderTreeGetChildNode
	movl	$15, 4(%esp)
	movl	%eax, (%esp)
	call	_ZydisDecoderTreeGetChildNode
	movzbl	20(%ebx), %edx
	movl	%eax, (%esp)
	movl	%edx, 4(%esp)
	call	_ZydisDecoderTreeGetChildNode
	movzbl	(%eax), %edx
	testb	%dl, %dl
	je	L749
	cmpb	$8, %dl
	jne	L1250
	xorl	%edx, %edx
	cmpb	$3, 247(%ebx)
	movl	%eax, (%esp)
	setne	%dl
	movl	%edx, 4(%esp)
	call	_ZydisDecoderTreeGetChildNode
	cmpb	$0, (%eax)
	jns	L1251
	leal	100(%esp), %esi
	movl	%esi, 8(%esp)
	movzwl	1(%eax), %eax
	movl	%eax, 4(%esp)
	movl	12(%ebx), %eax
	movl	%eax, (%esp)
	call	_ZydisGetInstructionDefinition
	movl	100(%esp), %ebp
	jmp	L820
L598:
	movl	%ebp, %eax
	cmpb	$56, %al
	je	L640
	cmpb	$58, %al
	je	L641
	cmpb	$15, %al
	jne	L600
	cmpb	$0, 58(%esp)
	jne	L929
	movl	208(%esp), %eax
	movl	$1, 12(%eax)
	movl	$8, 16(%eax)
	jmp	L600
L599:
	movl	%ebp, %eax
	cmpb	$-113, %al
	je	L603
	ja	L604
	cmpb	$15, %al
	je	L605
	cmpb	$98, %al
	jne	L600
L606:
	cmpb	$15, 60(%esp)
	je	L703
	movl	16(%esp), %eax
	testl	%eax, %eax
	je	L704
	movl	12(%esp), %eax
	movzbl	1(%eax), %eax
	movb	%al, 68(%esp)
	andl	$-16, %eax
	cmpb	$-65, %al
	ja	L607
	movl	208(%esp), %eax
	cmpl	$0, (%eax)
	jne	L600
L607:
	movl	208(%esp), %eax
	movl	36(%eax), %edx
	movl	32(%eax), %eax
	movl	%edx, 72(%esp)
	xorl	%edx, %edx
	movl	%eax, 68(%esp)
	andl	$4, %eax
	movl	%eax, 76(%esp)
	movl	76(%esp), %eax
	movl	%edx, 80(%esp)
	orl	80(%esp), %eax
	jne	L915
	cmpb	$0, 58(%esp)
	jne	L929
	cmpb	$0, 24(%esp)
	jne	L916
	xorl	%eax, %eax
	movl	%eax, 108(%esp)
	movl	%ebp, %eax
	cmpb	$-60, %al
	je	L609
	cmpb	$-59, %al
	je	L610
	movl	68(%esp), %eax
	andl	$32, %eax
	je	L621
	movl	$3661, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC43, (%esp)
	call	__assert
	.p2align 4,,10
	.p2align 3
L765:
	testl	%edx, %edx
	movb	$0, 96(%esp)
	movb	$0, 76(%esp)
	sete	88(%esp)
	jmp	L764
L810:
	cmpl	$3, %edi
	jne	L805
	cmpb	$0, 55(%esp)
	je	L1252
	movzbl	16(%esp), %ecx
	movl	%esi, %eax
	cmpb	%al, 44(%esp)
	sete	%dl
	cmpb	%al, %cl
	sete	%al
	orb	%dl, %al
	jne	L763
	cmpb	44(%esp), %cl
	je	L763
	movl	92(%esp), %eax
	cmpl	$2, %eax
	je	L887
	cmpl	$3, %eax
	jne	L820
	movl	196(%esp), %eax
	cmpb	$0, 15(%eax)
	je	L820
L752:
	movl	176(%esp), %esi
	.cfi_remember_state
	.cfi_restore 6
	movl	184(%esp), %ebp
	.cfi_restore 5
	movl	$-2145386486, %eax
	jmp	L527
L777:
	.cfi_restore_state
	movzbl	60(%esp), %eax
	movzbl	44(%esp), %ecx
	cmpb	(%edx,%eax), %cl
	jnb	L763
	cmpb	$8, 57(%esp)
	je	L1253
	cmpb	$8, 60(%esp)
	jne	L785
	cmpb	$0, 44(%esp)
	js	L1254
	cmpb	$15, 44(%esp)
	jg	L787
	movsbl	44(%esp), %eax
	cmpb	$0, _lookup.31(%eax)
	je	L763
L785:
	movzbl	16(%esp), %ecx
	cmpb	$0, 60(%esp)
	movl	$-1, %edx
	setne	%al
	cmpb	$0, 57(%esp)
	cmovne	%ecx, %edx
	movb	%dl, 16(%esp)
L784:
	testb	%al, %al
	jne	L779
L937:
	movb	$-1, 44(%esp)
	jmp	L779
L761:
	movl	(%ebx), %edx
	testl	%edx, %edx
	sete	88(%esp)
	cmpb	$4, 60(%esp)
	jmp	L1206
L830:
	testb	$32, 12(%esp)
	je	L833
	orl	$256, 32(%ebx)
L833:
	testb	$64, 12(%esp)
	je	L834
	movl	32(%ebx), %eax
	movl	36(%ebx), %edx
	cmpb	$0, 58(%esp)
	jne	L835
	orl	$65536, %eax
	movl	%edx, 36(%ebx)
	movl	%eax, 32(%ebx)
L834:
	cmpb	$0, 12(%esp)
	jns	L836
	orl	$131072, 32(%ebx)
L836:
	movzbl	14(%ebp), %ecx
	testb	$1, %cl
	je	L837
	orl	$262144, 32(%ebx)
L837:
	testb	$2, %cl
	je	L838
	orl	$524288, 32(%ebx)
L838:
	testb	$4, %cl
	je	L839
	orl	$1048576, 32(%ebx)
L839:
	testb	$8, %cl
	je	L840
	orl	$2097152, 32(%ebx)
L840:
	testb	$16, %cl
	je	L841
	orl	$4194304, 32(%ebx)
L841:
	movl	%ecx, %eax
	andl	$64, %eax
	movl	%eax, %esi
	je	L842
	orl	$8388608, 32(%ebx)
L842:
	movzbl	54(%esp), %eax
	cmpb	$-14, %al
	je	L843
	cmpb	$-13, %al
	jne	L845
	movl	32(%ebx), %eax
	movl	36(%ebx), %edx
	movl	%eax, 24(%esp)
	andl	$131072, %eax
	movl	%edx, 28(%esp)
	xorl	%edx, %edx
	movl	%eax, 32(%esp)
	movl	32(%esp), %eax
	movl	%edx, 36(%esp)
	orl	36(%esp), %eax
	movl	24(%esp), %eax
	je	L850
	movl	28(%esp), %edx
	orl	$268435456, %eax
	movl	%eax, 32(%ebx)
	movl	%edx, 36(%ebx)
L845:
	movzbl	56(%esp), %eax
	leal	12(%eax), %esi
	movl	108(%ebx,%eax,8), %eax
	testl	%eax, %eax
	jne	L854
	movl	32(%ebx), %eax
	movl	36(%ebx), %edx
	andl	$-268435456, %eax
	andl	$3, %edx
	movl	%eax, 24(%esp)
	movl	24(%esp), %eax
	movl	%edx, 28(%esp)
	orl	28(%esp), %eax
	je	L854
	movl	$1, 12(%ebx,%esi,8)
L854:
	testb	%cl, %cl
	js	L1255
	testb	$32, %cl
	jne	L859
	testb	$16, 12(%esp)
	je	L860
L861:
	movl	32(%ebx), %eax
	movl	36(%ebx), %edx
	movzbl	52(%esp), %ecx
	movl	%eax, %esi
	movl	%edx, 36(%ebx)
	movl	%edx, %edi
	orl	$67108864, %esi
	movl	%esi, 32(%ebx)
	testb	%cl, %cl
	je	L863
	andl	$16, %edi
	jne	L863
	cmpb	$62, %cl
	je	L865
	ja	L866
	cmpb	$46, %cl
	je	L867
	cmpb	$54, %cl
	je	L868
	cmpb	$38, %cl
	jne	L870
	orl	$67108864, %eax
	orb	$1, %dh
	movl	%eax, 32(%ebx)
	movl	%edx, 36(%ebx)
L873:
	movzbl	53(%esp), %eax
	movl	$1, 108(%ebx,%eax,8)
	jmp	L860
L890:
	movl	%esi, %eax
	testb	%al, %al
	jne	L763
	movzbl	24(%esp), %ecx
	movb	$0, 88(%esp)
	movb	%cl, 86(%esp)
	movb	%cl, 44(%esp)
	jmp	L891
L1232:
	cmpb	$4, 32(%esp)
	sete	%dl
	cmpb	$4, 57(%esp)
	sete	%al
	testb	%al, %dl
	je	L947
	cmpb	$0, 76(%esp)
	je	L947
	movl	%esi, %eax
	jmp	L796
L713:
	movl	$8, %esi
	jmp	L710
L1233:
	movzbl	57(%esp), %eax
	andl	$-5, %eax
	orb	32(%esp), %al
	jne	L801
	cmpb	$0, 76(%esp)
	je	L801
	cmpb	$0, 57(%esp)
	jne	L799
	movzbl	68(%esp), %eax
	cmpb	$-15, %al
	je	L763
	cmpb	$-16, %al
	je	L763
	cmpb	$0, 90(%esp)
	jne	L804
	cmpb	$0, 91(%esp)
	je	L806
L805:
	movl	$4622, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC65, (%esp)
	call	__assert
	.p2align 4,,10
	.p2align 3
L1238:
	cmpl	$5, (%ebx)
	jne	L748
	jmp	L749
L1255:
	movl	32(%ebx), %eax
	movl	36(%ebx), %edx
	movl	%eax, %esi
	movl	%edx, 36(%ebx)
	orl	$16777216, %esi
	movl	%esi, 32(%ebx)
	cmpb	$46, 43(%esp)
	je	L856
	cmpb	$62, 43(%esp)
	jne	L1210
	orl	$16777216, %eax
	orl	$8, %edx
L1209:
	movl	%eax, 32(%ebx)
	movzbl	42(%esp), %eax
	movl	%edx, 36(%ebx)
	movl	$1, 108(%ebx,%eax,8)
L1210:
	testb	$32, %cl
	je	L860
L859:
	movl	32(%ebx), %eax
	movl	36(%ebx), %edx
	movl	%eax, %esi
	movl	%edx, 36(%ebx)
	orl	$33554432, %esi
	movl	%esi, 32(%ebx)
	testb	$16, 16(%esp)
	je	L862
	cmpb	$0, 41(%esp)
	js	L862
	orl	$33554432, %eax
	orl	$16, %edx
	movl	%eax, 32(%ebx)
	movsbl	41(%esp), %eax
	movl	%edx, 36(%ebx)
	movl	$1, 108(%ebx,%eax,8)
L862:
	testb	$16, 12(%esp)
	je	L860
	testb	%cl, %cl
	jns	L861
	jmp	L860
L711:
	cmpb	$3, %cl
	je	L706
	movl	$3255, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC19, (%esp)
	call	__assert
	.p2align 4,,10
	.p2align 3
L719:
	cmpb	$4, %al
	je	L1256
L723:
	movl	$32, %esi
	jmp	L710
L718:
	cmpb	$4, %al
	jne	L713
	movl	$8, %esi
	jmp	L722
L887:
	movl	196(%esp), %eax
	cmpb	$0, 15(%eax)
	jne	L820
	jmp	L752
L929:
	movl	176(%esp), %esi
	.cfi_remember_state
	.cfi_restore 6
	movl	184(%esp), %ebp
	.cfi_restore 5
	movl	$-2145386492, %eax
	jmp	L527
L605:
	.cfi_restore_state
	movl	208(%esp), %eax
	movl	$1, 16(%eax)
	jmp	L600
L604:
	leal	60(%ebp), %eax
	cmpb	$1, %al
	ja	L600
	jmp	L606
L603:
	cmpb	$15, 60(%esp)
	je	L703
	movl	16(%esp), %eax
	testl	%eax, %eax
	je	L704
	movl	12(%esp), %eax
	testb	$24, 1(%eax)
	je	L600
	movl	208(%esp), %eax
	movl	36(%eax), %edx
	movl	32(%eax), %eax
	movl	%edx, 72(%esp)
	xorl	%edx, %edx
	movl	%eax, 68(%esp)
	andl	$4, %eax
	movl	%eax, 44(%esp)
	movl	44(%esp), %eax
	movl	%edx, 48(%esp)
	orl	48(%esp), %eax
	jne	L915
	cmpb	$0, 58(%esp)
	jne	L929
	cmpb	$0, 24(%esp)
	jne	L916
	movl	208(%esp), %eax
	movb	%cl, 240(%eax)
	cmpb	$14, 60(%esp)
	je	L703
	cmpl	$1, 16(%esp)
	je	L704
	movl	208(%esp), %ebx
	leal	3(%ecx), %eax
	movl	208(%esp), %edx
	movb	%al, 8(%ebx)
	movl	12(%esp), %ebx
	movzwl	1(%ebx), %ebx
	movl	$2, 12(%edx)
	testb	$24, %bl
	je	L1257
	movzbl	%al, %eax
	movzbl	%cl, %edx
	subl	$3, %eax
	cmpl	%eax, %edx
	jne	L1258
	movl	208(%esp), %eax
	cmpl	$5, (%eax)
	je	L749
	movl	68(%esp), %eax
	movl	208(%esp), %ecx
	movl	72(%esp), %edx
	orl	$8, %eax
	movl	%eax, 32(%ecx)
	movl	%ebx, %eax
	movl	%edx, 36(%ecx)
	shrb	$7, %al
	movl	%ebx, %edx
	movb	%al, 232(%ecx)
	shrb	$6, %dl
	movb	%al, 16(%esp)
	movl	%ebx, %eax
	andl	$1, %edx
	shrb	$5, %al
	movb	%dl, 233(%ecx)
	movb	%dl, 44(%esp)
	movl	%eax, %ecx
	movl	208(%esp), %edx
	andl	$1, %ecx
	movb	%cl, 234(%edx)
	movl	%ebx, %edx
	andl	$31, %edx
	movb	%cl, 60(%esp)
	movl	208(%esp), %ecx
	leal	-8(%edx), %eax
	movb	%dl, 235(%ecx)
	cmpb	$2, %al
	ja	L917
	movzbl	%bh, %eax
	addl	$3, 12(%esp)
	movw	%ax, 84(%esp)
	movl	%ebx, %eax
	shrw	$15, %ax
	subl	$3, 204(%esp)
	movb	%al, 236(%ecx)
	movb	%al, 68(%esp)
	movl	%ebx, %eax
	shrw	$10, %bx
	shrw	$11, %ax
	andl	$15, %eax
	movb	%al, 237(%ecx)
	movb	%al, 76(%esp)
	movl	%ebx, %eax
	movl	%ecx, %ebx
	andl	$1, %eax
	movb	%al, 238(%ecx)
	movzbl	84(%esp), %ecx
	andl	$3, %ecx
	movb	%cl, 239(%ebx)
	movl	196(%esp), %ebx
	movzbl	68(%esp), %ecx
	movb	%al, 10(%ebx)
	movb	%cl, 6(%ebx)
	movzbl	16(%esp), %ecx
	movb	%al, 11(%ebx)
	movzbl	76(%esp), %eax
	xorl	$1, %ecx
	movb	%cl, 7(%ebx)
	movzbl	44(%esp), %ecx
	xorl	$15, %eax
	movb	%al, 14(%ebx)
	leal	1(%edx), %eax
	xorl	$1, %ecx
	movzbl	%al, %eax
	movb	%cl, 8(%ebx)
	movzbl	60(%esp), %ecx
	xorl	$1, %ecx
	movb	%cl, 9(%ebx)
	movl	208(%esp), %ebx
	movl	%eax, 16(%ebx)
	jmp	L602
	.p2align 4,,10
	.p2align 3
L843:
	movl	32(%ebx), %eax
	movl	36(%ebx), %edx
	movl	%eax, 24(%esp)
	andl	$524288, %eax
	movl	%edx, 28(%esp)
	xorl	%edx, %edx
	movl	%eax, 32(%esp)
	movl	32(%esp), %eax
	movl	%edx, 36(%esp)
	orl	36(%esp), %eax
	movl	24(%esp), %eax
	je	L846
	movl	28(%esp), %edx
	orl	$1073741824, %eax
	movl	%eax, 32(%ebx)
	movl	%edx, 36(%ebx)
	jmp	L845
L641:
	movl	208(%esp), %eax
	movl	$3, 16(%eax)
	jmp	L600
L640:
	movl	208(%esp), %eax
	movl	$2, 16(%eax)
	jmp	L600
L817:
	movl	196(%esp), %eax
	cmpb	$0, 15(%eax)
	jne	L818
	jmp	L752
L778:
	cmpb	$0, 16(%esp)
	js	L937
	movsbl	16(%esp), %eax
	cmpb	$15, %al
	jg	L787
	cmpb	$0, _lookup.31(%eax)
	jne	L937
	jmp	L763
L835:
	orl	$134283264, %eax
	movl	%edx, 36(%ebx)
	movl	%eax, 32(%ebx)
	movzbl	59(%esp), %eax
	movl	$1, 108(%ebx,%eax,8)
	jmp	L834
L1248:
	movzbl	24(%esp), %eax
	movb	%al, 86(%esp)
	jmp	L769
L875:
	xorl	%esi, %esi
	andl	$2016, %edi
	movl	%esi, %eax
	orl	%edi, %eax
	je	L874
	jmp	L884
	.p2align 4,,10
	.p2align 3
L1254:
	movzbl	16(%esp), %edx
	cmpb	$0, 57(%esp)
	movl	$-1, %eax
	cmovne	%edx, %eax
	movb	%al, 16(%esp)
	jmp	L779
L850:
	andl	$262144, %eax
	xorl	%edx, %edx
	movl	%eax, 32(%esp)
	movl	32(%esp), %eax
	movl	%edx, 36(%esp)
	orl	36(%esp), %eax
	movl	24(%esp), %eax
	je	L851
	movl	28(%esp), %edx
	orl	$536870912, %eax
	movl	%eax, 32(%ebx)
	movl	%edx, 36(%ebx)
	jmp	L845
L863:
	xorl	%eax, %eax
	andl	$2016, %edx
	orl	%edx, %eax
	je	L860
	jmp	L873
L846:
	andl	$2097152, %eax
	xorl	%edx, %edx
	movl	%eax, 32(%esp)
	movl	32(%esp), %eax
	movl	%edx, 36(%esp)
	orl	36(%esp), %eax
	je	L847
	testb	$8, 27(%esp)
	jne	L949
	movl	%esi, %eax
	testb	%al, %al
	je	L847
L949:
	movl	28(%esp), %edx
	movl	24(%esp), %eax
	orl	$1, %edx
	movl	%eax, 32(%ebx)
	movl	%edx, 36(%ebx)
	jmp	L845
L847:
	testb	$8, 16(%esp)
	je	L845
	movl	24(%esp), %esi
	movl	28(%esp), %edi
	movl	%esi, %eax
	andl	$1048576, %eax
	je	L845
	movl	%esi, %eax
	movl	%edi, 36(%ebx)
	orl	$-2147483648, %eax
	movl	%eax, 32(%ebx)
	jmp	L845
L856:
	orl	$16777216, %eax
	orl	$4, %edx
	jmp	L1209
L1247:
	subb	$1, %cl
	movl	$8, %edx
	movl	$32, %eax
	cmove	%edx, %eax
	movl	%eax, %esi
	jmp	L710
L1243:
	cmpl	$0, (%ebx)
	jne	L723
	orl	$128, 32(%ebx)
	jmp	L723
L1256:
	movl	$32, %esi
	jmp	L722
L915:
	movl	176(%esp), %esi
	.cfi_remember_state
	.cfi_restore 6
	movl	184(%esp), %ebp
	.cfi_restore 5
	movl	$-2145386490, %eax
	jmp	L527
L916:
	.cfi_restore_state
	movl	176(%esp), %esi
	.cfi_remember_state
	.cfi_restore 6
	movl	184(%esp), %ebp
	.cfi_restore 5
	movl	$-2145386491, %eax
	jmp	L527
L851:
	.cfi_restore_state
	andl	$4194304, %eax
	je	L845
	testb	$8, 27(%esp)
	jne	L952
	movl	%esi, %eax
	testb	%al, %al
	je	L845
L952:
	movl	28(%esp), %edx
	movl	24(%esp), %eax
	orl	$2, %edx
	movl	%eax, 32(%ebx)
	movl	%edx, 36(%ebx)
	jmp	L845
L876:
	orl	$67108864, %esi
	orl	$128, %edi
	movl	%esi, 32(%ebx)
	movl	%edi, 36(%ebx)
	jmp	L884
L878:
	orl	$67108864, %esi
	orl	$32, %edi
	movl	%esi, 32(%ebx)
	movl	%edi, 36(%ebx)
	jmp	L884
L877:
	movzbl	52(%esp), %eax
	cmpb	$100, %al
	je	L882
	cmpb	$101, %al
	jne	L881
	orl	$67108864, %esi
	orl	$1024, %edi
	movl	%esi, 32(%ebx)
	movl	%edi, 36(%ebx)
	jmp	L884
L879:
	orl	$67108864, %esi
	orl	$64, %edi
	movl	%esi, 32(%ebx)
	movl	%edi, 36(%ebx)
	jmp	L884
L882:
	orl	$67108864, %esi
	orl	$512, %edi
	movl	%esi, 32(%ebx)
	movl	%edi, 36(%ebx)
	jmp	L884
L660:
	movl	$4004, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC19, (%esp)
	call	__assert
L1218:
	movl	$4112, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC40, (%esp)
	call	__assert
L1224:
	movl	$3217, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC54, (%esp)
	call	__assert
L1229:
	movl	$3592, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC41, (%esp)
	call	__assert
L1217:
	movl	$4111, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC51, (%esp)
	call	__assert
L1216:
	movl	$4125, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC41, (%esp)
	call	__assert
L932:
	movzbl	24(%esp), %ecx
	movb	$0, 84(%esp)
	movb	%cl, 86(%esp)
	movb	%cl, 44(%esp)
	jmp	L770
L621:
	movl	68(%esp), %eax
	andl	$64, %eax
	je	L623
	movl	$3662, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC44, (%esp)
	call	__assert
L585:
	movl	$3552, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC19, (%esp)
	call	__assert
L1213:
	movl	$3568, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC39, (%esp)
	call	__assert
L623:
	cmpb	$12, 60(%esp)
	ja	L703
	cmpl	$2, 16(%esp)
	jbe	L704
	movl	44(%esp), %edx
	movl	208(%esp), %ebx
	leal	4(%ecx), %eax
	addl	$4, 12(%esp)
	movb	%al, 8(%ebx)
	movzwl	(%edx), %ebx
	movzbl	2(%edx), %edx
	subl	$4, 204(%esp)
	movw	%bx, 109(%esp)
	movb	%dl, 44(%esp)
	movb	%dl, 111(%esp)
	movzbl	110(%esp), %edx
	movb	%dl, 60(%esp)
	andb	$4, %dl
	jne	L1259
	movl	208(%esp), %ebx
	movb	%cl, 244(%ebx)
	movl	192(%esp), %ebx
	cmpl	$0, (%ebx)
	jne	L749
	movl	208(%esp), %ebx
	movzbl	%al, %eax
	movzbl	%cl, %edx
	subl	$4, %eax
	movl	$5, 12(%ebx)
	cmpl	%eax, %edx
	jne	L1260
	movl	208(%esp), %eax
	cmpl	$0, (%eax)
	jne	L749
	movl	68(%esp), %eax
	movl	208(%esp), %ebx
	movl	72(%esp), %edx
	orl	$64, %eax
	movl	%eax, 32(%ebx)
	movzbl	109(%esp), %eax
	movl	%edx, 36(%ebx)
	movl	%eax, %ecx
	movl	%eax, %edx
	shrb	$7, %cl
	shrb	$6, %dl
	movb	%cl, 232(%ebx)
	andl	$1, %edx
	movb	%cl, 16(%esp)
	movl	%eax, %ecx
	shrb	$5, %cl
	movb	%dl, 233(%ebx)
	movb	%dl, 68(%esp)
	movl	%ecx, %ebx
	movl	208(%esp), %edx
	andl	$1, %ebx
	movb	%bl, 234(%edx)
	movl	%eax, %edx
	shrb	$4, %dl
	movb	%bl, 76(%esp)
	movl	%edx, %ebx
	andl	$1, %ebx
	movl	%ebx, %edx
	movb	%bl, 84(%esp)
	movl	208(%esp), %ebx
	movb	%dl, 235(%ebx)
	movl	%eax, %edx
	andl	$15, %edx
	movb	%dl, 236(%ebx)
	testb	$12, %al
	jne	L917
	movzbl	60(%esp), %edx
	movl	%edx, %ecx
	shrb	$7, %cl
	movb	%cl, 237(%ebx)
	movb	%cl, 60(%esp)
	movl	%edx, %ecx
	shrb	$3, %dl
	movl	%edx, %ebx
	andl	$15, %ebx
	movl	%ebx, %edx
	movb	%bl, 86(%esp)
	movl	208(%esp), %ebx
	movb	%dl, 238(%ebx)
	movl	%ecx, %edx
	movl	%ebx, %ecx
	andl	$3, %edx
	movb	%dl, 239(%ebx)
	movzbl	44(%esp), %ebx
	movl	%ebx, %edx
	shrb	$7, %dl
	movb	%dl, 240(%ecx)
	movl	%ebx, %edx
	shrb	$4, %dl
	andl	$7, %edx
	movb	%dl, 241(%ecx)
	movl	%ebx, %edx
	shrb	$3, %dl
	andl	$1, %edx
	movb	%dl, 242(%ecx)
	movl	%ebx, %ecx
	movl	208(%esp), %ebx
	andl	$7, %ecx
	movb	%cl, 44(%esp)
	movb	%cl, 243(%ebx)
	movl	196(%esp), %ebx
	movzbl	60(%esp), %ecx
	movb	$2, 11(%ebx)
	movb	%cl, 6(%ebx)
	movzbl	16(%esp), %ecx
	xorl	$1, %ecx
	movb	%cl, 7(%ebx)
	movzbl	68(%esp), %ecx
	xorl	$1, %ecx
	movb	%cl, 8(%ebx)
	movzbl	76(%esp), %ecx
	xorl	$1, %ecx
	movb	%cl, 9(%ebx)
	movzbl	84(%esp), %ecx
	xorl	$1, %ecx
	movb	%cl, 12(%ebx)
	movl	%edx, %ecx
	movzbl	86(%esp), %edx
	xorl	$1, %ecx
	xorl	$15, %edx
	movb	%cl, 13(%ebx)
	movb	%dl, 14(%ebx)
	movzbl	44(%esp), %edx
	movb	%dl, 15(%ebx)
	movl	%eax, %edx
	andl	$15, %edx
	movl	%edx, 16(%esp)
L631:
	movl	208(%esp), %eax
	movl	16(%esp), %ebx
	movl	%ebx, 16(%eax)
	jmp	L602
L787:
	movl	$4317, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC60, (%esp)
	call	__assert
L781:
	cmpb	$0, 16(%esp)
	js	L1207
	movsbl	16(%esp), %eax
	cmpb	$15, %al
	jg	L787
	cmpb	$0, _lookup.31(%eax)
	je	L763
L1207:
	cmpb	$0, 60(%esp)
	setne	%al
	jmp	L784
L1231:
	movl	$4564, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC61, (%esp)
	call	__assert
L1230:
	movl	$4563, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC8, (%esp)
	call	__assert
L1260:
	movl	$630, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC47, (%esp)
	call	__assert
L1259:
	movl	208(%esp), %ebx
	movzbl	%al, %eax
	movzbl	%cl, %edx
	subl	$4, %eax
	movb	%cl, 246(%ebx)
	movl	$4, 12(%ebx)
	cmpl	%eax, %edx
	jne	L1261
	movl	208(%esp), %eax
	movl	(%eax), %ecx
	cmpl	$5, %ecx
	je	L749
	movl	68(%esp), %eax
	movl	208(%esp), %ebx
	movl	72(%esp), %edx
	orl	$32, %eax
	movl	%eax, 32(%ebx)
	movzbl	109(%esp), %eax
	movl	%edx, 36(%ebx)
	movl	%eax, %edx
	shrb	$7, %dl
	movb	%dl, 68(%esp)
	movb	%dl, 232(%ebx)
	movl	%eax, %edx
	shrb	$6, %dl
	andl	$1, %edx
	movb	%dl, 76(%esp)
	movb	%dl, 233(%ebx)
	movl	%eax, %edx
	shrb	$5, %dl
	andl	$1, %edx
	movb	%dl, 84(%esp)
	movb	%dl, 234(%ebx)
	movl	%eax, %edx
	shrb	$4, %dl
	andl	$1, %edx
	movb	%dl, 86(%esp)
	movb	%dl, 235(%ebx)
	testb	$8, %al
	jne	L634
	movl	%eax, %edx
	andl	$7, %edx
	movb	%dl, 236(%ebx)
	movl	%eax, %edx
	movl	$145, %eax
	andl	$7, %edx
	btl	%edx, %eax
	movl	%edx, 16(%esp)
	jc	L917
	movzbl	60(%esp), %eax
	movl	208(%esp), %ebx
	movl	%eax, %edx
	shrb	$7, %dl
	movb	%dl, 237(%ebx)
	movl	%eax, %ebx
	shrb	$3, %al
	movb	%dl, 60(%esp)
	movl	%eax, %edx
	movl	208(%esp), %eax
	andl	$15, %edx
	movb	%dl, 238(%eax)
	movl	%ebx, %eax
	movl	208(%esp), %ebx
	andl	$3, %eax
	movb	%dl, 87(%esp)
	movl	208(%esp), %edx
	movb	%al, 239(%ebx)
	movzbl	44(%esp), %ebx
	movl	%ebx, %eax
	shrb	$7, %al
	movb	%al, 240(%edx)
	movl	%ebx, %eax
	shrb	$6, %al
	andl	$1, %eax
	movb	%al, 241(%edx)
	movl	%ebx, %eax
	shrb	$5, %al
	movb	%al, 88(%esp)
	andl	$1, %eax
	movb	%al, 242(%edx)
	movl	%ebx, %eax
	shrb	$4, %al
	andl	$1, %eax
	movb	%al, 243(%edx)
	movl	%ebx, %eax
	shrb	$3, %al
	andb	$1, %al
	movb	%al, 89(%esp)
	movb	%al, 244(%edx)
	jne	L946
	testl	%ecx, %ecx
	jne	L634
L946:
	movzbl	44(%esp), %eax
	movl	208(%esp), %ebx
	movl	%eax, %edx
	andl	$7, %edx
	movb	%dl, 245(%ebx)
	movl	%edx, %ecx
	movl	%eax, %edx
	andl	$-121, %eax
	cmpb	$-128, %al
	je	L752
	movl	196(%esp), %ebx
	movzbl	60(%esp), %eax
	movb	%al, 6(%ebx)
	movzbl	68(%esp), %eax
	movb	%cl, 15(%ebx)
	xorl	$1, %eax
	movb	%al, 7(%ebx)
	movzbl	76(%esp), %eax
	xorl	$1, %eax
	movb	%al, 8(%ebx)
	movzbl	84(%esp), %eax
	xorl	$1, %eax
	movb	%al, 9(%ebx)
	movzbl	88(%esp), %eax
	andl	$3, %eax
	movb	%al, 11(%ebx)
	movzbl	86(%esp), %eax
	xorl	$1, %eax
	movb	%al, 12(%ebx)
	movzbl	89(%esp), %eax
	xorl	$1, %eax
	movb	%al, 13(%ebx)
	movzbl	87(%esp), %eax
	xorl	$15, %eax
	movb	%al, 14(%ebx)
	movl	%edx, %eax
	andl	$112, %eax
	cmpb	$96, %al
	jne	L631
L634:
	movl	176(%esp), %esi
	.cfi_remember_state
	.cfi_restore 6
	movl	184(%esp), %ebp
	.cfi_restore 5
	movl	$-2145386488, %eax
	jmp	L527
L1261:
	.cfi_restore_state
	movl	$535, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC48, (%esp)
	call	__assert
L1223:
	movl	$3528, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC53, (%esp)
	call	__assert
L643:
	movl	$3830, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC19, (%esp)
	call	__assert
L1219:
	movl	$4023, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC39, (%esp)
	call	__assert
L669:
	movl	$4032, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC19, (%esp)
	call	__assert
L1221:
	movl	$3352, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC5, (%esp)
	call	__assert
L690:
	movl	$4888, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC19, (%esp)
	call	__assert
L1240:
	movl	$4495, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC59, (%esp)
	call	__assert
L1239:
	movl	$4494, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC58, (%esp)
	call	__assert
L917:
	movl	176(%esp), %esi
	.cfi_remember_state
	.cfi_restore 6
	movl	184(%esp), %ebp
	.cfi_restore 5
	movl	$-2145386489, %eax
	jmp	L527
L881:
	.cfi_restore_state
	movl	$2249, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC19, (%esp)
	call	__assert
L801:
	movl	$4581, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC63, (%esp)
	call	__assert
L933:
	movb	$0, 84(%esp)
	movb	$0, 97(%esp)
	jmp	L766
L740:
	movl	$4506, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC19, (%esp)
	call	__assert
L1228:
	movl	$4351, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC5, (%esp)
	call	__assert
L1245:
	movl	$706, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC55, (%esp)
	call	__assert
L1244:
	movl	$704, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC34, (%esp)
	call	__assert
L1251:
	movl	$4837, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC68, (%esp)
	call	__assert
L1250:
	movl	$4834, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC67, (%esp)
	call	__assert
L1214:
	movl	$3548, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC38, (%esp)
	call	__assert
L1215:
	movl	$4124, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC52, (%esp)
	call	__assert
L587:
	movl	$3572, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC19, (%esp)
	call	__assert
L1249:
	movl	$2260, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC19, (%esp)
	call	__assert
L1241:
	movl	$3588, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC40, (%esp)
	call	__assert
L708:
	movl	$3287, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC19, (%esp)
	call	__assert
L947:
	movl	$4572, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC62, (%esp)
	call	__assert
L865:
	orl	$67108864, %eax
	orb	$-128, %dl
	movl	%eax, 32(%ebx)
	movl	%edx, 36(%ebx)
	jmp	L873
L1252:
	movl	$4623, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC66, (%esp)
	call	__assert
L1236:
	movl	$4853, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC69, (%esp)
	call	__assert
L870:
	movl	$2206, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC19, (%esp)
	call	__assert
L868:
	orl	$67108864, %eax
	orl	$64, %edx
	movl	%eax, 32(%ebx)
	movl	%edx, 36(%ebx)
	jmp	L873
L867:
	orl	$67108864, %eax
	orl	$32, %edx
	movl	%eax, 32(%ebx)
	movl	%edx, 36(%ebx)
	jmp	L873
L866:
	movzbl	52(%esp), %ecx
	cmpb	$100, %cl
	je	L871
	cmpb	$101, %cl
	jne	L870
	orl	$67108864, %eax
	orb	$4, %dh
	movl	%eax, 32(%ebx)
	movl	%edx, 36(%ebx)
	jmp	L873
L1246:
	movl	$707, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC56, (%esp)
	call	__assert
L1258:
	movl	$408, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC50, (%esp)
	call	__assert
L1257:
	movl	$407, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC49, (%esp)
	call	__assert
L1234:
	movl	$4605, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC64, (%esp)
	call	__assert
L601:
	movl	$3793, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC19, (%esp)
	call	__assert
L610:
	movl	208(%esp), %eax
	movb	%cl, 240(%eax)
	movl	68(%esp), %eax
	andl	$16, %eax
	je	L617
	movl	$3655, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC42, (%esp)
	call	__assert
L609:
	movl	208(%esp), %eax
	movb	%cl, 240(%eax)
	movl	68(%esp), %eax
	andl	$16, %eax
	je	L612
	movl	$3649, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC42, (%esp)
	call	__assert
L617:
	movl	12(%esp), %eax
	movl	208(%esp), %ebx
	movzbl	1(%eax), %eax
	movl	$3, 12(%ebx)
	movb	%al, 16(%esp)
	leal	2(%ecx), %eax
	movb	%al, 44(%esp)
	movb	%al, 8(%ebx)
	cmpl	$5, (%ebx)
	je	L749
	movl	72(%esp), %edx
	movl	208(%esp), %ebx
	movl	68(%esp), %eax
	movl	%edx, 36(%ebx)
	movzbl	44(%esp), %edx
	orl	$16, %eax
	movl	%eax, 32(%ebx)
	subl	$2, %edx
	movzbl	%cl, %eax
	cmpl	%edx, %eax
	jne	L1262
	movl	208(%esp), %eax
	movl	208(%esp), %ebx
	movb	$0, 76(%esp)
	addl	$2, 12(%esp)
	movb	$2, 241(%eax)
	movzbl	16(%esp), %eax
	subl	$2, 204(%esp)
	movl	%eax, %edx
	movb	$1, 60(%esp)
	shrb	$7, %dl
	movb	$1, 44(%esp)
	movb	%dl, 16(%esp)
	movb	%dl, 232(%ebx)
	movl	%eax, %edx
	shrb	$3, %al
	andl	$15, %eax
	movb	$1, 68(%esp)
	movb	%al, 84(%esp)
	movb	%al, 237(%ebx)
	movl	%edx, %eax
	andl	$3, %edx
	shrb	$2, %al
	movb	%dl, 239(%ebx)
	movl	$65793, 233(%ebx)
	andl	$1, %eax
	movb	%al, 238(%ebx)
L630:
	movl	196(%esp), %ebx
	movzbl	76(%esp), %edx
	movzbl	16(%esp), %ecx
	movb	%dl, 6(%ebx)
	movzbl	44(%esp), %edx
	movb	%al, 10(%ebx)
	xorl	$1, %ecx
	movb	%al, 11(%ebx)
	movzbl	84(%esp), %eax
	xorl	$1, %edx
	movb	%dl, 8(%ebx)
	movzbl	60(%esp), %edx
	xorl	$15, %eax
	movb	%cl, 7(%ebx)
	movb	%al, 14(%ebx)
	movzbl	68(%esp), %eax
	xorl	$1, %edx
	movb	%dl, 9(%ebx)
	movl	%eax, 16(%esp)
	jmp	L631
L612:
	cmpb	$14, 60(%esp)
	je	L703
	cmpl	$1, 16(%esp)
	je	L704
	movl	208(%esp), %ebx
	leal	3(%ecx), %eax
	movb	%al, 16(%esp)
	movb	%al, 8(%ebx)
	movl	12(%esp), %eax
	movzwl	1(%eax), %eax
	movl	$3, 12(%ebx)
	movw	%ax, 44(%esp)
	cmpl	$5, (%ebx)
	je	L749
	movl	72(%esp), %edx
	movl	208(%esp), %ebx
	movl	68(%esp), %eax
	movl	%edx, 36(%ebx)
	movzbl	16(%esp), %edx
	orl	$16, %eax
	movl	%eax, 32(%ebx)
	subl	$3, %edx
	movzbl	%cl, %eax
	cmpl	%edx, %eax
	jne	L1263
	movzwl	44(%esp), %ebx
	movl	208(%esp), %eax
	movl	208(%esp), %edx
	movl	%ebx, %ecx
	movb	$3, 241(%eax)
	shrb	$7, %cl
	movb	%cl, 232(%eax)
	movl	%ebx, %eax
	shrb	$6, %al
	movb	%cl, 16(%esp)
	movl	208(%esp), %ecx
	andl	$1, %eax
	movb	%al, 233(%edx)
	movb	%al, 44(%esp)
	movl	%ebx, %eax
	shrb	$5, %al
	andl	$1, %eax
	movb	%al, 234(%edx)
	movb	%al, 60(%esp)
	movl	%ebx, %eax
	andl	$31, %eax
	movb	%al, 235(%edx)
	movzbl	%bh, %edx
	movb	%al, 68(%esp)
	movl	%ebx, %eax
	andl	$3, %edx
	shrw	$15, %ax
	movb	%dl, 239(%ecx)
	movb	%al, 76(%esp)
	movb	%al, 236(%ecx)
	movl	%ebx, %eax
	shrw	$11, %ax
	andl	$15, %eax
	movb	%al, 84(%esp)
	movb	%al, 237(%ecx)
	movl	%ebx, %eax
	shrw	$10, %ax
	andl	$1, %eax
	andb	$28, %bl
	movb	%al, 238(%ecx)
	jne	L917
	addl	$3, 12(%esp)
	subl	$3, 204(%esp)
	jmp	L630
L1262:
	movl	$482, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC46, (%esp)
	call	__assert
L1263:
	movl	$470, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC45, (%esp)
	call	__assert
L1242:
	movl	$3283, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC19, (%esp)
	call	__assert
L871:
	orl	$67108864, %eax
	orb	$2, %dh
	movl	%eax, 32(%ebx)
	movl	%edx, 36(%ebx)
	jmp	L873
	.cfi_endproc
LFE166:
	.section .rdata,"dr"
LC70:
	.ascii "operands\0"
LC71:
	.ascii "operand->mem.segment\0"
	.align 4
LC73:
	.ascii "(instruction->operand_width == 16) || (instruction->operand_width == 32) || (instruction->operand_width == 64)\0"
	.align 4
LC74:
	.ascii "(instruction->address_width == 16) || (instruction->address_width == 32) || (instruction->address_width == 64)\0"
	.align 4
LC75:
	.ascii "(instruction->raw.imm[0].size == 16) || (instruction->raw.imm[0].size == 32)\0"
	.align 4
LC76:
	.ascii "instruction->raw.imm[1].size == 16\0"
LC77:
	.ascii "instruction->raw.disp.size\0"
	.align 4
LC78:
	.ascii "instruction->raw.imm[imm_id].is_relative\0"
	.align 4
LC79:
	.ascii "(imm_id == 0) || (imm_id == 1)\0"
	.align 4
LC80:
	.ascii "instruction->raw.imm[imm_id].size == 8\0"
	.align 4
LC81:
	.ascii "operands[i].type == ZYDIS_OPERAND_TYPE_IMMEDIATE\0"
	.align 4
LC82:
	.ascii "definition->size[context->eosz_index] == 0\0"
	.align 4
LC83:
	.ascii "definition->size[context->eosz_index] || (instruction->meta.category == ZYDIS_CATEGORY_AMX_TILE)\0"
	.align 4
LC84:
	.ascii "instruction->avx.vector_length\0"
LC85:
	.ascii "context->evex.element_size\0"
LC86:
	.ascii "operand->size\0"
	.align 4
LC87:
	.ascii "definition->element_type == ZYDIS_IELEMENT_TYPE_VARIABLE\0"
	.align 4
LC88:
	.ascii "(register_class == ZYDIS_REGCLASS_GPR8) || (register_class == ZYDIS_REGCLASS_GPR16) || (register_class == ZYDIS_REGCLASS_GPR32) || (register_class == ZYDIS_REGCLASS_GPR64)\0"
	.text
	.p2align 4
	.globl	_ZydisDecoderDecodeOperands
	.def	_ZydisDecoderDecodeOperands;	.scl	2;	.type	32;	.endef
_ZydisDecoderDecodeOperands:
LFB167:
	.cfi_startproc
	subl	$52, %esp
	.cfi_def_cfa_offset 56
	movl	56(%esp), %ecx
	movl	%edi, 44(%esp)
	movl	%ebp, 48(%esp)
	.cfi_offset 7, -12
	.cfi_offset 5, -8
	movl	60(%esp), %edi
	movl	64(%esp), %ebp
	testl	%ecx, %ecx
	je	L1265
	testl	%edi, %edi
	je	L1265
	movl	(%edi), %eax
	testl	%eax, %eax
	je	L1265
	testl	%ebp, %ebp
	je	L1265
	movl	68(%esp), %edx
	cmpb	$0, 72(%esp)
	setne	%cl
	testl	%edx, %edx
	sete	%dl
	testb	%dl, %cl
	jne	L1265
	cmpb	$10, 72(%esp)
	ja	L1265
	movl	%esi, 40(%esp)
	.cfi_offset 6, -16
	movl	56(%esp), %esi
	testb	$1, 8(%esi)
	jne	L1446
	movzbl	24(%ebp), %edx
	movzbl	72(%esp), %esi
	cmpb	%dl, 72(%esp)
	cmovbe	%esi, %edx
	movb	%dl, 34(%esp)
	testb	%dl, %dl
	je	L1269
	movl	68(%esp), %edx
	movl	%ebx, 36(%esp)
	.cfi_offset 3, -20
	testl	%edx, %edx
	je	L1535
	movl	%eax, (%esp)
	call	_ZydisGetOperandDefinitions
	movl	$0, 4(%esp)
	movl	%eax, %esi
	movzbl	34(%esp), %eax
	leal	(%eax,%eax,4), %eax
	sall	$4, %eax
	movl	%eax, 8(%esp)
	movl	68(%esp), %eax
	movl	%eax, (%esp)
	call	_memset
	movl	68(%esp), %eax
	movb	$0, 35(%esp)
	movl	%edi, 60(%esp)
	movl	%ebp, %edi
	xorl	%ebp, %ebp
	leal	24(%eax), %ebx
	.p2align 4
	.p2align 3
L1439:
	movl	%ebp, %eax
	movb	%al, -24(%ebx)
	movzbl	(%esi), %eax
	shrb	$6, %al
	movzbl	%al, %eax
	movl	%eax, -20(%ebx)
	movzbl	1(%esi), %eax
	andl	$15, %eax
	movb	%al, -16(%ebx)
	movzbl	(%esi), %eax
	andl	$63, %eax
	cmpb	$2, %al
	je	L1271
	cmpb	$3, %al
	je	L1272
	cmpb	$1, %al
	jne	L1273
	movzbl	9(%esi), %eax
	movl	$1, 8(%ebx)
	andl	$7, %eax
	cmpb	$6, %al
	ja	L1274
	movzbl	%al, %eax
	jmp	*L1276(,%eax,4)
	.section .rdata,"dr"
	.align 4
L1276:
	.long	L1282
	.long	L1281
	.long	L1280
	.long	L1279
	.long	L1278
	.long	L1277
	.long	L1275
	.text
	.p2align 4,,10
	.p2align 3
L1265:
	.cfi_restore 3
	.cfi_restore 6
	movl	$-2146435068, %eax
L1264:
	movl	44(%esp), %edi
	movl	48(%esp), %ebp
	addl	$52, %esp
	.cfi_restore 7
	.cfi_restore 5
	.cfi_def_cfa_offset 4
	ret
	.p2align 4,,10
	.p2align 3
L1277:
	.cfi_def_cfa_offset 56
	.cfi_offset 3, -20
	.cfi_offset 5, -8
	.cfi_offset 6, -16
	.cfi_offset 7, -12
	movl	56(%esp), %edx
	movzbl	10(%esi), %eax
	movl	4(%edx), %ecx
	andl	$63, %eax
	movl	$2, %edx
	testl	%ecx, %ecx
	je	L1286
	xorl	%edx, %edx
	cmpl	$1, %ecx
	setne	%dl
	addl	$3, %edx
	jmp	L1286
	.p2align 4,,10
	.p2align 3
L1278:
	movl	56(%esp), %eax
	cmpl	$1, 4(%eax)
	seta	%al
	movzbl	%al, %eax
	addl	$196, %eax
	movl	%eax, 16(%ebx)
	.p2align 4
	.p2align 3
L1283:
	movl	60(%esp), %eax
	movzbl	4(%eax), %eax
	movzwl	2(%esi,%eax,2), %eax
	testw	%ax, %ax
	je	L1385
	sall	$3, %eax
L1386:
	movl	$3, -4(%ebx)
	movw	%ax, -8(%ebx)
	movw	%ax, (%ebx)
	movzbl	8(%esi), %eax
L1387:
	testb	$30, %al
	jne	L1433
L1430:
	movzwl	(%ebx), %ecx
	movl	$1, %eax
	testw	%cx, %cx
	jne	L1435
L1436:
	addl	$1, %ebp
	movw	%ax, 2(%ebx)
	addl	$13, %esi
	addl	$80, %ebx
	movl	%ebp, %edx
	cmpb	%dl, 34(%esp)
	jne	L1439
	cmpl	$2, 52(%edi)
	je	L1536
L1525:
	movl	36(%esp), %ebx
	.cfi_restore 3
L1269:
	movl	40(%esp), %esi
	.cfi_restore 6
	movl	44(%esp), %edi
	movl	$1048576, %eax
	movl	48(%esp), %ebp
	addl	$52, %esp
	.cfi_restore 7
	.cfi_restore 5
	.cfi_def_cfa_offset 4
	ret
	.p2align 4,,10
	.p2align 3
L1279:
	.cfi_def_cfa_offset 56
	.cfi_offset 3, -20
	.cfi_offset 5, -8
	.cfi_offset 6, -16
	.cfi_offset 7, -12
	movzbl	23(%edi), %edx
	movl	$195, %eax
	cmpb	$16, %dl
	je	L1288
	xorl	%eax, %eax
	cmpb	$32, %dl
	setne	%al
	addl	$196, %eax
L1288:
	movl	%eax, 16(%ebx)
	jmp	L1283
	.p2align 4,,10
	.p2align 3
L1280:
	movzbl	10(%esi), %eax
	movzbl	23(%edi), %ecx
	movl	$2, %edx
	andl	$63, %eax
	cmpb	$16, %cl
	je	L1286
	xorl	%edx, %edx
	cmpb	$32, %cl
	setne	%dl
	addl	$3, %edx
L1286:
	movzbl	%al, %eax
	movl	%edx, (%esp)
	movl	%eax, 4(%esp)
	call	_ZydisRegisterEncode
	movl	%eax, 16(%ebx)
	.p2align 4
	.p2align 3
L1273:
	movl	8(%ebx), %ecx
	leal	-24(%ebx), %eax
	movl	%eax, 12(%esp)
	testl	%ecx, %ecx
	jne	L1302
	movzbl	9(%esi), %edx
	movl	%edx, %eax
	andl	$63, %edx
	andl	$63, %eax
	movl	%edx, -12(%ebx)
	movb	%al, 20(%esp)
	movzbl	(%esi), %eax
	movl	%eax, %ecx
	movb	%al, 28(%esp)
	andl	$63, %ecx
	leal	60(%ecx), %eax
	andl	$63, %eax
	cmpb	$18, %al
	ja	L1303
	movzbl	%al, %eax
	jmp	*L1305(,%eax,4)
	.section .rdata,"dr"
	.align 4
L1305:
	.long	L1323
	.long	L1456
	.long	L1336
	.long	L1335
	.long	L1319
	.long	L1318
	.long	L1317
	.long	L1316
	.long	L1315
	.long	L1314
	.long	L1313
	.long	L1312
	.long	L1311
	.long	L1310
	.long	L1309
	.long	L1308
	.long	L1307
	.long	L1457
	.long	L1304
	.text
	.p2align 4,,10
	.p2align 3
L1281:
	movzbl	10(%esi), %eax
	andl	$63, %eax
	movl	%eax, 4(%esp)
	movl	60(%esp), %eax
	movzbl	4(%eax), %eax
	movl	_lookup.3(,%eax,4), %eax
	movl	%eax, (%esp)
	call	_ZydisRegisterEncode
	movl	%eax, 16(%ebx)
	jmp	L1273
	.p2align 4,,10
	.p2align 3
L1275:
	movl	56(%esp), %eax
	movl	4(%eax), %edx
	movl	$192, %eax
	testl	%edx, %edx
	je	L1288
	xorl	%eax, %eax
	cmpl	$1, %edx
	setne	%al
	addl	$193, %eax
	jmp	L1288
	.p2align 4,,10
	.p2align 3
L1282:
	movzbl	11(%esi), %eax
	movzbl	10(%esi), %edx
	andl	$1, %eax
	sall	$8, %eax
	orl	%edx, %eax
	movl	%eax, 16(%ebx)
	jmp	L1283
	.p2align 4,,10
	.p2align 3
L1335:
	movl	$4, %ecx
L1322:
	cmpb	$6, 20(%esp)
	ja	L1340
	jmp	*L1445(,%edx,4)
	.section .rdata,"dr"
	.align 4
L1445:
	.long	L1340
	.long	L1347
	.long	L1346
	.long	L1345
	.long	L1344
	.long	L1343
	.long	L1341
	.text
L1466:
	movl	$1, %ecx
	.p2align 4
	.p2align 3
L1341:
	movl	60(%esp), %eax
	movl	12(%esp), %edx
	movzbl	15(%eax), %eax
	movl	%eax, (%esp)
	movl	%edi, %eax
	call	_ZydisDecodeOperandRegister.isra.0
	.p2align 4
	.p2align 3
L1348:
	testb	$1, 12(%esi)
	je	L1530
	orb	$1, 4(%ebx)
L1530:
	movl	8(%ebx), %ecx
L1356:
	cmpl	$2, %ecx
	je	L1371
	cmpl	$3, %ecx
	je	L1372
	jbe	L1537
L1373:
	cmpl	$4, %ecx
	jne	L1384
L1301:
	movl	60(%esp), %eax
	movzbl	4(%eax), %eax
	movzwl	2(%esi,%eax,2), %ecx
	sall	$3, %ecx
L1370:
	movw	%cx, -8(%ebx)
	movzbl	8(%esi), %eax
	testb	$30, %al
	je	L1430
L1433:
	leal	-4(%ebx), %eax
	movl	%ebx, 8(%esp)
	movl	%eax, 4(%esp)
	movzbl	8(%esi), %eax
	andl	$31, %eax
	movl	%eax, (%esp)
	call	_ZydisGetElementInfo
	movzwl	(%ebx), %ecx
	testw	%cx, %cx
	jne	L1435
	movzwl	-8(%ebx), %ecx
	movl	$1, %eax
	movw	%cx, (%ebx)
	testw	%cx, %cx
	je	L1436
	.p2align 4
	.p2align 3
L1435:
	movzwl	-8(%ebx), %eax
	testw	%ax, %ax
	je	L1437
	cmpl	$10, -4(%ebx)
	je	L1437
	xorl	%edx, %edx
	divw	%cx
	jmp	L1436
L1465:
	movl	$1, %ecx
	.p2align 4
	.p2align 3
L1343:
	movl	284(%edi), %edx
	movl	280(%edi), %eax
	movl	%edx, 24(%esp)
	movl	%eax, 20(%esp)
	shrdl	$4, %edx, %eax
	movl	(%edi), %edx
	testl	%edx, %edx
	jne	L1538
	movl	12(%edi), %edx
	andl	$15, %eax
	subl	$4, %edx
	cmpl	$1, %edx
	ja	L1352
	leal	-7(%ecx), %edx
	movl	%edx, 28(%esp)
	movzbl	20(%esp), %edx
	addl	%edx, %edx
	andl	$16, %edx
	orl	%eax, %edx
	cmpl	$2, 28(%esp)
	cmovbe	%edx, %eax
	.p2align 4
	.p2align 3
L1352:
	movzbl	%al, %eax
	movl	12(%esp), %edx
	movl	%eax, (%esp)
	movl	%edi, %eax
	call	_ZydisDecodeOperandRegister.isra.0
	jmp	L1348
L1463:
	movl	$1, %ecx
	.p2align 4
	.p2align 3
L1345:
	movzbl	20(%edi), %eax
	andl	$15, %eax
	testb	$8, 20(%edi)
	leal	-8(%eax), %edx
	cmovne	%edx, %eax
	movl	(%edi), %edx
	testl	%edx, %edx
	jne	L1352
	movl	60(%esp), %edx
	movzbl	9(%edx), %edx
	movb	%dl, 20(%esp)
	sall	$3, %edx
	orl	%edx, %eax
	jmp	L1352
L1462:
	movl	$1, %ecx
	.p2align 4
	.p2align 3
L1346:
	movl	60(%esp), %eax
	movl	12(%esp), %edx
	movzbl	18(%eax), %eax
	movl	%eax, (%esp)
	movl	%edi, %eax
	call	_ZydisDecodeOperandRegister.isra.0
	jmp	L1348
L1461:
	movl	$1, %ecx
	.p2align 4
	.p2align 3
L1347:
	movl	60(%esp), %eax
	movl	12(%esp), %edx
	movzbl	17(%eax), %eax
	movl	%eax, (%esp)
	movl	%edi, %eax
	call	_ZydisDecodeOperandRegister.isra.0
	jmp	L1348
L1464:
	movl	$1, %ecx
	.p2align 4
	.p2align 3
L1344:
	movl	60(%esp), %eax
	movl	12(%esp), %edx
	movzbl	19(%eax), %eax
	movl	%eax, (%esp)
	movl	%edi, %eax
	call	_ZydisDecodeOperandRegister.isra.0
	jmp	L1348
	.p2align 4,,10
	.p2align 3
L1318:
	movzbl	22(%edi), %eax
	leal	-16(%eax), %ecx
	andl	$239, %ecx
	jne	L1539
L1336:
	movl	$3, %ecx
	jmp	L1322
	.p2align 4,,10
	.p2align 3
L1457:
	movl	$17, %ecx
	.p2align 4
	.p2align 3
L1306:
	cmpb	$6, 20(%esp)
	ja	L1340
	jmp	*L1444(,%edx,4)
	.section .rdata,"dr"
	.align 4
L1444:
	.long	L1340
	.long	L1347
	.long	L1346
	.long	L1443
	.long	L1344
	.long	L1343
	.long	L1341
	.text
	.p2align 4,,10
	.p2align 3
L1307:
	movl	$16, %ecx
	jmp	L1306
	.p2align 4,,10
	.p2align 3
L1456:
	movl	$2, %ecx
	jmp	L1322
	.p2align 4,,10
	.p2align 3
L1323:
	cmpb	$6, 20(%esp)
	ja	L1340
	jmp	*L1342(,%edx,4)
	.section .rdata,"dr"
	.align 4
L1342:
	.long	L1340
	.long	L1461
	.long	L1462
	.long	L1463
	.long	L1464
	.long	L1465
	.long	L1466
	.text
	.p2align 4,,10
	.p2align 3
L1304:
	movl	$18, %ecx
	jmp	L1306
	.p2align 4,,10
	.p2align 3
L1308:
	movl	$13, %ecx
	jmp	L1306
	.p2align 4,,10
	.p2align 3
L1309:
	movl	$19, %ecx
	jmp	L1306
	.p2align 4,,10
	.p2align 3
L1319:
	movzbl	22(%edi), %eax
	leal	-16(%eax), %ecx
	andl	$239, %ecx
	je	L1339
	cmpb	$64, %al
	je	L1335
	movl	$1667, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC73, (%esp)
	call	__assert
	.p2align 4,,10
	.p2align 3
L1310:
	movl	$10, %ecx
	jmp	L1306
	.p2align 4,,10
	.p2align 3
L1314:
	movl	$6, %ecx
	jmp	L1306
	.p2align 4,,10
	.p2align 3
L1315:
	movl	$5, %ecx
	jmp	L1306
	.p2align 4,,10
	.p2align 3
L1316:
	movzbl	23(%edi), %eax
	leal	-16(%eax), %ecx
	andl	$239, %ecx
	je	L1339
	cmpb	$64, %al
	je	L1335
	movl	$1687, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC74, (%esp)
	call	__assert
	.p2align 4,,10
	.p2align 3
L1317:
	movzbl	22(%edi), %eax
	leal	-16(%eax), %ecx
	andl	$239, %ecx
	je	L1339
	cmpb	$64, %al
	je	L1336
	movl	$1681, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC73, (%esp)
	call	__assert
	.p2align 4,,10
	.p2align 3
L1312:
	movl	$8, %ecx
	jmp	L1306
	.p2align 4,,10
	.p2align 3
L1313:
	movl	$7, %ecx
	jmp	L1306
	.p2align 4,,10
	.p2align 3
L1311:
	movl	$9, %ecx
	jmp	L1306
	.p2align 4,,10
	.p2align 3
L1339:
	xorl	%ecx, %ecx
	cmpb	$16, %al
	setne	%cl
	addl	$2, %ecx
	jmp	L1322
	.p2align 4,,10
	.p2align 3
L1371:
	testb	$2, 12(%esi)
	je	L1540
L1375:
	movl	20(%ebx), %eax
	testl	%eax, %eax
	jne	L1377
	movl	24(%ebx), %edx
	movl	%edx, %eax
	andl	$-33, %eax
	subl	$25, %eax
	cmpl	$1, %eax
	jbe	L1469
	subl	$41, %edx
	cmpl	$1, %edx
	ja	L1382
	.p2align 4
	.p2align 3
L1469:
	movl	$200, 20(%ebx)
L1377:
	movl	12(%edi), %edx
	cmpl	$4, %edx
	je	L1388
L1544:
	jbe	L1389
	cmpl	$5, %edx
	jne	L1541
	movl	60(%esp), %eax
	movzbl	4(%eax), %eax
	movzwl	2(%esi,%eax,2), %ecx
	movzbl	8(%esi), %eax
	testw	%cx, %cx
	je	L1406
	sall	$3, %ecx
	movw	%cx, -8(%ebx)
	jmp	L1387
	.p2align 4,,10
	.p2align 3
L1437:
	movl	$1, %eax
	jmp	L1436
	.p2align 4,,10
	.p2align 3
L1272:
	movl	$8, %ecx
	xorl	%eax, %eax
	movl	$4, 8(%ebx)
	movw	%cx, -8(%ebx)
	movl	$1, 24(%ebx)
	movl	$0, 28(%ebx)
	movw	%ax, 16(%ebx)
	jmp	L1301
	.p2align 4,,10
	.p2align 3
L1271:
	movzbl	9(%esi), %eax
	movl	$2, 8(%ebx)
	movl	$1, 16(%ebx)
	shrb	$3, %al
	andl	$15, %eax
	cmpb	$8, %al
	ja	L1289
	movzbl	%al, %eax
	jmp	*L1291(,%eax,4)
	.section .rdata,"dr"
	.align 4
L1291:
	.long	L1299
	.long	L1298
	.long	L1297
	.long	L1296
	.long	L1295
	.long	L1294
	.long	L1293
	.long	L1292
	.long	L1290
	.text
	.p2align 4,,10
	.p2align 3
L1292:
	movl	$4, 4(%esp)
L1526:
	movl	56(%esp), %eax
	movl	4(%eax), %eax
	movl	_lookup.2(,%eax,4), %eax
	movl	%eax, (%esp)
	call	_ZydisRegisterEncode
L1300:
	movl	%eax, 24(%ebx)
	movzbl	9(%esi), %eax
	andl	$7, %eax
	je	L1273
	subl	$1, %eax
	movl	$13, (%esp)
	movzbl	%al, %eax
	movl	%eax, 4(%esp)
	call	_ZydisRegisterEncode
	movl	%eax, 20(%ebx)
	testl	%eax, %eax
	jne	L1273
	movl	$1586, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC71, (%esp)
	call	__assert
	.p2align 4,,10
	.p2align 3
L1293:
	movl	$7, 4(%esp)
	.p2align 4
	.p2align 3
L1528:
	movl	60(%esp), %eax
	movzbl	5(%eax), %eax
	movl	_lookup.2(,%eax,4), %eax
	movl	%eax, (%esp)
	call	_ZydisRegisterEncode
	jmp	L1300
	.p2align 4,,10
	.p2align 3
L1294:
	movl	$6, 4(%esp)
	jmp	L1528
	.p2align 4,,10
	.p2align 3
L1295:
	movl	$3, 4(%esp)
	jmp	L1528
	.p2align 4,,10
	.p2align 3
L1296:
	movl	$2, 4(%esp)
	jmp	L1528
	.p2align 4,,10
	.p2align 3
L1297:
	movl	$0, 4(%esp)
	jmp	L1528
	.p2align 4,,10
	.p2align 3
L1298:
	movl	60(%esp), %eax
	movzbl	18(%eax), %eax
L1527:
	movl	%eax, 4(%esp)
	jmp	L1528
	.p2align 4,,10
	.p2align 3
L1299:
	movl	60(%esp), %eax
	movzbl	17(%eax), %eax
	jmp	L1527
	.p2align 4,,10
	.p2align 3
L1290:
	movl	$5, 4(%esp)
	jmp	L1526
	.p2align 4,,10
	.p2align 3
L1372:
	movzbl	288(%edi), %eax
	leal	-16(%eax), %edx
	andl	$239, %edx
	jne	L1542
	cmpb	$16, 312(%edi)
	jne	L1543
	addl	$16, %eax
	movzbl	%al, %eax
	movw	%ax, -8(%ebx)
	movzbl	8(%esi), %eax
	jmp	L1387
	.p2align 4,,10
	.p2align 3
L1540:
	movl	32(%edi), %eax
	movl	36(%edi), %edx
	movl	%eax, 12(%esp)
	xorl	%eax, %eax
	movl	%edx, 16(%esp)
	andl	$32, %edx
	orl	%edx, %eax
	je	L1376
	movl	12(%edi), %edx
	movl	$199, 20(%ebx)
	cmpl	$4, %edx
	jne	L1544
L1388:
	movl	60(%esp), %eax
	movzbl	4(%eax), %eax
	movzwl	2(%esi,%eax,2), %eax
	testw	%ax, %ax
	je	L1395
	sall	$3, %eax
L1396:
	movw	%ax, -8(%ebx)
	testw	%ax, %ax
	je	L1545
	movzbl	8(%esi), %eax
	jmp	L1387
	.p2align 4,,10
	.p2align 3
L1376:
	movl	16(%esp), %edx
	xorl	%eax, %eax
	andl	$64, %edx
	orl	%edx, %eax
	jne	L1469
	movl	16(%esp), %edx
	xorl	%eax, %eax
	andl	$128, %edx
	orl	%edx, %eax
	je	L1379
L1382:
	movl	$201, 20(%ebx)
	jmp	L1377
	.p2align 4,,10
	.p2align 3
L1537:
	cmpl	$1, %ecx
	je	L1283
L1384:
	movl	$1180, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC19, (%esp)
	call	__assert
	.p2align 4,,10
	.p2align 3
L1389:
	movl	60(%esp), %eax
	movzbl	4(%eax), %eax
	movzwl	2(%esi,%eax,2), %eax
	cmpl	$2, 16(%ebx)
	je	L1546
	testw	%ax, %ax
	jne	L1394
	cmpl	$4, 84(%edi)
	jne	L1547
L1394:
	sall	$3, %eax
	movw	%ax, -8(%ebx)
	movzbl	8(%esi), %eax
	jmp	L1387
	.p2align 4,,10
	.p2align 3
L1385:
	movl	16(%ebx), %eax
	movl	%eax, 4(%esp)
	movl	(%edi), %eax
	movl	%eax, (%esp)
	call	_ZydisRegisterGetWidth
	jmp	L1386
	.p2align 4,,10
	.p2align 3
L1379:
	movl	16(%esp), %edx
	xorl	%eax, %eax
	andl	$256, %edx
	orl	%edx, %eax
	je	L1380
	movl	$198, 20(%ebx)
	jmp	L1377
	.p2align 4,,10
	.p2align 3
L1380:
	movl	16(%esp), %edx
	xorl	%eax, %eax
	andl	$512, %edx
	orl	%edx, %eax
	je	L1381
	movl	$202, 20(%ebx)
	jmp	L1377
	.p2align 4,,10
	.p2align 3
L1406:
	andl	$31, %eax
	cmpb	$1, %al
	jne	L1548
	cmpw	$512, 48(%edi)
	jne	L1549
	cmpl	$5, 76(%edi)
	ja	L1409
	movl	76(%edi), %eax
	jmp	*L1411(,%eax,4)
	.section .rdata,"dr"
	.align 4
L1411:
	.long	L1416
	.long	L1415
	.long	L1414
	.long	L1413
	.long	L1412
	.long	L1410
	.text
	.p2align 4,,10
	.p2align 3
L1395:
	movzwl	48(%edi), %edx
	testw	%dx, %dx
	je	L1550
	movl	60(%esp), %eax
	movzbl	23(%eax), %ecx
	testb	%cl, %cl
	je	L1551
	movl	60(%esp), %eax
	movzbl	22(%eax), %eax
	cmpb	$2, %al
	je	L1399
	cmpb	$16, %al
	je	L1400
	cmpb	$1, %al
	jne	L1401
	cmpl	$0, 64(%edi)
	movzbl	8(%esi), %eax
	cmovne	%ecx, %edx
	movw	%dx, -8(%ebx)
	jmp	L1387
	.p2align 4,,10
	.p2align 3
L1381:
	movl	16(%esp), %edx
	xorl	%eax, %eax
	andl	$1024, %edx
	orl	%edx, %eax
	je	L1375
	movl	$203, 20(%ebx)
	jmp	L1377
	.p2align 4,,10
	.p2align 3
L1538:
	andl	$7, %eax
	jmp	L1352
L1303:
	addl	$41, %ecx
	andl	$63, %ecx
	cmpb	$9, %cl
	ja	L1324
	movzbl	%cl, %ecx
	jmp	*L1326(,%ecx,4)
	.section .rdata,"dr"
	.align 4
L1326:
	.long	L1333
	.long	L1332
	.long	L1331
	.long	L1330
	.long	L1324
	.long	L1324
	.long	L1329
	.long	L1328
	.long	L1327
	.long	L1325
	.text
L1328:
	movl	60(%esp), %eax
	movl	12(%esp), %ecx
	movb	$0, -16(%ebx)
	movl	%edi, %edx
	movl	$0, (%esp)
	call	_ZydisDecodeOperandMemory.isra.0
	movl	8(%ebx), %eax
	movl	$2, 16(%ebx)
	movl	%eax, 12(%esp)
	.p2align 4
	.p2align 3
L1357:
	movl	12(%esp), %edx
	testl	%edx, %edx
	jne	L1360
	movzbl	(%esi), %eax
	movb	%al, 28(%esp)
L1324:
	movzbl	28(%esp), %eax
	andl	$63, %eax
	cmpb	$27, %al
	je	L1364
	cmpb	$28, %al
	je	L1552
	movl	$1887, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC81, (%esp)
	call	__assert
	.p2align 4,,10
	.p2align 3
L1546:
	testw	%ax, %ax
	jne	L1553
	movzbl	23(%edi), %eax
	movl	$3, -4(%ebx)
	movw	%ax, -8(%ebx)
	movzbl	8(%esi), %eax
	jmp	L1387
	.p2align 4,,10
	.p2align 3
L1446:
	.cfi_restore 3
	movl	40(%esp), %esi
	.cfi_restore 6
	movl	$-2146435059, %eax
	jmp	L1264
L1443:
	.cfi_offset 3, -20
	.cfi_offset 6, -16
	movl	$907, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC88, (%esp)
	call	__assert
	.p2align 4,,10
	.p2align 3
L1539:
	cmpb	$64, %al
	je	L1335
	movl	$1674, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC73, (%esp)
	call	__assert
	.p2align 4,,10
	.p2align 3
L1400:
	movl	64(%edi), %eax
	testl	%eax, %eax
	jne	L1370
	movl	%edx, %eax
	shrw	$2, %ax
	jmp	L1396
	.p2align 4,,10
	.p2align 3
L1364:
	cmpb	$1, 35(%esp)
	ja	L1554
	movl	60(%esp), %eax
	movl	$4, 8(%ebx)
	movzbl	4(%eax), %eax
	movzwl	2(%esi,%eax,2), %ecx
	movzbl	35(%esp), %eax
	sall	$3, %ecx
	movl	%eax, 12(%esp)
	movl	12(%esp), %edx
	movw	%cx, -8(%ebx)
	movzbl	9(%esi), %eax
	andl	$63, %eax
	cmpb	$5, %al
	leal	(%edx,%edx), %eax
	movl	%eax, 20(%esp)
	je	L1555
	addl	%edx, %eax
	movl	284(%edi,%eax,8), %edx
	movl	280(%edi,%eax,8), %eax
L1369:
	movl	%eax, 24(%ebx)
	movl	20(%esp), %eax
	addl	12(%esp), %eax
	movl	%edx, 28(%ebx)
	movzwl	272(%edi,%eax,8), %eax
	addb	$1, 35(%esp)
	movw	%ax, 16(%ebx)
	jmp	L1370
L1536:
	movl	68(%esp), %eax
	movzbl	8(%eax), %eax
	cmpb	$2, %al
	je	L1440
	cmpb	$3, %al
	jne	L1525
	movl	68(%esp), %eax
	movb	$9, 8(%eax)
	movl	36(%esp), %ebx
	.cfi_remember_state
	.cfi_restore 3
	jmp	L1269
L1412:
	.cfi_restore_state
	movl	$256, %eax
	movl	$3, %edx
	movl	$16, %ecx
	movw	%ax, -8(%ebx)
	.p2align 4
	.p2align 3
L1421:
	movl	%edx, -4(%ebx)
	movl	64(%edi), %eax
	movw	%cx, (%ebx)
	cmpl	$4, %eax
	ja	L1425
	cmpl	$2, %eax
	ja	L1534
	testl	%eax, %eax
	je	L1430
L1428:
	movl	$1159, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC19, (%esp)
	call	__assert
	.p2align 4,,10
	.p2align 3
L1410:
	movl	$256, %ecx
	movl	$2, %edx
	movw	%cx, -8(%ebx)
	movl	$16, %ecx
	jmp	L1421
L1413:
	movl	$128, %eax
	movl	$2, %edx
	movl	$8, %ecx
	movw	%ax, -8(%ebx)
	jmp	L1421
L1414:
	movl	$128, %edx
	movl	$8, %ecx
	movw	%dx, -8(%ebx)
	movl	$3, %edx
	jmp	L1421
L1415:
	movl	$256, %eax
	movl	$4, %edx
	movl	$16, %ecx
	movw	%ax, -8(%ebx)
	jmp	L1421
L1416:
	movl	$512, %eax
	movw	%ax, -8(%ebx)
	movl	60(%esp), %eax
	movzbl	24(%eax), %eax
	movb	%al, 12(%esp)
	subl	$10, %eax
	cmpb	$15, %al
	ja	L1417
	movzbl	%al, %eax
	jmp	*L1419(,%eax,4)
	.section .rdata,"dr"
	.align 4
L1419:
	.long	L1533
	.long	L1424
	.long	L1533
	.long	L1467
	.long	L1532
	.long	L1423
	.long	L1532
	.long	L1418
	.long	L1533
	.long	L1467
	.long	L1532
	.long	L1418
	.long	L1533
	.long	L1467
	.long	L1532
	.long	L1418
	.text
L1329:
	movzbl	288(%edi), %eax
	subl	$16, %eax
	testb	$-17, %al
	jne	L1556
	cmpb	$16, 312(%edi)
	jne	L1557
	movl	280(%edi), %eax
	movl	$3, 12(%esp)
	movl	$3, 8(%ebx)
	movl	%eax, 20(%ebx)
	movl	304(%edi), %eax
	movw	%ax, 16(%ebx)
L1360:
	movl	12(%edi), %eax
	subl	$4, %eax
	cmpl	$1, %eax
	jbe	L1362
L1531:
	movl	12(%esp), %ecx
	jmp	L1356
L1325:
	movl	60(%esp), %eax
	movl	12(%esp), %ecx
	movb	$0, -16(%ebx)
	movl	%edi, %edx
	movl	$0, (%esp)
	call	_ZydisDecodeOperandMemory.isra.0
	movl	8(%ebx), %eax
	movl	$3, 16(%ebx)
	movl	%eax, 12(%esp)
	jmp	L1357
L1332:
	movl	$7, (%esp)
L1529:
	movl	60(%esp), %eax
	movl	12(%esp), %ecx
	movl	%edi, %edx
	call	_ZydisDecodeOperandMemory.isra.0
	movl	8(%ebx), %eax
	movl	$4, 16(%ebx)
	movl	%eax, 12(%esp)
	jmp	L1357
L1333:
	movl	$0, (%esp)
	movl	60(%esp), %eax
	movl	%edi, %edx
	movl	12(%esp), %ecx
	call	_ZydisDecodeOperandMemory.isra.0
	movl	8(%ebx), %eax
	movl	%eax, 12(%esp)
	jmp	L1357
L1330:
	movl	$9, (%esp)
	jmp	L1529
L1331:
	movl	$8, (%esp)
	jmp	L1529
L1327:
	cmpb	$0, 264(%edi)
	je	L1558
	movl	256(%edi), %eax
	movl	260(%edi), %edx
	movl	$2, 12(%esp)
	movl	$2, 8(%ebx)
	movl	$1, 16(%ebx)
	movb	$1, 40(%ebx)
	movl	%eax, 48(%ebx)
	movl	%edx, 52(%ebx)
	jmp	L1360
L1423:
	movl	$256, %eax
	movw	%ax, -8(%ebx)
L1532:
	movl	$3, %edx
L1533:
	movl	$32, %ecx
	jmp	L1421
L1467:
	movl	$6, %edx
	movl	$64, %ecx
	jmp	L1421
L1418:
	movl	$3, %edx
	movl	$64, %ecx
	jmp	L1421
L1424:
	movl	$256, %eax
	movl	$32, %ecx
	movw	%ax, -8(%ebx)
	jmp	L1421
	.p2align 4,,10
	.p2align 3
L1425:
	subl	$10, %eax
	cmpl	$1, %eax
	ja	L1428
	sall	$2, %ecx
L1534:
	movw	%cx, -8(%ebx)
	jmp	L1430
	.p2align 4,,10
	.p2align 3
L1399:
	movl	64(%edi), %eax
	testl	%eax, %eax
	jne	L1370
	movl	%edx, %eax
	shrw	%ax
	jmp	L1396
L1552:
	movzbl	35(%esp), %eax
	leal	(%eax,%eax,2), %eax
	cmpb	$0, 273(%edi,%eax,8)
	jne	L1364
	movl	$1864, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC78, (%esp)
	call	__assert
	.p2align 4,,10
	.p2align 3
L1555:
	addl	%edx, %eax
	cmpb	$8, 288(%edi,%eax,8)
	jne	L1559
	movl	280(%edi,%eax,8), %eax
	xorl	%edx, %edx
	andl	$15, %eax
	jmp	L1369
L1362:
	cmpb	$8, 264(%edi)
	jne	L1531
	movl	60(%esp), %eax
	movzbl	25(%eax), %edx
	movl	52(%ebx), %eax
	imull	%edx, %eax
	movl	%eax, %ecx
	movl	%edx, %eax
	mull	48(%ebx)
	addl	%ecx, %edx
	movl	%eax, 48(%ebx)
	movl	%edx, 52(%ebx)
	jmp	L1531
L1440:
	movl	68(%esp), %eax
	movl	68(%esp), %edi
	cmpl	$2, 32(%eax)
	setne	%al
	addl	$8, %eax
	movb	%al, 8(%edi)
	movl	36(%esp), %ebx
	.cfi_remember_state
	.cfi_restore 3
	jmp	L1269
L1340:
	.cfi_restore_state
	movl	$1776, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC19, (%esp)
	call	__assert
L1289:
	movl	$1579, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC19, (%esp)
	call	__assert
L1274:
	movl	$1512, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC19, (%esp)
	call	__assert
L1541:
	movl	$1167, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC19, (%esp)
	call	__assert
L1543:
	movl	$1173, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC76, (%esp)
	call	__assert
L1542:
	movl	$1171, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC75, (%esp)
	call	__assert
L1545:
	movl	$1054, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC86, (%esp)
	call	__assert
L1547:
	movl	$1003, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC83, (%esp)
	call	__assert
L1551:
	movl	$1019, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC85, (%esp)
	call	__assert
L1401:
	movl	$1051, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC19, (%esp)
	call	__assert
L1557:
	movl	$1816, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC76, (%esp)
	call	__assert
L1556:
	movl	$1814, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC75, (%esp)
	call	__assert
L1302:
	cmpl	$2, %ecx
	je	L1371
	cmpl	$3, %ecx
	je	L1372
	jbe	L1283
	jmp	L1373
L1409:
	movl	$1142, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC19, (%esp)
	call	__assert
L1549:
	movl	$1068, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC22, (%esp)
	call	__assert
L1548:
	movl	$1067, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC87, (%esp)
	call	__assert
L1417:
	movl	$1113, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC19, (%esp)
	call	__assert
L1535:
	movl	$1599, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC70, (%esp)
	call	__assert
L1553:
	movl	$998, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC82, (%esp)
	call	__assert
L1554:
	movl	$1867, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC79, (%esp)
	call	__assert
L1550:
	movl	$1018, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC84, (%esp)
	call	__assert
L1558:
	movl	$1829, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC77, (%esp)
	call	__assert
L1559:
	movl	$1873, 8(%esp)
	movl	$LC0, 4(%esp)
	movl	$LC80, (%esp)
	call	__assert
	.cfi_endproc
LFE167:
	.p2align 4
	.globl	_ZydisDecoderDecodeFull
	.def	_ZydisDecoderDecodeFull;	.scl	2;	.type	32;	.endef
_ZydisDecoderDecodeFull:
LFB165:
	.cfi_startproc
	subl	$48, %esp
	.cfi_def_cfa_offset 52
	movl	52(%esp), %edx
	movl	56(%esp), %ecx
	testl	%edx, %edx
	je	L1564
	movl	64(%esp), %eax
	testl	%eax, %eax
	je	L1564
	testl	%ecx, %ecx
	je	L1564
	movl	68(%esp), %eax
	testl	%eax, %eax
	je	L1564
	movl	$-2145386496, %eax
	cmpl	$0, 60(%esp)
	je	L1560
	movl	$-2146435059, %eax
	testb	$1, 8(%edx)
	jne	L1560
	movl	64(%esp), %eax
	movl	%ecx, 8(%esp)
	leal	20(%esp), %ecx
	movl	%ecx, 4(%esp)
	movl	%eax, 16(%esp)
	movl	60(%esp), %eax
	movl	%edx, (%esp)
	movl	%eax, 12(%esp)
	movl	%edx, 52(%esp)
	call	_ZydisDecoderDecodeInstruction
	testl	%eax, %eax
	js	L1560
	movl	64(%esp), %eax
	movl	52(%esp), %edx
	leal	20(%esp), %ecx
	movzbl	24(%eax), %eax
	movl	%ecx, 4(%esp)
	movl	%edx, (%esp)
	movl	%eax, 16(%esp)
	movl	68(%esp), %eax
	movl	%eax, 12(%esp)
	movl	64(%esp), %eax
	movl	%eax, 8(%esp)
	call	_ZydisDecoderDecodeOperands
	testl	%eax, %eax
	js	L1560
	movl	64(%esp), %eax
	movzbl	24(%eax), %ecx
	movl	$10, %eax
	movl	$0, 4(%esp)
	subl	%ecx, %eax
	leal	(%eax,%eax,4), %edx
	leal	(%ecx,%ecx,4), %eax
	sall	$4, %edx
	sall	$4, %eax
	addl	68(%esp), %eax
	movl	%edx, 8(%esp)
	movl	%eax, (%esp)
	call	_memset
	movl	$1048576, %eax
L1560:
	addl	$48, %esp
	.cfi_remember_state
	.cfi_def_cfa_offset 4
	ret
	.p2align 4,,10
	.p2align 3
L1564:
	.cfi_restore_state
	movl	$-2146435068, %eax
	addl	$48, %esp
	.cfi_def_cfa_offset 4
	ret
	.cfi_endproc
LFE165:
	.section .rdata,"dr"
	.align 32
_indices.0:
	.long	27
	.long	28
	.long	27
	.long	28
	.long	0
	.long	0
	.long	0
	.long	0
	.align 32
_bases.1:
	.long	24
	.long	24
	.long	26
	.long	26
	.long	27
	.long	28
	.long	26
	.long	24
	.align 4
_lookup.3:
	.long	2
	.long	3
	.long	4
	.set	_lookup.2,_lookup.3
_lookup.4:
	.ascii "@"
	.ascii "\10"
	.align 4
_lookup.5:
	.ascii "@\0\0 \20\20  "
	.ascii "\4\0\0\2\1\1\2\2"
	.align 4
_lookup.6:
	.ascii "@\10 "
	.ascii "\10\0\0"
	.ascii " \0\0"
	.align 4
_lookup.7:
	.ascii "@\4\20\0\20\20  "
	.ascii "\4\0\0\0\1\1\2\2"
	.ascii "\20\0\0\0\4\4\10\10"
	.align 4
_lookup.8:
	.ascii "@\4\20 \20\20  "
	.ascii "\4\0\0\2\1\1\2\2"
	.ascii "\20\0\0\10\4\4\10\10"
	.align 32
_broadcasts.9:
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
	.align 4
_broadcasts.10:
	.long	0
	.long	0
	.long	0
	.long	1
	.long	2
	.long	3
	.align 4
_scales.11:
	.ascii "\4\10\20"
	.ascii "\2\2\2"
_scales.12:
	.ascii "\10 @"
_scales.14:
	.ascii "\4\10\20"
_scales.15:
	.ascii "\10\20 "
_scales.16:
	.ascii "\2\4\10"
	.set	_scales.13,_scales.16
	.align 4
_scales.17:
	.ascii "\0\1\2\4\10\20"
_scales.18:
	.ascii "\20 @"
	.align 32
_broadcasts.19:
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
	.align 4
_scales.20:
	.ascii "\10\20 "
	.ascii "\10\20 "
	.ascii "\2\2\2"
	.ascii "\4\4\4"
	.align 32
_broadcasts.21:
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
	.align 4
_scales.22:
	.ascii "\20 @"
	.ascii "\20 @"
	.ascii "\20 @"
	.ascii "\2\2\2"
	.ascii "\4\4\4"
	.ascii "\10\10\10"
	.align 4
_element_sizes.23:
	.ascii "\0\10\20 @\200"
	.align 4
_lookup.24:
	.word	128
	.word	256
	.word	512
	.align 4
_broadcasts.25:
	.long	0
	.long	1
	.long	2
	.long	3
	.long	4
	.long	5
	.long	7
	.align 4
_lookup.27:
	.word	128
	.word	256
	.set	_lookup.26,_lookup.27
	.align 32
_mapping.28:
	.long	0
	.long	0
	.long	16384
	.long	0
	.long	32768
	.long	0
	.long	49152
	.long	0
	.align 32
_mapping.29:
	.long	0
	.long	0
	.long	4096
	.long	0
	.long	8192
	.long	0
	.long	12288
	.long	0
	.align 32
_mapping.30:
	.long	0
	.long	0
	.long	1024
	.long	0
	.long	2048
	.long	0
	.long	3072
	.long	0
	.align 4
_lookup.31:
	.ascii "\1\0\1\1\1\0\0\0\1\0\0\0\0\0\0\0"
	.align 4
_available_regs.32:
	.ascii "\377\10\10\10\10\10\6\10\10\10\10\4"
	.ascii "\377\20\10\10 \10\6\10\20\10\10\4"
	.align 4
_mask_rm.33:
	.ascii "\0\17\7\7\37\17\7\7\17\17\7\17"
	.align 4
_mask_reg.34:
	.ascii "\0\37\7\7\37\37\7\7\17\17\37\17"
	.align 32
_lookup.35:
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
	.align 4
_address_size_map.36:
	.ascii "\20  \20@ \0"
	.space 1
	.ascii "\20\20  @@\0"
	.space 1
	.ascii "    @@\0"
	.space 1
	.align 32
_operand_size_map.37:
	.ascii "\20  \20 \20@@"
	.ascii "\20  \20 \20@@"
	.ascii "\20\20    @@"
	.ascii "\20  \20 \20  "
	.ascii "\20  \20@\20@@"
	.ascii "\20  \20@@@@"
	.ascii "      @@"
	.ascii "    @@@@"
	.ident	"GCC: (MinGW-W64 i686-ucrt-posix-dwarf, built by Brecht Sanders, r3) 16.2.0"
	.def	__assert;	.scl	2;	.type	32;	.endef
	.def	_ZydisRegisterEncode;	.scl	2;	.type	32;	.endef
	.def	_memset;	.scl	2;	.type	32;	.endef
	.def	_ZydisDecoderTreeGetChildNode;	.scl	2;	.type	32;	.endef
	.def	_ZydisGetInstructionDefinition;	.scl	2;	.type	32;	.endef
	.def	_ZydisGetInstructionEncodingInfo;	.scl	2;	.type	32;	.endef
	.def	_ZydisGetAccessedFlags;	.scl	2;	.type	32;	.endef
	.def	_ZydisGetOperandDefinitions;	.scl	2;	.type	32;	.endef
	.def	_ZydisGetElementInfo;	.scl	2;	.type	32;	.endef
	.def	_ZydisRegisterGetWidth;	.scl	2;	.type	32;	.endef
