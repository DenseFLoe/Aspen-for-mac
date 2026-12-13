.text
movsbq %al, %rax
andq $0x5, %rax
andq $0x3, %rax
retq
