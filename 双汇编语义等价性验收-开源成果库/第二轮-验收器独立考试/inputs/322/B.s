.text
subl %eax, %eax
adcb $0x4, %al
imull $0x5, %eax, %ecx
retq
