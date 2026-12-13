.text
andl $0xf000, %eax
subl $0x6000, %eax
testl $0xffffd000, %eax
setne %al
movzbl %al, %eax
negl %eax
retq
