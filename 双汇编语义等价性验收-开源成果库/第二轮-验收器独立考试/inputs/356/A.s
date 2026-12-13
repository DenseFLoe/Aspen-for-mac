.text
shrl $0x1, %edx
andl $0x1, %edx
leal (%rdx,%rdx,1), %eax
movq %rax, %rcx
orl $0x1, %ecx
movl %ecx, %edx
andl $0xfffffffd, %edx
orl %edx, %eax
retq
