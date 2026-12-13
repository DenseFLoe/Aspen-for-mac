.text
movl %eax, %edi
movl %eax, %edx
shrl $0x18, %edi
shll $0x18, %edx
orl %edi, %edx
movl %eax, %edi
shrl $0x8, %eax
shll $0x8, %edi
andl $0xff00, %eax
andl $0xff0000, %edi
orl %edi, %edx
orl %edx, %eax
retq
