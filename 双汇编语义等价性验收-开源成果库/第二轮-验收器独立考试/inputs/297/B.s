.text
btl $0xff, %eax
sbbl $0x80, %eax
andq $0x1f, %rax
retq
