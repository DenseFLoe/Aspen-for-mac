.text
movq %rax, %rcx
movq $0x6666666666666667, %rsi
movq %rcx, %rax
movq %rcx, %rdi
sarq $0x3f, %rdi
imulq %rsi
sarq $0x2, %rdx
movq %rdx, %rbx
subq %rdi, %rbx
movq %rbx, %rax
sarq $0x3f, %rax
retq
