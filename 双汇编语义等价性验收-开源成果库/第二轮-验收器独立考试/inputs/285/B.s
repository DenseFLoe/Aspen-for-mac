.text
rorw $0x6, %ax
andl $0xffffff80, %eax
movzwl %ax, %edi
retq
