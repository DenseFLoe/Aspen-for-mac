.text
movb $0xff, %ah
leal 0x1(,%rsi,1), %eax
imulw $0x258, %ax, %ax
retq
