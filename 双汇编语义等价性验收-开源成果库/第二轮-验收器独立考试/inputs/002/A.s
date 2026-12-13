.text
movq %rax, %rdx
addl $0x3e3, %edx
andl $0xfffffffb, %edx
cmpl $0x1, %edx
setbe %dl
movzbl %dl, %edx
retq
