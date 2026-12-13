.intel_syntax noprefix
.text
start:
cmp ecx,0xffffffff
je end
lea eax,[rcx+1]
ret
end:
mov eax,ecx
ret
