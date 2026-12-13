.text
cmpq $0x1, %rax
setne %al
movzbl %al, %eax
negl %eax
retq
