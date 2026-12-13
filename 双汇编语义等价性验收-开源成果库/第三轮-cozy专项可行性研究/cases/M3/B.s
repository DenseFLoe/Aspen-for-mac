.intel_syntax noprefix
.text
start:
test ecx,ecx
jz fail
mov DWORD PTR [0x600000],ecx
mov eax,DWORD PTR [rdx]
ret
fail:
ud2
