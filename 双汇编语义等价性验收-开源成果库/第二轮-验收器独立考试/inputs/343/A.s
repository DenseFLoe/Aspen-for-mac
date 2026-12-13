.text
movq %rax, %rcx
movq %rcx, %rax
shlq $0x9, %rax
subq %rcx, %rax
shrq $0x9, %rax
retq
