.text
movslq %r8d, %rbx
movl $0x1000, %eax
cltd
idivl %ebx
movl %eax, %edi
retq
