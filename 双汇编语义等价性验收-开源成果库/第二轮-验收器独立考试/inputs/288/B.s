.text
xchgb %ah, %al
btrw $0xff, %ax
testb $0xfc, %al
retq
