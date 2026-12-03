.intel_syntax noprefix

# Windows x64 routines recovered for the recorded gaps. Dependencies below
# are link-time symbols. The source contains no embedded executable bytes.
.extern __ImageBase
.extern "?_Xout_of_range@std@@YAXPEBD@Z"
.extern __scrt_is_ucrt_dll_in_use
.extern _initialize_onexit_table
.extern __scrt_fastfail
.extern __C_specific_handler

.section .rdata,"dr"
.p2align 4
onexit_sentinel:
    .quad -1, -1
invalid_position:
    .asciz "invalid string position"

.p2align 3
# Both bounds resolve to the same boundary in the installed image.
.globl __CastGuardVftablesStart, __CastGuardVftablesEnd
__CastGuardVftablesStart:
__CastGuardVftablesEnd:

.bss
.globl module_local_atexit_table, module_local_at_quick_exit_table
.p2align 3
onexit_tables_initialized:
    .zero 1
.p2align 3
module_local_atexit_table:
    .zero 24
module_local_at_quick_exit_table:
    .zero 24

.text
.globl oomfcng_invalid_string_position
.seh_proc oomfcng_invalid_string_position
oomfcng_invalid_string_position:
    sub rsp, 0x28
    .seh_stackalloc 0x28
    .seh_endprologue
    lea rcx, [rip+invalid_position]
    call "?_Xout_of_range@std@@YAXPEBD@Z"
    int3
.seh_endproc

.globl __scrt_initialize_onexit_tables
.seh_proc __scrt_initialize_onexit_tables
__scrt_initialize_onexit_tables:
    push rbx
    .seh_pushreg rbx
    sub rsp, 0x20
    .seh_stackalloc 0x20
    .seh_endprologue
    cmp BYTE PTR [rip+onexit_tables_initialized], 0
    mov ebx, ecx
    jne .Ltables_ready
    cmp ecx, 1
    ja .Linvalid_module_type
    call __scrt_is_ucrt_dll_in_use
    test eax, eax
    je .Lassign_sentinel
    test ebx, ebx
    jne .Lassign_sentinel
    lea rcx, [rip+module_local_atexit_table]
    call _initialize_onexit_table
    test eax, eax
    jne .Linitialization_failed
    lea rcx, [rip+module_local_at_quick_exit_table]
    call _initialize_onexit_table
    test eax, eax
    je .Lmark_initialized
.Linitialization_failed:
    xor al, al
    jmp .Linitialize_return
.Lassign_sentinel:
    movdqa xmm0, XMMWORD PTR [rip+onexit_sentinel]
    or rax, -1
    movdqu XMMWORD PTR [rip+module_local_atexit_table], xmm0
    mov QWORD PTR [rip+module_local_atexit_table+16], rax
    movdqu XMMWORD PTR [rip+module_local_at_quick_exit_table], xmm0
    mov QWORD PTR [rip+module_local_at_quick_exit_table+16], rax
.Lmark_initialized:
    mov BYTE PTR [rip+onexit_tables_initialized], 1
.Ltables_ready:
    mov al, 1
.Linitialize_return:
    add rsp, 0x20
    pop rbx
    ret
.Linvalid_module_type:
    mov ecx, 5
    call __scrt_fastfail
    int3
.seh_endproc

.globl __scrt_is_nonwritable_in_current_image
.seh_proc __scrt_is_nonwritable_in_current_image
__scrt_is_nonwritable_in_current_image:
    sub rsp, 0x18
    .seh_stackalloc 0x18
    .seh_endprologue
    mov r8, rcx
.Limage_try_begin:
    mov eax, 0x5a4d
    cmp WORD PTR [rip+__ImageBase], ax
    jne .Linvalid_headers
    movsxd rcx, DWORD PTR [rip+__ImageBase+0x3c]
    lea rdx, [rip+__ImageBase]
    add rcx, rdx
    cmp DWORD PTR [rcx], 0x4550
    jne .Linvalid_headers
    mov eax, 0x20b
    cmp WORD PTR [rcx+0x18], ax
    jne .Linvalid_headers
    sub r8, rdx
    movzx edx, WORD PTR [rcx+0x14]
    add rdx, 0x18
    add rdx, rcx
    movzx eax, WORD PTR [rcx+6]
    lea rcx, [rax+rax*4]
    lea r9, [rdx+rcx*8]
.Lnext_section:
    mov QWORD PTR [rsp], rdx
    cmp rdx, r9
    je .Lno_section
    mov ecx, DWORD PTR [rdx+0x0c]
    cmp r8, rcx
    jb .Ladvance_section
    mov eax, DWORD PTR [rdx+8]
    add eax, ecx
    cmp r8, rax
    jb .Lsection_found
.Ladvance_section:
    add rdx, 0x28
    jmp .Lnext_section
.Lno_section:
    xor edx, edx
.Lsection_found:
    test rdx, rdx
    jne .Lcheck_section_flags
    xor al, al
    jmp .Limage_return
.Lcheck_section_flags:
    cmp DWORD PTR [rdx+0x24], 0
    jge .Lsection_readonly
    xor al, al
    jmp .Limage_return
.Lsection_readonly:
    mov al, 1
    jmp .Limage_return
.Linvalid_headers:
    xor al, al
    jmp .Limage_return
.Limage_access_violation:
    xor al, al
.Limage_return:
    add rsp, 0x18
    ret
    .seh_handler __C_specific_handler, @except
    .seh_handlerdata
    .long 1
    .rva .Limage_try_begin, .Limage_access_violation
    .rva oomfcng_image_access_violation_filter, .Limage_access_violation
    .text
.seh_endproc

.globl oomfcng_image_access_violation_filter
.seh_proc oomfcng_image_access_violation_filter
oomfcng_image_access_violation_filter:
    push rbp
    .seh_pushreg rbp
    .seh_endprologue
    mov rbp, rdx
    mov rax, QWORD PTR [rcx]
    xor ecx, ecx
    cmp DWORD PTR [rax], 0xc0000005
    sete cl
    mov eax, ecx
    pop rbp
    ret
    int3
.seh_endproc

# These leaf bodies are in the original executable section but omitted from
# W2. The observed vftable range is empty. Linkage to callers is open.
.globl oomfcng_castguard_break_if_in_range
oomfcng_castguard_break_if_in_range:
    lea rdx, [rip+__CastGuardVftablesStart]
    lea rax, [rip+__CastGuardVftablesEnd]
    sub rcx, rdx
    sub rax, rdx
    cmp rcx, rax
    ja .Lcastguard_break_return
    int3
.Lcastguard_break_return:
    ret

.globl oomfcng_castguard_fastfail_if_in_range
oomfcng_castguard_fastfail_if_in_range:
    lea rdx, [rip+__CastGuardVftablesStart]
    lea rax, [rip+__CastGuardVftablesEnd]
    sub rcx, rdx
    sub rax, rdx
    cmp rcx, rax
    ja .Lcastguard_fastfail_return
    mov ecx, 0x41
    int 0x29
.Lcastguard_fastfail_return:
    ret
