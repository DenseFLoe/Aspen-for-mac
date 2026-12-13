.text
movq %rax, %rdx
leal 0x80(%rax,%rdx,1), %eax
shll $0x18, %eax
sarl $0x1f, %eax
movl %eax, %edi
retq
