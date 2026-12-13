.text
leal (%rax,%rax,1), %edx
addl $0x2, %edx
leal (%rdx,%rdx,2), %esi
shll $0x2, %esi
retq
