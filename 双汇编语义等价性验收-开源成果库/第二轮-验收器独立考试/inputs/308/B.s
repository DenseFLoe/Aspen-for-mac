.text
btsl $0xfc, %ecx
movq %rcx, %rax
addb %cl, %ah
retq
