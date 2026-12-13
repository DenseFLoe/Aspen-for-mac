.intel_syntax noprefix
.text
start:
cmp ecx,10
jb low
lea eax,[rcx+1]
ret
low:
mov eax,ecx
ret
