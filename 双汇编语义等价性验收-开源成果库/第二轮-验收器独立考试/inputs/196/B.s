.text
subl $0x20, %eax
andb $0x80, %al
andb %ah, %al
retq
