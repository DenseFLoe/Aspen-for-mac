.text
cmpl $0xffffffff, %eax
sete %al
movzbl %al, %eax
negl %eax
retq
