.intel_syntax noprefix
.text
.globl _p0
_p0:
push edi
mov edi,[esp+8]
mov eax,[edi+24]
add al,[edi+32]
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
mov [edi+40],eax
mov [edi+48],ecx
mov [edi+56],edx
pushfd
pop dword ptr [edi+64]
mov [edi+184],esp
jmp beginP0
.balign 4096,0
.globl beginP0
beginP0:
mov eax,eax
.globl endP0
endP0:
mov [edi+72],eax
mov [edi+80],ecx
mov [edi+88],edx
pushfd
pop dword ptr [edi+96]
pop edi
ret
.globl _p1
_p1:
push edi
mov edi,[esp+8]
mov eax,[edi+24]
add al,[edi+32]
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
mov [edi+40],eax
mov [edi+48],ecx
mov [edi+56],edx
pushfd
pop dword ptr [edi+64]
mov [edi+184],esp
jmp beginP1
.balign 4096,0
.globl beginP1
beginP1:
mov eax,ecx
.globl endP1
endP1:
mov [edi+72],eax
mov [edi+80],ecx
mov [edi+88],edx
pushfd
pop dword ptr [edi+96]
pop edi
ret
.globl _p2
_p2:
push edi
mov edi,[esp+8]
mov eax,[edi+24]
add al,[edi+32]
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
mov [edi+40],eax
mov [edi+48],ecx
mov [edi+56],edx
pushfd
pop dword ptr [edi+64]
mov [edi+184],esp
jmp beginP2
.balign 4096,0
.globl beginP2
beginP2:
mov eax,edx
.globl endP2
endP2:
mov [edi+72],eax
mov [edi+80],ecx
mov [edi+88],edx
pushfd
pop dword ptr [edi+96]
pop edi
ret
.globl _p3
_p3:
push edi
mov edi,[esp+8]
mov eax,[edi+24]
add al,[edi+32]
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
mov [edi+40],eax
mov [edi+48],ecx
mov [edi+56],edx
pushfd
pop dword ptr [edi+64]
mov [edi+184],esp
jmp beginP3
.balign 4096,0
.globl beginP3
beginP3:
mov ecx,eax
.globl endP3
endP3:
mov [edi+72],eax
mov [edi+80],ecx
mov [edi+88],edx
pushfd
pop dword ptr [edi+96]
pop edi
ret
.globl _p4
_p4:
push edi
mov edi,[esp+8]
mov eax,[edi+24]
add al,[edi+32]
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
mov [edi+40],eax
mov [edi+48],ecx
mov [edi+56],edx
pushfd
pop dword ptr [edi+64]
mov [edi+184],esp
jmp beginP4
.balign 4096,0
.globl beginP4
beginP4:
mov ecx,ecx
.globl endP4
endP4:
mov [edi+72],eax
mov [edi+80],ecx
mov [edi+88],edx
pushfd
pop dword ptr [edi+96]
pop edi
ret
.globl _p5
_p5:
push edi
mov edi,[esp+8]
mov eax,[edi+24]
add al,[edi+32]
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
mov [edi+40],eax
mov [edi+48],ecx
mov [edi+56],edx
pushfd
pop dword ptr [edi+64]
mov [edi+184],esp
jmp beginP5
.balign 4096,0
.globl beginP5
beginP5:
mov ecx,edx
.globl endP5
endP5:
mov [edi+72],eax
mov [edi+80],ecx
mov [edi+88],edx
pushfd
pop dword ptr [edi+96]
pop edi
ret
.globl _p6
_p6:
push edi
mov edi,[esp+8]
mov eax,[edi+24]
add al,[edi+32]
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
mov [edi+40],eax
mov [edi+48],ecx
mov [edi+56],edx
pushfd
pop dword ptr [edi+64]
mov [edi+184],esp
jmp beginP6
.balign 4096,0
.globl beginP6
beginP6:
mov edx,eax
.globl endP6
endP6:
mov [edi+72],eax
mov [edi+80],ecx
mov [edi+88],edx
pushfd
pop dword ptr [edi+96]
pop edi
ret
.globl _p7
_p7:
push edi
mov edi,[esp+8]
mov eax,[edi+24]
add al,[edi+32]
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
mov [edi+40],eax
mov [edi+48],ecx
mov [edi+56],edx
pushfd
pop dword ptr [edi+64]
mov [edi+184],esp
jmp beginP7
.balign 4096,0
.globl beginP7
beginP7:
mov edx,ecx
.globl endP7
endP7:
mov [edi+72],eax
mov [edi+80],ecx
mov [edi+88],edx
pushfd
pop dword ptr [edi+96]
pop edi
ret
.globl _p8
_p8:
push edi
mov edi,[esp+8]
mov eax,[edi+24]
add al,[edi+32]
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
mov [edi+40],eax
mov [edi+48],ecx
mov [edi+56],edx
pushfd
pop dword ptr [edi+64]
mov [edi+184],esp
jmp beginP8
.balign 4096,0
.globl beginP8
beginP8:
mov edx,edx
.globl endP8
endP8:
mov [edi+72],eax
mov [edi+80],ecx
mov [edi+88],edx
pushfd
pop dword ptr [edi+96]
pop edi
ret
.globl _p9
_p9:
push edi
mov edi,[esp+8]
mov eax,[edi+24]
add al,[edi+32]
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
mov [edi+40],eax
mov [edi+48],ecx
mov [edi+56],edx
pushfd
pop dword ptr [edi+64]
mov [edi+184],esp
jmp beginP9
.balign 4096,0
.globl beginP9
beginP9:
add eax,eax
.globl endP9
endP9:
mov [edi+72],eax
mov [edi+80],ecx
mov [edi+88],edx
pushfd
pop dword ptr [edi+96]
pop edi
ret
.globl _p10
_p10:
push edi
mov edi,[esp+8]
mov eax,[edi+24]
add al,[edi+32]
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
mov [edi+40],eax
mov [edi+48],ecx
mov [edi+56],edx
pushfd
pop dword ptr [edi+64]
mov [edi+184],esp
jmp beginP10
.balign 4096,0
.globl beginP10
beginP10:
add eax,ecx
.globl endP10
endP10:
mov [edi+72],eax
mov [edi+80],ecx
mov [edi+88],edx
pushfd
pop dword ptr [edi+96]
pop edi
ret
.globl _p11
_p11:
push edi
mov edi,[esp+8]
mov eax,[edi+24]
add al,[edi+32]
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
mov [edi+40],eax
mov [edi+48],ecx
mov [edi+56],edx
pushfd
pop dword ptr [edi+64]
mov [edi+184],esp
jmp beginP11
.balign 4096,0
.globl beginP11
beginP11:
add eax,edx
.globl endP11
endP11:
mov [edi+72],eax
mov [edi+80],ecx
mov [edi+88],edx
pushfd
pop dword ptr [edi+96]
pop edi
ret
.globl _p12
_p12:
push edi
mov edi,[esp+8]
mov eax,[edi+24]
add al,[edi+32]
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
mov [edi+40],eax
mov [edi+48],ecx
mov [edi+56],edx
pushfd
pop dword ptr [edi+64]
mov [edi+184],esp
jmp beginP12
.balign 4096,0
.globl beginP12
beginP12:
add ecx,eax
.globl endP12
endP12:
mov [edi+72],eax
mov [edi+80],ecx
mov [edi+88],edx
pushfd
pop dword ptr [edi+96]
pop edi
ret
.globl _p13
_p13:
push edi
mov edi,[esp+8]
mov eax,[edi+24]
add al,[edi+32]
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
mov [edi+40],eax
mov [edi+48],ecx
mov [edi+56],edx
pushfd
pop dword ptr [edi+64]
mov [edi+184],esp
jmp beginP13
.balign 4096,0
.globl beginP13
beginP13:
add ecx,ecx
.globl endP13
endP13:
mov [edi+72],eax
mov [edi+80],ecx
mov [edi+88],edx
pushfd
pop dword ptr [edi+96]
pop edi
ret
.globl _p14
_p14:
push edi
mov edi,[esp+8]
mov eax,[edi+24]
add al,[edi+32]
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
mov [edi+40],eax
mov [edi+48],ecx
mov [edi+56],edx
pushfd
pop dword ptr [edi+64]
mov [edi+184],esp
jmp beginP14
.balign 4096,0
.globl beginP14
beginP14:
add ecx,edx
.globl endP14
endP14:
mov [edi+72],eax
mov [edi+80],ecx
mov [edi+88],edx
pushfd
pop dword ptr [edi+96]
pop edi
ret
.globl _p15
_p15:
push edi
mov edi,[esp+8]
mov eax,[edi+24]
add al,[edi+32]
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
mov [edi+40],eax
mov [edi+48],ecx
mov [edi+56],edx
pushfd
pop dword ptr [edi+64]
mov [edi+184],esp
jmp beginP15
.balign 4096,0
.globl beginP15
beginP15:
add edx,eax
.globl endP15
endP15:
mov [edi+72],eax
mov [edi+80],ecx
mov [edi+88],edx
pushfd
pop dword ptr [edi+96]
pop edi
ret
.globl _p16
_p16:
push edi
mov edi,[esp+8]
mov eax,[edi+24]
add al,[edi+32]
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
mov [edi+40],eax
mov [edi+48],ecx
mov [edi+56],edx
pushfd
pop dword ptr [edi+64]
mov [edi+184],esp
jmp beginP16
.balign 4096,0
.globl beginP16
beginP16:
add edx,ecx
.globl endP16
endP16:
mov [edi+72],eax
mov [edi+80],ecx
mov [edi+88],edx
pushfd
pop dword ptr [edi+96]
pop edi
ret
.globl _p17
_p17:
push edi
mov edi,[esp+8]
mov eax,[edi+24]
add al,[edi+32]
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
mov [edi+40],eax
mov [edi+48],ecx
mov [edi+56],edx
pushfd
pop dword ptr [edi+64]
mov [edi+184],esp
jmp beginP17
.balign 4096,0
.globl beginP17
beginP17:
add edx,edx
.globl endP17
endP17:
mov [edi+72],eax
mov [edi+80],ecx
mov [edi+88],edx
pushfd
pop dword ptr [edi+96]
pop edi
ret
.globl _p18
_p18:
push edi
mov edi,[esp+8]
mov eax,[edi+24]
add al,[edi+32]
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
mov [edi+40],eax
mov [edi+48],ecx
mov [edi+56],edx
pushfd
pop dword ptr [edi+64]
mov [edi+184],esp
jmp beginP18
.balign 4096,0
.globl beginP18
beginP18:
sub eax,eax
.globl endP18
endP18:
mov [edi+72],eax
mov [edi+80],ecx
mov [edi+88],edx
pushfd
pop dword ptr [edi+96]
pop edi
ret
.globl _p19
_p19:
push edi
mov edi,[esp+8]
mov eax,[edi+24]
add al,[edi+32]
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
mov [edi+40],eax
mov [edi+48],ecx
mov [edi+56],edx
pushfd
pop dword ptr [edi+64]
mov [edi+184],esp
jmp beginP19
.balign 4096,0
.globl beginP19
beginP19:
sub eax,ecx
.globl endP19
endP19:
mov [edi+72],eax
mov [edi+80],ecx
mov [edi+88],edx
pushfd
pop dword ptr [edi+96]
pop edi
ret
.globl _p20
_p20:
push edi
mov edi,[esp+8]
mov eax,[edi+24]
add al,[edi+32]
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
mov [edi+40],eax
mov [edi+48],ecx
mov [edi+56],edx
pushfd
pop dword ptr [edi+64]
mov [edi+184],esp
jmp beginP20
.balign 4096,0
.globl beginP20
beginP20:
sub eax,edx
.globl endP20
endP20:
mov [edi+72],eax
mov [edi+80],ecx
mov [edi+88],edx
pushfd
pop dword ptr [edi+96]
pop edi
ret
.globl _p21
_p21:
push edi
mov edi,[esp+8]
mov eax,[edi+24]
add al,[edi+32]
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
mov [edi+40],eax
mov [edi+48],ecx
mov [edi+56],edx
pushfd
pop dword ptr [edi+64]
mov [edi+184],esp
jmp beginP21
.balign 4096,0
.globl beginP21
beginP21:
sub ecx,eax
.globl endP21
endP21:
mov [edi+72],eax
mov [edi+80],ecx
mov [edi+88],edx
pushfd
pop dword ptr [edi+96]
pop edi
ret
.globl _p22
_p22:
push edi
mov edi,[esp+8]
mov eax,[edi+24]
add al,[edi+32]
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
mov [edi+40],eax
mov [edi+48],ecx
mov [edi+56],edx
pushfd
pop dword ptr [edi+64]
mov [edi+184],esp
jmp beginP22
.balign 4096,0
.globl beginP22
beginP22:
sub ecx,ecx
.globl endP22
endP22:
mov [edi+72],eax
mov [edi+80],ecx
mov [edi+88],edx
pushfd
pop dword ptr [edi+96]
pop edi
ret
.globl _p23
_p23:
push edi
mov edi,[esp+8]
mov eax,[edi+24]
add al,[edi+32]
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
mov [edi+40],eax
mov [edi+48],ecx
mov [edi+56],edx
pushfd
pop dword ptr [edi+64]
mov [edi+184],esp
jmp beginP23
.balign 4096,0
.globl beginP23
beginP23:
sub ecx,edx
.globl endP23
endP23:
mov [edi+72],eax
mov [edi+80],ecx
mov [edi+88],edx
pushfd
pop dword ptr [edi+96]
pop edi
ret
.globl _p24
_p24:
push edi
mov edi,[esp+8]
mov eax,[edi+24]
add al,[edi+32]
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
mov [edi+40],eax
mov [edi+48],ecx
mov [edi+56],edx
pushfd
pop dword ptr [edi+64]
mov [edi+184],esp
jmp beginP24
.balign 4096,0
.globl beginP24
beginP24:
sub edx,eax
.globl endP24
endP24:
mov [edi+72],eax
mov [edi+80],ecx
mov [edi+88],edx
pushfd
pop dword ptr [edi+96]
pop edi
ret
.globl _p25
_p25:
push edi
mov edi,[esp+8]
mov eax,[edi+24]
add al,[edi+32]
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
mov [edi+40],eax
mov [edi+48],ecx
mov [edi+56],edx
pushfd
pop dword ptr [edi+64]
mov [edi+184],esp
jmp beginP25
.balign 4096,0
.globl beginP25
beginP25:
sub edx,ecx
.globl endP25
endP25:
mov [edi+72],eax
mov [edi+80],ecx
mov [edi+88],edx
pushfd
pop dword ptr [edi+96]
pop edi
ret
.globl _p26
_p26:
push edi
mov edi,[esp+8]
mov eax,[edi+24]
add al,[edi+32]
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
mov [edi+40],eax
mov [edi+48],ecx
mov [edi+56],edx
pushfd
pop dword ptr [edi+64]
mov [edi+184],esp
jmp beginP26
.balign 4096,0
.globl beginP26
beginP26:
sub edx,edx
.globl endP26
endP26:
mov [edi+72],eax
mov [edi+80],ecx
mov [edi+88],edx
pushfd
pop dword ptr [edi+96]
pop edi
ret
.globl _p27
_p27:
push edi
mov edi,[esp+8]
mov eax,[edi+24]
add al,[edi+32]
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
mov [edi+40],eax
mov [edi+48],ecx
mov [edi+56],edx
pushfd
pop dword ptr [edi+64]
mov [edi+184],esp
jmp beginP27
.balign 4096,0
.globl beginP27
beginP27:
xor eax,eax
.globl endP27
endP27:
mov [edi+72],eax
mov [edi+80],ecx
mov [edi+88],edx
pushfd
pop dword ptr [edi+96]
pop edi
ret
.globl _p28
_p28:
push edi
mov edi,[esp+8]
mov eax,[edi+24]
add al,[edi+32]
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
mov [edi+40],eax
mov [edi+48],ecx
mov [edi+56],edx
pushfd
pop dword ptr [edi+64]
mov [edi+184],esp
jmp beginP28
.balign 4096,0
.globl beginP28
beginP28:
xor eax,ecx
.globl endP28
endP28:
mov [edi+72],eax
mov [edi+80],ecx
mov [edi+88],edx
pushfd
pop dword ptr [edi+96]
pop edi
ret
.globl _p29
_p29:
push edi
mov edi,[esp+8]
mov eax,[edi+24]
add al,[edi+32]
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
mov [edi+40],eax
mov [edi+48],ecx
mov [edi+56],edx
pushfd
pop dword ptr [edi+64]
mov [edi+184],esp
jmp beginP29
.balign 4096,0
.globl beginP29
beginP29:
xor eax,edx
.globl endP29
endP29:
mov [edi+72],eax
mov [edi+80],ecx
mov [edi+88],edx
pushfd
pop dword ptr [edi+96]
pop edi
ret
.globl _p30
_p30:
push edi
mov edi,[esp+8]
mov eax,[edi+24]
add al,[edi+32]
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
mov [edi+40],eax
mov [edi+48],ecx
mov [edi+56],edx
pushfd
pop dword ptr [edi+64]
mov [edi+184],esp
jmp beginP30
.balign 4096,0
.globl beginP30
beginP30:
xor ecx,eax
.globl endP30
endP30:
mov [edi+72],eax
mov [edi+80],ecx
mov [edi+88],edx
pushfd
pop dword ptr [edi+96]
pop edi
ret
.globl _p31
_p31:
push edi
mov edi,[esp+8]
mov eax,[edi+24]
add al,[edi+32]
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
mov [edi+40],eax
mov [edi+48],ecx
mov [edi+56],edx
pushfd
pop dword ptr [edi+64]
mov [edi+184],esp
jmp beginP31
.balign 4096,0
.globl beginP31
beginP31:
xor ecx,ecx
.globl endP31
endP31:
mov [edi+72],eax
mov [edi+80],ecx
mov [edi+88],edx
pushfd
pop dword ptr [edi+96]
pop edi
ret
.globl _p32
_p32:
push edi
mov edi,[esp+8]
mov eax,[edi+24]
add al,[edi+32]
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
mov [edi+40],eax
mov [edi+48],ecx
mov [edi+56],edx
pushfd
pop dword ptr [edi+64]
mov [edi+184],esp
jmp beginP32
.balign 4096,0
.globl beginP32
beginP32:
xor ecx,edx
.globl endP32
endP32:
mov [edi+72],eax
mov [edi+80],ecx
mov [edi+88],edx
pushfd
pop dword ptr [edi+96]
pop edi
ret
.globl _p33
_p33:
push edi
mov edi,[esp+8]
mov eax,[edi+24]
add al,[edi+32]
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
mov [edi+40],eax
mov [edi+48],ecx
mov [edi+56],edx
pushfd
pop dword ptr [edi+64]
mov [edi+184],esp
jmp beginP33
.balign 4096,0
.globl beginP33
beginP33:
xor edx,eax
.globl endP33
endP33:
mov [edi+72],eax
mov [edi+80],ecx
mov [edi+88],edx
pushfd
pop dword ptr [edi+96]
pop edi
ret
.globl _p34
_p34:
push edi
mov edi,[esp+8]
mov eax,[edi+24]
add al,[edi+32]
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
mov [edi+40],eax
mov [edi+48],ecx
mov [edi+56],edx
pushfd
pop dword ptr [edi+64]
mov [edi+184],esp
jmp beginP34
.balign 4096,0
.globl beginP34
beginP34:
xor edx,ecx
.globl endP34
endP34:
mov [edi+72],eax
mov [edi+80],ecx
mov [edi+88],edx
pushfd
pop dword ptr [edi+96]
pop edi
ret
.globl _p35
_p35:
push edi
mov edi,[esp+8]
mov eax,[edi+24]
add al,[edi+32]
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
mov [edi+40],eax
mov [edi+48],ecx
mov [edi+56],edx
pushfd
pop dword ptr [edi+64]
mov [edi+184],esp
jmp beginP35
.balign 4096,0
.globl beginP35
beginP35:
xor edx,edx
.globl endP35
endP35:
mov [edi+72],eax
mov [edi+80],ecx
mov [edi+88],edx
pushfd
pop dword ptr [edi+96]
pop edi
ret
.globl _p36
_p36:
push edi
mov edi,[esp+8]
mov eax,[edi+24]
add al,[edi+32]
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
mov [edi+40],eax
mov [edi+48],ecx
mov [edi+56],edx
pushfd
pop dword ptr [edi+64]
mov [edi+184],esp
jmp beginP36
.balign 4096,0
.globl beginP36
beginP36:
and eax,eax
.globl endP36
endP36:
mov [edi+72],eax
mov [edi+80],ecx
mov [edi+88],edx
pushfd
pop dword ptr [edi+96]
pop edi
ret
.globl _p37
_p37:
push edi
mov edi,[esp+8]
mov eax,[edi+24]
add al,[edi+32]
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
mov [edi+40],eax
mov [edi+48],ecx
mov [edi+56],edx
pushfd
pop dword ptr [edi+64]
mov [edi+184],esp
jmp beginP37
.balign 4096,0
.globl beginP37
beginP37:
and eax,ecx
.globl endP37
endP37:
mov [edi+72],eax
mov [edi+80],ecx
mov [edi+88],edx
pushfd
pop dword ptr [edi+96]
pop edi
ret
.globl _p38
_p38:
push edi
mov edi,[esp+8]
mov eax,[edi+24]
add al,[edi+32]
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
mov [edi+40],eax
mov [edi+48],ecx
mov [edi+56],edx
pushfd
pop dword ptr [edi+64]
mov [edi+184],esp
jmp beginP38
.balign 4096,0
.globl beginP38
beginP38:
and eax,edx
.globl endP38
endP38:
mov [edi+72],eax
mov [edi+80],ecx
mov [edi+88],edx
pushfd
pop dword ptr [edi+96]
pop edi
ret
.globl _p39
_p39:
push edi
mov edi,[esp+8]
mov eax,[edi+24]
add al,[edi+32]
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
mov [edi+40],eax
mov [edi+48],ecx
mov [edi+56],edx
pushfd
pop dword ptr [edi+64]
mov [edi+184],esp
jmp beginP39
.balign 4096,0
.globl beginP39
beginP39:
and ecx,eax
.globl endP39
endP39:
mov [edi+72],eax
mov [edi+80],ecx
mov [edi+88],edx
pushfd
pop dword ptr [edi+96]
pop edi
ret
.globl _p40
_p40:
push edi
mov edi,[esp+8]
mov eax,[edi+24]
add al,[edi+32]
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
mov [edi+40],eax
mov [edi+48],ecx
mov [edi+56],edx
pushfd
pop dword ptr [edi+64]
mov [edi+184],esp
jmp beginP40
.balign 4096,0
.globl beginP40
beginP40:
and ecx,ecx
.globl endP40
endP40:
mov [edi+72],eax
mov [edi+80],ecx
mov [edi+88],edx
pushfd
pop dword ptr [edi+96]
pop edi
ret
.globl _p41
_p41:
push edi
mov edi,[esp+8]
mov eax,[edi+24]
add al,[edi+32]
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
mov [edi+40],eax
mov [edi+48],ecx
mov [edi+56],edx
pushfd
pop dword ptr [edi+64]
mov [edi+184],esp
jmp beginP41
.balign 4096,0
.globl beginP41
beginP41:
and ecx,edx
.globl endP41
endP41:
mov [edi+72],eax
mov [edi+80],ecx
mov [edi+88],edx
pushfd
pop dword ptr [edi+96]
pop edi
ret
.globl _p42
_p42:
push edi
mov edi,[esp+8]
mov eax,[edi+24]
add al,[edi+32]
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
mov [edi+40],eax
mov [edi+48],ecx
mov [edi+56],edx
pushfd
pop dword ptr [edi+64]
mov [edi+184],esp
jmp beginP42
.balign 4096,0
.globl beginP42
beginP42:
and edx,eax
.globl endP42
endP42:
mov [edi+72],eax
mov [edi+80],ecx
mov [edi+88],edx
pushfd
pop dword ptr [edi+96]
pop edi
ret
.globl _p43
_p43:
push edi
mov edi,[esp+8]
mov eax,[edi+24]
add al,[edi+32]
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
mov [edi+40],eax
mov [edi+48],ecx
mov [edi+56],edx
pushfd
pop dword ptr [edi+64]
mov [edi+184],esp
jmp beginP43
.balign 4096,0
.globl beginP43
beginP43:
and edx,ecx
.globl endP43
endP43:
mov [edi+72],eax
mov [edi+80],ecx
mov [edi+88],edx
pushfd
pop dword ptr [edi+96]
pop edi
ret
.globl _p44
_p44:
push edi
mov edi,[esp+8]
mov eax,[edi+24]
add al,[edi+32]
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
mov [edi+40],eax
mov [edi+48],ecx
mov [edi+56],edx
pushfd
pop dword ptr [edi+64]
mov [edi+184],esp
jmp beginP44
.balign 4096,0
.globl beginP44
beginP44:
and edx,edx
.globl endP44
endP44:
mov [edi+72],eax
mov [edi+80],ecx
mov [edi+88],edx
pushfd
pop dword ptr [edi+96]
pop edi
ret
.globl _p45
_p45:
push edi
mov edi,[esp+8]
mov eax,[edi+24]
add al,[edi+32]
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
mov [edi+40],eax
mov [edi+48],ecx
mov [edi+56],edx
pushfd
pop dword ptr [edi+64]
mov [edi+184],esp
jmp beginP45
.balign 4096,0
.globl beginP45
beginP45:
or eax,eax
.globl endP45
endP45:
mov [edi+72],eax
mov [edi+80],ecx
mov [edi+88],edx
pushfd
pop dword ptr [edi+96]
pop edi
ret
.globl _p46
_p46:
push edi
mov edi,[esp+8]
mov eax,[edi+24]
add al,[edi+32]
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
mov [edi+40],eax
mov [edi+48],ecx
mov [edi+56],edx
pushfd
pop dword ptr [edi+64]
mov [edi+184],esp
jmp beginP46
.balign 4096,0
.globl beginP46
beginP46:
or eax,ecx
.globl endP46
endP46:
mov [edi+72],eax
mov [edi+80],ecx
mov [edi+88],edx
pushfd
pop dword ptr [edi+96]
pop edi
ret
.globl _p47
_p47:
push edi
mov edi,[esp+8]
mov eax,[edi+24]
add al,[edi+32]
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
mov [edi+40],eax
mov [edi+48],ecx
mov [edi+56],edx
pushfd
pop dword ptr [edi+64]
mov [edi+184],esp
jmp beginP47
.balign 4096,0
.globl beginP47
beginP47:
or eax,edx
.globl endP47
endP47:
mov [edi+72],eax
mov [edi+80],ecx
mov [edi+88],edx
pushfd
pop dword ptr [edi+96]
pop edi
ret
.globl _p48
_p48:
push edi
mov edi,[esp+8]
mov eax,[edi+24]
add al,[edi+32]
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
mov [edi+40],eax
mov [edi+48],ecx
mov [edi+56],edx
pushfd
pop dword ptr [edi+64]
mov [edi+184],esp
jmp beginP48
.balign 4096,0
.globl beginP48
beginP48:
or ecx,eax
.globl endP48
endP48:
mov [edi+72],eax
mov [edi+80],ecx
mov [edi+88],edx
pushfd
pop dword ptr [edi+96]
pop edi
ret
.globl _p49
_p49:
push edi
mov edi,[esp+8]
mov eax,[edi+24]
add al,[edi+32]
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
mov [edi+40],eax
mov [edi+48],ecx
mov [edi+56],edx
pushfd
pop dword ptr [edi+64]
mov [edi+184],esp
jmp beginP49
.balign 4096,0
.globl beginP49
beginP49:
or ecx,ecx
.globl endP49
endP49:
mov [edi+72],eax
mov [edi+80],ecx
mov [edi+88],edx
pushfd
pop dword ptr [edi+96]
pop edi
ret
.globl _p50
_p50:
push edi
mov edi,[esp+8]
mov eax,[edi+24]
add al,[edi+32]
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
mov [edi+40],eax
mov [edi+48],ecx
mov [edi+56],edx
pushfd
pop dword ptr [edi+64]
mov [edi+184],esp
jmp beginP50
.balign 4096,0
.globl beginP50
beginP50:
or ecx,edx
.globl endP50
endP50:
mov [edi+72],eax
mov [edi+80],ecx
mov [edi+88],edx
pushfd
pop dword ptr [edi+96]
pop edi
ret
.globl _p51
_p51:
push edi
mov edi,[esp+8]
mov eax,[edi+24]
add al,[edi+32]
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
mov [edi+40],eax
mov [edi+48],ecx
mov [edi+56],edx
pushfd
pop dword ptr [edi+64]
mov [edi+184],esp
jmp beginP51
.balign 4096,0
.globl beginP51
beginP51:
or edx,eax
.globl endP51
endP51:
mov [edi+72],eax
mov [edi+80],ecx
mov [edi+88],edx
pushfd
pop dword ptr [edi+96]
pop edi
ret
.globl _p52
_p52:
push edi
mov edi,[esp+8]
mov eax,[edi+24]
add al,[edi+32]
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
mov [edi+40],eax
mov [edi+48],ecx
mov [edi+56],edx
pushfd
pop dword ptr [edi+64]
mov [edi+184],esp
jmp beginP52
.balign 4096,0
.globl beginP52
beginP52:
or edx,ecx
.globl endP52
endP52:
mov [edi+72],eax
mov [edi+80],ecx
mov [edi+88],edx
pushfd
pop dword ptr [edi+96]
pop edi
ret
.globl _p53
_p53:
push edi
mov edi,[esp+8]
mov eax,[edi+24]
add al,[edi+32]
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
mov [edi+40],eax
mov [edi+48],ecx
mov [edi+56],edx
pushfd
pop dword ptr [edi+64]
mov [edi+184],esp
jmp beginP53
.balign 4096,0
.globl beginP53
beginP53:
or edx,edx
.globl endP53
endP53:
mov [edi+72],eax
mov [edi+80],ecx
mov [edi+88],edx
pushfd
pop dword ptr [edi+96]
pop edi
ret
.globl monitor
monitor:
mov [edi+88],esp
mov [edi+104],eax
mov [edi+112],ecx
mov [edi+120],edx
mov eax,[esp]
mov [edi+96],eax
mov eax,ecx
sub eax,edx
ret
.balign 4096,0
.globl "@leaf0@8"
"@leaf0@8":
.globl beginL0
beginL0:
mov eax,ecx
sub eax,edx
ret
.globl endL0
endL0:
.balign 4096,0
.globl stampL0
stampL0:
mov [edi+184],esp
mov eax,[esp]
mov [edi+176],eax
mov eax,[edi]
.globl jumpL0
jumpL0:
jmp "@leaf0@8"
.globl _call0
_call0:
push edi
mov edi,[esp+8]
sub esp,8
mov [edi+40],esp
mov eax,offset flat:backL0
mov [edi+48],eax
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
pushfd
pop dword ptr [edi+160]
call stampL0
.globl backL0
backL0:
mov [edi+56],esp
mov [edi+64],eax
mov [edi+72],ecx
mov [edi+80],edx
pushfd
pop dword ptr [edi+168]
mov [edi+152],esp
mov eax,offset flat:backM0
mov [edi+128],eax
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
call monitor
.globl backM0
backM0:
mov [edi+136],esp
mov [edi+144],eax
add esp,8
pop edi
ret
.balign 4096,0
.globl "@leaf1@8"
"@leaf1@8":
.globl beginL1
beginL1:
mov eax,ecx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
ret
.globl endL1
endL1:
.balign 4096,0
.globl stampL1
stampL1:
mov [edi+184],esp
mov eax,[esp]
mov [edi+176],eax
mov eax,[edi]
.globl jumpL1
jumpL1:
jmp "@leaf1@8"
.globl _call1
_call1:
push edi
mov edi,[esp+8]
sub esp,8
mov [edi+40],esp
mov eax,offset flat:backL1
mov [edi+48],eax
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
pushfd
pop dword ptr [edi+160]
call stampL1
.globl backL1
backL1:
mov [edi+56],esp
mov [edi+64],eax
mov [edi+72],ecx
mov [edi+80],edx
pushfd
pop dword ptr [edi+168]
mov [edi+152],esp
mov eax,offset flat:backM1
mov [edi+128],eax
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
call monitor
.globl backM1
backM1:
mov [edi+136],esp
mov [edi+144],eax
add esp,8
pop edi
ret
.balign 4096,0
.globl "@leaf2@8"
"@leaf2@8":
.globl beginL2
beginL2:
mov eax,ecx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
ret
.globl endL2
endL2:
.balign 4096,0
.globl stampL2
stampL2:
mov [edi+184],esp
mov eax,[esp]
mov [edi+176],eax
mov eax,[edi]
.globl jumpL2
jumpL2:
jmp "@leaf2@8"
.globl _call2
_call2:
push edi
mov edi,[esp+8]
sub esp,8
mov [edi+40],esp
mov eax,offset flat:backL2
mov [edi+48],eax
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
pushfd
pop dword ptr [edi+160]
call stampL2
.globl backL2
backL2:
mov [edi+56],esp
mov [edi+64],eax
mov [edi+72],ecx
mov [edi+80],edx
pushfd
pop dword ptr [edi+168]
mov [edi+152],esp
mov eax,offset flat:backM2
mov [edi+128],eax
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
call monitor
.globl backM2
backM2:
mov [edi+136],esp
mov [edi+144],eax
add esp,8
pop edi
ret
.balign 4096,0
.globl "@leaf3@8"
"@leaf3@8":
.globl beginL3
beginL3:
mov eax,ecx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
ret
.globl endL3
endL3:
.balign 4096,0
.globl stampL3
stampL3:
mov [edi+184],esp
mov eax,[esp]
mov [edi+176],eax
mov eax,[edi]
.globl jumpL3
jumpL3:
jmp "@leaf3@8"
.globl _call3
_call3:
push edi
mov edi,[esp+8]
sub esp,8
mov [edi+40],esp
mov eax,offset flat:backL3
mov [edi+48],eax
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
pushfd
pop dword ptr [edi+160]
call stampL3
.globl backL3
backL3:
mov [edi+56],esp
mov [edi+64],eax
mov [edi+72],ecx
mov [edi+80],edx
pushfd
pop dword ptr [edi+168]
mov [edi+152],esp
mov eax,offset flat:backM3
mov [edi+128],eax
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
call monitor
.globl backM3
backM3:
mov [edi+136],esp
mov [edi+144],eax
add esp,8
pop edi
ret
.balign 4096,0
.globl "@leaf4@8"
"@leaf4@8":
.globl beginL4
beginL4:
mov eax,ecx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
sub eax,edx
xor eax,ecx
and ecx,ecx
add eax,edx
or edx,edx
add eax,ecx
xor eax,edx
ret
.globl endL4
endL4:
.balign 4096,0
.globl stampL4
stampL4:
mov [edi+184],esp
mov eax,[esp]
mov [edi+176],eax
mov eax,[edi]
.globl jumpL4
jumpL4:
jmp "@leaf4@8"
.globl _call4
_call4:
push edi
mov edi,[esp+8]
sub esp,8
mov [edi+40],esp
mov eax,offset flat:backL4
mov [edi+48],eax
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
pushfd
pop dword ptr [edi+160]
call stampL4
.globl backL4
backL4:
mov [edi+56],esp
mov [edi+64],eax
mov [edi+72],ecx
mov [edi+80],edx
pushfd
pop dword ptr [edi+168]
mov [edi+152],esp
mov eax,offset flat:backM4
mov [edi+128],eax
mov eax,[edi]
mov ecx,[edi+8]
mov edx,[edi+16]
call monitor
.globl backM4
backM4:
mov [edi+136],esp
mov [edi+144],eax
add esp,8
pop edi
ret
