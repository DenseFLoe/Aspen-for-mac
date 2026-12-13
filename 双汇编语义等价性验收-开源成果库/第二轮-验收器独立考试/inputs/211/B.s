.text
movzbl %cl, %r9d
orw $0xfff8, %cx
movsbq %r9b, %r10
retq
