.text
leaq (%rdi,%rdi,1), %rax
movq %rax, %r8
addq %rdi, %rax
shlq $0x4, %rax
leaq 0x8(%r8,%rax,1), %rcx
retq
