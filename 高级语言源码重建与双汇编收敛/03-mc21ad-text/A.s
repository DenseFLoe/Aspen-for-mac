# mc21ad.obj - editable reconstruction of the COFF member x64\Release\mc21ad.obj
# of Program Files/AspenTech/Aspen Open Solvers V15.0/Lib/aos_base.lib
# (archive header offset 0xD5228, data 0xD5264, length 5016,
#  member SHA-256 cdb23fa46393e96b3919df663a396bfc35c8c2e1c0b4c80e4c6c68cde34b14f6).
#
# Content: MC21AD (0x000..0x670, driver) and MC21BD (0x670..0xCF0, reordering
# kernel), Intel Fortran output, Microsoft x64 ABI. .bss holds the two 8-byte
# descriptors the code reads and writes through RIP-relative operands.
# Static reading: MC21AD takes a pointer to the order in RCX plus further
# pointer arguments on the stack; it clears the work arrays (via
# _intel_fast_memset), links the rows through the .bss descriptors and stores
# the resulting permutation through the caller's output pointer (0x4A3..0x4B6).
# MC21BD walks the linked structure built by MC21AD and emits the block
# boundaries back into the caller's arrays. This paragraph is a static
# inference used as a reading aid; the acceptance evidence is the byte-level
# and structural identity recorded in the item report.
#
# Encoding note: 98 instructions are written as .byte with the mnemonic in a
# trailing comment. The LLVM assembler always selects the 01/29/31/39 opcode
# forms for register-register ADD/SUB/XOR/CMP, while this object uses the
# 03/2B/33/3B forms (destination in the ModRM reg field); the multi-byte NOP
# padding likewise carries an explicit disp8 (66 0F 1F 44 00 00) that LLVM
# shortens to 66 0F 1F 04 00. Both variants encode the same operation; the
# exact bytes are forced here so the member stays byte-identical.
#
# Layout: .text 3312 B | .bss 16 B | .xdata 148 B | .pdata 96 B | .drectve 248 B.

	.def _intel_fast_memset; .scl 2; .type 32; .endef
	.def __ImageBase; .scl 2; .type 32; .endef

	.text
	.p2align 4
	.globl MC21AD
	.def MC21AD; .scl 2; .type 32; .endef
	.globl MC21BD
	.def MC21BD; .scl 2; .type 32; .endef
MC21AD:
	push %rbx
	push %rsi
	push %rdi
	push %r12
	push %r13
	push %r14
	push %r15
	push %rbp
	sub $0x68,%rsp
	mov %rdx,%r12
	mov (%rcx),%rdi
	mov %rdi,%rsi
	mov 0xE8(%rsp),%r15
	mov %r15,%rbp
	mov %rdi,%rax
	mov $1,%r13d
	shl $4,%rsi
	lea (,%rdi,8),%r8
	shl $5,%rax
	.byte 0x49,0x2b,0xe8	# sub %r8,%rbp
	.byte 0x48,0x03,0xf5	# add %rbp,%rsi
	lea (%r8,%r8,2),%r14
	.byte 0x4c,0x03,0xf5	# add %rbp,%r14
	.byte 0x48,0x03,0xe8	# add %rax,%rbp
	test %rdi,%rdi
	jle .L456
	mov 0xD8(%rsp),%rbx
	cmp $4,%rdi
	jl .L664
	mov %rbx,%rax
	and $0xF,%rax
	je .L82
	test $7,%rax
	jne .L664
	mov $1,%eax
.L82:
	lea 4(%rax),%rdx
	.byte 0x48,0x3b,0xfa	# cmp %rdx,%rdi
	jl .L664
	mov %rdi,%rdx
	.byte 0x45,0x33,0xd2	# xor %r10d,%r10d
	.byte 0x48,0x2b,0xd0	# sub %rax,%rdx
	and $3,%rdx
	neg %rdx
	.byte 0x48,0x03,0xd7	# add %rdi,%rdx
	test %rax,%rax
	jbe .Lcd
	mov 0xD0(%rsp),%rcx
	.byte 0x45,0x33,0xed	# xor %r13d,%r13d
.Lb2:
	mov (%rcx,%r10,8),%r11
	dec %r11
	mov %r11,(%rsi,%r10,8)
	mov %r13,(%r14,%r10,8)
	mov %r13,(%rbx,%r10,8)
	inc %r10
	.byte 0x4c,0x3b,0xd0	# cmp %rax,%r10
	jb .Lb2
.Lcd:
	lea (%r14,%rax,8),%r10
	pcmpeqd %xmm1,%xmm1
	pxor %xmm0,%xmm0
	test $0xF,%r10
	je .L133
	mov 0xD0(%rsp),%r10
	.byte 0x66,0x0f,0x1f,0x44,0x00,0x00	# nopw (%rax,%rax)
.Lf0:
	movdqu (%r10,%rax,8),%xmm2
	movdqu %xmm0,(%r14,%rax,8)
	paddq %xmm1,%xmm2
	movdqu %xmm0,0x10(%r14,%rax,8)
	movdqu %xmm2,(%rsi,%rax,8)
	movdqu 0x10(%r10,%rax,8),%xmm3
	paddq %xmm1,%xmm3
	movdqu %xmm0,(%rbx,%rax,8)
	movdqu %xmm3,0x10(%rsi,%rax,8)
	movdqu %xmm0,0x10(%rbx,%rax,8)
	add $4,%rax
	.byte 0x48,0x3b,0xc2	# cmp %rdx,%rax
	jb .Lf0
	jmp .L181
.L133:
	mov 0xD0(%rsp),%r10
	.byte 0x0f,0x1f,0x44,0x00,0x00	# nopl (%rax,%rax)
.L140:
	movdqu (%r10,%rax,8),%xmm2
	movdqu 0x10(%r10,%rax,8),%xmm3
	paddq %xmm1,%xmm2
	paddq %xmm1,%xmm3
	movdqu %xmm2,(%rsi,%rax,8)
	movdqu %xmm3,0x10(%rsi,%rax,8)
	movdqu %xmm0,(%r14,%rax,8)
	movdqu %xmm0,(%rbx,%rax,8)
	movdqu %xmm0,0x10(%r14,%rax,8)
	movdqu %xmm0,0x10(%rbx,%rax,8)
	add $4,%rax
	.byte 0x48,0x3b,0xc2	# cmp %rdx,%rax
	jb .L140
.L181:
	lea 1(%rdx),%r13
.L185:
	.byte 0x48,0x3b,0xd7	# cmp %rdi,%rdx
	jae .L1b4
	mov 0xD0(%rsp),%r11
	.byte 0x45,0x33,0xd2	# xor %r10d,%r10d
.L195:
	mov (%r11,%rdx,8),%rax
	dec %rax
	mov %rax,(%rsi,%rdx,8)
	mov %r10,(%r14,%rdx,8)
	mov %r10,(%rbx,%rdx,8)
	inc %rdx
	.byte 0x48,0x3b,0xd7	# cmp %rdi,%rdx
	jb .L195
	lea 1(%rdx),%r13
.L1b4:
	.byte 0x33,0xc0	# xor %eax,%eax
	mov $1,%r11d
	mov %r14,0x40(%rsp)
	mov %r11,%r10
	mov MC21BD$IN2.0.2(%rip),%rcx
	mov MC21BD$II.0.2(%rip),%rdx
	movq $0xFFFFFFFFFFFFFFFF,(%r15)
	mov %rax,0x28(%rsp)
	mov %r8,0x20(%rsp)
	mov %rdi,0x30(%rsp)
	mov %r12,0x58(%rsp)
	mov 0xD0(%rsp),%r14
	jmp .L20b
.L1f7:
	mov %r9,0x58(%rsp)
	mov %rax,0x28(%rsp)
	mov %rdi,0x30(%rsp)
	mov 0x38(%rsp),%r9
.L20b:
	mov %r13,0x50(%rsp)
	mov $1,%eax
	lea (,%r10,8),%rdi
.L21d:
	mov -8(%r14,%rdi),%r13
	lea (%rdi,%rsi),%r8
	mov -8(%r8),%r12
	test %r12,%r12
	jl .L295
	mov -8(%r9,%rdi),%rdx
	lea -1(%rdx,%r13),%rcx
	mov %rcx,MC21BD$IN2.0.2(%rip)
	mov %rcx,%rdx
	.byte 0x49,0x2b,0xd4	# sub %r12,%rdx
	.byte 0x48,0x3b,0xca	# cmp %rdx,%rcx
	jl .L658
	mov 0x58(%rsp),%r15
.L254:
	mov -8(%r15,%rdx,8),%r14
	lea (%rbx,%r14,8),%r12
	cmpq $0,-8(%r12)
	je .L639
	inc %rdx
	.byte 0x48,0x3b,0xd1	# cmp %rcx,%rdx
	jle .L254
	mov %r14,0x50(%rsp)
	mov 0xD0(%rsp),%r14
	mov 0xE8(%rsp),%r15
	mov %rdx,MC21BD$II.0.2(%rip)
.L28d:
	movq $0xFFFFFFFFFFFFFFFF,-8(%r8)
.L295:
	dec %r13
	mov %r13,-8(%rbp,%rdi)
	mov $1,%edi
	mov %rsi,0x48(%rsp)
	mov 0x50(%rsp),%r13
	mov 0x40(%rsp),%rsi
	mov 0x58(%rsp),%rbx
.L2b6:
	mov -8(%rbp,%r10,8),%r8
	test %r8,%r8
	jl .L2e8
	mov -8(%r9,%r10,8),%rdx
	mov -8(%r14,%r10,8),%rcx
	lea -1(%rdx,%rcx),%rcx
	mov %rcx,MC21BD$IN2.0.2(%rip)
	mov %rcx,%rdx
	.byte 0x49,0x2b,0xd0	# sub %r8,%rdx
	.byte 0x48,0x3b,0xca	# cmp %rdx,%rcx
	jge .L328
.L2e1:
	mov %rdx,MC21BD$II.0.2(%rip)
.L2e8:
	mov -8(%r15,%r10,8),%r10
	cmp $0xFFFFFFFFFFFFFFFF,%r10
	je .L476
	inc %rdi
	.byte 0x49,0x3b,0xfb	# cmp %r11,%rdi
	jle .L2b6
	mov %rsi,0x40(%rsp)
	lea (,%r10,8),%rdi
	mov %rbx,0x58(%rsp)
	mov %r13,0x50(%rsp)
	mov 0xD8(%rsp),%rbx
	mov 0x48(%rsp),%rsi
	jmp .L3ab
.L328:
	mov -8(%rbx,%rdx,8),%r13
	lea (%rsi,%r13,8),%r12
	lea (,%r13,8),%r8
	cmp -8(%r12),%r11
	jne .L360
.L340:
	inc %rdx
	.byte 0x48,0x3b,0xd1	# cmp %rcx,%rdx
	jg .L2e1
	mov -8(%rbx,%rdx,8),%r13
	lea (%rsi,%r13,8),%r12
	lea (,%r13,8),%r8
	cmp -8(%r12),%r11
	je .L340
.L360:
	mov %rsi,0x40(%rsp)
	mov %rbx,0x58(%rsp)
	mov %r13,0x50(%rsp)
	mov 0xD8(%rsp),%rbx
	mov 0x48(%rsp),%rsi
	mov %rdx,MC21BD$II.0.2(%rip)
	mov %r10,%r13
	mov -8(%r8,%rbx),%r10
	mov %rcx,%r8
	.byte 0x4c,0x2b,0xc2	# sub %rdx,%r8
	dec %r8
	mov %r11,-8(%r12)
	lea (,%r10,8),%rdi
	mov %r13,-8(%r15,%rdi)
	mov %r8,-8(%rbp,%r13,8)
.L3ab:
	inc %rax
	.byte 0x49,0x3b,0xc3	# cmp %r11,%rax
	jle .L21d
	mov 0x50(%rsp),%r13
	lea (%rdi,%rsi),%r8
	lea (%rbx,%r13,8),%r12
.L3c4:
	mov %r9,0x38(%rsp)
	mov 0x28(%rsp),%rax
	mov 0x30(%rsp),%rdi
	mov 0x58(%rsp),%r9
.L3d8:
	mov %r10,-8(%r12)
	mov %rcx,%r12
	.byte 0x4c,0x2b,0xe2	# sub %rdx,%r12
	inc %rax
	dec %r12
	mov %r12,-8(%r8)
	mov $1,%r8d
	test %r11,%r11
	jle .L434
	mov 0x38(%rsp),%r12
.L3fd:
	mov -8(%r15,%r10,8),%r10
	cmp $0xFFFFFFFFFFFFFFFF,%r10
	je .L434
	inc %r8
	mov -8(%r12,%r10,8),%rdx
	add -8(%r14,%r10,8),%rdx
	sub -8(%rbp,%r10,8),%rdx
	add $0xFFFFFFFFFFFFFFFE,%rdx
	mov %rdx,MC21BD$II.0.2(%rip)
	mov -8(%r9,%rdx,8),%r13
	mov %r10,-8(%rbx,%r13,8)
	.byte 0x4d,0x3b,0xc3	# cmp %r11,%r8
	jle .L3fd
.L434:
	inc %r11
	.byte 0x4c,0x3b,0xdf	# cmp %rdi,%r11
	jg .L4a3
	mov %r11,%r10
	movq $0xFFFFFFFFFFFFFFFF,-8(%r15,%r11,8)
	test %r11,%r11
	jle .L62c
	jmp .L1f7
.L456:
	mov 0xE0(%rsp),%rax
	movq $0,(%rax)
.L465:
	add $0x68,%rsp
	pop %rbp
	pop %r15
	pop %r14
	pop %r13
	pop %r12
	pop %rdi
	pop %rsi
	pop %rbx
	ret
.L476:
	mov %rbx,0x58(%rsp)
	mov %rsi,0x40(%rsp)
	mov %r9,0x38(%rsp)
	mov 0xD8(%rsp),%rbx
	mov 0x48(%rsp),%rsi
	mov 0x28(%rsp),%rax
	mov 0x30(%rsp),%rdi
	mov 0x58(%rsp),%r9
	jmp .L434
.L4a3:
	mov 0xE0(%rsp),%rdx
	mov 0x20(%rsp),%r8
	mov %rax,(%rdx)
	.byte 0x48,0x3b,0xc7	# cmp %rdi,%rax
	je .L465
	cmp $0xC,%rdi
	jle .L5e3
	mov %rsi,%rcx
	.byte 0x33,0xd2	# xor %edx,%edx
	call _intel_fast_memset
.L4cc:
	mov %rdi,%rdx
	shr $1,%rdx
.L4d2:
	.byte 0x33,0xc0	# xor %eax,%eax
	mov $1,%r11d
	.byte 0x45,0x33,0xd2	# xor %r10d,%r10d
	.byte 0x45,0x33,0xc9	# xor %r9d,%r9d
	.byte 0x45,0x33,0xc0	# xor %r8d,%r8d
	test %rdx,%rdx
	jbe .L536
.L4e8:
	mov (%r9,%rbx),%r12
	lea 1(%r8),%r11
	test %r12,%r12
	je .L4fc
	mov %r11,-8(%rsi,%r12,8)
	jmp .L504
.L4fc:
	inc %rax
	mov %r11,-8(%rbp,%rax,8)
.L504:
	mov 8(%r9,%rbx),%r12
	lea 2(%r8),%r11
	test %r12,%r12
	je .L519
	mov %r11,-8(%rsi,%r12,8)
	jmp .L521
.L519:
	inc %rax
	mov %r11,-8(%rbp,%rax,8)
.L521:
	inc %r10
	add $0x10,%r9
	add $2,%r8
	.byte 0x4c,0x3b,0xd2	# cmp %rdx,%r10
	jb .L4e8
	lea 1(%r10,%r10),%r11
.L536:
	lea -1(%r11),%r8
	.byte 0x4c,0x3b,0xc7	# cmp %rdi,%r8
	jae .L554
	mov (%rbx,%r8,8),%r8
	test %r8,%r8
	je .L54f
	mov %r11,-8(%rsi,%r8,8)
	jmp .L554
.L54f:
	mov %r11,(%rbp,%rax,8)
.L554:
	.byte 0x45,0x33,0xd2	# xor %r10d,%r10d
	mov $1,%r11d
	.byte 0x45,0x33,0xc9	# xor %r9d,%r9d
	.byte 0x45,0x33,0xc0	# xor %r8d,%r8d
	.byte 0x33,0xc0	# xor %eax,%eax
	test %rdx,%rdx
	jbe .L5b0
.L56a:
	cmpq $0,(%r8,%rsi)
	jne .L582
	inc %r10
	lea 1(%rax),%r11
	mov -8(%rbp,%r10,8),%r12
	mov %r11,-8(%rbx,%r12,8)
.L582:
	cmpq $0,8(%r8,%rsi)
	jne .L59b
	inc %r10
	lea 2(%rax),%r11
	mov -8(%rbp,%r10,8),%r12
	mov %r11,-8(%rbx,%r12,8)
.L59b:
	inc %r9
	add $0x10,%r8
	add $2,%rax
	.byte 0x4c,0x3b,0xca	# cmp %rdx,%r9
	jb .L56a
	lea 1(%r9,%r9),%r11
.L5b0:
	lea -1(%r11),%rax
	.byte 0x48,0x3b,0xc7	# cmp %rdi,%rax
	jae .L465
	cmpq $0,(%rsi,%rax,8)
	jne .L465
	mov (%rbp,%r10,8),%rax
	mov %r11,-8(%rbx,%rax,8)
	add $0x68,%rsp
	pop %rbp
	pop %r15
	pop %r14
	pop %r13
	pop %r12
	pop %rdi
	pop %rsi
	pop %rbx
	ret
.L5e3:
	mov %rdi,%rdx
	.byte 0x45,0x33,0xc0	# xor %r8d,%r8d
	mov $1,%r9d
	.byte 0x33,0xc0	# xor %eax,%eax
	shr $1,%rdx
	je .L613
	.byte 0x45,0x33,0xc9	# xor %r9d,%r9d
.L5f9:
	inc %r8
	mov %r9,(%rax,%rsi)
	mov %r9,8(%rax,%rsi)
	add $0x10,%rax
	.byte 0x4c,0x3b,0xc2	# cmp %rdx,%r8
	jb .L5f9
	lea 1(%r8,%r8),%r9
.L613:
	dec %r9
	.byte 0x4c,0x3b,0xcf	# cmp %rdi,%r9
	jae .L4d2
	movq $0,(%rsi,%r9,8)
	jmp .L4d2
.L62c:
	lea (%rsi,%r11,8),%r8
	lea (%rbx,%r13,8),%r12
	jmp .L3d8
.L639:
	mov 0xE8(%rsp),%r15
	mov %r14,%r13
	mov 0xD0(%rsp),%r14
	mov %rdx,MC21BD$II.0.2(%rip)
	jmp .L3c4
.L658:
	mov %rdx,MC21BD$II.0.2(%rip)
	jmp .L28d
.L664:
	.byte 0x33,0xd2	# xor %edx,%edx
	jmp .L185
	.byte 0x0f,0x1f,0x44,0x00,0x00	# nopl (%rax,%rax)
MC21BD:
	push %rdi
	push %r12
	push %r13
	push %r14
	push %r15
	push %rbp
	sub $0x58,%rsp
	mov %r9,%r13
	mov (%rcx),%rdi
	mov %rdx,%r15
	mov $1,%r11d
	test %rdi,%rdi
	jle .Lab1
	mov 0xB8(%rsp),%r12
	mov 0xD0(%rsp),%rbp
	mov 0xD8(%rsp),%r14
	cmp $4,%rdi
	jl .Lcda
	mov %r12,%rax
	and $0xF,%rax
	je .L6d2
	test $7,%rax
	jne .Lcda
	mov $1,%eax
.L6d2:
	lea 4(%rax),%rdx
	.byte 0x48,0x3b,0xfa	# cmp %rdx,%rdi
	jl .Lcda
	mov %rdi,%rdx
	.byte 0x45,0x33,0xc0	# xor %r8d,%r8d
	.byte 0x48,0x2b,0xd0	# sub %rax,%rdx
	and $3,%rdx
	neg %rdx
	.byte 0x48,0x03,0xd7	# add %rdi,%rdx
	test %rax,%rax
	jbe .L71e
	mov 0xB0(%rsp),%r11
	.byte 0x45,0x33,0xd2	# xor %r10d,%r10d
.L702:
	mov (%r11,%r8,8),%r9
	dec %r9
	mov %r9,(%rbp,%r8,8)
	mov %r10,(%r14,%r8,8)
	mov %r10,(%r12,%r8,8)
	inc %r8
	.byte 0x4c,0x3b,0xc0	# cmp %rax,%r8
	jb .L702
.L71e:
	lea (%r14,%rax,8),%r8
	pcmpeqd %xmm1,%xmm1
	pxor %xmm0,%xmm0
	test $0xF,%r8
	je .L786
	mov 0xB0(%rsp),%r8
	.byte 0x0f,0x1f,0x44,0x00,0x00	# nopl (%rax,%rax)
.L740:
	movdqu (%r8,%rax,8),%xmm2
	movdqu %xmm0,(%r14,%rax,8)
	paddq %xmm1,%xmm2
	movdqu %xmm0,0x10(%r14,%rax,8)
	movdqu %xmm2,(%rbp,%rax,8)
	movdqu 0x10(%r8,%rax,8),%xmm3
	paddq %xmm1,%xmm3
	movdqu %xmm0,(%r12,%rax,8)
	movdqu %xmm3,0x10(%rbp,%rax,8)
	movdqu %xmm0,0x10(%r12,%rax,8)
	add $4,%rax
	.byte 0x48,0x3b,0xc2	# cmp %rdx,%rax
	jb .L740
	jmp .L7d4
.L786:
	mov 0xB0(%rsp),%r8
	xchg %ax,%ax
.L790:
	movdqu (%r8,%rax,8),%xmm2
	movdqu 0x10(%r8,%rax,8),%xmm3
	paddq %xmm1,%xmm2
	paddq %xmm1,%xmm3
	movdqu %xmm2,(%rbp,%rax,8)
	movdqu %xmm3,0x10(%rbp,%rax,8)
	movdqu %xmm0,(%r14,%rax,8)
	movdqu %xmm0,(%r12,%rax,8)
	movdqu %xmm0,0x10(%r14,%rax,8)
	movdqu %xmm0,0x10(%r12,%rax,8)
	add $4,%rax
	.byte 0x48,0x3b,0xc2	# cmp %rdx,%rax
	jb .L790
.L7d4:
	lea 1(%rdx),%r11
.L7d8:
	.byte 0x48,0x3b,0xd7	# cmp %rdi,%rdx
	jae .L808
	mov 0xB0(%rsp),%r9
	.byte 0x45,0x33,0xc0	# xor %r8d,%r8d
.L7e8:
	mov (%r9,%rdx,8),%rax
	dec %rax
	mov %rax,(%rbp,%rdx,8)
	mov %r8,(%r14,%rdx,8)
	mov %r8,(%r12,%rdx,8)
	inc %rdx
	.byte 0x48,0x3b,0xd7	# cmp %rdi,%rdx
	jb .L7e8
	lea 1(%rdx),%r11
.L808:
	mov 0xC8(%rsp),%rcx
	.byte 0x45,0x33,0xd2	# xor %r10d,%r10d
	mov $1,%eax
	mov %r15,0x50(%rsp)
	mov %rax,%rdx
	mov MC21BD$IN2.0.2(%rip),%r9
	mov MC21BD$II.0.2(%rip),%r8
	movq $0xFFFFFFFFFFFFFFFF,(%rcx)
	mov %r10,0x30(%rsp)
	mov %rdi,0x38(%rsp)
	mov %rbx,0x20(%rsp)
	mov %rsi,0x28(%rsp)
	mov %rcx,%rsi
	mov 0xE0(%rsp),%r14
	mov 0xB0(%rsp),%r15
	jmp .L872
.L85e:
	mov %r13,0x50(%rsp)
	mov %r10,0x30(%rsp)
	mov %rdi,0x38(%rsp)
	mov 0x40(%rsp),%r13
.L872:
	mov %r11,0x48(%rsp)
	mov $1,%edi
	lea (,%rdx,8),%r10
.L884:
	mov -8(%r15,%r10),%r11
	lea (%rbp,%r10),%rbx
	mov -8(%rbx),%rcx
	test %rcx,%rcx
	jl .L8fc
	mov -8(%r13,%r10),%r8
	lea -1(%r8,%r11),%r9
	mov %r9,MC21BD$IN2.0.2(%rip)
	mov %r9,%r8
	.byte 0x4c,0x2b,0xc1	# sub %rcx,%r8
	.byte 0x4d,0x3b,0xc8	# cmp %r8,%r9
	jl .Lcce
	mov 0x50(%rsp),%r15
.L8bc:
	mov -8(%r15,%r8,8),%rbp
	lea (%r12,%rbp,8),%rcx
	cmpq $0,-8(%rcx)
	je .Lcaf
	inc %r8
	.byte 0x4d,0x3b,0xc1	# cmp %r9,%r8
	jle .L8bc
	mov %rbp,0x48(%rsp)
	mov 0xD0(%rsp),%rbp
	mov 0xB0(%rsp),%r15
	mov %r8,MC21BD$II.0.2(%rip)
.L8f4:
	movq $0xFFFFFFFFFFFFFFFF,-8(%rbx)
.L8fc:
	dec %r11
	mov %r11,-8(%r14,%r10)
	mov $1,%r10d
	mov 0x48(%rsp),%r11
	mov 0x50(%rsp),%rbp
	mov 0xD8(%rsp),%r12
.L91c:
	mov -8(%r14,%rdx,8),%rcx
	test %rcx,%rcx
	jl .L94e
	mov -8(%r13,%rdx,8),%rbx
	mov -8(%r15,%rdx,8),%r8
	lea -1(%rbx,%r8),%r9
	mov %r9,MC21BD$IN2.0.2(%rip)
	mov %r9,%r8
	.byte 0x4c,0x2b,0xc1	# sub %rcx,%r8
	.byte 0x4d,0x3b,0xc8	# cmp %r8,%r9
	jge .L989
.L947:
	mov %r8,MC21BD$II.0.2(%rip)
.L94e:
	mov -8(%rsi,%rdx,8),%rdx
	cmp $0xFFFFFFFFFFFFFFFF,%rdx
	je .Lacf
	inc %r10
	.byte 0x4c,0x3b,0xd0	# cmp %rax,%r10
	jle .L91c
	mov %rbp,0x50(%rsp)
	lea (,%rdx,8),%r10
	mov %r11,0x48(%rsp)
	mov 0xD0(%rsp),%rbp
	mov 0xB8(%rsp),%r12
	jmp .La07
.L989:
	mov -8(%rbp,%r8,8),%r11
	lea (%r12,%r11,8),%rbx
	lea (,%r11,8),%rcx
	cmp -8(%rbx),%rax
	jne .L9bf
.L9a0:
	inc %r8
	.byte 0x4d,0x3b,0xc1	# cmp %r9,%r8
	jg .L947
	mov -8(%rbp,%r8,8),%r11
	lea (%r12,%r11,8),%rbx
	lea (,%r11,8),%rcx
	cmp -8(%rbx),%rax
	je .L9a0
.L9bf:
	mov %rbp,0x50(%rsp)
	mov %r11,0x48(%rsp)
	mov 0xD0(%rsp),%rbp
	mov 0xB8(%rsp),%r12
	mov %r8,MC21BD$II.0.2(%rip)
	mov %rdx,%r11
	mov -8(%rcx,%r12),%rdx
	mov %rax,-8(%rbx)
	mov %r9,%rbx
	.byte 0x49,0x2b,0xd8	# sub %r8,%rbx
	dec %rbx
	lea (,%rdx,8),%r10
	mov %r11,-8(%rsi,%r10)
	mov %rbx,-8(%r14,%r11,8)
.La07:
	inc %rdi
	.byte 0x48,0x3b,0xf8	# cmp %rax,%rdi
	jle .L884
	mov 0x48(%rsp),%r11
	lea (%rbp,%r10),%rbx
	lea (%r12,%r11,8),%rcx
.La21:
	mov %r13,0x40(%rsp)
	mov 0x30(%rsp),%r10
	mov 0x38(%rsp),%rdi
	mov 0x50(%rsp),%r13
.La35:
	mov %rdx,-8(%rcx)
	mov %r9,%rcx
	.byte 0x49,0x2b,0xc8	# sub %r8,%rcx
	inc %r10
	dec %rcx
	mov %rcx,-8(%rbx)
	mov $1,%ebx
	test %rax,%rax
	jle .La8f
	mov 0x40(%rsp),%rcx
.La58:
	mov -8(%rsi,%rdx,8),%rdx
	cmp $0xFFFFFFFFFFFFFFFF,%rdx
	je .La8f
	inc %rbx
	mov -8(%rcx,%rdx,8),%r8
	add -8(%r15,%rdx,8),%r8
	sub -8(%r14,%rdx,8),%r8
	add $0xFFFFFFFFFFFFFFFE,%r8
	mov %r8,MC21BD$II.0.2(%rip)
	mov -8(%r13,%r8,8),%r11
	mov %rdx,-8(%r12,%r11,8)
	.byte 0x48,0x3b,0xd8	# cmp %rax,%rbx
	jle .La58
.La8f:
	inc %rax
	.byte 0x48,0x3b,0xc7	# cmp %rdi,%rax
	jg .Lafa
	mov %rax,%rdx
	movq $0xFFFFFFFFFFFFFFFF,-8(%rsi,%rax,8)
	test %rax,%rax
	jle .Lca1
	jmp .L85e
.Lab1:
	mov 0xC0(%rsp),%rax
	movq $0,(%rax)
.Lac0:
	add $0x58,%rsp
	pop %rbp
	pop %r15
	pop %r14
	pop %r13
	pop %r12
	pop %rdi
	ret
.Lacf:
	mov %rbp,0x50(%rsp)
	mov %r13,0x40(%rsp)
	mov 0xD0(%rsp),%rbp
	mov 0xB8(%rsp),%r12
	mov 0x30(%rsp),%r10
	mov 0x38(%rsp),%rdi
	mov 0x50(%rsp),%r13
	jmp .La8f
.Lafa:
	mov 0xC0(%rsp),%rax
	mov 0x20(%rsp),%rbx
	mov 0x28(%rsp),%rsi
	mov %r10,(%rax)
	.byte 0x4c,0x3b,0xd7	# cmp %rdi,%r10
	je .Lac0
	cmp $0xC,%rdi
	jle .Lc58
	mov %rbp,%rcx
	lea (,%rdi,8),%r8
	.byte 0x33,0xd2	# xor %edx,%edx
	call _intel_fast_memset
.Lb30:
	mov %rdi,%r10
	shr $1,%r10
.Lb36:
	.byte 0x45,0x33,0xc9	# xor %r9d,%r9d
	mov $1,%r11d
	.byte 0x33,0xd2	# xor %edx,%edx
	.byte 0x45,0x33,0xc0	# xor %r8d,%r8d
	.byte 0x33,0xc0	# xor %eax,%eax
	test %r10,%r10
	jbe .Lba1
	mov 0xE0(%rsp),%r14
.Lb53:
	mov (%r8,%r12),%r13
	lea 1(%rax),%r11
	test %r13,%r13
	je .Lb67
	mov %r11,-8(%rbp,%r13,8)
	jmp .Lb6f
.Lb67:
	inc %r9
	mov %r11,-8(%r14,%r9,8)
.Lb6f:
	mov 8(%r8,%r12),%r13
	lea 2(%rax),%r11
	test %r13,%r13
	je .Lb84
	mov %r11,-8(%rbp,%r13,8)
	jmp .Lb8c
.Lb84:
	inc %r9
	mov %r11,-8(%r14,%r9,8)
.Lb8c:
	inc %rdx
	add $0x10,%r8
	add $2,%rax
	.byte 0x49,0x3b,0xd2	# cmp %r10,%rdx
	jb .Lb53
	lea 1(%rdx,%rdx),%r11
.Lba1:
	lea -1(%r11),%rax
	.byte 0x48,0x3b,0xc7	# cmp %rdi,%rax
	jae .Lbc6
	mov (%r12,%rax,8),%rax
	test %rax,%rax
	je .Lbba
	mov %r11,-8(%rbp,%rax,8)
	jmp .Lbc6
.Lbba:
	mov 0xE0(%rsp),%rax
	mov %r11,(%rax,%r9,8)
.Lbc6:
	.byte 0x45,0x33,0xc9	# xor %r9d,%r9d
	mov $1,%r11d
	.byte 0x45,0x33,0xc0	# xor %r8d,%r8d
	.byte 0x33,0xc0	# xor %eax,%eax
	.byte 0x33,0xd2	# xor %edx,%edx
	test %r10,%r10
	jbe .Lc29
	mov 0xE0(%rsp),%r14
.Lbe3:
	cmpq $0,(%rax,%rbp)
	jne .Lbfb
	inc %r9
	lea 1(%rdx),%r11
	mov -8(%r14,%r9,8),%r13
	mov %r11,-8(%r12,%r13,8)
.Lbfb:
	cmpq $0,8(%rax,%rbp)
	jne .Lc14
	inc %r9
	lea 2(%rdx),%r11
	mov -8(%r14,%r9,8),%r13
	mov %r11,-8(%r12,%r13,8)
.Lc14:
	inc %r8
	add $0x10,%rax
	add $2,%rdx
	.byte 0x4d,0x3b,0xc2	# cmp %r10,%r8
	jb .Lbe3
	lea 1(%r8,%r8),%r11
.Lc29:
	lea -1(%r11),%rax
	.byte 0x48,0x3b,0xc7	# cmp %rdi,%rax
	jae .Lac0
	cmpq $0,(%rbp,%rax,8)
	jne .Lac0
	mov 0xE0(%rsp),%rax
	mov (%rax,%r9,8),%rdx
	mov %r11,-8(%r12,%rdx,8)
	jmp .Lac0
.Lc58:
	mov %rdi,%r10
	.byte 0x33,0xd2	# xor %edx,%edx
	mov $1,%r8d
	.byte 0x33,0xc0	# xor %eax,%eax
	shr $1,%r10
	je .Lc87
	.byte 0x45,0x33,0xc0	# xor %r8d,%r8d
.Lc6d:
	inc %rdx
	mov %r8,(%rax,%rbp)
	mov %r8,8(%rax,%rbp)
	add $0x10,%rax
	.byte 0x49,0x3b,0xd2	# cmp %r10,%rdx
	jb .Lc6d
	lea 1(%rdx,%rdx),%r8
.Lc87:
	dec %r8
	.byte 0x4c,0x3b,0xc7	# cmp %rdi,%r8
	jae .Lb36
	movq $0,(%rbp,%r8,8)
	jmp .Lb36
.Lca1:
	lea (%rbp,%rax,8),%rbx
	lea (%r12,%r11,8),%rcx
	jmp .La35
.Lcaf:
	mov 0xB0(%rsp),%r15
	mov %rbp,%r11
	mov 0xD0(%rsp),%rbp
	mov %r8,MC21BD$II.0.2(%rip)
	jmp .La21
.Lcce:
	mov %r8,MC21BD$II.0.2(%rip)
	jmp .L8f4
.Lcda:
	.byte 0x33,0xd2	# xor %edx,%edx
	jmp .L7d8
	.byte 0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00	# nopl (%rax,%rax)
	.byte 0x0f,0x1f,0x80,0x00,0x00,0x00,0x00	# nopl (%rax)

	.section .bss,"bw"
	.p2align 3
MC21BD$IN2.0.2:
	.space 8
MC21BD$II.0.2:
	.space 8

	.section .xdata,"dr"
	.p2align 2
.Lxd00:
	.byte 0x01,0x10,0x09,0x00
	.short 0xc210,0x500c,0xf00b,0xe009,0xd007,0xc005,0x7003,0x6002,0x3001
	.short 0x0000
.Lxd18:
	.byte 0x01,0x0e,0x07,0x00
	.short 0xa20e,0x500a,0xf009,0xe007,0xd005,0xc003,0x7001
	.short 0x0000
.Lxd2c:
	.byte 0x21,0x41,0x04,0x00,0x41,0x64,0x05,0x00,0x3c,0x34,0x04,0x00
.Lxd38:
	.long MC21BD@IMGREL
	.long MC21BD+0x198@IMGREL
	.long .Lxd18@IMGREL
.Lxd44:
	.byte 0x21,0x00,0x00,0x00
	.long MC21BD@IMGREL
	.long MC21BD+0x198@IMGREL
	.long .Lxd18@IMGREL
.Lxd54:
	.byte 0x21,0x00,0x00,0x00
	.long MC21BD+0x198@IMGREL
	.long MC21BD+0x441@IMGREL
	.long .Lxd2c@IMGREL
.Lxd64:
	.byte 0x21,0x00,0x00,0x00
	.long MC21BD@IMGREL
	.long MC21BD+0x198@IMGREL
	.long .Lxd18@IMGREL
.Lxd74:
	.byte 0x21,0x00,0x00,0x00
	.long MC21BD+0x198@IMGREL
	.long MC21BD+0x441@IMGREL
	.long .Lxd2c@IMGREL
.Lxd84:
	.byte 0x21,0x00,0x00,0x00
	.long MC21BD@IMGREL
	.long MC21BD+0x198@IMGREL
	.long .Lxd18@IMGREL

	.section .pdata,"dr"
	.p2align 2
	.long MC21AD@IMGREL
	.long MC21AD+0x670@IMGREL
	.long .Lxd00@IMGREL
	.long MC21BD@IMGREL
	.long MC21BD+0x198@IMGREL
	.long .Lxd18@IMGREL
	.long MC21BD+0x198@IMGREL
	.long MC21BD+0x441@IMGREL
	.long .Lxd2c@IMGREL
	.long MC21BD+0x441@IMGREL
	.long MC21BD+0x45f@IMGREL
	.long .Lxd44@IMGREL
	.long MC21BD+0x45f@IMGREL
	.long MC21BD+0x4a4@IMGREL
	.long .Lxd54@IMGREL
	.long MC21BD+0x4a4@IMGREL
	.long MC21BD+0x631@IMGREL
	.long .Lxd64@IMGREL
	.long MC21BD+0x631@IMGREL
	.long MC21BD+0x66a@IMGREL
	.long .Lxd74@IMGREL
	.long MC21BD+0x66a@IMGREL
	.long MC21BD+0x680@IMGREL
	.long .Lxd84@IMGREL

	.section .drectve,"yn"
	.ascii "-defaultlib:\"ifconsol\" -defaultlib:\"libifcoremd\" -defaultlib:\"libifportmd\" -defaultlib:\"ifwin\" -defaultlib:\"user32\" -defaultlib:\"gdi32\" "
	.ascii "-defaultlib:\"libmmd\" -defaultlib:\"MSVCRT\" -defaultlib:\"libirc\" -defaultlib:\"svml_dispmd\" -defaultlib:\"OLDNAMES\" "
