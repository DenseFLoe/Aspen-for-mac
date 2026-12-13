.text
movb $0xfd, %r9b
leal 0x1(,%rax,8), %edi
movb $0x4, %r9b
retq
