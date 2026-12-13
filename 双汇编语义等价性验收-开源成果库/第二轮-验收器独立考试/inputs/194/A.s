.text
leal 0x1(%rax), %ecx
movl $0x1, %eax
shlq %cl, %rax
notq %rax
retq
