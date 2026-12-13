.text
leal -0x24(%rbx), %esi
andl $0xfb, %esi
cmpb $0x60, %bl
sete %sil
retq
