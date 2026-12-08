mov eax,1
ret
cmp byte ptr [rdx+1],0
jne 0x00000000000772d7
mov eax,2
ret
mov al,[rdx+2]
neg al
sbb rax,rax
neg rax
add rax,3
ret
int3
