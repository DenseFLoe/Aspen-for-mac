.text
rorb $0x1, %dh
xorl %edi, %edi
imull $0xfffffff0, %edx, %eax
retq
