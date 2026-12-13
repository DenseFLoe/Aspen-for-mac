.text
rorw $0x6, %ax
andl $0xfffffff8, %eax
movzwl %ax, %edi
retq
