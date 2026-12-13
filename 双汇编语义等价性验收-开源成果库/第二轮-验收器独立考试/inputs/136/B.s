.text
movzbl %al, %esi
leaq -0x6(,%rsi,4), %rdi
sarb $0xfd, %sil
retq
