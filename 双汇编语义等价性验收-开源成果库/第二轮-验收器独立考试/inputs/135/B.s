.text
sarb $0x7, %al
movzbq %al, %rsi
imulq $0x20, %rsi, %rax
retq
