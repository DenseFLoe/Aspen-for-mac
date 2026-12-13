.text
movq %rax, %rdx
leal (,%rdx,8), %eax
sarb $0x3, %al
subl $0x1, %eax
retq
