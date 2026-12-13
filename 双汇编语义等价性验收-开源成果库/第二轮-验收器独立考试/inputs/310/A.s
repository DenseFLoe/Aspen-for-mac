.text
shll $0xc, %eax
andl $0xf000, %eax
cmpl $0x4000, %eax
sete %al
movzbl %al, %eax
retq
