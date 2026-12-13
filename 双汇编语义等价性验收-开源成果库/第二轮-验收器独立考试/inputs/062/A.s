.text
movq %rax, %rdx
movl %edx, %eax
andl $0xfffffffd, %eax
cmpw $0x18, %ax
sete %cl
retq
