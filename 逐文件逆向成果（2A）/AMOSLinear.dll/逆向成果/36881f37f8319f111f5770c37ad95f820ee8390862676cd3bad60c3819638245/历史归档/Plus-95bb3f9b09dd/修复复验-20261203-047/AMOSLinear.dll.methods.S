.intel_syntax noprefix

// Each section has separate start/end symbols. Section-tail alignment is not code.
.macro import_thunk id, suffix, target
    .section .text$\suffix,"xr"
    .globl method_\id, end_\id
method_\id:
    jmp QWORD PTR [rip+\target]
end_\id:
.endm

import_thunk 06000052, 052, __imp_FreeLibrary
import_thunk 06000054, 054, __imp_GetProcAddress
import_thunk 06000055, 055, __imp_LoadLibraryA
import_thunk 06000059, 059, __imp__cexit
import_thunk 0600005A, 05A, __imp_Sleep
import_thunk 0600005B, 05B, __imp_abort
import_thunk 0600005D, 05D, __imp___FrameUnwindFilter

.section .text$053,"xr"
.globl method_06000053, end_06000053
method_06000053:
    jmp method_06000057
end_06000053:

.section .text$056,"xr"
.globl method_06000056, end_06000056
method_06000056:
    jmp native_free_thunk
end_06000056:

.section .text$057,"xr"
.globl method_06000057, end_06000057
.seh_proc method_06000057
method_06000057:
    rex push rbx
    .seh_pushreg rbx
    sub rsp,32
    .seh_stackalloc 32
    .seh_endprologue
    {load} mov rbx,rcx
    jmp .Lallocate
.Lretry:
    {load} mov rcx,rbx
    call native_callnewh_thunk
    test eax,eax
    je .Lfailure
    {load} mov rcx,rbx
.Lallocate:
    call native_malloc_thunk
    test rax,rax
    je .Lretry
    add rsp,32
    pop rbx
    ret
.Lfailure:
    cmp rbx,-1
    je .Lmaximum
    call native_target_41f4
    int3
.Lmaximum:
    call native_target_4214
    int3
end_06000057:
.seh_endproc
