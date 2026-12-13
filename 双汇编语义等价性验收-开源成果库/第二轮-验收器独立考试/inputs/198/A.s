.text
leal -0x2(%rbp), %eax
xorl %esi, %esi
cmpl $0x1, %eax
setbe %sil
retq
