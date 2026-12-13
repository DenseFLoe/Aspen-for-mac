.text
movzwl %cx, %eax
cmpl $0x1999, %eax
setg %r8b
retq
