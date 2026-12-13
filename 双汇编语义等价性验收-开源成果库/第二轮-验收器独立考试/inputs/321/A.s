.text
shll $0x4, %eax
sarb $0x4, %al
movl %eax, %edx
andl $0xf, %edx
leal (,%rdx,4), %ecx
retq
