.text
cmpb $0xc0, %ah
movsbl %ah, %eax
setbe %sil
retq
