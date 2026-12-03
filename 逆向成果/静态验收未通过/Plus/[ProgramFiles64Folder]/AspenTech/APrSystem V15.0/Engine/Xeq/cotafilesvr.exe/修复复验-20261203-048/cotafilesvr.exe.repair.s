.intel_syntax noprefix
.text
image_rva_zero:
.set crt_is_managed_app, image_rva_zero + 0x47e8
.set crt_minimal_cleanup, image_rva_zero + 0x5c52
.set crt_fastfail, image_rva_zero + 0x4658
.set crt_exit, image_rva_zero + 0x5c40
.set crt_immediate_exit, image_rva_zero + 0x5c46
.set type_info_list, image_rva_zero + 0x107e0
.set iat_destroy_type_info_list, image_rva_zero + 0x71e0
.set iat_at_quick_exit, image_rva_zero + 0x72a0
.set shared_initializer, image_rva_zero + 0x2500
.set heap_vtable, image_rva_zero + 0x7bd0
.set iat_heap_destroy, image_rva_zero + 0x7040
.set crt_check_reference, image_rva_zero + 0xca00
.set crt_check_bounds, image_rva_zero + 0xca80
.set vector_destructor, image_rva_zero + 0x5c90

.org 0x1684
shared_initializer_jump_1:
    jmp shared_initializer
.org 0x16ec
shared_initializer_jump_2:
    jmp shared_initializer
.org 0x1754
shared_initializer_jump_3:
    jmp shared_initializer

.org 0x19d0
checked_unsigned_product:
    {load} mov r9, rdx
    test rdx, rdx
    jne .Lcheck_product
    mov qword ptr [rcx], rdx
    {load} xor eax, eax
    ret
.Lcheck_product:
    {load} xor edx, edx
    mov rax, -1
    div r9
    {load} cmp rax, r8
    jae .Lstore_product
    mov eax, 0x80070216
    ret
.Lstore_product:
    imul r9, r8
    {load} xor eax, eax
    mov qword ptr [rcx], r9
    ret

.org 0x1e30
zero_object_tail_20:
    xorps xmm0, xmm0
    {load} xor eax, eax
    movups xmmword ptr [rcx + 0x20], xmm0
    movups xmmword ptr [rcx + 0x30], xmm0
    mov qword ptr [rcx + 0x40], rax
    {load} mov rax, rcx
    ret
.org 0x1e50
zero_object_fields_08:
    {load} xor eax, eax
    xorps xmm0, xmm0
    movups xmmword ptr [rcx + 0x08], xmm0
    movups xmmword ptr [rcx + 0x18], xmm0
    mov qword ptr [rcx + 0x28], rax
    mov qword ptr [rcx + 0x38], rax
    mov qword ptr [rcx + 0x40], rax
    {load} mov rax, rcx
    ret

.org 0x2040
destroy_owned_heap:
    cmp byte ptr [rcx + 0x10], 0
    lea rax, [rip + heap_vtable]
    mov qword ptr [rcx], rax
    je .Lheap_return
    mov rcx, qword ptr [rcx + 8]
    test rcx, rcx
    je .Lheap_return
    rex.W jmp qword ptr [rip + iat_heap_destroy]
.Lheap_return:
    ret

.org 0x2990
hresult_from_system_status:
    test ecx, ecx
    jg .Lconvert_positive_status
    {load} mov eax, ecx
    ret
.Lconvert_positive_status:
    movzx eax, cx
    or eax, 0x80070000
    ret

# Physical trap instructions reached if the two CRT failure calls return.
.org 0x3b06
onexit_failure_trap:
    int3
.org 0x3ec5
pre_c_failure_trap:
    int3

# Resume the startup frame with the exception code in EAX. RSP still addresses
# that frame and the saved constructor-state flag is in its local slot.
.org 0x4030
startup_exception:
    {load} mov ebx, eax
    call crt_is_managed_app
    test al, al
    je startup_immediate_exit
    cmp byte ptr [rsp + 0x20], 0
    jne startup_exception_return
    call crt_minimal_cleanup
startup_exception_return:
    {load} mov eax, ebx
startup_epilogue:
    mov rbx, qword ptr [rsp + 0x40]
    add rsp, 0x30
    pop rdi
    ret
startup_init_failed:
    mov ecx, 7
    call crt_fastfail
    nop
startup_already_initializing:
    mov ecx, 7
    call crt_fastfail
startup_exit:
    {load} mov ecx, ebx
    call crt_exit
    nop
startup_immediate_exit:
    {load} mov ecx, ebx
    call crt_immediate_exit
    nop

.org 0x48b8
check_crt_address_with_trap:
    lea rdx, [rip + crt_check_bounds]
    lea rax, [rip + crt_check_bounds]
    {load} sub rcx, rdx
    {load} sub rax, rdx
    {load} cmp rcx, rax
    ja .Lcheck_crt_return
    int3
.Lcheck_crt_return:
    ret
.org 0x48d4
check_crt_address_with_fastfail:
    lea rdx, [rip + crt_check_bounds]
    lea rax, [rip + crt_check_bounds]
    {load} sub rcx, rdx
    {load} sub rax, rdx
    {load} cmp rcx, rax
    ja .Lcheck_crt_fastfail_return
    mov ecx, 0x41
    int 0x29
.Lcheck_crt_fastfail_return:
    ret

.org 0x499c
is_crt_address_in_bounds:
    lea rax, [rip + crt_check_bounds]
    {load} sub rcx, rax
    lea rdx, [rip + crt_check_bounds]
    {load} sub rdx, rax
    {load} xor eax, eax
    {load} cmp rcx, rdx
    setbe al
    ret

.org 0x49c8
check_crt_offset_with_trap:
    {load} mov rax, rcx
    {load} sub rax, rdx
    lea rdx, [rip + crt_check_reference]
    {load} sub rax, rdx
    add rax, -128
    {load} cmp rax, r8
    jbe .Lcheck_offset_return
    lea rdx, [rip + crt_check_bounds]
    lea rax, [rip + crt_check_bounds]
    {load} sub rcx, rdx
    {load} sub rax, rdx
    {load} cmp rcx, rax
    ja .Lcheck_offset_return
    int3
.Lcheck_offset_return:
    ret
.org 0x49fc
check_crt_offset_with_fastfail:
    {load} mov rax, rcx
    {load} sub rax, rdx
    lea rdx, [rip + crt_check_reference]
    {load} sub rax, rdx
    add rax, -128
    {load} cmp rax, r8
    jbe .Lcheck_offset_fastfail_return
    lea rdx, [rip + crt_check_bounds]
    lea rax, [rip + crt_check_bounds]
    {load} sub rcx, rdx
    {load} sub rax, rdx
    {load} cmp rcx, rax
    ja .Lcheck_offset_fastfail_return
    mov ecx, 0x41
    int 0x29
.Lcheck_offset_fastfail_return:
    ret

.org 0x4c50
destroy_image_type_info:
    lea rcx, [rip + type_info_list]
    jmp destroy_type_info_import

.org 0x5820
set_pointer_array_element:
    mov rax, qword ptr [rcx]
    movsxd rdx, edx
    lea rcx, [rax + rdx * 8]
    test rcx, rcx
    je .Lset_element_return
    mov rax, qword ptr [r8]
    mov qword ptr [rcx], rax
.Lset_element_return:
    ret

.org 0x5bc2
destroy_type_info_import:
    jmp qword ptr [rip + iat_destroy_type_info_list]

.org 0x5c10
register_quick_exit_import:
    jmp qword ptr [rip + iat_at_quick_exit]

.org 0x5cfc
vector_destructor_with_int_count:
    movsxd r8, r8d
    {disp32} jmp vector_destructor

# This tail remains present in the original function even if the preceding
# failure call is assumed to terminate in the decompiled C representation.
.org 0x600a
rangecheck_tail:
    nop
    add rsp, 0x28
    ret

.section .rdata,"dr"
startup_c_scope_records:
    .long 2
    .long 0x3f2c, startup_exception - image_rva_zero, 0x6442, startup_exception - image_rva_zero
    .long startup_already_initializing - image_rva_zero, startup_immediate_exit - image_rva_zero
    .long 0x6442, startup_exception - image_rva_zero
