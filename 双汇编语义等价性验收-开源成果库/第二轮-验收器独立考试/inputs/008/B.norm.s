.text
subl $0xffffffff, %eax
cltq
cmpq $-1, %rax
retq
