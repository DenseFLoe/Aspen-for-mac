.text
shrb $0x3, %al
movzbl %al, %ecx
movq %rcx, %rax
cltd
idivl %ecx
retq
