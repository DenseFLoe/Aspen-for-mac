.text
movq %rcx, %rax
movq %rax, %rbx
movq %rbx, %rdi
imulq %rax, %rcx
subq %rcx, %rdi
retq
