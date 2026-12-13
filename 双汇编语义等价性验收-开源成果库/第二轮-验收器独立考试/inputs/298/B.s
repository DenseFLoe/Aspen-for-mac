.text
btl $0xff, %eax
sbbl $0xffffffc0, %eax
andq $0x1f, %rax
retq
