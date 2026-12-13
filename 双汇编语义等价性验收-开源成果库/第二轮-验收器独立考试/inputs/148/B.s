.text
leaq 0x3(%eax,%eax,2), %rax
shll $0x3, %eax
leal (,%eax,1), %esi
retq
