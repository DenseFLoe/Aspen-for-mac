.text
xorl %eax, %eax
leal 0x40(,%edx,8), %r10d
addl $0xfffffffc, %edx
retq
