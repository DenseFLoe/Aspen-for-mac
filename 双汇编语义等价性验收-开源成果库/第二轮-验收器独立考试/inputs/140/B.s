.text
movsbq %cl, %rdi
shldq $0x7, %rdi, %rcx
btrw $0x20, %di
retq
