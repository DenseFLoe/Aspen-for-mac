.text
movl %eax, %esi
shrb $0x4, %sil
leal 0x1(%rsi), %ecx
andl $0xf, %ecx
retq
