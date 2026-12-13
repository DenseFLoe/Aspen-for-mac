.text
rorb $0x1, %ah
adcl $0x1f, %eax
andq $0x1f, %rax
retq
