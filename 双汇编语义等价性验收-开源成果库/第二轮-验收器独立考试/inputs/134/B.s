.text
movzbl %ah, %edi
movq $0xff, %rsi
popcntq %rsi, %r9
retq
