.text
movq %r8, %r14
andl $0x1, %r8d
shrq $0x1, %r14
addq %r14, %r8
retq
