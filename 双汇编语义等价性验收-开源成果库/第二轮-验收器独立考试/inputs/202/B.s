.text
leaq 0x4(,%rdi,2), %rcx
leaq -0x3(%rcx,%rdi,8), %rcx
leaq 0x3(%rcx,%rcx,4), %rcx
retq
