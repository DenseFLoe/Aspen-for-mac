.text
movq %rcx, %rax
movq %rax, %rcx
cmpq $0x1, %rax
sbbl $0xffffffff, %ecx
retq
