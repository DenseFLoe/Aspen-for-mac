.text
movzbl %al, %r8d
leaq 0x41(,%r8d,1), %rdx
sarb $0x1, %dh
retq
