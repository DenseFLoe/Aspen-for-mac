.text
andl $0x2, %eax
movl %eax, %ecx
adcq $0xfffffffe, %rax
retq
