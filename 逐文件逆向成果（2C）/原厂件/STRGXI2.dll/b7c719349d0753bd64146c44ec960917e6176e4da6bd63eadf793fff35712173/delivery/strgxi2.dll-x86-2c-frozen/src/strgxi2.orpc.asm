; STRGXI2.dll .orpc executable section reconstruction (Keystone x86-32 real instructions)
; RVA 0x2C2000; VirtualSize/logical code 0x17E; raw size 0x200; original SHA-256 b7c719349d0753bd64146c44ec960917e6176e4da6bd63eadf793fff35712173
; Every logical code byte is represented by real decoded instructions; raw section-alignment padding is db.

push ebp ; @RVA 002C2000 @LEN 01
mov ebp,esp ; @RVA 002C2001 @LEN 02 @ENC swap_rr
sub esp,8 ; @RVA 002C2003 @LEN 03
mov dword ptr [ebp-4],0FFFFFFFFh ; @RVA 002C2006 @LEN 07
push 10h ; @RVA 002C200D @LEN 02
mov eax,4 ; @RVA 002C200F @LEN 05
shl eax,4 ; @RVA 002C2014 @LEN 03
mov ecx,[eax+102C6600h] ; @RVA 002C2017 @LEN 06
mov edx,[ecx+4] ; @RVA 002C201D @LEN 03
push edx ; @RVA 002C2020 @LEN 01
mov eax,[ebp+8] ; @RVA 002C2021 @LEN 03
push eax ; @RVA 002C2024 @LEN 01
call 102786FBh ; @RVA 002C2025 @LEN 05
add esp,0Ch ; @RVA 002C202A @LEN 03
mov [ebp-8],eax ; @RVA 002C202D @LEN 03
cmp dword ptr [ebp-8],0 ; @RVA 002C2030 @LEN 04
jle 102C203Fh ; @RVA 002C2034 @LEN 02
mov dword ptr [ebp-4],8 ; @RVA 002C2036 @LEN 07
jmp 102C2051h ; @RVA 002C203D @LEN 02
cmp dword ptr [ebp-8],0 ; @RVA 002C203F @LEN 04
jne 102C2051h ; @RVA 002C2043 @LEN 02
mov dword ptr [ebp-4],10h ; @RVA 002C2045 @LEN 07
jmp 102C2167h ; @RVA 002C204C @LEN 05
push 10h ; @RVA 002C2051 @LEN 02
mov ecx,[ebp-4] ; @RVA 002C2053 @LEN 03
mov edx,[ecx*4+102C6620h] ; @RVA 002C2056 @LEN 07
mov eax,[edx+4] ; @RVA 002C205D @LEN 03
push eax ; @RVA 002C2060 @LEN 01
mov ecx,[ebp+8] ; @RVA 002C2061 @LEN 03
push ecx ; @RVA 002C2064 @LEN 01
call 102786FBh ; @RVA 002C2065 @LEN 05
add esp,0Ch ; @RVA 002C206A @LEN 03
mov [ebp-8],eax ; @RVA 002C206D @LEN 03
cmp dword ptr [ebp-8],0 ; @RVA 002C2070 @LEN 04
jl 102C208Ah ; @RVA 002C2074 @LEN 02
mov edx,[ebp-4] ; @RVA 002C2076 @LEN 03
add edx,8 ; @RVA 002C2079 @LEN 03
mov [ebp-4],edx ; @RVA 002C207C @LEN 03
cmp dword ptr [ebp-8],0 ; @RVA 002C207F @LEN 04
jne 102C208Ah ; @RVA 002C2083 @LEN 02
jmp 102C2167h ; @RVA 002C2085 @LEN 05
push 10h ; @RVA 002C208A @LEN 02
mov eax,[ebp-4] ; @RVA 002C208C @LEN 03
mov ecx,[eax*4+102C6610h] ; @RVA 002C208F @LEN 07
mov edx,[ecx+4] ; @RVA 002C2096 @LEN 03
push edx ; @RVA 002C2099 @LEN 01
mov eax,[ebp+8] ; @RVA 002C209A @LEN 03
push eax ; @RVA 002C209D @LEN 01
call 102786FBh ; @RVA 002C209E @LEN 05
add esp,0Ch ; @RVA 002C20A3 @LEN 03
mov [ebp-8],eax ; @RVA 002C20A6 @LEN 03
cmp dword ptr [ebp-8],0 ; @RVA 002C20A9 @LEN 04
jl 102C20C3h ; @RVA 002C20AD @LEN 02
mov ecx,[ebp-4] ; @RVA 002C20AF @LEN 03
add ecx,4 ; @RVA 002C20B2 @LEN 03
mov [ebp-4],ecx ; @RVA 002C20B5 @LEN 03
cmp dword ptr [ebp-8],0 ; @RVA 002C20B8 @LEN 04
jne 102C20C3h ; @RVA 002C20BC @LEN 02
jmp 102C2167h ; @RVA 002C20BE @LEN 05
push 10h ; @RVA 002C20C3 @LEN 02
mov edx,[ebp-4] ; @RVA 002C20C5 @LEN 03
mov eax,[edx*4+102C6608h] ; @RVA 002C20C8 @LEN 07
mov ecx,[eax+4] ; @RVA 002C20CF @LEN 03
push ecx ; @RVA 002C20D2 @LEN 01
mov edx,[ebp+8] ; @RVA 002C20D3 @LEN 03
push edx ; @RVA 002C20D6 @LEN 01
call 102786FBh ; @RVA 002C20D7 @LEN 05
add esp,0Ch ; @RVA 002C20DC @LEN 03
mov [ebp-8],eax ; @RVA 002C20DF @LEN 03
cmp dword ptr [ebp-8],0 ; @RVA 002C20E2 @LEN 04
jl 102C20F9h ; @RVA 002C20E6 @LEN 02
mov eax,[ebp-4] ; @RVA 002C20E8 @LEN 03
add eax,2 ; @RVA 002C20EB @LEN 03
mov [ebp-4],eax ; @RVA 002C20EE @LEN 03
cmp dword ptr [ebp-8],0 ; @RVA 002C20F1 @LEN 04
jne 102C20F9h ; @RVA 002C20F5 @LEN 02
jmp 102C2167h ; @RVA 002C20F7 @LEN 02
push 10h ; @RVA 002C20F9 @LEN 02
mov ecx,[ebp-4] ; @RVA 002C20FB @LEN 03
mov edx,[ecx*4+102C6604h] ; @RVA 002C20FE @LEN 07
mov eax,[edx+4] ; @RVA 002C2105 @LEN 03
push eax ; @RVA 002C2108 @LEN 01
mov ecx,[ebp+8] ; @RVA 002C2109 @LEN 03
push ecx ; @RVA 002C210C @LEN 01
call 102786FBh ; @RVA 002C210D @LEN 05
add esp,0Ch ; @RVA 002C2112 @LEN 03
mov [ebp-8],eax ; @RVA 002C2115 @LEN 03
cmp dword ptr [ebp-8],0 ; @RVA 002C2118 @LEN 04
jl 102C212Fh ; @RVA 002C211C @LEN 02
mov edx,[ebp-4] ; @RVA 002C211E @LEN 03
add edx,1 ; @RVA 002C2121 @LEN 03
mov [ebp-4],edx ; @RVA 002C2124 @LEN 03
cmp dword ptr [ebp-8],0 ; @RVA 002C2127 @LEN 04
jne 102C212Fh ; @RVA 002C212B @LEN 02
jmp 102C2167h ; @RVA 002C212D @LEN 02
mov eax,[ebp-4] ; @RVA 002C212F @LEN 03
add eax,1 ; @RVA 002C2132 @LEN 03
mov [ebp-4],eax ; @RVA 002C2135 @LEN 03
cmp dword ptr [ebp-4],18h ; @RVA 002C2138 @LEN 04
jl 102C2140h ; @RVA 002C213C @LEN 02
jmp 102C2176h ; @RVA 002C213E @LEN 02
push 10h ; @RVA 002C2140 @LEN 02
mov ecx,[ebp-4] ; @RVA 002C2142 @LEN 03
mov edx,[ecx*4+102C6600h] ; @RVA 002C2145 @LEN 07
mov eax,[edx+4] ; @RVA 002C214C @LEN 03
push eax ; @RVA 002C214F @LEN 01
mov ecx,[ebp+8] ; @RVA 002C2150 @LEN 03
push ecx ; @RVA 002C2153 @LEN 01
call 102786FBh ; @RVA 002C2154 @LEN 05
add esp,0Ch ; @RVA 002C2159 @LEN 03
mov [ebp-8],eax ; @RVA 002C215C @LEN 03
cmp dword ptr [ebp-8],0 ; @RVA 002C215F @LEN 04
je 102C2167h ; @RVA 002C2163 @LEN 02
jmp 102C2176h ; @RVA 002C2165 @LEN 02
mov edx,[ebp+0Ch] ; @RVA 002C2167 @LEN 03
mov eax,[ebp-4] ; @RVA 002C216A @LEN 03
mov [edx],eax ; @RVA 002C216D @LEN 02
mov eax,1 ; @RVA 002C216F @LEN 05
jmp 102C2178h ; @RVA 002C2174 @LEN 02
xor eax,eax ; @RVA 002C2176 @LEN 02 @ENC swap_rr
mov esp,ebp ; @RVA 002C2178 @LEN 02 @ENC swap_rr
pop ebp ; @RVA 002C217A @LEN 01
ret 8 ; @RVA 002C217B @LEN 03
db 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 ; @RVA 002C217E @RAW PADDING raw_alignment_tail
db 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 ; @RVA 002C218E @RAW PADDING raw_alignment_tail
db 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 ; @RVA 002C219E @RAW PADDING raw_alignment_tail
db 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 ; @RVA 002C21AE @RAW PADDING raw_alignment_tail
db 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 ; @RVA 002C21BE @RAW PADDING raw_alignment_tail
db 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 ; @RVA 002C21CE @RAW PADDING raw_alignment_tail
db 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 ; @RVA 002C21DE @RAW PADDING raw_alignment_tail
db 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 ; @RVA 002C21EE @RAW PADDING raw_alignment_tail
db 0x00, 0x00 ; @RVA 002C21FE @RAW PADDING raw_alignment_tail
