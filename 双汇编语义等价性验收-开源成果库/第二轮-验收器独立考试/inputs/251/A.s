.text
movl %esi, %eax
movzbl %ah, %edx
shll $0x18, %eax
shll $0x10, %edx
orl %edx, %eax
movl %esi, %edx
sarl $0x18, %esi
shll $0x8, %edx
sarl $0x18, %edx
movb %dl, %ah
movb %sil, %al
retq
