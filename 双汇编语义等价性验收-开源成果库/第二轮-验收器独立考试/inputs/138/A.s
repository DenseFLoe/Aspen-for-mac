.text
movq $0x8888888888888889, %rcx
movq %rdi, %rax
imulq %rcx
movq %rdi, %r13
sarq $0x3f, %r13
leaq (%rdx,%rdi,1), %rbx
sarq $0x5, %rbx
subq %r13, %rbx
movq %rbx, %rax
sarq $0x3f, %rax
retq
