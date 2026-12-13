.text
leaq 0x8(%rcx), %rdx
andq $-8, %rdx
subq %rdx, %rcx
retq
