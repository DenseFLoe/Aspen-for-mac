.text
movl $0x1, %eax
movb %sil, %cl
shll %cl, %eax
retq
