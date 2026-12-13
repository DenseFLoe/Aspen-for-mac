.text
movq $0xffffffffffffffc0, %r11
decl %eax
andb %al, %r11b
retq
