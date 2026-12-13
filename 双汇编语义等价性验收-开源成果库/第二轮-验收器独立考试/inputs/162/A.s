.text
leal -0x9(%rdx), %eax
cmpb $0x1, %al
setbe %al
cmpb $0x20, %dl
sete %r9b
orb %r9b, %al
retq
