.text
movsbw %al, %dx
shll $0x8, %eax
xchgb %al, %dl
retq
