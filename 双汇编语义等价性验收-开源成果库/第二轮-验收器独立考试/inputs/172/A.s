.text
leal 0x1(%rax), %edx
movslq %edx, %rdx
leaq 0x1e(%rdx), %rax
andq $0xfffffff0, %rax
retq
