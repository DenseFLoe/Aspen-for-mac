.text
leaq 0x8(%rcx), %rdx
andq $0xfffffff8, %rdx
subq %rdx, %rcx
retq
