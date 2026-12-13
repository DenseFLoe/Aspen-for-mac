.intel_syntax noprefix
.text
start:
mov eax,0x80000000
cdq
mov ecx,-1
idiv ecx
ret
