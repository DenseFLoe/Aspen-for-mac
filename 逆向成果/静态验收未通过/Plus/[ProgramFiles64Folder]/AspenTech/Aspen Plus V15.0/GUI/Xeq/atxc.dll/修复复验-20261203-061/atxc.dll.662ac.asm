mov eax,1
ret
test rdx,rdx
jns 0x00000000000662cc
movabs rcx,0x8000000000000
cmp rax,rcx
jne 0x00000000000662cc
mov eax,4
ret
shr rdx,0x33
not edx
and edx,1
or edx,2
mov eax,edx
ret
