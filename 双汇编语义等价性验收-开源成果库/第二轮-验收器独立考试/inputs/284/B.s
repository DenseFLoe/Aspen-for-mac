.text
xchgb %ah, %al
movzwq %ax, %rax
leal 0x4(,%rax,4), %edi
retq
