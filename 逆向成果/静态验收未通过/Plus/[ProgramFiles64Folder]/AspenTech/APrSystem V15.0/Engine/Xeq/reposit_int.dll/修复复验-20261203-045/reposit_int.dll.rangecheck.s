.intel_syntax noprefix
.text
.globl __report_rangecheckfailure
.extern __report_securityfailure
.seh_proc __report_rangecheckfailure
__report_rangecheckfailure:
    sub rsp, 0x28
    .seh_stackalloc 0x28
    .seh_endprologue
    mov ecx, 8
    call __report_securityfailure
    nop
    add rsp, 0x28
    ret
.seh_endproc
