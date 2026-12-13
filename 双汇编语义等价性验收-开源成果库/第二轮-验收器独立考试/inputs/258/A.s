.text
movl %esi, %eax
movl $0x51eb851f, %edx
mull %edx
shrl $0x7, %edx
imull $0x190, %edx, %eax
cmpl %eax, %esi
sete %al
movzbl %al, %eax
leaq (%rax,%rax,1), %rdx
addq %rax, %rdx
retq
