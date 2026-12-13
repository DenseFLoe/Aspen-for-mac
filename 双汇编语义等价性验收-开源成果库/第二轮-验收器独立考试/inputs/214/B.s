.text
movl $0xffffff80, %edi
addb $0xf0, %dil
leaq -0x10(%rdi,%rsi,8), %rax
retq
