.text
bswap %eax
imull $0x51eb851f, %eax, %r9d
xchgl %r9d, %eax
retq
