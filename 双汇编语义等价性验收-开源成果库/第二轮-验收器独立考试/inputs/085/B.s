.text
bswap %eax
movq $0x1fffff, %rdi
andq %rax, %rdi
retq
