.text
sarq $0x6, %rax
testq %rax, %rax
setne %bpl
retq
