bits 64
default rel

global zlib_set_abort_flag, zlib_empty_callback, zlib_default_ctor, zlib_percent
global zlib_vftable, zlib_rtti_locator
global zlib_copy_or_move_ctor, zlib_copy_or_move_assignment
global zlib_load_input, zlib_flush_output
extern msvc_type_info_vftable, memcpy
extern __imp_PeekMessageW, __imp_TranslateMessage, __imp_DispatchMessageW
extern __imp_fread, __imp_fwrite

section .text align=16

; Windows x64 ABI: this in RCX, explicit integer argument in EDX.
zlib_set_abort_flag:
    mov [rcx+0x60], edx
    ret

; Both public virtual callbacks resolve to the same empty implementation.
zlib_empty_callback:
    ret 0

zlib_default_ctor:
    lea rax, [zlib_vftable]
    mov [rcx], rax
    xor eax, eax
    mov [rcx+0x38], rax
    mov [rcx+0x40], rax
    mov [rcx+0x48], rax
    mov [rcx+0x68], rax
    mov [rcx+0x70], rax
    mov rax, rcx
    ret

zlib_percent:
    mov r8d, [rcx+0x78]
    test r8d, r8d
    jnz .nonempty
    lea eax, [r8+100]
    ret
.nonempty:
    mov r9d, [rcx+0x14]
    cmp r8d, 10000000
    jle .scale_numerator
    ; At large sizes, derive the divisor from size/100.
    mov eax, 0x51eb851f
    imul r8d
    mov eax, r9d
    mov r8d, edx
    xor edx, edx
    sar r8d, 5
    mov ecx, r8d
    shr ecx, 31
    add r8d, ecx
    div r8d
    ret
.scale_numerator:
    imul eax, r9d, 100
    xor edx, edx
    div r8d
    ret

; Copy the embedded stream state, excluding the vtable and padding.
%macro copy_stream_state 0
    movups xmm1, [rdx+0x18]
    movups [rcx+0x18], xmm1
    movups xmm0, [rdx+0x28]
    movups [rcx+0x28], xmm0
    movups xmm1, [rdx+0x38]
    movups [rcx+0x38], xmm1
    movups xmm0, [rdx+0x48]
    movups [rcx+0x48], xmm0
    movsd xmm1, [rdx+0x58]
    movsd [rcx+0x58], xmm1
%endmacro

zlib_copy_or_move_ctor:
    mov [rsp+8], rbx
    push rdi
    sub rsp, 0x20
    movups xmm0, [rdx+8]
    lea rax, [zlib_vftable]
    mov rbx, rdx
    mov rdi, rcx
    mov r8d, 0x1000
    movups [rcx+8], xmm0
    copy_stream_state
    mov [rcx], rax
    mov eax, [rdx+0x60]
    mov [rcx+0x60], eax
    mov rax, [rdx+0x68]
    mov [rcx+0x68], rax
    mov rax, [rdx+0x70]
    mov [rcx+0x70], rax
    mov eax, [rdx+0x78]
    mov [rcx+0x78], eax
    mov eax, [rdx+0x7c]
    sub rdx, -0x80
    mov [rcx+0x7c], eax
    sub rcx, -0x80
    call memcpy
    lea rdx, [rbx+0x1080]
    mov r8d, 0x1000
    lea rcx, [rdi+0x1080]
    call memcpy
    mov rbx, [rsp+0x30]
    mov rax, rdi
    add rsp, 0x20
    pop rdi
    ret

zlib_copy_or_move_assignment:
    movups xmm0, [rdx+8]
    mov r10, rcx
    mov r8d, 0x800
    mov r9d, r8d
    movups [rcx+8], xmm0
    copy_stream_state
    mov eax, [rdx+0x60]
    mov [rcx+0x60], eax
    mov rax, [rdx+0x68]
    mov [rcx+0x68], rax
    mov rax, [rdx+0x70]
    mov [rcx+0x70], rax
    mov eax, [rdx+0x78]
    mov [rcx+0x78], eax
    mov eax, [rdx+0x7c]
    mov [rcx+0x7c], eax
    sub rcx, -0x80
    sub rdx, r10
.input_buffer:
    movzx eax, byte [rdx+rcx]
    mov [rcx], al
    movzx eax, byte [rdx+rcx+1]
    mov [rcx+1], al
    lea rcx, [rcx+2]
    sub r9, 1
    jnz .input_buffer
    lea rax, [r10+0x1080]
.output_buffer:
    movzx ecx, byte [rax+rdx]
    mov [rax], cl
    movzx ecx, byte [rax+rdx+1]
    mov [rax+1], cl
    lea rax, [rax+2]
    sub r8, 1
    jnz .output_buffer
    mov rax, r10
    ret

; Drain queued messages before reading or writing the stdio buffer.
%macro pump_messages 0
    mov dword [rsp+0x20], 1
    lea rcx, [rsp+0x30]
    xor r9d, r9d
    xor r8d, r8d
    xor edx, edx
    call [__imp_PeekMessageW]
    test eax, eax
    jz %%done
%%dispatch:
    lea rcx, [rsp+0x30]
    call [__imp_TranslateMessage]
    lea rcx, [rsp+0x30]
    call [__imp_DispatchMessageW]
    xor r9d, r9d
    mov dword [rsp+0x20], 1
    xor r8d, r8d
    lea rcx, [rsp+0x30]
    xor edx, edx
    call [__imp_PeekMessageW]
    test eax, eax
    jnz %%dispatch
%%done:
%endmacro

zlib_load_input:
    push rbx
    sub rsp, 0x60
    mov rbx, rcx
    pump_messages
    mov eax, [rbx+0x10]
    test eax, eax
    jnz .finish
    mov r9, [rbx+0x68]
    lea rcx, [rbx+0x80]
    lea edx, [rax+1]
    mov [rbx+8], rcx
    mov r8d, 0x1000
    call [__imp_fread]
    mov [rbx+0x10], eax
.finish:
    add rsp, 0x60
    pop rbx
    ret

zlib_flush_output:
    mov [rsp+0x18], rsi
    push rdi
    sub rsp, 0x60
    mov rdi, rcx
    pump_messages
    mov esi, 0x1000
    mov [rsp+0x78], rbp
    sub esi, [rdi+0x20]
    jz .return_count
    mov r9, [rdi+0x70]
    lea rbp, [rdi+0x1080]
    mov rcx, rbp
    mov [rsp+0x70], rbx
    mov r8d, esi
    mov edx, 1
    mov ebx, esi
    call [__imp_fwrite]
    cmp rax, rbx
    mov rbx, [rsp+0x70]
    jz .reset_output
    mov dword [rdi+0x7c], -1
    xor eax, eax
    mov rbp, [rsp+0x78]
    mov rsi, [rsp+0x80]
    add rsp, 0x60
    pop rdi
    ret
.reset_output:
    mov [rdi+0x18], rbp
    mov dword [rdi+0x20], 0x1000
.return_count:
    mov rbp, [rsp+0x78]
    mov eax, esi
    mov rsi, [rsp+0x80]
    add rsp, 0x60
    pop rdi
    ret

section .rdata rdata align=8

; MSVC Complete Object Locator pointer immediately precedes the exported slots.
    dq zlib_rtti_locator
zlib_vftable:
    dq zlib_empty_callback
    dq zlib_empty_callback

align 4
zlib_rtti_locator:
    dd 1, 0, 0
    dd zlib_type wrt ..imagebase
    dd zlib_hierarchy wrt ..imagebase
    dd zlib_rtti_locator wrt ..imagebase

zlib_hierarchy:
    dd 0, 0, 2
    dd zlib_bases wrt ..imagebase
stream_hierarchy:
    dd 0, 0, 1
    dd stream_bases wrt ..imagebase
zlib_bases:
    dd zlib_as_base wrt ..imagebase
    dd stream_as_base wrt ..imagebase
    dd 0
stream_bases:
    dd stream_as_self wrt ..imagebase
    dd 0

; TypeDescriptor, descendant count, member offset, vbtable offset, displacement,
; attributes, class hierarchy descriptor. Only the type and hierarchy are RVAs.
zlib_as_base:
    dd zlib_type wrt ..imagebase
    dd 1, 0, -1, 0, 0x40
    dd zlib_hierarchy wrt ..imagebase
stream_as_base:
    dd stream_type wrt ..imagebase
    dd 0, 8, -1, 0, 0x40
    dd stream_hierarchy wrt ..imagebase
stream_as_self:
    dd stream_type wrt ..imagebase
    dd 0, 0, -1, 0, 0x40
    dd stream_hierarchy wrt ..imagebase

section .data align=8
zlib_type:
    dq msvc_type_info_vftable, 0
    db ".?AVZlibEngine@@", 0
align 8, db 0
stream_type:
    dq msvc_type_info_vftable, 0
    db ".?AUz_stream_s@@", 0
