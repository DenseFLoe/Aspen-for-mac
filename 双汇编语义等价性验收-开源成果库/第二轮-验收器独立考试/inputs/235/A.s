.text
movl %eax, %edx
movzbl %al, %eax
shll $0x8, %edx
movzwl %dx, %edx
orl %edx, %eax
retq
