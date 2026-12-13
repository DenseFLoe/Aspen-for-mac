.text
imulq $0xfffffff0, %rdx, %rsi
movq %rsi, %rdi
bswap %edx
retq
