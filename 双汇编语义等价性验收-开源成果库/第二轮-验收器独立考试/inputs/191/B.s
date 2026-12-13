.text
movb %al, %cl
movq $0xfffffffffffffffd, %rax
rolq %cl, %rax
retq
