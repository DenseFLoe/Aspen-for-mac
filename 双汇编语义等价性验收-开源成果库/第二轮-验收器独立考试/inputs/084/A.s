.text
movq %rax, %rdx
bswap %edx
subl $0x1, %edx
bswap %edx
retq
