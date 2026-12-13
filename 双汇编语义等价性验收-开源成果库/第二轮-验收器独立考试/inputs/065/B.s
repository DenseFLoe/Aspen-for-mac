.text
xorb $0x40, %al
andl $0x8, %eax
leal 0x10(%rax,%rax,4), %eax
retq
