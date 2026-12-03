jg 0x000000000003afe3
je 0x000000000003b005
test ecx,ecx
je 0x000000000003afff
sub ecx,1
je 0x000000000003afdd
sub ecx,1
jne 0x000000000003aff2
lea eax,[rcx+2]
ret
mov eax,1
ret
sub ecx,6
je 0x000000000003b005
sub ecx,1
je 0x000000000003b005
sub ecx,2
je 0x000000000003b005
sub ecx,1
je 0x000000000003afff
cmp ecx,1
je 0x000000000003b005
xor eax,eax
ret
mov eax,4
ret
mov eax,8
ret
