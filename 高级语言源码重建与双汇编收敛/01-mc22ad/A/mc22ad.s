.section .text,"x"
.globl MC22AD
.def MC22AD; .scl 2; .type 32; .endef
.globl __ImageBase
.def __ImageBase; .scl 2; .type 32; .endef
.globl _fltused
.def _fltused; .scl 2; .type 0; .endef
.p2align 4
MC22AD:
	push %rsi
	push %rdi
	push %r12
	push %r13
	push %r14
	push %r15
	push %rbp
	sub $0x40,%rsp
	mov %rdx,%r10
	mov (%rcx),%rdx
	mov %r8,%r11
	mov (%r9),%r8
	lea (,%rdx,8),%rax
	test %r8,%r8
	# jle .L3a3
	.byte 0x0f,0x8e,0x77,0x03,0x00,0x00
	test %rdx,%rdx
	# jle .L3a3
	.byte 0x0f,0x8e,0x6e,0x03,0x00,0x00
	mov 0xB8(%rsp),%rcx
	neg %rax
	mov %rdx,%r9
	# add %rcx,%rax
	.byte 0x48,0x03,0xc1
	shl $4,%r9
	mov 0xA0(%rsp),%rbp
	# add %r9,%rax
	.byte 0x49,0x03,0xc1
	movq $1,(%rcx)
	mov (%rbp),%r9
	mov %r9,(%rax)
	cmp $2,%rdx
	jl .L158
	lea 8(%rcx),%r12
	neg %r12
	lea -8(,%rdx,8),%r13
	# add %rcx,%r12
	.byte 0x4c,0x03,0xe1
	# cmp %r13,%r12
	.byte 0x4d,0x3b,0xe5
	jge .L8c
	neg %r12
	# cmp %r13,%r12
	.byte 0x4d,0x3b,0xe5
	jl .Le7
.L8c:
	# xor %r12d,%r12d
	.byte 0x45,0x33,0xe4
	lea -1(%rdx),%r14
	mov $1,%r15d
	# xor %r13d,%r13d
	.byte 0x45,0x33,0xed
	shr $1,%r14
	je .Ld9
	mov (%rcx),%r15
.La4:
	# add %r9,%r15
	.byte 0x4d,0x03,0xf9
	inc %r12
	mov 8(%r13,%rbp),%r9
	mov %r15,8(%r13,%rcx)
	# add %r9,%r15
	.byte 0x4d,0x03,0xf9
	mov %r9,8(%r13,%rax)
	mov 0x10(%r13,%rbp),%r9
	mov %r15,0x10(%r13,%rcx)
	mov %r9,0x10(%r13,%rax)
	add $0x10,%r13
	# cmp %r14,%r12
	.byte 0x4d,0x3b,0xe6
	jb .La4
	lea 1(%r12,%r12),%r15
.Ld9:
	dec %r15
	lea -1(%rdx),%r9
	# cmp %r9,%r15
	.byte 0x4d,0x3b,0xf9
	jb .L140
	jmp .L158
.Le7:
	# xor %r12d,%r12d
	.byte 0x45,0x33,0xe4
	lea -1(%rdx),%r14
	# xor %r15d,%r15d
	.byte 0x45,0x33,0xff
	inc %r15
	# xor %r13d,%r13d
	.byte 0x45,0x33,0xed
	shr $1,%r14
	je .L134
	mov (%rcx),%r15
.Lff:
	# add %r9,%r15
	.byte 0x4d,0x03,0xf9
	inc %r12
	mov 8(%r13,%rbp),%r9
	mov %r15,8(%r13,%rcx)
	# add %r9,%r15
	.byte 0x4d,0x03,0xf9
	mov %r9,8(%r13,%rax)
	mov 0x10(%r13,%rbp),%r9
	mov %r15,0x10(%r13,%rcx)
	mov %r9,0x10(%r13,%rax)
	add $0x10,%r13
	# cmp %r14,%r12
	.byte 0x4d,0x3b,0xe6
	jb .Lff
	lea 1(%r12,%r12),%r15
.L134:
	dec %r15
	lea -1(%rdx),%r9
	# cmp %r9,%r15
	.byte 0x4d,0x3b,0xf9
	jae .L158
.L140:
	mov (%rcx,%r15,8),%r9
	add (%rbp,%r15,8),%r9
	mov 8(%rbp,%r15,8),%r12
	mov %r9,8(%rcx,%r15,8)
	mov %r12,8(%rax,%r15,8)
.L158:
	mov %r10,0x28(%rsp)
	mov $1,%r12d
	mov 0xA8(%rsp),%r9
	# xor %r13d,%r13d
	.byte 0x45,0x33,0xed
	mov 0xC0(%rsp),%r10
	mov %r8,0x30(%rsp)
	mov %r11,0x20(%rsp)
	mov %rbx,0x38(%rsp)
.L185:
	mov (%r9,%r13,8),%r11
	mov %r11,%rbx
	sar $0x3F,%rbx
	# xor %rbx,%r11
	.byte 0x4c,0x33,0xdb
	# sub %rbx,%r11
	.byte 0x4c,0x2b,0xdb
	mov -8(%rax,%r11,8),%r14
	mov %r14,(%rbp,%r13,8)
	test %r14,%r14
	je .L25f
	sub %r12,-8(%rcx,%r11,8)
	lea -1(%r12,%r14),%rbx
	lea (%r12,%r14),%rdi
	# cmp %r12,%rbx
	.byte 0x49,0x3b,0xdc
	jl .L25c
	cmp $8,%r14
	# jl .L3b3
	.byte 0x0f,0x8c,0xe9,0x01,0x00,0x00
	lea (%r10,%r12,8),%rbx
	lea -8(%rbx),%rsi
	and $0xF,%rsi
	je .L1ea
	test $7,%rsi
	# jne .L3b3
	.byte 0x0f,0x85,0xce,0x01,0x00,0x00
	mov $1,%esi
.L1ea:
	lea 8(%rsi),%r8
	# cmp %r8,%r14
	.byte 0x4d,0x3b,0xf0
	# jl .L3b3
	.byte 0x0f,0x8c,0xbc,0x01,0x00,0x00
	mov %r14,%r8
	# xor %r15d,%r15d
	.byte 0x45,0x33,0xff
	# sub %rsi,%r8
	.byte 0x4c,0x2b,0xc6
	and $7,%r8
	neg %r8
	# add %r14,%r8
	.byte 0x4d,0x03,0xc6
	test %rsi,%rsi
	jbe .L21c
.L20f:
	mov %r11,-8(%rbx,%r15,8)
	inc %r15
	# cmp %rsi,%r15
	.byte 0x4c,0x3b,0xfe
	jb .L20f
.L21c:
	movq %r11,%xmm0
	punpcklqdq %xmm0,%xmm0
.L225:
	movdqu %xmm0,-8(%rbx,%rsi,8)
	movdqu %xmm0,8(%rbx,%rsi,8)
	movdqu %xmm0,0x18(%rbx,%rsi,8)
	movdqu %xmm0,0x28(%rbx,%rsi,8)
	add $8,%rsi
	# cmp %r8,%rsi
	.byte 0x49,0x3b,0xf0
	jb .L225
.L246:
	# cmp %r14,%r8
	.byte 0x4d,0x3b,0xc6
	jae .L25c
	lea (%r10,%r12,8),%rbx
.L24f:
	mov %r11,-8(%rbx,%r8,8)
	inc %r8
	# cmp %r14,%r8
	.byte 0x4d,0x3b,0xc6
	jb .L24f
.L25c:
	mov %rdi,%r12
.L25f:
	inc %r13
	# cmp %rdx,%r13
	.byte 0x4c,0x3b,0xea
	jb .L185
	mov %rdx,%r9
	# xor %r12d,%r12d
	.byte 0x45,0x33,0xe4
	mov 0x30(%rsp),%r8
	mov $1,%r14d
	mov 0x28(%rsp),%r10
	# xor %ebp,%ebp
	.byte 0x33,0xed
	mov 0x20(%rsp),%r11
	mov 0x38(%rsp),%rbx
	mov 0xB0(%rsp),%r13
	shr $1,%r9
	# je .L2e9
	.byte 0x74,0x4f
	# nopw (%rax,%rax)
	.byte 0x66,0x0f,0x1f,0x44,0x00,0x00
.L2a0:
	mov (%rbp,%r13),%r14
	mov %r14,%rsi
	sar $0x3F,%rsi
	lea 1(%r12,%r12),%rdi
	# xor %rsi,%r14
	.byte 0x4c,0x33,0xf6
	# sub %rsi,%r14
	.byte 0x4c,0x2b,0xf6
	lea 2(%r12,%r12),%rsi
	inc %r12
	mov %rdi,-8(%rax,%r14,8)
	mov 8(%rbp,%r13),%rdi
	mov %rdi,%r15
	sar $0x3F,%r15
	add $0x10,%rbp
	# xor %r15,%rdi
	.byte 0x49,0x33,0xff
	# sub %r15,%rdi
	.byte 0x49,0x2b,0xff
	mov %rsi,-8(%rax,%rdi,8)
	# cmp %r9,%r12
	.byte 0x4d,0x3b,0xe1
	jb .L2a0
	lea 1(%r12,%r12),%r14
.L2e9:
	lea -1(%r14),%rbp
	# cmp %rdx,%rbp
	.byte 0x48,0x3b,0xea
	jae .L309
	mov (%r13,%rbp,8),%rbp
	mov %rbp,%rdx
	sar $0x3F,%rdx
	# xor %rdx,%rbp
	.byte 0x48,0x33,0xea
	# sub %rdx,%rbp
	.byte 0x48,0x2b,0xea
	mov %r14,-8(%rax,%rbp,8)
.L309:
	mov 0xC0(%rsp),%r13
	mov $1,%r14d
.L317:
	mov -8(%r13,%r14,8),%r15
	test %r15,%r15
	je .L397
	mov -8(%r10,%r14,8),%r9
	mov %r14,%r12
	cmpq $0,-8(%rcx,%r15,8)
	jne .L33b
	lea (,%r14,8),%r12
	jmp .L38d
.L33b:
	mov -8(%r11,%r14,8),%rdi
	mov $1,%edx
.L345:
	mov %r12,%rbp
	add -8(%rcx,%r15,8),%rbp
	# cmp %r14,%rbp
	.byte 0x49,0x3b,0xee
	je .L384
	inc %rdx
	mov -8(%r11,%rbp,8),%r15
	mov %r15,-8(%r11,%r12,8)
	mov -8(%r10,%rbp,8),%r15
	mov -8(%rax,%r15,8),%r15
	mov %r15,-8(%r10,%r12,8)
	mov %rbp,%r12
	mov -8(%r13,%rbp,8),%r15
	movq $0,-8(%r13,%rbp,8)
	# cmp %r8,%rdx
	.byte 0x49,0x3b,0xd0
	jle .L345
.L384:
	shl $3,%r12
	mov %rdi,-8(%r11,%r12)
.L38d:
	mov -8(%rax,%r9,8),%rdx
	mov %rdx,-8(%r12,%r10)
.L397:
	inc %r14
	# cmp %r8,%r14
	.byte 0x4d,0x3b,0xf0
	jle .L317
.L3a3:
	add $0x40,%rsp
	pop %rbp
	pop %r15
	pop %r14
	pop %r13
	pop %r12
	pop %rdi
	pop %rsi
	ret
.L3b3:
	# xor %r8d,%r8d
	.byte 0x45,0x33,0xc0
	# jmp .L246
	.byte 0xe9,0x8b,0xfe,0xff,0xff
	# nopl (%rax,%rax)
	.byte 0x0f,0x1f,0x44,0x00,0x00
# .xdata: four UNWIND_INFO records; records 2..4 are chained (UNW_FLAG_CHAININFO)
.section .xdata,"dr"
.p2align 2
.Lxdata:
	.byte 0x01,0x0f,0x08,0x00
	.byte 0x0f,0x72,0x0b,0x50,0x0a,0xf0,0x08,0xe0,0x06,0xd0,0x04,0xc0,0x02,0x70,0x01,0x60
# record 2 at .xdata+0x14: version 1, flags CHAININFO, prolog 0x2d, 2 codes
	.byte 0x21,0x2d,0x02,0x00
	.byte 0x2d,0x34,0x07,0x00
	.rva MC22AD
	.rva MC22AD+0x158
	.rva .Lxdata
# record 3 at .xdata+0x28
	.byte 0x21,0x00,0x00,0x00
	.rva MC22AD
	.rva MC22AD+0x158
	.rva .Lxdata
# record 4 at .xdata+0x38
	.byte 0x21,0x00,0x00,0x00
	.rva MC22AD+0x158
	.rva MC22AD+0x2a0
	.rva .Lxdata+0x14
# .pdata: four RUNTIME_FUNCTION entries (begin, end, unwind info)
.section .pdata,"dr"
.p2align 2
	.rva MC22AD
	.rva MC22AD+0x158
	.rva .Lxdata
	.rva MC22AD+0x158
	.rva MC22AD+0x2a0
	.rva .Lxdata+0x14
	.rva MC22AD+0x2a0
	.rva MC22AD+0x3b3
	.rva .Lxdata+0x28
	.rva MC22AD+0x3b3
	.rva MC22AD+0x3c0
	.rva .Lxdata+0x38
# .drectve: default library directives
.section .drectve,"d"
	.ascii "-defaultlib:\"ifconsol\" -defaultlib:\"libifcoremd\" -defaultlib:\"libifportmd\" -defaultlib:\"ifwin\" -defaultlib:\"user32\" -defaultlib:\"gdi32\" -defaultlib:\"libmmd\" -defaultlib:\"MSVCRT\" -defaultlib:\"libirc\" -defaultlib:\"svml_dispmd\" -defaultlib:\"OLDNAMES\" "
