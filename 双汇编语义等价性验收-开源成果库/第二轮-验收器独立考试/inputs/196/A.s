.text
movq %rax, %rbx
leal -0x2b(%rbx), %eax
testb $0xfd, %al
sete %al
retq
