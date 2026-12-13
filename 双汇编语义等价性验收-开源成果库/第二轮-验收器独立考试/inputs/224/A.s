.text
movslq %eax, %r14
leal 0x1(%r14), %edi
movslq %edi, %rdi
shlq $0x3, %rdi
retq
