.text
imulq $0xfffffff8, %rdi, %r11
leaq 0x2(%r11,%r11,2), %rcx
imulq $0x3, %r11, %rcx
retq
