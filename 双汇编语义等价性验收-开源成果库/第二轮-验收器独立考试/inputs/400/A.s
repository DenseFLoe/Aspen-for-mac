.text
movq %rcx, %rax
movq %rax, %rdi
subl $0x1, %eax
movslq %edi, %rdx
subl %edi, %eax
leaq 0x1(%rdx,%rax,1), %rax
retq
