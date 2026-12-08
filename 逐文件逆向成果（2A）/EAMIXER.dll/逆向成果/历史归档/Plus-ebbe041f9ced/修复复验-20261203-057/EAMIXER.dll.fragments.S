/* AMD64 repair fragments. .org offsets use the original .text RVA (0x1000).
   Gaps belong to the existing W2 delivery and are outside this source's proof ranges.
   Symbol aliases resolve original bindings for static comparison without the original DLL. */
.intel_syntax noprefix
.text
.set construct_zmodel, .text + 0x4c90
.set construct_mixer, .text + 0xfd80
.set iat_MyAllocate, .text + 0x180e8
.set iat_crt_at_quick_exit, .text + 0x18120
.set flags_guard_limit, .text + 0x21a00
.set guard_table_base, .text + 0x21980
.set report_securityfailure, .text + 0x1258c
.set handler_12f14, .text + 0x11f14
.set property_zmodel, .text + 0x31598
.set property_mixer, .text + 0x31768

.macro factory name, size, constructor
    .globl \name
\name:
    sub rsp, 0x48
    mov ecx, \size
    call allocate_object
    mov [rsp + 0x28], rax
    cmp QWORD PTR [rsp + 0x28], 0
    je .Lnull\@
    xor r8d, r8d
    mov dl, 1
    mov rcx, [rsp + 0x28]
    call \constructor
    mov [rsp + 0x30], rax
    jmp .Ldispatch\@
.Lnull\@:
    mov QWORD PTR [rsp + 0x30], 0
.Ldispatch\@:
    mov rax, [rsp + 0x30]
    mov [rsp + 0x38], rax
    mov rax, [rsp + 0x38]
    mov [rsp + 0x20], rax
    mov rax, [rsp + 0x20]
    mov rax, [rax]
    mov rcx, [rsp + 0x20]
    call QWORD PTR [rax + 8]
    mov rax, [rsp + 0x20]
    add rsp, 0x48
    ret
.endm

.org 0x46d0
factory ZMODEL_MIXERFactory, 0x1660, construct_zmodel
.org 0x4740
.globl ZMODEL_MIXERPropertyInfo
ZMODEL_MIXERPropertyInfo:
    lea rax, [rip + property_zmodel]
    ret
.org 0x53d0
allocate_object:
    mov [rsp + 8], rcx
    sub rsp, 0x28
    mov rcx, [rsp + 0x30]
    call QWORD PTR [rip + iat_MyAllocate]
    add rsp, 0x28
    ret
.org 0x5bb0
allocate_array:
    mov [rsp + 8], rcx
    sub rsp, 0x28
    mov rcx, [rsp + 0x30]
    call QWORD PTR [rip + iat_MyAllocate]
    add rsp, 0x28
    ret
.org 0xfbe0
factory Factory, 0x3a38, construct_mixer
.org 0xfc50
.globl PropertyInfo
PropertyInfo:
    lea rax, [rip + property_mixer]
    ret

.org 0x11f80
    movsxd r8, r8d
    jmp handler_12f14
.org 0x12578
    sub rsp, 0x28
    mov ecx, 8
    call report_securityfailure
    nop
    add rsp, 0x28
    ret

.macro check_range return_label, failure=0
    lea rdx, [rip + flags_guard_limit]
    lea rax, [rip + flags_guard_limit]
    sub rcx, rdx
    sub rax, rdx
    cmp rcx, rax
    ja \return_label
    .if \failure
        mov ecx, 0x41
        int 0x29
    .endif
.endm

.org 0x12df8
    check_range .Lreturn_13e12
    int3
.Lreturn_13e12:
    ret
.org 0x12e14
    check_range .Lreturn_13e34, 1
.Lreturn_13e34:
    ret
.org 0x12edc
    lea rax, [rip + flags_guard_limit]
    sub rcx, rax
    lea rdx, [rip + flags_guard_limit]
    sub rdx, rax
    xor eax, eax
    cmp rcx, rdx
    setbe al
    ret

.macro check_table_range return_label, failure=0
    mov rax, rcx
    sub rax, rdx
    lea rdx, [rip + guard_table_base]
    sub rax, rdx
    add rax, -0x80
    cmp rax, r8
    jbe \return_label
    check_range \return_label, \failure
    .if !\failure
        int3
    .endif
\return_label:
    ret
.endm

.org 0x12f08
    check_table_range .Lreturn_13f3b
.org 0x12f3c
    check_table_range .Lreturn_13f75, 1
.org 0x134bc
    {disp32} jmp .Lreturn_zero
.org 0x1352c
.Lreturn_zero:
    xor eax, eax
    ret
.org 0x13990
    jmp QWORD PTR [rip + iat_crt_at_quick_exit]

.data
.macro compatibility name
    .globl \name
\name:
    .long 6, 0, 0, 0
.endm

.macro jacobian_prefix
    .long 22, -117, 26, -88, 25, -84, -72, 108
    .long -84, 102, -29, -13, -25, 101, -40, 73
    .long 19, -91, 59, -116, 42, -120, -71
.endm
.macro jacobian_suffix
    .long 232, 184, 193, 174, 124, 68, 132, 106, 117
    .long 18, 48, 102, 196, 160, 90, 177
.endm

compatibility _CompatibilityZMODEL_MIXER
.globl _JacDataZMODEL_MIXER
_JacDataZMODEL_MIXER:
    jacobian_prefix
    .long 65, 204, 125, 206, 115, 121, 204, 30, 208
    .long 68, 73, 74, 192, 106, 249, 168
    jacobian_suffix
    .byte 1, 1, 1, 1, 1, 0, 0, 0, 0, 1, 1, 0
    .byte 0, 0, 0, 0, 2, 4, 4, 4, 5, 4, 0, 0
    .zero 12
compatibility _Compatibility
.globl _JacData
_JacData:
    jacobian_prefix
    .long 94, 192, 127, 195, 110, 112, 193, 22, 216
    .long 81, 69, 64, 223, 117, 243, 173
    jacobian_suffix
    .long 0
