.text
movzbl %ch, %eax
cmpl $0x7, %eax
setg %r8b
movzbl %r8b, %r8d
retq
