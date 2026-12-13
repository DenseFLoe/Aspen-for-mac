.text
movq %rdx, %rcx
movq %rcx, %rax
movq %rax, %rdx
bswap %ecx
bswap %eax
addl %ecx, %eax
bswap %edx
leal (%rax,%rcx,4), %eax
leal (%rax,%rdx,4), %eax
retq
