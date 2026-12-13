.intel_syntax noprefix
.text
.globl p0
p0:
mov r11,rcx
mov rax,[r11+24]
add al,[r11+32]
mov rax,[r11]
mov rcx,[r11+8]
mov rdx,[r11+16]
mov [r11+40],rax
mov [r11+48],rcx
mov [r11+56],rdx
pushfq
pop qword ptr [r11+64]
mov [r11+184],rsp
jmp beginP0
.balign 4096,0
.globl beginP0
beginP0:
mov eax,eax
.globl endP0
endP0:
mov [r11+72],rax
mov [r11+80],rcx
mov [r11+88],rdx
pushfq
pop qword ptr [r11+96]
ret
.globl p1
p1:
mov r11,rcx
mov rax,[r11+24]
add al,[r11+32]
mov rax,[r11]
mov rcx,[r11+8]
mov rdx,[r11+16]
mov [r11+40],rax
mov [r11+48],rcx
mov [r11+56],rdx
pushfq
pop qword ptr [r11+64]
mov [r11+184],rsp
jmp beginP1
.balign 4096,0
.globl beginP1
beginP1:
mov eax,ecx
.globl endP1
endP1:
mov [r11+72],rax
mov [r11+80],rcx
mov [r11+88],rdx
pushfq
pop qword ptr [r11+96]
ret
.globl p2
p2:
mov r11,rcx
mov rax,[r11+24]
add al,[r11+32]
mov rax,[r11]
mov rcx,[r11+8]
mov rdx,[r11+16]
mov [r11+40],rax
mov [r11+48],rcx
mov [r11+56],rdx
pushfq
pop qword ptr [r11+64]
mov [r11+184],rsp
jmp beginP2
.balign 4096,0
.globl beginP2
beginP2:
mov eax,edx
.globl endP2
endP2:
mov [r11+72],rax
mov [r11+80],rcx
mov [r11+88],rdx
pushfq
pop qword ptr [r11+96]
ret
.globl p3
p3:
mov r11,rcx
mov rax,[r11+24]
add al,[r11+32]
mov rax,[r11]
mov rcx,[r11+8]
mov rdx,[r11+16]
mov [r11+40],rax
mov [r11+48],rcx
mov [r11+56],rdx
pushfq
pop qword ptr [r11+64]
mov [r11+184],rsp
jmp beginP3
.balign 4096,0
.globl beginP3
beginP3:
mov ecx,eax
.globl endP3
endP3:
mov [r11+72],rax
mov [r11+80],rcx
mov [r11+88],rdx
pushfq
pop qword ptr [r11+96]
ret
.globl p4
p4:
mov r11,rcx
mov rax,[r11+24]
add al,[r11+32]
mov rax,[r11]
mov rcx,[r11+8]
mov rdx,[r11+16]
mov [r11+40],rax
mov [r11+48],rcx
mov [r11+56],rdx
pushfq
pop qword ptr [r11+64]
mov [r11+184],rsp
jmp beginP4
.balign 4096,0
.globl beginP4
beginP4:
mov ecx,ecx
.globl endP4
endP4:
mov [r11+72],rax
mov [r11+80],rcx
mov [r11+88],rdx
pushfq
pop qword ptr [r11+96]
ret
.globl p5
p5:
mov r11,rcx
mov rax,[r11+24]
add al,[r11+32]
mov rax,[r11]
mov rcx,[r11+8]
mov rdx,[r11+16]
mov [r11+40],rax
mov [r11+48],rcx
mov [r11+56],rdx
pushfq
pop qword ptr [r11+64]
mov [r11+184],rsp
jmp beginP5
.balign 4096,0
.globl beginP5
beginP5:
mov ecx,edx
.globl endP5
endP5:
mov [r11+72],rax
mov [r11+80],rcx
mov [r11+88],rdx
pushfq
pop qword ptr [r11+96]
ret
.globl p6
p6:
mov r11,rcx
mov rax,[r11+24]
add al,[r11+32]
mov rax,[r11]
mov rcx,[r11+8]
mov rdx,[r11+16]
mov [r11+40],rax
mov [r11+48],rcx
mov [r11+56],rdx
pushfq
pop qword ptr [r11+64]
mov [r11+184],rsp
jmp beginP6
.balign 4096,0
.globl beginP6
beginP6:
mov edx,eax
.globl endP6
endP6:
mov [r11+72],rax
mov [r11+80],rcx
mov [r11+88],rdx
pushfq
pop qword ptr [r11+96]
ret
.globl p7
p7:
mov r11,rcx
mov rax,[r11+24]
add al,[r11+32]
mov rax,[r11]
mov rcx,[r11+8]
mov rdx,[r11+16]
mov [r11+40],rax
mov [r11+48],rcx
mov [r11+56],rdx
pushfq
pop qword ptr [r11+64]
mov [r11+184],rsp
jmp beginP7
.balign 4096,0
.globl beginP7
beginP7:
mov edx,ecx
.globl endP7
endP7:
mov [r11+72],rax
mov [r11+80],rcx
mov [r11+88],rdx
pushfq
pop qword ptr [r11+96]
ret
.globl p8
p8:
mov r11,rcx
mov rax,[r11+24]
add al,[r11+32]
mov rax,[r11]
mov rcx,[r11+8]
mov rdx,[r11+16]
mov [r11+40],rax
mov [r11+48],rcx
mov [r11+56],rdx
pushfq
pop qword ptr [r11+64]
mov [r11+184],rsp
jmp beginP8
.balign 4096,0
.globl beginP8
beginP8:
mov edx,edx
.globl endP8
endP8:
mov [r11+72],rax
mov [r11+80],rcx
mov [r11+88],rdx
pushfq
pop qword ptr [r11+96]
ret
.globl p9
p9:
mov r11,rcx
mov rax,[r11+24]
add al,[r11+32]
mov rax,[r11]
mov rcx,[r11+8]
mov rdx,[r11+16]
mov [r11+40],rax
mov [r11+48],rcx
mov [r11+56],rdx
pushfq
pop qword ptr [r11+64]
mov [r11+184],rsp
jmp beginP9
.balign 4096,0
.globl beginP9
beginP9:
add eax,eax
.globl endP9
endP9:
mov [r11+72],rax
mov [r11+80],rcx
mov [r11+88],rdx
pushfq
pop qword ptr [r11+96]
ret
.globl p10
p10:
mov r11,rcx
mov rax,[r11+24]
add al,[r11+32]
mov rax,[r11]
mov rcx,[r11+8]
mov rdx,[r11+16]
mov [r11+40],rax
mov [r11+48],rcx
mov [r11+56],rdx
pushfq
pop qword ptr [r11+64]
mov [r11+184],rsp
jmp beginP10
.balign 4096,0
.globl beginP10
beginP10:
add eax,ecx
.globl endP10
endP10:
mov [r11+72],rax
mov [r11+80],rcx
mov [r11+88],rdx
pushfq
pop qword ptr [r11+96]
ret
.globl p11
p11:
mov r11,rcx
mov rax,[r11+24]
add al,[r11+32]
mov rax,[r11]
mov rcx,[r11+8]
mov rdx,[r11+16]
mov [r11+40],rax
mov [r11+48],rcx
mov [r11+56],rdx
pushfq
pop qword ptr [r11+64]
mov [r11+184],rsp
jmp beginP11
.balign 4096,0
.globl beginP11
beginP11:
add eax,edx
.globl endP11
endP11:
mov [r11+72],rax
mov [r11+80],rcx
mov [r11+88],rdx
pushfq
pop qword ptr [r11+96]
ret
.globl p12
p12:
mov r11,rcx
mov rax,[r11+24]
add al,[r11+32]
mov rax,[r11]
mov rcx,[r11+8]
mov rdx,[r11+16]
mov [r11+40],rax
mov [r11+48],rcx
mov [r11+56],rdx
pushfq
pop qword ptr [r11+64]
mov [r11+184],rsp
jmp beginP12
.balign 4096,0
.globl beginP12
beginP12:
add ecx,eax
.globl endP12
endP12:
mov [r11+72],rax
mov [r11+80],rcx
mov [r11+88],rdx
pushfq
pop qword ptr [r11+96]
ret
.globl p13
p13:
mov r11,rcx
mov rax,[r11+24]
add al,[r11+32]
mov rax,[r11]
mov rcx,[r11+8]
mov rdx,[r11+16]
mov [r11+40],rax
mov [r11+48],rcx
mov [r11+56],rdx
pushfq
pop qword ptr [r11+64]
mov [r11+184],rsp
jmp beginP13
.balign 4096,0
.globl beginP13
beginP13:
add ecx,ecx
.globl endP13
endP13:
mov [r11+72],rax
mov [r11+80],rcx
mov [r11+88],rdx
pushfq
pop qword ptr [r11+96]
ret
.globl p14
p14:
mov r11,rcx
mov rax,[r11+24]
add al,[r11+32]
mov rax,[r11]
mov rcx,[r11+8]
mov rdx,[r11+16]
mov [r11+40],rax
mov [r11+48],rcx
mov [r11+56],rdx
pushfq
pop qword ptr [r11+64]
mov [r11+184],rsp
jmp beginP14
.balign 4096,0
.globl beginP14
beginP14:
add ecx,edx
.globl endP14
endP14:
mov [r11+72],rax
mov [r11+80],rcx
mov [r11+88],rdx
pushfq
pop qword ptr [r11+96]
ret
.globl p15
p15:
mov r11,rcx
mov rax,[r11+24]
add al,[r11+32]
mov rax,[r11]
mov rcx,[r11+8]
mov rdx,[r11+16]
mov [r11+40],rax
mov [r11+48],rcx
mov [r11+56],rdx
pushfq
pop qword ptr [r11+64]
mov [r11+184],rsp
jmp beginP15
.balign 4096,0
.globl beginP15
beginP15:
add edx,eax
.globl endP15
endP15:
mov [r11+72],rax
mov [r11+80],rcx
mov [r11+88],rdx
pushfq
pop qword ptr [r11+96]
ret
.globl p16
p16:
mov r11,rcx
mov rax,[r11+24]
add al,[r11+32]
mov rax,[r11]
mov rcx,[r11+8]
mov rdx,[r11+16]
mov [r11+40],rax
mov [r11+48],rcx
mov [r11+56],rdx
pushfq
pop qword ptr [r11+64]
mov [r11+184],rsp
jmp beginP16
.balign 4096,0
.globl beginP16
beginP16:
add edx,ecx
.globl endP16
endP16:
mov [r11+72],rax
mov [r11+80],rcx
mov [r11+88],rdx
pushfq
pop qword ptr [r11+96]
ret
.globl p17
p17:
mov r11,rcx
mov rax,[r11+24]
add al,[r11+32]
mov rax,[r11]
mov rcx,[r11+8]
mov rdx,[r11+16]
mov [r11+40],rax
mov [r11+48],rcx
mov [r11+56],rdx
pushfq
pop qword ptr [r11+64]
mov [r11+184],rsp
jmp beginP17
.balign 4096,0
.globl beginP17
beginP17:
add edx,edx
.globl endP17
endP17:
mov [r11+72],rax
mov [r11+80],rcx
mov [r11+88],rdx
pushfq
pop qword ptr [r11+96]
ret
.globl p18
p18:
mov r11,rcx
mov rax,[r11+24]
add al,[r11+32]
mov rax,[r11]
mov rcx,[r11+8]
mov rdx,[r11+16]
mov [r11+40],rax
mov [r11+48],rcx
mov [r11+56],rdx
pushfq
pop qword ptr [r11+64]
mov [r11+184],rsp
jmp beginP18
.balign 4096,0
.globl beginP18
beginP18:
sub eax,eax
.globl endP18
endP18:
mov [r11+72],rax
mov [r11+80],rcx
mov [r11+88],rdx
pushfq
pop qword ptr [r11+96]
ret
.globl p19
p19:
mov r11,rcx
mov rax,[r11+24]
add al,[r11+32]
mov rax,[r11]
mov rcx,[r11+8]
mov rdx,[r11+16]
mov [r11+40],rax
mov [r11+48],rcx
mov [r11+56],rdx
pushfq
pop qword ptr [r11+64]
mov [r11+184],rsp
jmp beginP19
.balign 4096,0
.globl beginP19
beginP19:
sub eax,ecx
.globl endP19
endP19:
mov [r11+72],rax
mov [r11+80],rcx
mov [r11+88],rdx
pushfq
pop qword ptr [r11+96]
ret
.globl p20
p20:
mov r11,rcx
mov rax,[r11+24]
add al,[r11+32]
mov rax,[r11]
mov rcx,[r11+8]
mov rdx,[r11+16]
mov [r11+40],rax
mov [r11+48],rcx
mov [r11+56],rdx
pushfq
pop qword ptr [r11+64]
mov [r11+184],rsp
jmp beginP20
.balign 4096,0
.globl beginP20
beginP20:
sub eax,edx
.globl endP20
endP20:
mov [r11+72],rax
mov [r11+80],rcx
mov [r11+88],rdx
pushfq
pop qword ptr [r11+96]
ret
.globl p21
p21:
mov r11,rcx
mov rax,[r11+24]
add al,[r11+32]
mov rax,[r11]
mov rcx,[r11+8]
mov rdx,[r11+16]
mov [r11+40],rax
mov [r11+48],rcx
mov [r11+56],rdx
pushfq
pop qword ptr [r11+64]
mov [r11+184],rsp
jmp beginP21
.balign 4096,0
.globl beginP21
beginP21:
sub ecx,eax
.globl endP21
endP21:
mov [r11+72],rax
mov [r11+80],rcx
mov [r11+88],rdx
pushfq
pop qword ptr [r11+96]
ret
.globl p22
p22:
mov r11,rcx
mov rax,[r11+24]
add al,[r11+32]
mov rax,[r11]
mov rcx,[r11+8]
mov rdx,[r11+16]
mov [r11+40],rax
mov [r11+48],rcx
mov [r11+56],rdx
pushfq
pop qword ptr [r11+64]
mov [r11+184],rsp
jmp beginP22
.balign 4096,0
.globl beginP22
beginP22:
sub ecx,ecx
.globl endP22
endP22:
mov [r11+72],rax
mov [r11+80],rcx
mov [r11+88],rdx
pushfq
pop qword ptr [r11+96]
ret
.globl p23
p23:
mov r11,rcx
mov rax,[r11+24]
add al,[r11+32]
mov rax,[r11]
mov rcx,[r11+8]
mov rdx,[r11+16]
mov [r11+40],rax
mov [r11+48],rcx
mov [r11+56],rdx
pushfq
pop qword ptr [r11+64]
mov [r11+184],rsp
jmp beginP23
.balign 4096,0
.globl beginP23
beginP23:
sub ecx,edx
.globl endP23
endP23:
mov [r11+72],rax
mov [r11+80],rcx
mov [r11+88],rdx
pushfq
pop qword ptr [r11+96]
ret
.globl p24
p24:
mov r11,rcx
mov rax,[r11+24]
add al,[r11+32]
mov rax,[r11]
mov rcx,[r11+8]
mov rdx,[r11+16]
mov [r11+40],rax
mov [r11+48],rcx
mov [r11+56],rdx
pushfq
pop qword ptr [r11+64]
mov [r11+184],rsp
jmp beginP24
.balign 4096,0
.globl beginP24
beginP24:
sub edx,eax
.globl endP24
endP24:
mov [r11+72],rax
mov [r11+80],rcx
mov [r11+88],rdx
pushfq
pop qword ptr [r11+96]
ret
.globl p25
p25:
mov r11,rcx
mov rax,[r11+24]
add al,[r11+32]
mov rax,[r11]
mov rcx,[r11+8]
mov rdx,[r11+16]
mov [r11+40],rax
mov [r11+48],rcx
mov [r11+56],rdx
pushfq
pop qword ptr [r11+64]
mov [r11+184],rsp
jmp beginP25
.balign 4096,0
.globl beginP25
beginP25:
sub edx,ecx
.globl endP25
endP25:
mov [r11+72],rax
mov [r11+80],rcx
mov [r11+88],rdx
pushfq
pop qword ptr [r11+96]
ret
.globl p26
p26:
mov r11,rcx
mov rax,[r11+24]
add al,[r11+32]
mov rax,[r11]
mov rcx,[r11+8]
mov rdx,[r11+16]
mov [r11+40],rax
mov [r11+48],rcx
mov [r11+56],rdx
pushfq
pop qword ptr [r11+64]
mov [r11+184],rsp
jmp beginP26
.balign 4096,0
.globl beginP26
beginP26:
sub edx,edx
.globl endP26
endP26:
mov [r11+72],rax
mov [r11+80],rcx
mov [r11+88],rdx
pushfq
pop qword ptr [r11+96]
ret
.globl p27
p27:
mov r11,rcx
mov rax,[r11+24]
add al,[r11+32]
mov rax,[r11]
mov rcx,[r11+8]
mov rdx,[r11+16]
mov [r11+40],rax
mov [r11+48],rcx
mov [r11+56],rdx
pushfq
pop qword ptr [r11+64]
mov [r11+184],rsp
jmp beginP27
.balign 4096,0
.globl beginP27
beginP27:
xor eax,eax
.globl endP27
endP27:
mov [r11+72],rax
mov [r11+80],rcx
mov [r11+88],rdx
pushfq
pop qword ptr [r11+96]
ret
.globl p28
p28:
mov r11,rcx
mov rax,[r11+24]
add al,[r11+32]
mov rax,[r11]
mov rcx,[r11+8]
mov rdx,[r11+16]
mov [r11+40],rax
mov [r11+48],rcx
mov [r11+56],rdx
pushfq
pop qword ptr [r11+64]
mov [r11+184],rsp
jmp beginP28
.balign 4096,0
.globl beginP28
beginP28:
xor eax,ecx
.globl endP28
endP28:
mov [r11+72],rax
mov [r11+80],rcx
mov [r11+88],rdx
pushfq
pop qword ptr [r11+96]
ret
.globl p29
p29:
mov r11,rcx
mov rax,[r11+24]
add al,[r11+32]
mov rax,[r11]
mov rcx,[r11+8]
mov rdx,[r11+16]
mov [r11+40],rax
mov [r11+48],rcx
mov [r11+56],rdx
pushfq
pop qword ptr [r11+64]
mov [r11+184],rsp
jmp beginP29
.balign 4096,0
.globl beginP29
beginP29:
xor eax,edx
.globl endP29
endP29:
mov [r11+72],rax
mov [r11+80],rcx
mov [r11+88],rdx
pushfq
pop qword ptr [r11+96]
ret
.globl p30
p30:
mov r11,rcx
mov rax,[r11+24]
add al,[r11+32]
mov rax,[r11]
mov rcx,[r11+8]
mov rdx,[r11+16]
mov [r11+40],rax
mov [r11+48],rcx
mov [r11+56],rdx
pushfq
pop qword ptr [r11+64]
mov [r11+184],rsp
jmp beginP30
.balign 4096,0
.globl beginP30
beginP30:
xor ecx,eax
.globl endP30
endP30:
mov [r11+72],rax
mov [r11+80],rcx
mov [r11+88],rdx
pushfq
pop qword ptr [r11+96]
ret
.globl p31
p31:
mov r11,rcx
mov rax,[r11+24]
add al,[r11+32]
mov rax,[r11]
mov rcx,[r11+8]
mov rdx,[r11+16]
mov [r11+40],rax
mov [r11+48],rcx
mov [r11+56],rdx
pushfq
pop qword ptr [r11+64]
mov [r11+184],rsp
jmp beginP31
.balign 4096,0
.globl beginP31
beginP31:
xor ecx,ecx
.globl endP31
endP31:
mov [r11+72],rax
mov [r11+80],rcx
mov [r11+88],rdx
pushfq
pop qword ptr [r11+96]
ret
.globl p32
p32:
mov r11,rcx
mov rax,[r11+24]
add al,[r11+32]
mov rax,[r11]
mov rcx,[r11+8]
mov rdx,[r11+16]
mov [r11+40],rax
mov [r11+48],rcx
mov [r11+56],rdx
pushfq
pop qword ptr [r11+64]
mov [r11+184],rsp
jmp beginP32
.balign 4096,0
.globl beginP32
beginP32:
xor ecx,edx
.globl endP32
endP32:
mov [r11+72],rax
mov [r11+80],rcx
mov [r11+88],rdx
pushfq
pop qword ptr [r11+96]
ret
.globl p33
p33:
mov r11,rcx
mov rax,[r11+24]
add al,[r11+32]
mov rax,[r11]
mov rcx,[r11+8]
mov rdx,[r11+16]
mov [r11+40],rax
mov [r11+48],rcx
mov [r11+56],rdx
pushfq
pop qword ptr [r11+64]
mov [r11+184],rsp
jmp beginP33
.balign 4096,0
.globl beginP33
beginP33:
xor edx,eax
.globl endP33
endP33:
mov [r11+72],rax
mov [r11+80],rcx
mov [r11+88],rdx
pushfq
pop qword ptr [r11+96]
ret
.globl p34
p34:
mov r11,rcx
mov rax,[r11+24]
add al,[r11+32]
mov rax,[r11]
mov rcx,[r11+8]
mov rdx,[r11+16]
mov [r11+40],rax
mov [r11+48],rcx
mov [r11+56],rdx
pushfq
pop qword ptr [r11+64]
mov [r11+184],rsp
jmp beginP34
.balign 4096,0
.globl beginP34
beginP34:
xor edx,ecx
.globl endP34
endP34:
mov [r11+72],rax
mov [r11+80],rcx
mov [r11+88],rdx
pushfq
pop qword ptr [r11+96]
ret
.globl p35
p35:
mov r11,rcx
mov rax,[r11+24]
add al,[r11+32]
mov rax,[r11]
mov rcx,[r11+8]
mov rdx,[r11+16]
mov [r11+40],rax
mov [r11+48],rcx
mov [r11+56],rdx
pushfq
pop qword ptr [r11+64]
mov [r11+184],rsp
jmp beginP35
.balign 4096,0
.globl beginP35
beginP35:
xor edx,edx
.globl endP35
endP35:
mov [r11+72],rax
mov [r11+80],rcx
mov [r11+88],rdx
pushfq
pop qword ptr [r11+96]
ret
.globl p36
p36:
mov r11,rcx
mov rax,[r11+24]
add al,[r11+32]
mov rax,[r11]
mov rcx,[r11+8]
mov rdx,[r11+16]
mov [r11+40],rax
mov [r11+48],rcx
mov [r11+56],rdx
pushfq
pop qword ptr [r11+64]
mov [r11+184],rsp
jmp beginP36
.balign 4096,0
.globl beginP36
beginP36:
and eax,eax
.globl endP36
endP36:
mov [r11+72],rax
mov [r11+80],rcx
mov [r11+88],rdx
pushfq
pop qword ptr [r11+96]
ret
.globl p37
p37:
mov r11,rcx
mov rax,[r11+24]
add al,[r11+32]
mov rax,[r11]
mov rcx,[r11+8]
mov rdx,[r11+16]
mov [r11+40],rax
mov [r11+48],rcx
mov [r11+56],rdx
pushfq
pop qword ptr [r11+64]
mov [r11+184],rsp
jmp beginP37
.balign 4096,0
.globl beginP37
beginP37:
and eax,ecx
.globl endP37
endP37:
mov [r11+72],rax
mov [r11+80],rcx
mov [r11+88],rdx
pushfq
pop qword ptr [r11+96]
ret
.globl p38
p38:
mov r11,rcx
mov rax,[r11+24]
add al,[r11+32]
mov rax,[r11]
mov rcx,[r11+8]
mov rdx,[r11+16]
mov [r11+40],rax
mov [r11+48],rcx
mov [r11+56],rdx
pushfq
pop qword ptr [r11+64]
mov [r11+184],rsp
jmp beginP38
.balign 4096,0
.globl beginP38
beginP38:
and eax,edx
.globl endP38
endP38:
mov [r11+72],rax
mov [r11+80],rcx
mov [r11+88],rdx
pushfq
pop qword ptr [r11+96]
ret
.globl p39
p39:
mov r11,rcx
mov rax,[r11+24]
add al,[r11+32]
mov rax,[r11]
mov rcx,[r11+8]
mov rdx,[r11+16]
mov [r11+40],rax
mov [r11+48],rcx
mov [r11+56],rdx
pushfq
pop qword ptr [r11+64]
mov [r11+184],rsp
jmp beginP39
.balign 4096,0
.globl beginP39
beginP39:
and ecx,eax
.globl endP39
endP39:
mov [r11+72],rax
mov [r11+80],rcx
mov [r11+88],rdx
pushfq
pop qword ptr [r11+96]
ret
.globl p40
p40:
mov r11,rcx
mov rax,[r11+24]
add al,[r11+32]
mov rax,[r11]
mov rcx,[r11+8]
mov rdx,[r11+16]
mov [r11+40],rax
mov [r11+48],rcx
mov [r11+56],rdx
pushfq
pop qword ptr [r11+64]
mov [r11+184],rsp
jmp beginP40
.balign 4096,0
.globl beginP40
beginP40:
and ecx,ecx
.globl endP40
endP40:
mov [r11+72],rax
mov [r11+80],rcx
mov [r11+88],rdx
pushfq
pop qword ptr [r11+96]
ret
.globl p41
p41:
mov r11,rcx
mov rax,[r11+24]
add al,[r11+32]
mov rax,[r11]
mov rcx,[r11+8]
mov rdx,[r11+16]
mov [r11+40],rax
mov [r11+48],rcx
mov [r11+56],rdx
pushfq
pop qword ptr [r11+64]
mov [r11+184],rsp
jmp beginP41
.balign 4096,0
.globl beginP41
beginP41:
and ecx,edx
.globl endP41
endP41:
mov [r11+72],rax
mov [r11+80],rcx
mov [r11+88],rdx
pushfq
pop qword ptr [r11+96]
ret
.globl p42
p42:
mov r11,rcx
mov rax,[r11+24]
add al,[r11+32]
mov rax,[r11]
mov rcx,[r11+8]
mov rdx,[r11+16]
mov [r11+40],rax
mov [r11+48],rcx
mov [r11+56],rdx
pushfq
pop qword ptr [r11+64]
mov [r11+184],rsp
jmp beginP42
.balign 4096,0
.globl beginP42
beginP42:
and edx,eax
.globl endP42
endP42:
mov [r11+72],rax
mov [r11+80],rcx
mov [r11+88],rdx
pushfq
pop qword ptr [r11+96]
ret
.globl p43
p43:
mov r11,rcx
mov rax,[r11+24]
add al,[r11+32]
mov rax,[r11]
mov rcx,[r11+8]
mov rdx,[r11+16]
mov [r11+40],rax
mov [r11+48],rcx
mov [r11+56],rdx
pushfq
pop qword ptr [r11+64]
mov [r11+184],rsp
jmp beginP43
.balign 4096,0
.globl beginP43
beginP43:
and edx,ecx
.globl endP43
endP43:
mov [r11+72],rax
mov [r11+80],rcx
mov [r11+88],rdx
pushfq
pop qword ptr [r11+96]
ret
.globl p44
p44:
mov r11,rcx
mov rax,[r11+24]
add al,[r11+32]
mov rax,[r11]
mov rcx,[r11+8]
mov rdx,[r11+16]
mov [r11+40],rax
mov [r11+48],rcx
mov [r11+56],rdx
pushfq
pop qword ptr [r11+64]
mov [r11+184],rsp
jmp beginP44
.balign 4096,0
.globl beginP44
beginP44:
and edx,edx
.globl endP44
endP44:
mov [r11+72],rax
mov [r11+80],rcx
mov [r11+88],rdx
pushfq
pop qword ptr [r11+96]
ret
.globl p45
p45:
mov r11,rcx
mov rax,[r11+24]
add al,[r11+32]
mov rax,[r11]
mov rcx,[r11+8]
mov rdx,[r11+16]
mov [r11+40],rax
mov [r11+48],rcx
mov [r11+56],rdx
pushfq
pop qword ptr [r11+64]
mov [r11+184],rsp
jmp beginP45
.balign 4096,0
.globl beginP45
beginP45:
or eax,eax
.globl endP45
endP45:
mov [r11+72],rax
mov [r11+80],rcx
mov [r11+88],rdx
pushfq
pop qword ptr [r11+96]
ret
.globl p46
p46:
mov r11,rcx
mov rax,[r11+24]
add al,[r11+32]
mov rax,[r11]
mov rcx,[r11+8]
mov rdx,[r11+16]
mov [r11+40],rax
mov [r11+48],rcx
mov [r11+56],rdx
pushfq
pop qword ptr [r11+64]
mov [r11+184],rsp
jmp beginP46
.balign 4096,0
.globl beginP46
beginP46:
or eax,ecx
.globl endP46
endP46:
mov [r11+72],rax
mov [r11+80],rcx
mov [r11+88],rdx
pushfq
pop qword ptr [r11+96]
ret
.globl p47
p47:
mov r11,rcx
mov rax,[r11+24]
add al,[r11+32]
mov rax,[r11]
mov rcx,[r11+8]
mov rdx,[r11+16]
mov [r11+40],rax
mov [r11+48],rcx
mov [r11+56],rdx
pushfq
pop qword ptr [r11+64]
mov [r11+184],rsp
jmp beginP47
.balign 4096,0
.globl beginP47
beginP47:
or eax,edx
.globl endP47
endP47:
mov [r11+72],rax
mov [r11+80],rcx
mov [r11+88],rdx
pushfq
pop qword ptr [r11+96]
ret
.globl p48
p48:
mov r11,rcx
mov rax,[r11+24]
add al,[r11+32]
mov rax,[r11]
mov rcx,[r11+8]
mov rdx,[r11+16]
mov [r11+40],rax
mov [r11+48],rcx
mov [r11+56],rdx
pushfq
pop qword ptr [r11+64]
mov [r11+184],rsp
jmp beginP48
.balign 4096,0
.globl beginP48
beginP48:
or ecx,eax
.globl endP48
endP48:
mov [r11+72],rax
mov [r11+80],rcx
mov [r11+88],rdx
pushfq
pop qword ptr [r11+96]
ret
.globl p49
p49:
mov r11,rcx
mov rax,[r11+24]
add al,[r11+32]
mov rax,[r11]
mov rcx,[r11+8]
mov rdx,[r11+16]
mov [r11+40],rax
mov [r11+48],rcx
mov [r11+56],rdx
pushfq
pop qword ptr [r11+64]
mov [r11+184],rsp
jmp beginP49
.balign 4096,0
.globl beginP49
beginP49:
or ecx,ecx
.globl endP49
endP49:
mov [r11+72],rax
mov [r11+80],rcx
mov [r11+88],rdx
pushfq
pop qword ptr [r11+96]
ret
.globl p50
p50:
mov r11,rcx
mov rax,[r11+24]
add al,[r11+32]
mov rax,[r11]
mov rcx,[r11+8]
mov rdx,[r11+16]
mov [r11+40],rax
mov [r11+48],rcx
mov [r11+56],rdx
pushfq
pop qword ptr [r11+64]
mov [r11+184],rsp
jmp beginP50
.balign 4096,0
.globl beginP50
beginP50:
or ecx,edx
.globl endP50
endP50:
mov [r11+72],rax
mov [r11+80],rcx
mov [r11+88],rdx
pushfq
pop qword ptr [r11+96]
ret
.globl p51
p51:
mov r11,rcx
mov rax,[r11+24]
add al,[r11+32]
mov rax,[r11]
mov rcx,[r11+8]
mov rdx,[r11+16]
mov [r11+40],rax
mov [r11+48],rcx
mov [r11+56],rdx
pushfq
pop qword ptr [r11+64]
mov [r11+184],rsp
jmp beginP51
.balign 4096,0
.globl beginP51
beginP51:
or edx,eax
.globl endP51
endP51:
mov [r11+72],rax
mov [r11+80],rcx
mov [r11+88],rdx
pushfq
pop qword ptr [r11+96]
ret
.globl p52
p52:
mov r11,rcx
mov rax,[r11+24]
add al,[r11+32]
mov rax,[r11]
mov rcx,[r11+8]
mov rdx,[r11+16]
mov [r11+40],rax
mov [r11+48],rcx
mov [r11+56],rdx
pushfq
pop qword ptr [r11+64]
mov [r11+184],rsp
jmp beginP52
.balign 4096,0
.globl beginP52
beginP52:
or edx,ecx
.globl endP52
endP52:
mov [r11+72],rax
mov [r11+80],rcx
mov [r11+88],rdx
pushfq
pop qword ptr [r11+96]
ret
.globl p53
p53:
mov r11,rcx
mov rax,[r11+24]
add al,[r11+32]
mov rax,[r11]
mov rcx,[r11+8]
mov rdx,[r11+16]
mov [r11+40],rax
mov [r11+48],rcx
mov [r11+56],rdx
pushfq
pop qword ptr [r11+64]
mov [r11+184],rsp
jmp beginP53
.balign 4096,0
.globl beginP53
beginP53:
or edx,edx
.globl endP53
endP53:
mov [r11+72],rax
mov [r11+80],rcx
mov [r11+88],rdx
pushfq
pop qword ptr [r11+96]
ret
.globl monitor
monitor:
mov [rdi+88],rsp
mov [rdi+104],rax
mov [rdi+112],rcx
mov [rdi+120],rdx
mov rax,[rsp]
mov [rdi+96],rax
mov [rsp+8],rcx
mov [rsp+16],rdx
mov [rsp+24],rax
mov [rsp+32],rax
mov eax,ecx
sub eax,edx
ret
.balign 4096,0
.globl leaf0
leaf0:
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
mov [rdi+184],rsp
mov rax,[rsp]
mov [rdi+176],rax
mov rax,[rdi]
.globl jumpL0
jumpL0:
jmp leaf0
.seh_proc call0
.globl call0
call0:
push rdi
.seh_pushreg rdi
sub rsp,32
.seh_stackalloc 32
.seh_endprologue
mov rdi,rcx
mov [rdi+40],rsp
lea rax,[rip+backL0]
mov [rdi+48],rax
mov rax,[rdi]
mov rcx,[rdi+8]
mov rdx,[rdi+16]
pushfq
pop qword ptr [rdi+160]
call stampL0
.globl backL0
backL0:
mov [rdi+56],rsp
mov [rdi+64],rax
mov [rdi+72],rcx
mov [rdi+80],rdx
pushfq
pop qword ptr [rdi+168]
mov [rdi+152],rsp
lea rax,[rip+backM0]
mov [rdi+128],rax
mov rax,[rdi]
mov rcx,[rdi+8]
mov rdx,[rdi+16]
call monitor
.globl backM0
backM0:
mov [rdi+136],rsp
mov [rdi+144],rax
add rsp,32
pop rdi
ret
.seh_endproc
.balign 4096,0
.globl leaf1
leaf1:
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
mov [rdi+184],rsp
mov rax,[rsp]
mov [rdi+176],rax
mov rax,[rdi]
.globl jumpL1
jumpL1:
jmp leaf1
.seh_proc call1
.globl call1
call1:
push rdi
.seh_pushreg rdi
sub rsp,32
.seh_stackalloc 32
.seh_endprologue
mov rdi,rcx
mov [rdi+40],rsp
lea rax,[rip+backL1]
mov [rdi+48],rax
mov rax,[rdi]
mov rcx,[rdi+8]
mov rdx,[rdi+16]
pushfq
pop qword ptr [rdi+160]
call stampL1
.globl backL1
backL1:
mov [rdi+56],rsp
mov [rdi+64],rax
mov [rdi+72],rcx
mov [rdi+80],rdx
pushfq
pop qword ptr [rdi+168]
mov [rdi+152],rsp
lea rax,[rip+backM1]
mov [rdi+128],rax
mov rax,[rdi]
mov rcx,[rdi+8]
mov rdx,[rdi+16]
call monitor
.globl backM1
backM1:
mov [rdi+136],rsp
mov [rdi+144],rax
add rsp,32
pop rdi
ret
.seh_endproc
.balign 4096,0
.globl leaf2
leaf2:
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
mov [rdi+184],rsp
mov rax,[rsp]
mov [rdi+176],rax
mov rax,[rdi]
.globl jumpL2
jumpL2:
jmp leaf2
.seh_proc call2
.globl call2
call2:
push rdi
.seh_pushreg rdi
sub rsp,32
.seh_stackalloc 32
.seh_endprologue
mov rdi,rcx
mov [rdi+40],rsp
lea rax,[rip+backL2]
mov [rdi+48],rax
mov rax,[rdi]
mov rcx,[rdi+8]
mov rdx,[rdi+16]
pushfq
pop qword ptr [rdi+160]
call stampL2
.globl backL2
backL2:
mov [rdi+56],rsp
mov [rdi+64],rax
mov [rdi+72],rcx
mov [rdi+80],rdx
pushfq
pop qword ptr [rdi+168]
mov [rdi+152],rsp
lea rax,[rip+backM2]
mov [rdi+128],rax
mov rax,[rdi]
mov rcx,[rdi+8]
mov rdx,[rdi+16]
call monitor
.globl backM2
backM2:
mov [rdi+136],rsp
mov [rdi+144],rax
add rsp,32
pop rdi
ret
.seh_endproc
.balign 4096,0
.globl leaf3
leaf3:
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
mov [rdi+184],rsp
mov rax,[rsp]
mov [rdi+176],rax
mov rax,[rdi]
.globl jumpL3
jumpL3:
jmp leaf3
.seh_proc call3
.globl call3
call3:
push rdi
.seh_pushreg rdi
sub rsp,32
.seh_stackalloc 32
.seh_endprologue
mov rdi,rcx
mov [rdi+40],rsp
lea rax,[rip+backL3]
mov [rdi+48],rax
mov rax,[rdi]
mov rcx,[rdi+8]
mov rdx,[rdi+16]
pushfq
pop qword ptr [rdi+160]
call stampL3
.globl backL3
backL3:
mov [rdi+56],rsp
mov [rdi+64],rax
mov [rdi+72],rcx
mov [rdi+80],rdx
pushfq
pop qword ptr [rdi+168]
mov [rdi+152],rsp
lea rax,[rip+backM3]
mov [rdi+128],rax
mov rax,[rdi]
mov rcx,[rdi+8]
mov rdx,[rdi+16]
call monitor
.globl backM3
backM3:
mov [rdi+136],rsp
mov [rdi+144],rax
add rsp,32
pop rdi
ret
.seh_endproc
.balign 4096,0
.globl leaf4
leaf4:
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
mov [rdi+184],rsp
mov rax,[rsp]
mov [rdi+176],rax
mov rax,[rdi]
.globl jumpL4
jumpL4:
jmp leaf4
.seh_proc call4
.globl call4
call4:
push rdi
.seh_pushreg rdi
sub rsp,32
.seh_stackalloc 32
.seh_endprologue
mov rdi,rcx
mov [rdi+40],rsp
lea rax,[rip+backL4]
mov [rdi+48],rax
mov rax,[rdi]
mov rcx,[rdi+8]
mov rdx,[rdi+16]
pushfq
pop qword ptr [rdi+160]
call stampL4
.globl backL4
backL4:
mov [rdi+56],rsp
mov [rdi+64],rax
mov [rdi+72],rcx
mov [rdi+80],rdx
pushfq
pop qword ptr [rdi+168]
mov [rdi+152],rsp
lea rax,[rip+backM4]
mov [rdi+128],rax
mov rax,[rdi]
mov rcx,[rdi+8]
mov rdx,[rdi+16]
call monitor
.globl backM4
backM4:
mov [rdi+136],rsp
mov [rdi+144],rax
add rsp,32
pop rdi
ret
.seh_endproc
