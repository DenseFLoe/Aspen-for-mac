.text
movl $0x51eb851f, %esi
movq %rax, %rdx
bswap %edx
movl %edx, %eax
mull %esi
retq
