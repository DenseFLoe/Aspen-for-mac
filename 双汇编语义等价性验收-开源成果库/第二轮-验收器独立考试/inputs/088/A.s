.text
movq %rax, %rdx
cltq
leaq (%rdx,%rdx,4), %rdx
leaq (%rax,%rdx,2), %rax
retq
