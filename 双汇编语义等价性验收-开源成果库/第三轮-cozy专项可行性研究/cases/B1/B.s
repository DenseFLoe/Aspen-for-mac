.intel_syntax noprefix
.text
start:
mov eax,ecx
cmp ecx,10
adc eax,0
xor eax,1
xor eax,1
cmp ecx,10
mov eax,ecx
jb end
inc eax
end:
ret
