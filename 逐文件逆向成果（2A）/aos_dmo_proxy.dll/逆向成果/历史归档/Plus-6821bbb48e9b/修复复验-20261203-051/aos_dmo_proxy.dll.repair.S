/* Windows x64 repair fragment for the historical assembly listing.
 * The historical sites at RVAs 13e56, 14053, 14083 and 15728 must
 * bind to the entries below in a future full-object assembly.
 * These leaf bodies use the incoming arguments and preserve the caller's
 * return address. No stack adjustment or saved nonvolatile state is needed.
 */

.intel_syntax noprefix
.text

.globl dmo_blkinfo_get_info_tail
dmo_blkinfo_get_info_tail:
    mov r10, QWORD PTR [rcx]
    jmp QWORD PTR [r10 + 0x08]
dmo_blkinfo_get_info_tail_end:

.globl dmo_objp_pattern_tail
dmo_objp_pattern_tail:
    mov rcx, QWORD PTR [rcx]
    mov rax, QWORD PTR [rcx]
    jmp QWORD PTR [rax + 0xa8]
dmo_objp_pattern_tail_end:

.globl dmo_objp_value_tail
dmo_objp_value_tail:
    mov QWORD PTR [rdx], 0
    mov rax, QWORD PTR [rcx + 0x08]
    movsd xmm0, QWORD PTR [rax + 0x08]
    ret
dmo_objp_value_tail_end:

.extern __imp__crt_at_quick_exit
.globl dmo_at_quick_exit_tail
dmo_at_quick_exit_tail:
    jmp QWORD PTR [rip + __imp__crt_at_quick_exit]
dmo_at_quick_exit_tail_end:

/* The historical listing stops at the call, omitting this epilogue. */
.extern __report_securityfailure
.globl __report_rangecheckfailure
.seh_proc __report_rangecheckfailure
__report_rangecheckfailure:
    sub rsp, 0x28
    .seh_stackalloc 0x28
    .seh_endprologue
    mov ecx, 8
    call __report_securityfailure
    add rsp, 0x28
    ret
__report_rangecheckfailure_end:
.seh_endproc

.section .rdata,"dr"
.balign 16
.globl dmo_iterate_sign_bit
dmo_iterate_sign_bit:
    .quad 0x8000000000000000, 0

.include "aos_dmo_proxy.dll.constants.inc"
