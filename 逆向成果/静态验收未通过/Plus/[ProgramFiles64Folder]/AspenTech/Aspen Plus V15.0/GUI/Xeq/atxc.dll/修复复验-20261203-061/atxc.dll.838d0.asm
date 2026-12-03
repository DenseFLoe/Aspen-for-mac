movabs rax,0x8000000000000
or rcx,rax
mov [rsp+8],rcx
movsd xmm0,[rsp+8]
ret
int3
int3
int3
bts ecx,0x16
mov [rsp+8],ecx
movss xmm0,[rsp+8]
ret
int3
int3
int3
int3
int3
