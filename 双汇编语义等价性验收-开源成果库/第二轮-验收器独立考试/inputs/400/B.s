.text
movl $0x20, %eax
xchgl %eax, %ecx
btcq %rcx, %rax
retq
