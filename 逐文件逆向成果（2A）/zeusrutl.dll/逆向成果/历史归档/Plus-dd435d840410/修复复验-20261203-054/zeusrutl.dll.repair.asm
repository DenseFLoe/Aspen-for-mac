; zeusrutl.dll repair fragments. ABI is Microsoft AMD64.
; COORDINATE_CHECK uses address-only aliases for static comparison.
; DATA_EXPORT_PROBE emits only the writable data leaf for isolated PE linking.
bits 64
default rel

%ifdef COORDINATE_CHECK
org 0x180000000
__imp_DMS_GLOBAL equ $$ + 0x18288
cached_frame equ $$ + 0x1dbe8
cached_result equ $$ + 0x1dd20
getvar_lookup equ $$ + 0x0ab40
report_securityfailure equ $$ + 0x14d54
times (0x1d10 - ($ - $$)) db 0
%elifndef DATA_EXPORT_PROBE
section .text
global USRUTL_GETVAR, USRUTL_GETVAR_end
global report_rangecheckfailure, report_rangecheckfailure_end
extern __imp_DMS_GLOBAL, cached_frame, cached_result
extern getvar_lookup, report_securityfailure
%endif

%ifndef DATA_EXPORT_PROBE
USRUTL_GETVAR:
    push rsi
    sub rsp, 0x30
    mov rax, rdx
    mov rdx, rcx
    mov rcx, [rel __imp_DMS_GLOBAL]
    mov rsi, [rcx + 0x38]
    cmp [rel cached_frame], rsi
    je short .return
    mov [rsp + 0x20], r8
    lea rcx, [rel cached_frame]
    lea r9, [rel cached_result]
    mov r8, rax
    call getvar_lookup
    mov rcx, [rel cached_result]
    inc rcx
    test rax, rax
    cmovz rsi, rcx
.return:
    mov rax, rsi
    add rsp, 0x30
    pop rsi
    ret
USRUTL_GETVAR_end:

%ifdef COORDINATE_CHECK
times (0x14d40 - ($ - $$)) db 0
%endif

report_rangecheckfailure:
    sub rsp, 0x28
    mov ecx, 8
    call report_securityfailure
    nop
    add rsp, 0x28
    ret
report_rangecheckfailure_end:
%endif

%ifndef COORDINATE_CHECK
section .data align=8
global USRUTL_CUSRUTL
USRUTL_CUSRUTL:
    dq 0
%endif
