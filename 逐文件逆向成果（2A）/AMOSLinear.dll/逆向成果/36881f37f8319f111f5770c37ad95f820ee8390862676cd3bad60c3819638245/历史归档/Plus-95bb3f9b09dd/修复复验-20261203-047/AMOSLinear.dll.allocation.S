.intel_syntax noprefix

// The object still names the original class tables and two throw descriptors.
.macro constructor start, message, vtable
    .section .text$\start,"xr"
    .globl \start, end_\start
\start:
    and QWORD PTR [rcx+0x10], 0
    lea rax, [rip+\message]
    mov QWORD PTR [rcx+8], rax
    lea rax, [rip+\vtable]
    mov QWORD PTR [rcx], rax
    {load} mov rax, rcx
    ret
end_\start:
.endm

constructor alloc_ctor, alloc_message, alloc_vtable
constructor array_ctor, array_message, array_vtable

.macro failure start, ctor, descriptor
    .section .text$\start,"xr"
    .globl \start, end_\start
    .seh_proc \start
\start:
    sub rsp, 0x48
    .seh_stackalloc 0x48
    .seh_endprologue
    lea rcx, [rsp+0x20]
    call \ctor
    lea rdx, [rip+\descriptor]
    lea rcx, [rsp+0x20]
    call cpp_throw_thunk
    int3
end_\start:
    .seh_endproc
.endm

failure alloc_failure, alloc_ctor, alloc_throw_descriptor
failure array_failure, array_ctor, array_throw_descriptor

.section .text$throw,"xr"
.globl cpp_throw_thunk, end_cpp_throw_thunk
cpp_throw_thunk:
    jmp QWORD PTR [rip+__imp__CxxThrowException]
end_cpp_throw_thunk:

