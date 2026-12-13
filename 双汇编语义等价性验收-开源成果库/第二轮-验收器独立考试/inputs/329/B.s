.text
leaq 0x6(%r9,%r9,8), %rdi
leaq -0x6(%rdi,%r9,8), %r9
shlq $0x4, %r9
retq
