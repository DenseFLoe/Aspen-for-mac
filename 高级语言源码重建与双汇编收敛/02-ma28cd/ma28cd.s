# MA28CD — Win64 COFF wrapper around the MA30CD sparse solve.
# The dimension n is the 64-bit integer pointed to by arg1; workspace
# base W is arg5. MA28GD, MA30HD and MA28FD are shared COMMON blocks.

        .globl MA28CD
        .def MA28CD; .scl 2; .type 32; .endef
        .globl MA30CD
        .def MA30CD; .scl 2; .type 32; .endef
        .globl __ImageBase
        .def __ImageBase; .scl 2; .type 32; .endef
        .globl _fltused
        .comm MA28FD, 96
        .comm MA30HD, 32
        .comm MA28GD, 32

        .text
        .p2align 4
        .seh_proc MA28CD
MA28CD:
        pushq   %r14
        .seh_pushreg %r14
        pushq   %r15
        .seh_pushreg %r15
        subq    $0x78, %rsp
        .seh_stackalloc 0x78
        .seh_endprologue

        # Reorder incoming register arguments to (arg1, arg4, arg2, arg3).
        movq    %r9, %rax
        movq    %rsp, %r15
        movq    %r8, %r9
        movq    (%rcx), %r10
        movq    %rdx, %r8
        movq    0xb0(%rsp), %rdx       # W = incoming arg5
        movq    %rdx, %r14
        movq    %rdx, 0x20(%r15)      # outgoing arg5 = W

        # Form W-8*n as a common bias, then compute workspace slice starts.
        leaq    (,%r10,8), %r11
        movq    %r10, %rdx
        subq    %r11, %r14
        shlq    $5, %rdx
        shlq    $4, %r10
        addq    %r14, %rdx
        movq    %rdx, 0x28(%r15)      # outgoing arg6 = W+24*n
        leaq    (%r11,%r11,4), %rdx
        addq    %r14, %r10
        addq    %r14, %rdx
        movq    %r10, 0x40(%r15)      # outgoing arg9 = W+8*n
        leaq    (%r11,%r11,2), %r10
        movq    0xb8(%rsp), %r11
        addq    %r10, %r14
        movq    %rdx, 0x30(%r15)      # outgoing arg7 = W+32*n
        leaq    MA28GD(%rip), %rdx
        movq    %r11, 0x50(%r15)      # outgoing arg11 = incoming arg6
        movq    %rdx, 0x38(%r15)      # outgoing arg8 = &MA28GD
        movq    %rax, %rdx
        movq    0xc0(%rsp), %r10
        movq    0xc8(%rsp), %r11
        movq    %r14, 0x48(%r15)      # outgoing arg10 = W+16*n
        movq    %r10, 0x58(%r15)      # outgoing arg12 = incoming arg7
        movq    %r11, 0x60(%r15)      # outgoing arg13 = incoming arg8
        callq   MA30CD

        # Publish the first 64-bit MA30HD field at MA28FD byte offset 16.
        movq    MA30HD(%rip), %rax
        movq    %rax, MA28FD+16(%rip)
        addq    $0x78, %rsp
        popq    %r15
        popq    %r14
        retq
        xchgw   %ax, %ax
        .seh_endproc                  # RUNTIME_FUNCTION covers trailing nop.

        .section .drectve,"yn"
        .ascii "-defaultlib:\"ifconsol\" -defaultlib:\"libifcoremd\" -defaultlib:\"libifportmd\" "
        .ascii "-defaultlib:\"ifwin\" -defaultlib:\"user32\" -defaultlib:\"gdi32\" "
        .ascii "-defaultlib:\"libmmd\" -defaultlib:\"MSVCRT\" -defaultlib:\"libirc\" "
        .ascii "-defaultlib:\"svml_dispmd\" -defaultlib:\"OLDNAMES\" "
