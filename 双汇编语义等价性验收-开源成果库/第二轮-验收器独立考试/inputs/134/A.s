.text
movq %rax, %rsi
imull $0xcccd, %esi, %esi
shrl $0x14, %esi
movzwl %si, %esi
retq
