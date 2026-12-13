.text
movq %rcx, %rax
movq %rax, %rsi
shll $0x8, %eax
addl %esi, %eax
orb $0x80, %al
retq
