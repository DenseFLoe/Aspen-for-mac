; STRGXI2.dll .orpc reconstruction (x64 MASM / ml64 syntax, 64-bit flat model)
; Original complete file SHA-256: 762fa3d56472d919892ef90a8a1a754f59eb2a4b9bd3f6f5ac6b979d4e98fdc0
; Section .orpc: RVA 0x003C9000, VirtualSize 0x1E7, raw offset 0x3C8200, raw size 0x200
; Code instructions were decoded with iced-x86 1.21.0 at IDA-exported item boundaries. Inline tables and
; padding that are not instructions are lossless db directives with RVA comments. Build-time EXTERN
; symbols are resolved by build.py; they are not runtime imported symbols.

EXTERN L_00370910:PROC    ; branch target RVA 00370910 in another executable section
EXTERN mem_rva_003D2010:QWORD    ; RIP-relative target RVA 003D2010

.code

    mov qword ptr [rsp+10h],rdx    ; RVA 003C9000 len 5 bytes
    mov qword ptr [rsp+8],rcx    ; RVA 003C9005 len 5 bytes
    sub rsp,38h    ; RVA 003C900A len 4 bytes
    mov dword ptr [rsp+20h],0FFFFFFFFh    ; RVA 003C900E len 8 bytes
    mov eax,8    ; RVA 003C9016 len 5 bytes
    imul rax,rax, 16    ; RVA 003C901B len 4 bytes
    lea rcx,[mem_rva_003D2010]    ; RVA 003C901F len 7 bytes
    mov rax,qword ptr [rcx+rax]    ; RVA 003C9026 len 4 bytes
    mov r8d,10h    ; RVA 003C902A len 6 bytes
    mov rdx,qword ptr [rax+8]    ; RVA 003C9030 len 4 bytes
    mov rcx,qword ptr [rsp+40h]    ; RVA 003C9034 len 5 bytes
    call L_00370910    ; RVA 003C9039 len 5 bytes
    mov dword ptr [rsp+24h],eax    ; RVA 003C903E len 4 bytes
    cmp dword ptr [rsp+24h],0    ; RVA 003C9042 len 5 bytes
    jle short L_003C9053    ; RVA 003C9047 len 2 bytes
    mov dword ptr [rsp+20h],8    ; RVA 003C9049 len 8 bytes
    jmp short L_003C9067    ; RVA 003C9051 len 2 bytes
L_003C9053:
    cmp dword ptr [rsp+24h],0    ; RVA 003C9053 len 5 bytes
    jne short L_003C9067    ; RVA 003C9058 len 2 bytes
    mov dword ptr [rsp+20h],10h    ; RVA 003C905A len 8 bytes
    jmp near ptr L_003C91CE    ; RVA 003C9062 len 5 bytes
L_003C9067:
    mov eax,dword ptr [rsp+20h]    ; RVA 003C9067 len 4 bytes
    add eax,8    ; RVA 003C906B len 3 bytes
    cdqe    ; RVA 003C906E len 2 bytes
    lea rcx,[mem_rva_003D2010]    ; RVA 003C9070 len 7 bytes
    mov rax,qword ptr [rcx+rax*8]    ; RVA 003C9077 len 4 bytes
    mov r8d,10h    ; RVA 003C907B len 6 bytes
    mov rdx,qword ptr [rax+8]    ; RVA 003C9081 len 4 bytes
    mov rcx,qword ptr [rsp+40h]    ; RVA 003C9085 len 5 bytes
    call L_00370910    ; RVA 003C908A len 5 bytes
    mov dword ptr [rsp+24h],eax    ; RVA 003C908F len 4 bytes
    cmp dword ptr [rsp+24h],0    ; RVA 003C9093 len 5 bytes
    jl short L_003C90B1    ; RVA 003C9098 len 2 bytes
    mov eax,dword ptr [rsp+20h]    ; RVA 003C909A len 4 bytes
    add eax,8    ; RVA 003C909E len 3 bytes
    mov dword ptr [rsp+20h],eax    ; RVA 003C90A1 len 4 bytes
    cmp dword ptr [rsp+24h],0    ; RVA 003C90A5 len 5 bytes
    jne short L_003C90B1    ; RVA 003C90AA len 2 bytes
    jmp near ptr L_003C91CE    ; RVA 003C90AC len 5 bytes
L_003C90B1:
    mov eax,dword ptr [rsp+20h]    ; RVA 003C90B1 len 4 bytes
    add eax,4    ; RVA 003C90B5 len 3 bytes
    cdqe    ; RVA 003C90B8 len 2 bytes
    lea rcx,[mem_rva_003D2010]    ; RVA 003C90BA len 7 bytes
    mov rax,qword ptr [rcx+rax*8]    ; RVA 003C90C1 len 4 bytes
    mov r8d,10h    ; RVA 003C90C5 len 6 bytes
    mov rdx,qword ptr [rax+8]    ; RVA 003C90CB len 4 bytes
    mov rcx,qword ptr [rsp+40h]    ; RVA 003C90CF len 5 bytes
    call L_00370910    ; RVA 003C90D4 len 5 bytes
    mov dword ptr [rsp+24h],eax    ; RVA 003C90D9 len 4 bytes
    cmp dword ptr [rsp+24h],0    ; RVA 003C90DD len 5 bytes
    jl short L_003C90FB    ; RVA 003C90E2 len 2 bytes
    mov eax,dword ptr [rsp+20h]    ; RVA 003C90E4 len 4 bytes
    add eax,4    ; RVA 003C90E8 len 3 bytes
    mov dword ptr [rsp+20h],eax    ; RVA 003C90EB len 4 bytes
    cmp dword ptr [rsp+24h],0    ; RVA 003C90EF len 5 bytes
    jne short L_003C90FB    ; RVA 003C90F4 len 2 bytes
    jmp near ptr L_003C91CE    ; RVA 003C90F6 len 5 bytes
L_003C90FB:
    mov eax,dword ptr [rsp+20h]    ; RVA 003C90FB len 4 bytes
    add eax,2    ; RVA 003C90FF len 3 bytes
    cdqe    ; RVA 003C9102 len 2 bytes
    lea rcx,[mem_rva_003D2010]    ; RVA 003C9104 len 7 bytes
    mov rax,qword ptr [rcx+rax*8]    ; RVA 003C910B len 4 bytes
    mov r8d,10h    ; RVA 003C910F len 6 bytes
    mov rdx,qword ptr [rax+8]    ; RVA 003C9115 len 4 bytes
    mov rcx,qword ptr [rsp+40h]    ; RVA 003C9119 len 5 bytes
    call L_00370910    ; RVA 003C911E len 5 bytes
    mov dword ptr [rsp+24h],eax    ; RVA 003C9123 len 4 bytes
    cmp dword ptr [rsp+24h],0    ; RVA 003C9127 len 5 bytes
    jl short L_003C9145    ; RVA 003C912C len 2 bytes
    mov eax,dword ptr [rsp+20h]    ; RVA 003C912E len 4 bytes
    add eax,2    ; RVA 003C9132 len 3 bytes
    mov dword ptr [rsp+20h],eax    ; RVA 003C9135 len 4 bytes
    cmp dword ptr [rsp+24h],0    ; RVA 003C9139 len 5 bytes
    jne short L_003C9145    ; RVA 003C913E len 2 bytes
    jmp near ptr L_003C91CE    ; RVA 003C9140 len 5 bytes
L_003C9145:
    mov eax,dword ptr [rsp+20h]    ; RVA 003C9145 len 4 bytes
    inc eax    ; RVA 003C9149 len 2 bytes
    cdqe    ; RVA 003C914B len 2 bytes
    lea rcx,[mem_rva_003D2010]    ; RVA 003C914D len 7 bytes
    mov rax,qword ptr [rcx+rax*8]    ; RVA 003C9154 len 4 bytes
    mov r8d,10h    ; RVA 003C9158 len 6 bytes
    mov rdx,qword ptr [rax+8]    ; RVA 003C915E len 4 bytes
    mov rcx,qword ptr [rsp+40h]    ; RVA 003C9162 len 5 bytes
    call L_00370910    ; RVA 003C9167 len 5 bytes
    mov dword ptr [rsp+24h],eax    ; RVA 003C916C len 4 bytes
    cmp dword ptr [rsp+24h],0    ; RVA 003C9170 len 5 bytes
    jl short L_003C918A    ; RVA 003C9175 len 2 bytes
    mov eax,dword ptr [rsp+20h]    ; RVA 003C9177 len 4 bytes
    inc eax    ; RVA 003C917B len 2 bytes
    mov dword ptr [rsp+20h],eax    ; RVA 003C917D len 4 bytes
    cmp dword ptr [rsp+24h],0    ; RVA 003C9181 len 5 bytes
    jne short L_003C918A    ; RVA 003C9186 len 2 bytes
    jmp short L_003C91CE    ; RVA 003C9188 len 2 bytes
L_003C918A:
    mov eax,dword ptr [rsp+20h]    ; RVA 003C918A len 4 bytes
    inc eax    ; RVA 003C918E len 2 bytes
    mov dword ptr [rsp+20h],eax    ; RVA 003C9190 len 4 bytes
    cmp dword ptr [rsp+20h],18h    ; RVA 003C9194 len 5 bytes
    jl short L_003C919D    ; RVA 003C9199 len 2 bytes
    jmp short L_003C91E0    ; RVA 003C919B len 2 bytes
L_003C919D:
    movsxd rax,dword ptr [rsp+20h]    ; RVA 003C919D len 5 bytes
    lea rcx,[mem_rva_003D2010]    ; RVA 003C91A2 len 7 bytes
    mov rax,qword ptr [rcx+rax*8]    ; RVA 003C91A9 len 4 bytes
    mov r8d,10h    ; RVA 003C91AD len 6 bytes
    mov rdx,qword ptr [rax+8]    ; RVA 003C91B3 len 4 bytes
    mov rcx,qword ptr [rsp+40h]    ; RVA 003C91B7 len 5 bytes
    call L_00370910    ; RVA 003C91BC len 5 bytes
    mov dword ptr [rsp+24h],eax    ; RVA 003C91C1 len 4 bytes
    cmp dword ptr [rsp+24h],0    ; RVA 003C91C5 len 5 bytes
    je short L_003C91CE    ; RVA 003C91CA len 2 bytes
    jmp short L_003C91E0    ; RVA 003C91CC len 2 bytes
L_003C91CE:
    mov rax,qword ptr [rsp+48h]    ; RVA 003C91CE len 5 bytes
    mov ecx,dword ptr [rsp+20h]    ; RVA 003C91D3 len 4 bytes
    mov dword ptr [rax],ecx    ; RVA 003C91D7 len 2 bytes
    mov eax,1    ; RVA 003C91D9 len 5 bytes
    jmp short L_003C91E2    ; RVA 003C91DE len 2 bytes
L_003C91E0:
    xor eax,eax    ; RVA 003C91E0 len 2 bytes
L_003C91E2:
    add rsp,38h    ; RVA 003C91E2 len 4 bytes
    ret    ; RVA 003C91E6 len 1 bytes

END
