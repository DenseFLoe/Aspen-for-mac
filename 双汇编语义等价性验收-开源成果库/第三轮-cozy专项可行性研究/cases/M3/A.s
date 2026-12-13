.intel_syntax noprefix
.text
start:
mov DWORD PTR [0x600000],ecx
mov eax,DWORD PTR [rdx]
ret
