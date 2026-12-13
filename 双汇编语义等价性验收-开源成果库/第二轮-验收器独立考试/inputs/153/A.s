.text
movswq %ax, %r9
imulq $0xf0, %r9, %rax
imulq $0xe10, %r9, %rax
retq
