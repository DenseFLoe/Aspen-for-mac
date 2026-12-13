.text
movslq %eax, %rdi
leaq -0x1(%rdi,%rax,2), %rdx
leaq 0x1(%rdx,%rax,8), %rax
retq
