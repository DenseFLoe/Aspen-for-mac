.text
leal -0x1(%rax), %ebx
movslq %ebx, %rcx
shrq $0x3f, %rcx
retq
