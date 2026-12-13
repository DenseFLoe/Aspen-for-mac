.text
movq %rax, %rsi
bswap %esi
movl %esi, %edi
andl $0x1fffff, %edi
retq
