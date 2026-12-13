.text
movq %rax, %rsi
movq $0x7fffffffffffffff, %rdx
cmpq %rdx, %rsi
setne %dl
movzbl %dl, %edx
addq %rsi, %rdx
retq
