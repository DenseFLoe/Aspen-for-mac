.text
andb $0xfe, %ah
cmpq $0x4, %rax
setne %dl
retq
