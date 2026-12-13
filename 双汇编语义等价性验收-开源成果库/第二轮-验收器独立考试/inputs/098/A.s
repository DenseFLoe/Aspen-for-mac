.text
movq %rax, %r8
cmpl $0x3b, %r8d
setbe %dl
andb %dl, %al
retq
