.text
.intel_syntax noprefix
.balign 32,0x90
stc
add eax,ecx
ret
.balign 32,0x90
stc
and eax,ecx
ret
.balign 32,0x90
stc
cmp eax,ecx
ret
.balign 32,0x90
stc
dec eax
ret
.balign 32,0x90
stc
inc eax
ret
.balign 32,0x90
stc
cmp eax,ecx
ja 1f
mov eax,0
jmp 2f
1: mov eax,1
2: nop
ret
.balign 32,0x90
stc
cmp eax,ecx
jae 1f
mov eax,0
jmp 2f
1: mov eax,1
2: nop
ret
.balign 32,0x90
stc
cmp eax,ecx
jb 1f
mov eax,0
jmp 2f
1: mov eax,1
2: nop
ret
.balign 32,0x90
stc
cmp eax,ecx
jbe 1f
mov eax,0
jmp 2f
1: mov eax,1
2: nop
ret
.balign 32,0x90
stc
cmp eax,ecx
je 1f
mov eax,0
jmp 2f
1: mov eax,1
2: nop
ret
.balign 32,0x90
stc
cmp eax,ecx
jne 1f
mov eax,0
jmp 2f
1: mov eax,1
2: nop
ret
.balign 32,0x90
stc
test eax,eax
mov eax,ecx
ret
.balign 32,0x90
stc
neg eax
ret
.balign 32,0x90
stc
test eax,eax
nop
ret
.balign 32,0x90
stc
test eax,eax
not eax
ret
.balign 32,0x90
stc
or eax,ecx
ret
.balign 32,0x90
stc
sar eax,1
ret
.balign 32,0x90
stc
sar eax,2
ret
.balign 32,0x90
stc
sar eax,3
ret
.balign 32,0x90
stc
sar eax,4
ret
.balign 32,0x90
stc
sar eax,5
ret
.balign 32,0x90
stc
sar eax,6
ret
.balign 32,0x90
stc
sar eax,7
ret
.balign 32,0x90
stc
sar eax,8
ret
.balign 32,0x90
stc
sar eax,9
ret
.balign 32,0x90
stc
sar eax,10
ret
.balign 32,0x90
stc
sar eax,11
ret
.balign 32,0x90
stc
sar eax,12
ret
.balign 32,0x90
stc
sar eax,13
ret
.balign 32,0x90
stc
sar eax,14
ret
.balign 32,0x90
stc
sar eax,15
ret
.balign 32,0x90
stc
sar eax,16
ret
.balign 32,0x90
stc
sar eax,17
ret
.balign 32,0x90
stc
sar eax,18
ret
.balign 32,0x90
stc
sar eax,19
ret
.balign 32,0x90
stc
sar eax,20
ret
.balign 32,0x90
stc
sar eax,21
ret
.balign 32,0x90
stc
sar eax,22
ret
.balign 32,0x90
stc
sar eax,23
ret
.balign 32,0x90
stc
sar eax,24
ret
.balign 32,0x90
stc
sar eax,25
ret
.balign 32,0x90
stc
sar eax,26
ret
.balign 32,0x90
stc
sar eax,27
ret
.balign 32,0x90
stc
sar eax,28
ret
.balign 32,0x90
stc
sar eax,29
ret
.balign 32,0x90
stc
sar eax,30
ret
.balign 32,0x90
stc
sar eax,31
ret
.balign 32,0x90
stc
shl eax,1
ret
.balign 32,0x90
stc
shl eax,2
ret
.balign 32,0x90
stc
shl eax,3
ret
.balign 32,0x90
stc
shl eax,4
ret
.balign 32,0x90
stc
shl eax,5
ret
.balign 32,0x90
stc
shl eax,6
ret
.balign 32,0x90
stc
shl eax,7
ret
.balign 32,0x90
stc
shl eax,8
ret
.balign 32,0x90
stc
shl eax,9
ret
.balign 32,0x90
stc
shl eax,10
ret
.balign 32,0x90
stc
shl eax,11
ret
.balign 32,0x90
stc
shl eax,12
ret
.balign 32,0x90
stc
shl eax,13
ret
.balign 32,0x90
stc
shl eax,14
ret
.balign 32,0x90
stc
shl eax,15
ret
.balign 32,0x90
stc
shl eax,16
ret
.balign 32,0x90
stc
shl eax,17
ret
.balign 32,0x90
stc
shl eax,18
ret
.balign 32,0x90
stc
shl eax,19
ret
.balign 32,0x90
stc
shl eax,20
ret
.balign 32,0x90
stc
shl eax,21
ret
.balign 32,0x90
stc
shl eax,22
ret
.balign 32,0x90
stc
shl eax,23
ret
.balign 32,0x90
stc
shl eax,24
ret
.balign 32,0x90
stc
shl eax,25
ret
.balign 32,0x90
stc
shl eax,26
ret
.balign 32,0x90
stc
shl eax,27
ret
.balign 32,0x90
stc
shl eax,28
ret
.balign 32,0x90
stc
shl eax,29
ret
.balign 32,0x90
stc
shl eax,30
ret
.balign 32,0x90
stc
shl eax,31
ret
.balign 32,0x90
stc
shr eax,1
ret
.balign 32,0x90
stc
shr eax,2
ret
.balign 32,0x90
stc
shr eax,3
ret
.balign 32,0x90
stc
shr eax,4
ret
.balign 32,0x90
stc
shr eax,5
ret
.balign 32,0x90
stc
shr eax,6
ret
.balign 32,0x90
stc
shr eax,7
ret
.balign 32,0x90
stc
shr eax,8
ret
.balign 32,0x90
stc
shr eax,9
ret
.balign 32,0x90
stc
shr eax,10
ret
.balign 32,0x90
stc
shr eax,11
ret
.balign 32,0x90
stc
shr eax,12
ret
.balign 32,0x90
stc
shr eax,13
ret
.balign 32,0x90
stc
shr eax,14
ret
.balign 32,0x90
stc
shr eax,15
ret
.balign 32,0x90
stc
shr eax,16
ret
.balign 32,0x90
stc
shr eax,17
ret
.balign 32,0x90
stc
shr eax,18
ret
.balign 32,0x90
stc
shr eax,19
ret
.balign 32,0x90
stc
shr eax,20
ret
.balign 32,0x90
stc
shr eax,21
ret
.balign 32,0x90
stc
shr eax,22
ret
.balign 32,0x90
stc
shr eax,23
ret
.balign 32,0x90
stc
shr eax,24
ret
.balign 32,0x90
stc
shr eax,25
ret
.balign 32,0x90
stc
shr eax,26
ret
.balign 32,0x90
stc
shr eax,27
ret
.balign 32,0x90
stc
shr eax,28
ret
.balign 32,0x90
stc
shr eax,29
ret
.balign 32,0x90
stc
shr eax,30
ret
.balign 32,0x90
stc
shr eax,31
ret
.balign 32,0x90
stc
sub eax,ecx
ret
.balign 32,0x90
stc
test eax,ecx
ret
.balign 32,0x90
stc
xor eax,ecx
ret
