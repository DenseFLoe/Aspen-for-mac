.text
orl $0xfffffff9, %eax
leaq 0x3(,%eax,8), %r8
xorq %rsi, %rsi
retq
