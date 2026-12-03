.intel_syntax noprefix
.text

# Original RVA 0xda28. The target is outside this fragment, at RVA 0xda3c.
report_rangecheckfailure:
    sub rsp, 0x28
    mov ecx, 8
    call report_securityfailure
    add rsp, 0x28
    ret

.set report_securityfailure, report_rangecheckfailure + 0x14
