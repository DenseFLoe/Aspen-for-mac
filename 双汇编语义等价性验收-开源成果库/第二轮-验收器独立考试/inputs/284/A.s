.text
movq %rax, %r8
rolw $0x8, %r8w
movzwl %r8w, %esi
leal 0x1(%rsi), %edi
shlq $0x2, %rdi
retq
