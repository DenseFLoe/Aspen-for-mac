.text
imull $0xfffffff8, %edi, %r11d
movl %r11d, %ecx
leal -0x7(%r11d,%r11d,2), %ecx
retq
