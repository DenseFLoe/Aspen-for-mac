.intel_syntax noprefix
.text
start:
mov eax,ecx
mov DWORD PTR [0x600000],eax
xor eax,eax
ret
