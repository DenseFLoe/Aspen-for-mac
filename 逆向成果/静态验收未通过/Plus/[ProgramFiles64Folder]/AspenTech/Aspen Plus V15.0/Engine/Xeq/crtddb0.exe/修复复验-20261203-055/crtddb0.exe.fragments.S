    .intel_syntax noprefix

    # Each section starts at its corresponding original RVA when integrated.
    # Named import references are IAT slots, and both jumps preserve the caller's stack.
    .section .f188e6,"xr"
    .globl crtddb0_text_188e6
crtddb0_text_188e6:
    jmp QWORD PTR [rip + __imp___std_type_info_destroy_list]

    .section .f18994,"xr"
    .globl crtddb0_text_18994
crtddb0_text_18994:
    jmp QWORD PTR [rip + __imp__crt_at_quick_exit]

    .section .f16564,"xr"
    .globl crtddb0_text_16564
crtddb0_text_16564:
    lea rcx, [rip + crtddb0_data_50cc0]
    jmp crtddb0_text_188e6

    .section .f18b26,"xr"
    .globl crtddb0_text_18b26
crtddb0_text_18b26:
    nop
    add rsp, 0x28
    ret

    .section .f15da1,"xr"
    .globl crtddb0_text_15da1
crtddb0_text_15da1:
    int3

    .section .f162be,"xr"
    .globl crtddb0_text_162be
crtddb0_text_162be:
    int3
