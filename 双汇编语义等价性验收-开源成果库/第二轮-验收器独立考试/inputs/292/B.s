.text
movb %al, %spl
popcntw %ax, %r8w
xaddb %r8b, %al
retq
