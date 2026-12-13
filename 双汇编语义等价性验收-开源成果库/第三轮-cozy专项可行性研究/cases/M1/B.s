.intel_syntax noprefix
.text
start:
mov DWORD PTR [0x600000],ecx
mov r8d,DWORD PTR [rdx]
mov eax,r8d
ret
