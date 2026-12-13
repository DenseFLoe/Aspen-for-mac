.text
andq $0x1, %rax
btsw %ax, %ax
movq $0xfffff, %r8
retq
