.text
movzbl %al, %r8d
xorl %edx, %edx
leal 0x41(,%r8d,1), %edx
retq
