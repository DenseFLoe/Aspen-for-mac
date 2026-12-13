.text
movq %rax, %rsi
addl $0x1, %esi
imull $0x3e8, %esi, %esi
sarl $0x8, %esi
retq
