.text
xorl %edi, %edi
imull $0xfffffff0, %edx, %ecx
rorb $0x1, %dh
retq
