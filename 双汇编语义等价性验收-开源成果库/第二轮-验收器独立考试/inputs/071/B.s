.text
shrb $0xfe, %al
bswap %eax
leal (,%rax,1), %edi
retq
