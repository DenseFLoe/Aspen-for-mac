.text
subl $0x1, %eax
addq $0x1, %rax
leaq (,%rax,8), %rcx
subq %rax, %rcx
shlq $0x4, %rcx
retq
