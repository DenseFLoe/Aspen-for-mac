.intel_syntax noprefix
.section .text$cli_entry,"xr"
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
    call init_security_cookie
.Ldispatch:
    {load} mov r8, rdi
    {load} mov edx, ebx
    {load} mov rcx, rsi
    mov rbx, QWORD PTR [rsp+0x30]
    mov rsi, QWORD PTR [rsp+0x38]
    add rsp, 0x20
    pop rdi
    jmp crt_dispatch
end_cli_entry:
.seh_endproc
