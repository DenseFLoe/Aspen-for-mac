.intel_syntax noprefix
.text
start:
mov eax,ecx
cdq
mov r8d,-1
idiv r8d
ret
