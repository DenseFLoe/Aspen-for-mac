mov rdx,rcx
mov rcx,[rcx+0x10]
cmp rcx,[rdx+8]
jne 0x000000000005104f
mov eax,0xffff
ret
movzx eax,word ptr [rcx]
add rcx,2
mov [rdx+0x10],rcx
ret
