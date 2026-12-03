mov [r8],cx
add dword ptr [rdx+0x10],2
lock and dword ptr [rdx+0x14],0xfffffff7
lock or dword ptr [rdx+0x14],1
movzx eax,cx
ret
int3
int3
int3
