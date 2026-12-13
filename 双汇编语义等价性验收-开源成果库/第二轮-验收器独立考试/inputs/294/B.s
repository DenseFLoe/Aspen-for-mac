.text
movslq %ecx, %rdx
bsfl %edx, %r11d
shrq $0xfe, %rdx
retq
