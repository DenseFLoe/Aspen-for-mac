/* GNU as, Windows x64. Only these labeled code slices are implemented.
 * The link-only symbols are supplied by the verification driver to inspect
 * references at the original image addresses. They have no function bodies here. */
.intel_syntax noprefix
.text
.org 0x57c
.globl recovered_scrt_initialize_onexit_tables
recovered_scrt_initialize_onexit_tables:
    rex push rbx
    sub rsp, 0x20
    cmp BYTE PTR [rip + scrt_onexit_ready], 0
    {load} mov ebx, ecx
    jne .success
    cmp ecx, 1
    ja .invalid
    call scrt_is_ucrt_dll_in_use
    test eax, eax
    je .initialize_local
    test ebx, ebx
    jne .initialize_local
    lea rcx, [rip + scrt_process_onexit]
    call initialize_onexit_table
    test eax, eax
    jne .failure
    lea rcx, [rip + scrt_dll_onexit]
    call initialize_onexit_table
    test eax, eax
    je .initialized
.failure:
    {load} xor al, al
    jmp .finish
.initialize_local:
    movdqa xmm0, XMMWORD PTR [rip + scrt_onexit_empty]
    or rax, -1
    movdqu XMMWORD PTR [rip + scrt_process_onexit], xmm0
    mov QWORD PTR [rip + scrt_process_onexit + 16], rax
    movdqu XMMWORD PTR [rip + scrt_dll_onexit], xmm0
    mov QWORD PTR [rip + scrt_dll_onexit + 16], rax
.initialized:
    mov BYTE PTR [rip + scrt_onexit_ready], 1
.success:
    mov al, 1
.finish:
    add rsp, 0x20
    pop rbx
    ret
.invalid:
    mov ecx, 5
    call scrt_fastfail
    int3

.org 0x187a
.globl memcpy_aligned_body
memcpy_aligned_body:
    {load} xor r9, r9
    cmp r8, QWORD PTR [rip + memcpy_large_copy_threshold]
    jg memcpy_large_copy
    test rdx, 15
    je memcpy_aligned_source
    lea r10, [rip + memcpy_source_alignment_dispatch]
    {load} mov r11, rdx
    and r11, 15
    movdqu xmm0, XMMWORD PTR [rdx]
    movdqa XMMWORD PTR [rcx], xmm0
    add rdx, 16
    {load} sub rdx, r11
    add rcx, 16
    sub r8, 16
    movdqa xmm1, XMMWORD PTR [rdx]
    jmp QWORD PTR [r10 + r11*8]

.org 0x1fff
.globl recovered_memcpy_align_three_dwords
recovered_memcpy_align_three_dwords:
    mov r9d, DWORD PTR [rdx]
    mov DWORD PTR [rcx], r9d
    add rcx, 4
    add rdx, 4
    sub r8, 4
    mov r9d, DWORD PTR [rdx]
    mov DWORD PTR [rcx], r9d
    add rcx, 4
    add rdx, 4
    sub r8, 4
    mov r9d, DWORD PTR [rdx]
    mov DWORD PTR [rcx], r9d
    add rdx, 4
    add rcx, 4
    sub r8, 4
    jmp memcpy_aligned_body
