.text
andw $0xfff0, %ax
xchgb %al, %ah
shrb $0xfd, %al
retq
