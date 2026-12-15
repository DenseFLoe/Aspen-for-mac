# mc13e.s -- reconstructed COFF member x64\Release\mc13e.obj (aos_base.lib, archive offset 0x48A96)
# Intel Fortran (ifort) generated x86-64 function MC13E, rebuilt as editable GNU as source.
# Assembled by Zig 0.13.0 / LLVM MC with:
#   zig cc --target=x86_64-windows-msvc -nostdinc -nostdlib -mno-incremental-linker-compatible -x assembler -g0 -c mc13e.s -o mc13e.obj
#
# Structure: .text (1248 B, 283 instructions), .xdata (24 B unwind info), .pdata (12 B, 3 ADDR32NB),
#            .drectve (248 B ifort default-library directives).  No .data/.bss in the original.
#
# Each instruction is written with its own mnemonic except 36 sites where LLVM would pick a different
# but equivalent encoding than ifort: the 30 register-register ALU forms where ifort used the 03/2B/3B/33
# opcode direction, the near jmp at 0x14B that ifort kept unrelaxed, and the 5 code-alignment NOPs.
# Those sites are emitted as .byte with the original mnemonic in a comment.
#
# Semantics (static reconstruction): MC13E permutes a sparse matrix.  N is passed by reference in RCX;
# arg5 (stack 0xC0) = input row-index array ICN, arg6 (0xC8) = IP output, arg7 (0xD0) = IPR output,
# arg8 (0xD8) = &NUM, arg9 (0xE0) = Q block-label array, arg10 (0xE8) = IW workspace,
# arg11 (0xF0) = row-link array.  It converts ICN to 0-based, walks each column cycle to label its
# block, counts the blocks into NUM, and finally builds the inverse permutation.
    .globl MC13E
    .def MC13E; .scl 2; .type 32; .endef
    .globl __ImageBase
    .def __ImageBase; .scl 2; .type 32; .endef
    .section .text,"x"
    .p2align 4
MC13E:
    # prologue: save rbx/rsi/rdi/r12-r15/rbp, allocate 0x58; matches .xdata prologue record (size 16, 9 codes)
.L0:
    push %rbx
    push %rsi
    push %rdi
    push %r12
    push %r13
    push %r14
    push %r15
    push %rbp
    # sub $0x58 = frame allocation; UWOP_ALLOC_SMALL 0x58 is recorded at code offset 0x10
    sub $0x58,%rsp
    # r14 = arg2 (column-index source array), r11 = *N
    mov %rdx,%r14
    mov (%rcx),%r11
    # clear rdx (later reused), r13 = arg8 = pointer to output NUM
    # xor %edx,%edx
    .byte 0x33,0xd2
    mov 0xD8(%rsp),%r13
    # r12 = arg4, r10 = 0 (block counter), r9 = 2*N-1 (cycle-walk bound)
    mov %r9,%r12
    # xor %r10d,%r10d
    .byte 0x45,0x33,0xd2
    lea -1(%r11,%r11),%r9
    # if N <= 0 -> early exit that stores NUM = 0 and returns
    test %r11,%r11
    jle .L435
    # rcx = arg6 (IP output, 1-based perm), rbp = arg10 (IW workspace)
    mov 0xC8(%rsp),%rcx
    mov 0xE8(%rsp),%rbp
    # ifort vector prologue: decide 8-wide vector loop vs scalar tail from N and IP alignment
    cmp $8,%r11
    jl .L4CC
    mov %rcx,%r15
    and $0xF,%r15
    je .L6A
    test $7,%r15
    jne .L4CC
    mov $1,%r15d
.L6A:
    lea 8(%r15),%rax
    # cmp %rax,%r11
    .byte 0x4c,0x3b,0xd8
    jl .L4CC
    # r8 = N - (IP & 0xF aligned offset) rounded to 8: vector loop bound
    mov %r11,%r8
    # xor %eax,%eax
    .byte 0x33,0xc0
    # sub %r15,%r8
    .byte 0x4d,0x2b,0xc7
    and $7,%r8
    neg %r8
    # add %r11,%r8
    .byte 0x4d,0x03,0xc3
    # scalar loop for the leading (IP address misalignment) elements
    test %r15,%r15
    jbe .LB2
    # IP[i] = ICN[i] - 1 (convert Fortran 1-based sparse indices to 0-based)
    mov 0xC0(%rsp),%rsi
.L96:
    mov (%rsi,%rax,8),%rbx
    dec %rbx
    # IW[i] = 0
    movq $0,(%rbp,%rax,8)
    mov %rbx,(%rcx,%rax,8)
    inc %rax
    # cmp %r15,%rax
    .byte 0x49,0x3b,0xc7
    jb .L96
    # main 8-wide vector loop over i: load 8 ICN entries, subtract 1 (paddq -1), zero 8 IW slots
.LB2:
    lea (%rbp,%r15,8),%rax
    pxor %xmm1,%xmm1
    pcmpeqd %xmm0,%xmm0
    test $0xF,%rax
    je .L150
    mov 0xC0(%rsp),%rax
    # nopl (%rax,%rax)
    .byte 0x0f,0x1f,0x44,0x00,0x00
    # nopl (%rax,%rax)
    .byte 0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00
.LE0:
    movdqu (%rax,%r15,8),%xmm2
    movdqu %xmm1,(%rbp,%r15,8)
    paddq %xmm0,%xmm2
    movdqu %xmm1,0x10(%rbp,%r15,8)
    movdqu %xmm1,0x20(%rbp,%r15,8)
    movdqu %xmm1,0x30(%rbp,%r15,8)
    movdqu 0x10(%rax,%r15,8),%xmm3
    movdqu 0x20(%rax,%r15,8),%xmm4
    paddq %xmm0,%xmm3
    paddq %xmm0,%xmm4
    movdqu 0x30(%rax,%r15,8),%xmm5
    paddq %xmm0,%xmm5
    movdqu %xmm2,(%rcx,%r15,8)
    movdqu %xmm3,0x10(%rcx,%r15,8)
    movdqu %xmm4,0x20(%rcx,%r15,8)
    movdqu %xmm5,0x30(%rcx,%r15,8)
    add $8,%r15
    # cmp %r8,%r15
    .byte 0x4d,0x3b,0xf8
    jb .LE0
    # skip over scalar remainder loop
    # jmp 0x00000000000001CB
    .byte 0xe9,0x7b,0x00,0x00,0x00
    # vector tail loop entered when (IP + 8*offset) is 16-byte aligned
.L150:
    mov 0xC0(%rsp),%rax
    # nopl (%rax,%rax)
    .byte 0x0f,0x1f,0x84,0x00,0x00,0x00,0x00,0x00
.L160:
    movdqu (%rax,%r15,8),%xmm2
    movdqu 0x10(%rax,%r15,8),%xmm3
    paddq %xmm0,%xmm2
    paddq %xmm0,%xmm3
    movdqu 0x20(%rax,%r15,8),%xmm4
    movdqu 0x30(%rax,%r15,8),%xmm5
    paddq %xmm0,%xmm4
    paddq %xmm0,%xmm5
    movdqu %xmm1,(%rbp,%r15,8)
    movdqu %xmm2,(%rcx,%r15,8)
    movdqu %xmm1,0x10(%rbp,%r15,8)
    movdqu %xmm3,0x10(%rcx,%r15,8)
    movdqu %xmm1,0x20(%rbp,%r15,8)
    movdqu %xmm4,0x20(%rcx,%r15,8)
    movdqu %xmm1,0x30(%rbp,%r15,8)
    movdqu %xmm5,0x30(%rcx,%r15,8)
    add $8,%r15
    # cmp %r8,%r15
    .byte 0x4d,0x3b,0xf8
    jb .L160
    # scalar remainder loop for the trailing i < N elements
.L1CB:
    # cmp %r11,%r8
    .byte 0x4d,0x3b,0xc3
    jae .L1F4
    mov 0xC0(%rsp),%rdi
.L1D8:
    mov (%rdi,%r8,8),%rax
    dec %rax
    movq $0,(%rbp,%r8,8)
    mov %rax,(%rcx,%r8,8)
    inc %r8
    # cmp %r11,%r8
    .byte 0x4d,0x3b,0xc3
    jb .L1D8
    # outer loop init: r8 = first row 1, r15 = N+1, rax = &IPR[N-1]
.L1F4:
    mov 0xD0(%rsp),%rax
    mov $1,%r8d
    mov %r14,0x48(%rsp)
    lea 1(%r11),%r15
    mov %r15,0x28(%rsp)
    mov %r8,%r15
    mov %r12,0x40(%rsp)
    lea (%rax,%r11,8),%rax
    mov 0xF0(%rsp),%r14
    mov 0xE0(%rsp),%rdi
    mov 0xC0(%rsp),%r13
    # for j = 1..N: skip rows already labelled (IW[j-1] != 0)
.L234:
    cmpq $0,-8(%rbp,%r8,8)
    jne .L3B8
    # new cycle at row j: Q[j-1] = 1, ipr[j-1] = seed, IW[j-1] = 1, IPR[N-1] = j
    mov %r15,%rsi
    mov %r8,%rbx
    mov %r15,-8(%rdi,%r8,8)
    mov %rsi,%r12
    mov %r15,-8(%rbp,%r8,8)
    mov %r8,-8(%rax)
    test %r9,%r9
    jle .L3B8
    mov %rax,0x38(%rsp)
    mov %r8,0x20(%rsp)
    mov %rdx,0x30(%rsp)
    # walk the row/column cycle: e = LENC[?] + ICN[?] - 1 gives the last column of row j
    mov 0x40(%rsp),%r15
    # cycle step over k = 1..2N-1 (r9 bound): take column index from the permuted row list
.L274:
    mov -8(%rcx,%rbx,8),%rax
    test %rax,%rax
    jl .L4C2
    mov -8(%r15,%rbx,8),%rdx
    neg %rax
    mov -8(%r13,%rbx,8),%r8
    lea -1(%rdx,%r8),%r8
    # add %r8,%rax
    .byte 0x49,0x03,0xc0
    # cmp %rax,%r8
    .byte 0x4c,0x3b,0xc0
    jl .L4B8
    mov %r10,0x50(%rsp)
    mov %r15,0x40(%rsp)
    mov 0x48(%rsp),%r10
    # for each entry of the row: next column = B[k]; update Q[min] labels
.L2AF:
    mov -8(%r10,%rax,8),%rdx
    cmpq $0,-8(%rbp,%rdx,8)
    je .L476
    mov -8(%rdi,%rbx,8),%r15
    inc %rax
    mov -8(%rdi,%rdx,8),%rdx
    # cmp %rdx,%r15
    .byte 0x4c,0x3b,0xfa
    # Q[j-1] = min(Q[j-1], Q[next])
    cmovl %r15,%rdx
    mov %rdx,-8(%rdi,%rbx,8)
    # cmp %r8,%rax
    .byte 0x49,0x3b,0xc0
    jle .L2AF
    mov 0x50(%rsp),%r10
    mov 0x40(%rsp),%r15
    # IP[j-1] = -1 marks a row whose cycle ended
.L2E8:
    movq $0xFFFFFFFFFFFFFFFF,-8(%rcx,%rbx,8)
.L2F1:
    cmp -8(%rbp,%rbx,8),%rdx
    jl .L374
    # close cycle: r10++ (block count), link permutation chains in IP and IW
    neg %rsi
    inc %r10
    mov 0x30(%rsp),%rax
    # add %r11,%rsi
    .byte 0x49,0x03,0xf3
    inc %rsi
    lea 1(%rax),%rax
    # cmp %rsi,%r11
    .byte 0x4c,0x3b,0xde
    jl .L358
    mov 0x28(%rsp),%rcx
    mov 0x30(%rsp),%r13
    mov 0xD0(%rsp),%r8
.L324:
    mov -8(%r8,%rsi,8),%rdx
    inc %r13
    mov %rcx,-8(%rdi,%rdx,8)
    mov %r13,-8(%rbp,%rdx,8)
    # cmp %rbx,%rdx
    .byte 0x48,0x3b,0xd3
    je .L343
    inc %rsi
    # cmp %r11,%rsi
    .byte 0x49,0x3b,0xf3
    jle .L324
.L343:
    mov %r13,0x30(%rsp)
    mov 0xC8(%rsp),%rcx
    mov 0xC0(%rsp),%r13
.L358:
    mov 0xD0(%rsp),%r8
    mov %rsi,%rdx
    mov %r11,%rsi
    mov %rax,-8(%r8,%r10,8)
    # sub %rdx,%rsi
    .byte 0x48,0x2b,0xf2
    je .L44E
    # follow row-permutation links (arg11) to the next row of the block
.L374:
    mov %rbx,%rax
    mov -8(%r14,%rbx,8),%rbx
    mov -8(%rdi,%rbx,8),%rdx
    mov -8(%rdi,%rax,8),%r8
    # cmp %r8,%rdx
    .byte 0x49,0x3b,0xd0
    cmovl %rdx,%r8
    mov %r8,-8(%rdi,%rbx,8)
.L392:
    inc %r12
    # cmp %r9,%r12
    .byte 0x4d,0x3b,0xe1
    jle .L274
    mov %r15,0x40(%rsp)
    mov $1,%r15d
    mov 0x38(%rsp),%rax
    mov 0x20(%rsp),%r8
    mov 0x30(%rsp),%rdx
.L3B8:
    inc %r8
    # cmp %r11,%r8
    .byte 0x4d,0x3b,0xc3
    jle .L234
    # store NUM = r10 through arg8
.L3C4:
    mov 0xD8(%rsp),%r13
    mov %r10,(%r13)
    # build inverse permutation: for i, IP[IW[i]-1] = i+1 (pairs unrolled by the compiler)
    mov %r11,%rdx
    # xor %r8d,%r8d
    .byte 0x45,0x33,0xc0
    mov $1,%r9d
    # xor %eax,%eax
    .byte 0x33,0xc0
    shr $1,%rdx
    je .L411
.L3E3:
    mov (%rax,%rbp),%r10
    lea 1(%r8,%r8),%r9
    mov 8(%rax,%rbp),%r13
    lea 2(%r8,%r8),%r12
    inc %r8
    add $0x10,%rax
    mov %r9,-8(%rcx,%r10,8)
    mov %r12,-8(%rcx,%r13,8)
    # cmp %rdx,%r8
    .byte 0x4c,0x3b,0xc2
    jb .L3E3
    lea 1(%r8,%r8),%r9
    # odd-N tail of the inverse-permutation loop
.L411:
    lea -1(%r9),%rax
    # cmp %r11,%rax
    .byte 0x49,0x3b,0xc3
    jae .L43D
    mov (%rbp,%rax,8),%rax
    mov %r9,-8(%rcx,%rax,8)
    # epilogue: restore frame and return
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
    # N <= 0 path: *NUM = 0
.L435:
    movq $0,(%r13)
    # shared epilogue for the early exit
.L43D:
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
    # loop-continue path: reload row loop state after a closed cycle
.L44E:
    mov 0x30(%rsp),%rdx
    mov 0x38(%rsp),%rax
    mov 0x20(%rsp),%r8
    mov %r15,0x40(%rsp)
    mov $1,%r15d
    # cmp %r11,%rdx
    .byte 0x49,0x3b,0xd3
    jl .L3B8
    jmp .L3C4
    # entry where the next column is still unlabelled: absorb it into the current block
.L476:
    inc %rsi
    # sub %rax,%r8
    .byte 0x4c,0x2b,0xc0
    dec %r8
    mov 0x50(%rsp),%r10
    mov 0x40(%rsp),%r15
    mov %r8,-8(%rcx,%rbx,8)
    lea (,%rsi,8),%rax
    neg %rax
    add 0x38(%rsp),%rax
    mov %rbx,-8(%r14,%rdx,8)
    mov %rdx,%rbx
    mov %rsi,-8(%rdi,%rdx,8)
    mov %rsi,-8(%rbp,%rdx,8)
    mov %rdx,(%rax)
    jmp .L392
    # row with no entries: IP[j-1] = -1 and continue with the next row
.L4B8:
    mov -8(%rdi,%rbx,8),%rdx
    jmp .L2E8
    # row whose column chain already ended: reuse the stored IP value
.L4C2:
    mov -8(%rdi,%rbx,8),%rdx
    jmp .L2F1
    # small-N path: no vector prologue, go straight to the scalar remainder loop
.L4CC:
    # xor %r8d,%r8d
    .byte 0x45,0x33,0xc0
    jmp .L1CB
    # code alignment padding emitted by ifort (kept as exact bytes)
    # nopl (%rax,%rax)
    .byte 0x0f,0x1f,0x44,0x00,0x00
    # nopl (%rax)
    .byte 0x0f,0x1f,0x80,0x00,0x00,0x00,0x00
.Ltext_end:

# UNWIND_INFO (version 1, prologue 0x10, 9 codes, no frame register):
#   alloc 0x58 at 0x10, then push_nonvol rbp@0xC, r15@0xB, r14@0x9, r13@0x7, r12@0x5, rdi@0x3,
#   rsi@0x2, rbx@0x1, padded to 4 bytes.
    .section .xdata,"d"
    .p2align 2
.Lunwind_info:
    .byte 0x01,0x10,0x09,0x00,0x10,0xa2,0x0c,0x50,0x0b,0xf0,0x09,0xe0,0x07,0xd0,0x05,0xc0
    .byte 0x03,0x70,0x02,0x60,0x01,0x30,0x00,0x00

# RUNTIME_FUNCTION {begin, end, unwind} for the single SEH range [MC13E, MC13E+1248).
# The end RVA is written MC13E+1248 so the relocation keeps the original symbol and addend;
# .Lunwind_info is local, and LLVM folds it into the .xdata section symbol with addend 0,
# which is exactly what the original .pdata relocation references.
    .section .pdata,"d"
    .p2align 2
    .rva MC13E
    .rva MC13E+1248
    .rva .Lunwind_info

# /defaultlib directives recorded by ifort for the Fortran runtime.
    .section .drectve,"d"
    .byte 0x2d,0x64,0x65,0x66,0x61,0x75,0x6c,0x74,0x6c,0x69,0x62,0x3a,0x22,0x69,0x66,0x63
    .byte 0x6f,0x6e,0x73,0x6f,0x6c,0x22,0x20,0x2d,0x64,0x65,0x66,0x61,0x75,0x6c,0x74,0x6c
    .byte 0x69,0x62,0x3a,0x22,0x6c,0x69,0x62,0x69,0x66,0x63,0x6f,0x72,0x65,0x6d,0x64,0x22
    .byte 0x20,0x2d,0x64,0x65,0x66,0x61,0x75,0x6c,0x74,0x6c,0x69,0x62,0x3a,0x22,0x6c,0x69
    .byte 0x62,0x69,0x66,0x70,0x6f,0x72,0x74,0x6d,0x64,0x22,0x20,0x2d,0x64,0x65,0x66,0x61
    .byte 0x75,0x6c,0x74,0x6c,0x69,0x62,0x3a,0x22,0x69,0x66,0x77,0x69,0x6e,0x22,0x20,0x2d
    .byte 0x64,0x65,0x66,0x61,0x75,0x6c,0x74,0x6c,0x69,0x62,0x3a,0x22,0x75,0x73,0x65,0x72
    .byte 0x33,0x32,0x22,0x20,0x2d,0x64,0x65,0x66,0x61,0x75,0x6c,0x74,0x6c,0x69,0x62,0x3a
    .byte 0x22,0x67,0x64,0x69,0x33,0x32,0x22,0x20,0x2d,0x64,0x65,0x66,0x61,0x75,0x6c,0x74
    .byte 0x6c,0x69,0x62,0x3a,0x22,0x6c,0x69,0x62,0x6d,0x6d,0x64,0x22,0x20,0x2d,0x64,0x65
    .byte 0x66,0x61,0x75,0x6c,0x74,0x6c,0x69,0x62,0x3a,0x22,0x4d,0x53,0x56,0x43,0x52,0x54
    .byte 0x22,0x20,0x2d,0x64,0x65,0x66,0x61,0x75,0x6c,0x74,0x6c,0x69,0x62,0x3a,0x22,0x6c
    .byte 0x69,0x62,0x69,0x72,0x63,0x22,0x20,0x2d,0x64,0x65,0x66,0x61,0x75,0x6c,0x74,0x6c
    .byte 0x69,0x62,0x3a,0x22,0x73,0x76,0x6d,0x6c,0x5f,0x64,0x69,0x73,0x70,0x6d,0x64,0x22
    .byte 0x20,0x2d,0x64,0x65,0x66,0x61,0x75,0x6c,0x74,0x6c,0x69,0x62,0x3a,0x22,0x4f,0x4c
    .byte 0x44,0x4e,0x41,0x4d,0x45,0x53,0x22,0x20
