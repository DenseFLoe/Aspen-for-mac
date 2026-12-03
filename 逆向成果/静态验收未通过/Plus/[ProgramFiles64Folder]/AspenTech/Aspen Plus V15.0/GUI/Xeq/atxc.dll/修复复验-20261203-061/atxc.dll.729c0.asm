test rcx,rcx
je 0x00000000000729e1
lea rax,[rip+0x19784]
cmp rcx,rax
je 0x00000000000729e1
mov eax,1
lock xadd [rcx+0x15c],eax
inc eax
ret
mov eax,0x7fffffff
ret
int3
