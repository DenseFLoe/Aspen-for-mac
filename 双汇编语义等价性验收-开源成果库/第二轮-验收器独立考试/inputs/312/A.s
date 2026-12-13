.text
movl %edx, %r9d
shll $0x10, %r9d
andl $0xff0000, %r9d
movl %edx, %eax
shrl $0x10, %edx
andl $0xff00, %eax
movzbl %dl, %edx
orl %eax, %r9d
addl %edx, %r9d
retq
