.intel_syntax noprefix
.text
start:
test ecx,ecx
jz skip
ud2
skip:
mov eax,ecx
ret
