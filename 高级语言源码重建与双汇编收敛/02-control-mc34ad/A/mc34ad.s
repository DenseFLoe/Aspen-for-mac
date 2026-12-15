# mc34ad.obj - x64 COFF member of aos_base.lib (Aspen Open Solvers V15.0).
#
# MC34AD is one of the HSL MC34 ordering kernels of the Aspen sparse-solver
# library (same family as the sibling members mc13d.obj and mc20ad.obj). It
# turns the packed column description of a matrix into the integer work and
# permutation vectors used by the MA34 unsymmetric factorization.
#
# The first four arguments arrive by reference in RCX, RDX, R8 and R9; the
# later ones are read from the caller stack (arg9 at 0xc0(rsp), arg10 at
# 0xc8(rsp)). The routine (1) zeroes the per-column work array, either with
# the inlined 16-byte loop for n <= 12 or with _intel_fast_memset, (2) counts
# for every column how many of its entries fall in each row bucket, keeping a
# separate running total of diagonal entries, (3) walks the columns in reverse
# and copies the gathered pairs of entries into the permutation workspace and
# back into the packed array, and (4) makes a forward pass that turns the work
# array into the inverse permutation. The entry count arg3[n] is finally
# rewritten as 2*nnz-1.
#
# Instructions spelled out with .byte are those where the original compiler
# chose the alternate register-to-register encoding of the ALU operations
# (33/2B/3B/03/01 instead of the canonical 31/29/39/01) or a longer NOP form;
# the assembler canonicalises to the other encoding, so the exact bytes are
# given. The decoded instruction follows each .byte line as a comment.

	.text
	.p2align 4
	.globl MC34AD
	.def MC34AD; .scl 2; .type 32; .endef
MC34AD:

# void MC34AD(int *n, int *irn, int *icn, int *flag, ..., int *iw, int *work)
	push %rbx		# save the eight non-volatile registers used below
	push %rsi
	push %rdi
	push %r12
	push %r13
	push %r14
	push %r15
	push %rbp
	sub $0x58,%rsp		# 0x58 bytes of locals/argument spill space
	mov %r8,%r15		# r15 = arg3 (column pointer array, n+1 integers)
	mov (%rcx),%r12		# r12 = *arg1 = n
	mov %r9,%rbp		# rbp = arg4 (flag record, only bit 0 is used)
	mov %rdx,%r14		# r14 = arg2 (packed row-index array)
	lea (%r15,%r12,8),%r13		# r13 = &arg3[n]
	mov (%r13),%rdi		# rdi = arg3[n] = total number of entries
	lea (,%r12,8),%r8		# r8 = 8*n, the work-array size in bytes
	test %r12,%r12
	jle .L_no_columns
	mov 0xC8(%rsp),%rsi		# rsi = arg10, the per-column work array
	cmp $0xC,%r12		# small n uses the inlined zero fill below
	jle .L_zero_small
	mov %rsi,%rcx
	.byte 0x33,0xd2	# xor %edx,%edx
	call _intel_fast_memset		# memset(arg10, 0, 8*n)
.L_count_init:
	.byte 0x33,0xd2	# xor %edx,%edx
	mov %r13,0x40(%rsp)		# spill &arg3[n] and the flag record
	.byte 0x33,0xc0	# xor %eax,%eax
	mov %rbp,0x30(%rsp)
	.byte 0x45,0x33,0xc0	# xor %r8d,%r8d

# Phase 1 - count, per column, how many entries belong to each row bucket.
.L_col_loop:
	mov 8(%r15,%rax,8),%r11		# per column i: r11 = arg3[i+1]-1 (last entry), rbx = arg3[i]
	dec %r11
	mov %r11,%r9
	mov (%r15,%rax,8),%rbx
	.byte 0x4c,0x2b,0xcb	# sub %rbx,%r9
	mov (%rsi,%rax,8),%rbp		# work[i] += (last-first+1); r10 = new work[i]+1
	lea 1(%r9,%rbp),%r10
	mov %r10,(%rsi,%rax,8)
	.byte 0x4c,0x3b,0xdb	# cmp %rbx,%r11
	jl .L_col_skip		# empty column: nothing to count
	mov %r8,%r10
	lea 1(%r9),%r13
	inc %rax		# advance to column i+1 before scanning its entries
	mov $1,%ecx
	mov %r10,%r11
	shr $1,%r13		# r13 = number of entries / 2 (pairs)
	je .L_last_element
	lea (%r14,%rbx,8),%rbp		# rbp = &arg2[arg3[i]] (first entry of column i)
.L_pair_scan:
	mov -8(%r11,%rbp),%rcx		# row index of the first element of the pair
	.byte 0x48,0x3b,0xc8	# cmp %rax,%rcx		# row index equal to i counts as a diagonal entry
	je .L_pair_diag_first
	incq -8(%rsi,%rcx,8)		# otherwise bump work[row-1]
	jmp .L_pair_second
.L_pair_diag_first:
	inc %rdx
.L_pair_second:
	mov (%r11,%rbp),%rcx		# row index of the second element of the pair
	.byte 0x48,0x3b,0xc8	# cmp %rax,%rcx
	je .L_pair_diag_second
	incq -8(%rsi,%rcx,8)
	jmp .L_pair_next
.L_pair_diag_second:
	inc %rdx
.L_pair_next:
	inc %r10
	add $0x10,%r11
	.byte 0x4d,0x3b,0xd5	# cmp %r13,%r10		# loop while r10 < entries/2
	jb .L_pair_scan
	lea 1(%r10,%r10),%rcx		# rcx = 2*pairs+1: index of an odd last entry
.L_last_element:
	inc %r9
	lea -1(%rcx),%rbp
	.byte 0x49,0x3b,0xe9	# cmp %r9,%rbp
	jae .L_col_next
	lea -1(%rbx,%rcx),%rbx		# single trailing entry of an odd-length column
	mov -8(%r14,%rbx,8),%rbx
	.byte 0x48,0x3b,0xd8	# cmp %rax,%rbx
	je .L_last_diag
	incq -8(%rsi,%rbx,8)
	jmp .L_col_next
.L_last_diag:
	inc %rdx
	jmp .L_col_next
.L_col_skip:
	inc %rax
.L_col_next:
	.byte 0x49,0x3b,0xc4	# cmp %r12,%rax
	jb .L_col_loop		# next column
	neg %rdx		# rdx = -diagonal count
	.byte 0x45,0x33,0xc9	# xor %r9d,%r9d
	mov 0x30(%rsp),%rbp
	lea (%rsi,%r12,8),%r10
	mov (%rbp),%eax		# parity flag from *arg4
	.byte 0x33,0xc9	# xor %ecx,%ecx
	and $1,%eax
	mov 0x40(%rsp),%r13
	lea -1(%rdx,%rdi,2),%rdx		# rdx = 2*nnz - diag - 1: highest slot of the permutation
	mov %rdx,0x20(%rsp)
	mov %rdx,%r8
	mov %eax,0x38(%rsp)
	mov %r10,0x50(%rsp)
	mov %r12,0x48(%rsp)
	mov %r15,0x28(%rsp)

# Phase 2 - walk the columns in reverse and swap the gathered pairs into place.
.L_build_loop:
	mov 0x40(%rsp),%rbx		# walk columns from n-1 down to 0
	mov %rdi,%rsi
	mov %r8,%r12
	mov -8(%rbx,%rcx,8),%rbp		# rbp = arg3[column] (first entry of this column)
	mov %rdi,%rbx
	.byte 0x48,0x2b,0xf5	# sub %rbp,%rsi		# rsi = nnz - first
	mov %rbp,%rdi
	lea -1(%rbx),%rax
	.byte 0x48,0x3b,0xc5	# cmp %rbp,%rax		# skip when nnz-1 < first (empty column)
	jl .L_build_next
	neg %rbp
	.byte 0x33,0xd2	# xor %edx,%edx
	.byte 0x48,0x03,0xeb	# add %rbx,%rbp
	.byte 0x45,0x33,0xd2	# xor %r10d,%r10d
	mov %rbp,%rax
	shr $1,%rax
	cmpl $0,0x38(%rsp)		# bit 0 selects the two-array or one-array swap variant
	je .L_swap_pairs_alt
	mov $1,%r11d
	test %rax,%rax
	je .L_swap_tail
	mov 0xC0(%rsp),%r13		# arg9: permutation workspace
	lea (%r14,%r8,8),%r12
	mov %r14,0x30(%rsp)
	lea (%r14,%rbx,8),%r15
	lea (%r13,%r8,8),%r11
	lea (%r13,%rbx,8),%r13
.L_swap_pairs:
	mov -0x10(%r10,%r13),%r14		# copy two entries from the packed arrays into arg9 and arg2
	inc %rdx
	mov %r14,-0x10(%r10,%r11)
	mov -0x10(%r10,%r15),%r14
	mov %r14,-0x10(%r10,%r12)
	mov -0x18(%r10,%r13),%r14
	mov %r14,-0x18(%r10,%r11)
	mov -0x18(%r10,%r15),%r14
	mov %r14,-0x18(%r10,%r12)
	add $0xFFFFFFFFFFFFFFF0,%r10
	.byte 0x48,0x3b,0xd0	# cmp %rax,%rdx
	jb .L_swap_pairs
	mov 0x30(%rsp),%r14
	lea (%rdx,%rdx),%r12
	neg %r12
	lea 1(%rdx,%rdx),%r11
	.byte 0x4d,0x03,0xe0	# add %r8,%r12
.L_swap_tail:
	lea -1(%r11),%rax		# odd trailing entry of the column
	.byte 0x48,0x3b,0xc5	# cmp %rbp,%rax
	jae .L_build_next
	.byte 0x48,0x2b,0xd8	# sub %rax,%rbx		# swapped positions for the trailing entry
	mov %r8,%rbp
	mov 0xC0(%rsp),%rdx
	.byte 0x48,0x2b,0xe8	# sub %rax,%rbp
	mov %r8,%r12
	.byte 0x4d,0x2b,0xe3	# sub %r11,%r12
	mov -0x10(%rdx,%rbx,8),%rax
	mov -0x10(%r14,%rbx,8),%rbx
	mov %rax,-0x10(%rdx,%rbp,8)
	mov %rbx,-0x10(%r14,%rbp,8)
	jmp .L_build_next
.L_swap_pairs_alt:
	mov $1,%r11d		# one-array variant of the pair copy
	test %rax,%rax
	je .L_swap_tail_alt
	lea (%r14,%r8,8),%r12
	lea (%r14,%rbx,8),%r11
.L_swap_pairs_alt_loop:
	mov -0x10(%r10,%r11),%r13		# copy a single pair
	inc %rdx
	mov %r13,-0x10(%r10,%r12)
	mov -0x18(%r10,%r11),%r15
	mov %r15,-0x18(%r10,%r12)
	add $0xFFFFFFFFFFFFFFF0,%r10
	.byte 0x48,0x3b,0xd0	# cmp %rax,%rdx
	jb .L_swap_pairs_alt_loop
	lea (%rdx,%rdx),%r12
	neg %r12
	lea 1(%rdx,%rdx),%r11
	.byte 0x4d,0x03,0xe0	# add %r8,%r12
.L_swap_tail_alt:
	lea -1(%r11),%rdx		# one-array variant of the trailing entry
	.byte 0x48,0x3b,0xd5	# cmp %rbp,%rdx
	jae .L_build_next
	.byte 0x48,0x2b,0xda	# sub %rdx,%rbx
	neg %rdx
	.byte 0x49,0x03,0xd0	# add %r8,%rdx
	mov %r8,%r12
	.byte 0x4d,0x2b,0xe3	# sub %r11,%r12
	mov -0x10(%r14,%rbx,8),%rax
	mov %rax,-0x10(%r14,%rdx,8)
.L_build_next:
	mov 0x50(%rsp),%rdx		# record this column and step to the previous one
	inc %r9
	mov 0x40(%rsp),%rax		# r8 -= arg3[column] (running offset)
	sub -8(%rdx,%rcx,8),%r8
	mov %r12,-8(%rax,%rcx,8)
	mov %rsi,-8(%rdx,%rcx,8)
	dec %rcx
	cmp 0x48(%rsp),%r9
	jb .L_build_loop
	.byte 0x33,0xed	# xor %ebp,%ebp
	mov 0x48(%rsp),%r12
	.byte 0x33,0xf6	# xor %esi,%esi
	mov %r12,%rcx
	mov 0x38(%rsp),%eax
	mov 0x50(%rsp),%r10
	mov 0x40(%rsp),%r13
	mov 0x28(%rsp),%r15
	mov 0xC0(%rsp),%r8

# Phase 3 - forward pass building the inverse permutation in the work array.
.L_perm_loop:
	mov 0x40(%rsp),%r12		# forward pass over the columns: build the permutation
	mov -8(%r10,%rsi,8),%rdx
	mov -8(%r12,%rsi,8),%r12
	lea -1(%r12,%rdx),%r11
	.byte 0x4d,0x3b,0xdc	# cmp %r12,%r11		# r11 = first + work[column] - 1
	jl .L_perm_col_next
	.byte 0x4d,0x2b,0xdc	# sub %r12,%r11		# span of this column
	.byte 0x45,0x33,0xed	# xor %r13d,%r13d
	mov $1,%edx
	.byte 0x33,0xff	# xor %edi,%edi		# walk the column entries in pairs
	lea 1(%r11),%r9
	shr $1,%r9
	je .L_perm_tail
	mov %rbp,0x28(%rsp)
	lea (%r14,%r12,8),%rbx
	mov %r10,0x50(%rsp)
	lea (%r8,%r12,8),%rdx
.L_perm_pairs:
	mov -8(%rdi,%rbx),%r10
	.byte 0x4c,0x3b,0xd1	# cmp %rcx,%r10		# row index; rc holds the column number
	je .L_perm_second
	mov -8(%r15,%r10,8),%rbp
	dec %rbp
	mov %rbp,-8(%r15,%r10,8)
	test %eax,%eax
	je .L_perm_store_first
	mov -8(%rdi,%rdx),%r10
	mov %r10,-8(%r8,%rbp,8)
.L_perm_store_first:
	mov %rcx,-8(%r14,%rbp,8)
.L_perm_second:
	mov (%rdi,%rbx),%r10
	.byte 0x4c,0x3b,0xd1	# cmp %rcx,%r10
	je .L_perm_next
	mov -8(%r15,%r10,8),%rbp
	dec %rbp
	mov %rbp,-8(%r15,%r10,8)
	test %eax,%eax
	je .L_perm_store_second
	mov (%rdi,%rdx),%r10
	mov %r10,-8(%r8,%rbp,8)
.L_perm_store_second:
	mov %rcx,-8(%r14,%rbp,8)
.L_perm_next:
	inc %r13
	add $0x10,%rdi
	.byte 0x4d,0x3b,0xe9	# cmp %r9,%r13
	jb .L_perm_pairs
	mov 0x28(%rsp),%rbp
	lea 1(%r13,%r13),%rdx
	mov 0x50(%rsp),%r10
.L_perm_tail:
	inc %r11
	lea -1(%rdx),%rbx
	.byte 0x49,0x3b,0xdb	# cmp %r11,%rbx
	jae .L_perm_col_next
	lea -1(%r12,%rdx),%rbx
	mov -8(%r14,%rbx,8),%rdx
	.byte 0x48,0x3b,0xd1	# cmp %rcx,%rdx
	je .L_perm_col_next
	mov -8(%r15,%rdx,8),%rdi
	dec %rdi
	mov %rdi,-8(%r15,%rdx,8)
	test %eax,%eax
	je .L_perm_tail_store
	mov -8(%r8,%rbx,8),%rdx
	mov %rdx,-8(%r8,%rdi,8)
.L_perm_tail_store:
	mov %rcx,-8(%r14,%rdi,8)
.L_perm_col_next:
	inc %rbp		# next column of the forward pass
	dec %rcx
	dec %rsi
	cmp 0x48(%rsp),%rbp
	jb .L_perm_loop
	mov 0x20(%rsp),%rdx
	mov 0x48(%rsp),%r12
	jmp .L_finish
.L_no_columns:
	lea -1(%rdi,%rdi),%rdx
.L_finish:
	mov %rdx,(%r15,%r12,8)		# arg3[n] = 2*nnz-1
	add $0x58,%rsp
	pop %rbp
	pop %r15
	pop %r14
	pop %r13
	pop %r12
	pop %rdi
	pop %rsi
	pop %rbx
	ret
.L_zero_small:
	mov %r12,%rdx		# n <= 12: zero the work array with 16-byte stores
	.byte 0x45,0x33,0xc0	# xor %r8d,%r8d
	mov $1,%r9d
	.byte 0x33,0xc0	# xor %eax,%eax
	shr $1,%rdx
	je .L_zero_tail
	.byte 0x45,0x33,0xc9	# xor %r9d,%r9d
.L_zero_loop:
	inc %r8
	mov %r9,(%rax,%rsi)
	mov %r9,8(%rax,%rsi)
	add $0x10,%rax
	.byte 0x4c,0x3b,0xc2	# cmp %rdx,%r8
	jb .L_zero_loop
	lea 1(%r8,%r8),%r9
.L_zero_tail:
	dec %r9		# zero the remaining odd slot
	.byte 0x4d,0x3b,0xcc	# cmp %r12,%r9
	jae .L_count_init
	movq $0,(%rsi,%r9,8)
	jmp .L_count_init
	.byte 0x0f,0x1f,0x44,0x00,0x00	# nopl (%rax,%rax)
# Single UNWIND_INFO record: prologue 0x10, 9 unwind codes (the eight pushes
# in reverse order plus the 0x58 stack allocation), no frame register, and two
# bytes of record padding.
	.section .xdata,"dr"
	.p2align 2
_unwind_info:
	.byte 0x01,0x10,0x09,0x00,0x10,0xa2,0x0c,0x50
	.byte 0x0b,0xf0,0x09,0xe0,0x07,0xd0,0x05,0xc0
	.byte 0x03,0x70,0x02,0x60,0x01,0x30,0x00,0x00

	.section .pdata,"dr"
	.p2align 2
	.rva MC34AD
	.rva MC34AD+0x460
	.rva _unwind_info

	.section .drectve,"yn"
	.ascii "-defaultlib:\"ifconsol\" -defaultlib:\"libifcoremd\" -defaultlib:\"libifportmd\" -de"
	.ascii "faultlib:\"ifwin\" -defaultlib:\"user32\" -defaultlib:\"gdi32\" -defaultlib:\"libmmd\""
	.ascii " -defaultlib:\"MSVCRT\" -defaultlib:\"libirc\" -defaultlib:\"svml_dispmd\" -defaultl"
	.ascii "ib:\"OLDNAMES\" "

	.globl __ImageBase
	.def __ImageBase; .scl 2; .type 32; .endef
	.globl _fltused
	.globl _intel_fast_memset
	.def _intel_fast_memset; .scl 2; .type 32; .endef
