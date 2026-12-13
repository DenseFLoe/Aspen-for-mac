.text
popcntw %ax, %r8w
movb %al, %spl
xaddb %r8b, %al
retq
