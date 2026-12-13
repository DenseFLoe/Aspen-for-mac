.text
movl $0x2b, %edx
shrb $0x1, %ah
leaq 0x2(,%rdx,1), %r11
retq
