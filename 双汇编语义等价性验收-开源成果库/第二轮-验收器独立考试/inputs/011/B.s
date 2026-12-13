.text
imulq $0x3e8, %rax, %rax
leal 0x3e8(,%eax,1), %esi
sarl $0xe8, %esi
retq
