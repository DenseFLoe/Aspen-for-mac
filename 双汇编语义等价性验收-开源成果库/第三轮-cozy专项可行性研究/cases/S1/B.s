.intel_syntax noprefix
.text
start:
mov eax,DWORD PTR [esp+4]
add eax,1
ret 4
