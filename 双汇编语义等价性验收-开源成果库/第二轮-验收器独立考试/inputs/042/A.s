.text
movl %eax, %ecx
andl $0xfffffff8, %ecx
cmpb $0xf0, %cl
sete %cl
movzbl %cl, %ecx
shlq $0x2, %rcx
retq
