.text
movq %rax, %rcx
shrb $0x4, %cl
andl $0x1, %ecx
retq
