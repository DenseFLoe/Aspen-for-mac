sub ecx,6
je 0x0000000000054847
sub ecx,1
je 0x0000000000054847
sub ecx,2
je 0x0000000000054841
cmp ecx,1
je 0x0000000000054847
xor eax,eax
ret
mov eax,4
ret
mov eax,8
ret
