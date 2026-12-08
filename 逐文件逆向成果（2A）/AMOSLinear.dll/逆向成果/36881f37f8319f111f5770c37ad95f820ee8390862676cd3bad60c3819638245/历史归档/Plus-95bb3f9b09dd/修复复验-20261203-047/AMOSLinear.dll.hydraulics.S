.intel_syntax noprefix

// The Hydraulics build uses a different frame and saved-register offsets
// from the Open Solvers Bin build. The import bindings are separate symbols.
.section .text$05C,"xr"
.globl method_0600005C, end_0600005C
.seh_proc method_0600005C
method_0600005C:
    mov QWORD PTR [rsp+0x20], rbx
    push rbp
    .seh_pushreg rbp
    {load} mov rbp, rsp
    sub rsp, 0x20
    .seh_stackalloc 0x20
    .seh_savereg rbx, 0x48
    .seh_endprologue
    mov rax, QWORD PTR [rip+cookie_storage]
    movabs rbx, 0x2b992ddfa232
    {load} cmp rax, rbx
    jne .Lstore_complement
    and QWORD PTR [rbp+0x18], 0
    lea rcx, [rbp+0x18]
    call QWORD PTR [rip+__imp_GetSystemTimeAsFileTime]
    mov rax, QWORD PTR [rbp+0x18]
    mov QWORD PTR [rbp+0x10], rax
    call QWORD PTR [rip+__imp_GetCurrentThreadId]
    {load} mov eax, eax
    xor QWORD PTR [rbp+0x10], rax
    call QWORD PTR [rip+__imp_GetCurrentProcessId]
    {load} mov eax, eax
    lea rcx, [rbp+0x20]
    xor QWORD PTR [rbp+0x10], rax
    call QWORD PTR [rip+__imp_QueryPerformanceCounter]
    mov eax, DWORD PTR [rbp+0x20]
    lea rcx, [rbp+0x10]
    shl rax, 0x20
    xor rax, QWORD PTR [rbp+0x20]
    xor rax, QWORD PTR [rbp+0x10]
    {load} xor rax, rcx
    movabs rcx, 0xffffffffffff
    {load} and rax, rcx
    movabs rcx, 0x2b992ddfa233
    {load} cmp rax, rbx
    cmovz rax, rcx
    mov QWORD PTR [rip+cookie_storage], rax
.Lstore_complement:
    mov rbx, QWORD PTR [rsp+0x48]
    not rax
    mov QWORD PTR [rip+cookie_complement_storage], rax
    add rsp, 0x20
    pop rbp
    ret
end_0600005C:
.seh_endproc

.section .text$cli,"xr"
.globl cli_entry, end_cli_entry
.seh_proc cli_entry
cli_entry:
    mov QWORD PTR [rsp+8], rbx
    mov QWORD PTR [rsp+0x10], rsi
    push rdi
    .seh_pushreg rdi
    sub rsp, 0x20
    .seh_stackalloc 0x20
    .seh_savereg rbx, 0x30
    .seh_savereg rsi, 0x38
    .seh_endprologue
    {load} mov rdi, r8
    {load} mov ebx, edx
    {load} mov rsi, rcx
    cmp edx, 1
    jne .Ldispatch
    call method_0600005C
.Ldispatch:
    {load} mov r8, rdi
    {load} mov edx, ebx
    {load} mov rcx, rsi
    mov rbx, QWORD PTR [rsp+0x30]
    mov rsi, QWORD PTR [rsp+0x38]
    add rsp, 0x20
    pop rdi
    jmp cli_dispatch
end_cli_entry:
.seh_endproc

.macro import_bridge symbol, suffix, target
    .section .text$\suffix,"xr"
    .globl \symbol, end_\symbol
\symbol:
    jmp QWORD PTR [rip+\target]
end_\symbol:
.endm

import_bridge pe_entry, pe, __imp__CorDllMain
import_bridge native_free_thunk, free, __imp_free
import_bridge native_callnewh_thunk, newh, __imp__callnewh
import_bridge native_malloc_thunk, malloc, __imp_malloc
