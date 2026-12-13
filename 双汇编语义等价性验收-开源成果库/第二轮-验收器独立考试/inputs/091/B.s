.text
bswap %edx
leal -0x6(,%edx,2), %eax
leal 0x6(%eax,%edx,8), %eax
retq
