.intel_syntax noprefix
.text
start:
mov eax,DWORD PTR [rdx]
mov DWORD PTR [0x600000],ecx
ret
