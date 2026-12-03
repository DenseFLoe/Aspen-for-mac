.intel_syntax noprefix

.section .text$crt_dispatch,"xr"
.globl crt_dispatch, end_crt_dispatch
.seh_proc crt_dispatch
crt_dispatch:
    {load} mov rax, rsp
    mov QWORD PTR [rax+0x20], rbx
    mov QWORD PTR [rax+0x18], r8
    mov DWORD PTR [rax+0x10], edx
    mov QWORD PTR [rax+8], rcx
    push rsi
    .seh_pushreg rsi
    push rdi
    .seh_pushreg rdi
    push r14
    .seh_pushreg r14
    sub rsp, 0x40
    .seh_stackalloc 0x40
    .seh_savereg rbx, 0x78
    .seh_endprologue
    {load} mov rsi, r8
    {load} mov edi, edx
    {load} mov r14, rcx
    test edx, edx
    jne .Lcheck_attach
    cmp DWORD PTR [rip+crt_attach_count], edx
    jg .Lcheck_attach
    {load} xor eax, eax
    jmp .Lexit
.Lcheck_attach:
    lea eax, [rdx-1]
    cmp eax, 1
    ja .Lcall_dllmain
    mov rax, QWORD PTR [rip+crt_raw_callback]
    test rax, rax
    jne .Lcall_raw_attach
    mov DWORD PTR [rsp+0x30], 1
    jmp .Lcall_crt_attach
.Lcall_raw_attach:
    call QWORD PTR [rip+crt_guard_dispatch]
    {load} mov ebx, eax
    mov DWORD PTR [rsp+0x30], eax
    test eax, eax
    je .Lmerge_scope
.Lcall_crt_attach:
    {load} mov r8, rsi
    {load} mov edx, edi
    {load} mov rcx, r14
    call crt_reason_dispatch
    {load} mov ebx, eax
    mov DWORD PTR [rsp+0x30], eax
    test eax, eax
    je .Lmerge_scope
.Lcall_dllmain:
    {load} mov r8, rsi
    {load} mov edx, edi
    {load} mov rcx, r14
    call crt_user_dllmain
    {load} mov ebx, eax
    mov DWORD PTR [rsp+0x30], eax
    cmp edi, 1
    jne .Lcheck_detach
    test eax, eax
    jne .Lcheck_detach
    {load} mov r8, rsi
    {load} xor edx, edx
    {load} mov rcx, r14
    call crt_user_dllmain
    test rsi, rsi
    setne cl
    call crt_process_detach
    mov rax, QWORD PTR [rip+crt_raw_callback]
    test rax, rax
    je .Lcheck_detach
    {load} mov r8, rsi
    {load} xor edx, edx
    {load} mov rcx, r14
    call QWORD PTR [rip+crt_guard_dispatch]
.Lcheck_detach:
    test edi, edi
    je .Lcall_crt_detach
    cmp edi, 3
    jne .Lmerge_scope
.Lcall_crt_detach:
    {load} mov r8, rsi
    {load} mov edx, edi
    {load} mov rcx, r14
    call crt_reason_dispatch
    {load} mov ebx, eax
    mov DWORD PTR [rsp+0x30], eax
    test eax, eax
    je .Lmerge_scope
    mov rax, QWORD PTR [rip+crt_raw_callback]
    test rax, rax
    jne .Lcall_raw_detach
    lea ebx, [rax+1]
    mov DWORD PTR [rsp+0x30], ebx
    jmp .Lmerge_scope
.Lcall_raw_detach:
    {load} mov r8, rsi
    {load} mov edx, edi
    {load} mov rcx, r14
    call QWORD PTR [rip+crt_guard_dispatch]
    {load} mov ebx, eax
    mov DWORD PTR [rsp+0x30], eax
.Lmerge_scope:
    jmp .Lreturn_status
.Lscope_continuation:
    {load} xor ebx, ebx
    mov DWORD PTR [rsp+0x30], ebx
.Lreturn_status:
    {load} mov eax, ebx
.Lexit:
    mov rbx, QWORD PTR [rsp+0x78]
    add rsp, 0x40
    pop r14
    pop rdi
    pop rsi
    ret
end_crt_dispatch:
    .seh_handler crt_language_handler, @except
    .seh_handlerdata
    .long 1
    .rva .Lcheck_attach, .Lscope_continuation, crt_exception_filter, .Lscope_continuation
    .section .text$crt_dispatch,"xr"
.seh_endproc

.section .text$crt_user_dllmain,"xr"
.globl crt_user_dllmain, end_crt_user_dllmain
.seh_proc crt_user_dllmain
crt_user_dllmain:
    sub rsp, 0x28
    .seh_stackalloc 0x28
    .seh_endprologue
    cmp edx, 1
    jne .Lsuccess
    cmp QWORD PTR [rip+crt_raw_callback], 0
    jne .Lsuccess
    call QWORD PTR [rip+__imp_DisableThreadLibraryCalls]
.Lsuccess:
    mov eax, 1
    add rsp, 0x28
    ret
end_crt_user_dllmain:
.seh_endproc
