.text
shrq $0xe0, %rax
movzwl %ax, %edi
orq $0x4000000, %rax
retq
