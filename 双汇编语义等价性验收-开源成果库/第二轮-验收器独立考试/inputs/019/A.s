.text
andl $0x7f, %eax
movzbq %al, %r8
leaq 0x41(,%r8d,1), %rdx
retq
