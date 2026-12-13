.intel_syntax noprefix
.text
start:
test ecx,ecx
jz trap
mov eax,ecx
ret
trap:
ud2
