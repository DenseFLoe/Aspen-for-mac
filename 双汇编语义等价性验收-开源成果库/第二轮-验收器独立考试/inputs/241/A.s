.text
movl %eax, %r10d
movzbl %al, %eax
shll $0x8, %r10d
orl %r10d, %eax
retq
