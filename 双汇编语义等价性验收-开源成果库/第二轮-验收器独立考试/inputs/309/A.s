.text
xorq %rax, %rax
movzbq %dl, %rsi
btsw $0xfe, %si
retq
