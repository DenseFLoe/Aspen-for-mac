mov rax,[rcx+0x18]
movsx edx,byte ptr [rax]
inc rax
mov [rcx+0x18],rax
cmp rax,[rcx+8]
jne 0x000000000000101b
mov rax,[rcx]
mov [rcx+0x18],rax
dec dword ptr [rcx+0x24]
mov eax,edx
ret
