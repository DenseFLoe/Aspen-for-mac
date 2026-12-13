.text
movq %rdx, %rcx
movq %rcx, %rax
movq %rax, %rsi
subl %ecx, %eax
leal (%rax,%rax,2), %edi
movl %edi, %eax
cltd
idivl %esi
retq
