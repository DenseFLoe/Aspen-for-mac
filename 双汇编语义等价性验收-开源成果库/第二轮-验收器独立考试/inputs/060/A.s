.text
movl %eax, %edx
andl $0xfffffffd, %edx
cmpl $0x4, %edx
sete %dl
cmpl $0x8, %eax
sete %al
orl %eax, %edx
retq
