.text
movq $0x4, %rax
imull $0x5, %eax, %ecx
adcb %al, %al
retq
