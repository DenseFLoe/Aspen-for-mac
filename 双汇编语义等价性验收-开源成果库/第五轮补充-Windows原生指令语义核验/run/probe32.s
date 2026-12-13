.intel_syntax noprefix
.text

.globl _p_add
_p_add:
 push edi
 push ebx
 mov edi,[esp+12]
 mov eax,[edi]
 mov ecx,[edi+8]
 mov edx,[edi+16]
 xor ebx,ebx
 lea ebx,[edi+32]
 mov [edi+80],ebx
 bt dword ptr [edi+24],0
 
 pushfd
 pop dword ptr [edi+88]
.globl mark_add
mark_add:
 add eax,ecx
.globl done_add
done_add:
 pushfd
 pop dword ptr [edi+56]
 
 mov [edi+40],eax
 mov [edi+48],edx
 pop ebx
 pop edi
 ret

.globl _p_word
_p_word:
 push edi
 push ebx
 mov edi,[esp+12]
 mov eax,[edi]
 mov ecx,[edi+8]
 mov edx,[edi+16]
 xor ebx,ebx
 lea ebx,[edi+32]
 mov [edi+80],ebx
 bt dword ptr [edi+24],0
 
 pushfd
 pop dword ptr [edi+88]
.globl mark_word
mark_word:
 add ax,cx
.globl done_word
done_word:
 pushfd
 pop dword ptr [edi+56]
 
 mov [edi+40],eax
 mov [edi+48],edx
 pop ebx
 pop edi
 ret

.globl _p_low
_p_low:
 push edi
 push ebx
 mov edi,[esp+12]
 mov eax,[edi]
 mov ecx,[edi+8]
 mov edx,[edi+16]
 xor ebx,ebx
 lea ebx,[edi+32]
 mov [edi+80],ebx
 bt dword ptr [edi+24],0
 
 pushfd
 pop dword ptr [edi+88]
.globl mark_low
mark_low:
 add al,cl
.globl done_low
done_low:
 pushfd
 pop dword ptr [edi+56]
 
 mov [edi+40],eax
 mov [edi+48],edx
 pop ebx
 pop edi
 ret

.globl _p_hbyte
_p_hbyte:
 push edi
 push ebx
 mov edi,[esp+12]
 mov eax,[edi]
 mov ecx,[edi+8]
 mov edx,[edi+16]
 xor ebx,ebx
 lea ebx,[edi+32]
 mov [edi+80],ebx
 bt dword ptr [edi+24],0
 
 pushfd
 pop dword ptr [edi+88]
.globl mark_hbyte
mark_hbyte:
 add ah,cl
.globl done_hbyte
done_hbyte:
 pushfd
 pop dword ptr [edi+56]
 
 mov [edi+40],eax
 mov [edi+48],edx
 pop ebx
 pop edi
 ret

.globl _p_inc
_p_inc:
 push edi
 push ebx
 mov edi,[esp+12]
 mov eax,[edi]
 mov ecx,[edi+8]
 mov edx,[edi+16]
 xor ebx,ebx
 lea ebx,[edi+32]
 mov [edi+80],ebx
 bt dword ptr [edi+24],0
 
 pushfd
 pop dword ptr [edi+88]
.globl mark_inc
mark_inc:
 inc eax
.globl done_inc
done_inc:
 pushfd
 pop dword ptr [edi+56]
 
 mov [edi+40],eax
 mov [edi+48],edx
 pop ebx
 pop edi
 ret

.globl _p_adc
_p_adc:
 push edi
 push ebx
 mov edi,[esp+12]
 mov eax,[edi]
 mov ecx,[edi+8]
 mov edx,[edi+16]
 xor ebx,ebx
 lea ebx,[edi+32]
 mov [edi+80],ebx
 bt dword ptr [edi+24],0
 
 pushfd
 pop dword ptr [edi+88]
.globl mark_adc
mark_adc:
 adc eax,ecx
.globl done_adc
done_adc:
 pushfd
 pop dword ptr [edi+56]
 
 mov [edi+40],eax
 mov [edi+48],edx
 pop ebx
 pop edi
 ret

.globl _p_sub
_p_sub:
 push edi
 push ebx
 mov edi,[esp+12]
 mov eax,[edi]
 mov ecx,[edi+8]
 mov edx,[edi+16]
 xor ebx,ebx
 lea ebx,[edi+32]
 mov [edi+80],ebx
 bt dword ptr [edi+24],0
 
 pushfd
 pop dword ptr [edi+88]
.globl mark_sub
mark_sub:
 sub eax,ecx
.globl done_sub
done_sub:
 pushfd
 pop dword ptr [edi+56]
 
 mov [edi+40],eax
 mov [edi+48],edx
 pop ebx
 pop edi
 ret

.globl _p_cmp
_p_cmp:
 push edi
 push ebx
 mov edi,[esp+12]
 mov eax,[edi]
 mov ecx,[edi+8]
 mov edx,[edi+16]
 xor ebx,ebx
 lea ebx,[edi+32]
 mov [edi+80],ebx
 bt dword ptr [edi+24],0
 
 pushfd
 pop dword ptr [edi+88]
.globl mark_cmp
mark_cmp:
 cmp eax,ecx
.globl done_cmp
done_cmp:
 pushfd
 pop dword ptr [edi+56]
 
 mov [edi+40],eax
 mov [edi+48],edx
 pop ebx
 pop edi
 ret

.globl _p_neg
_p_neg:
 push edi
 push ebx
 mov edi,[esp+12]
 mov eax,[edi]
 mov ecx,[edi+8]
 mov edx,[edi+16]
 xor ebx,ebx
 lea ebx,[edi+32]
 mov [edi+80],ebx
 bt dword ptr [edi+24],0
 
 pushfd
 pop dword ptr [edi+88]
.globl mark_neg
mark_neg:
 neg eax
.globl done_neg
done_neg:
 pushfd
 pop dword ptr [edi+56]
 
 mov [edi+40],eax
 mov [edi+48],edx
 pop ebx
 pop edi
 ret

.globl _p_btest
_p_btest:
 push edi
 push ebx
 mov edi,[esp+12]
 mov eax,[edi]
 mov ecx,[edi+8]
 mov edx,[edi+16]
 xor ebx,ebx
 lea ebx,[edi+32]
 mov [edi+80],ebx
 bt dword ptr [edi+24],0
 
 pushfd
 pop dword ptr [edi+88]
.globl mark_btest
mark_btest:
 bt eax,ecx
.globl done_btest
done_btest:
 pushfd
 pop dword ptr [edi+56]
 
 mov [edi+40],eax
 mov [edi+48],edx
 pop ebx
 pop edi
 ret

.globl _p_logic
_p_logic:
 push edi
 push ebx
 mov edi,[esp+12]
 mov eax,[edi]
 mov ecx,[edi+8]
 mov edx,[edi+16]
 xor ebx,ebx
 lea ebx,[edi+32]
 mov [edi+80],ebx
 bt dword ptr [edi+24],0
 
 pushfd
 pop dword ptr [edi+88]
.globl mark_logic
mark_logic:
 xor eax,ecx
.globl done_logic
done_logic:
 pushfd
 pop dword ptr [edi+56]
 
 mov [edi+40],eax
 mov [edi+48],edx
 pop ebx
 pop edi
 ret

.globl _p_mask
_p_mask:
 push edi
 push ebx
 mov edi,[esp+12]
 mov eax,[edi]
 mov ecx,[edi+8]
 mov edx,[edi+16]
 xor ebx,ebx
 lea ebx,[edi+32]
 mov [edi+80],ebx
 bt dword ptr [edi+24],0
 
 pushfd
 pop dword ptr [edi+88]
.globl mark_mask
mark_mask:
 and eax,ecx
.globl done_mask
done_mask:
 pushfd
 pop dword ptr [edi+56]
 
 mov [edi+40],eax
 mov [edi+48],edx
 pop ebx
 pop edi
 ret

.globl _p_bor
_p_bor:
 push edi
 push ebx
 mov edi,[esp+12]
 mov eax,[edi]
 mov ecx,[edi+8]
 mov edx,[edi+16]
 xor ebx,ebx
 lea ebx,[edi+32]
 mov [edi+80],ebx
 bt dword ptr [edi+24],0
 
 pushfd
 pop dword ptr [edi+88]
.globl mark_bor
mark_bor:
 or eax,ecx
.globl done_bor
done_bor:
 pushfd
 pop dword ptr [edi+56]
 
 mov [edi+40],eax
 mov [edi+48],edx
 pop ebx
 pop edi
 ret

.globl _p_shift
_p_shift:
 push edi
 push ebx
 mov edi,[esp+12]
 mov eax,[edi]
 mov ecx,[edi+8]
 mov edx,[edi+16]
 xor ebx,ebx
 lea ebx,[edi+32]
 mov [edi+80],ebx
 bt dword ptr [edi+24],0
 
 pushfd
 pop dword ptr [edi+88]
.globl mark_shift
mark_shift:
 shl eax,32
.globl done_shift
done_shift:
 pushfd
 pop dword ptr [edi+56]
 
 mov [edi+40],eax
 mov [edi+48],edx
 pop ebx
 pop edi
 ret

.globl _p_sar
_p_sar:
 push edi
 push ebx
 mov edi,[esp+12]
 mov eax,[edi]
 mov ecx,[edi+8]
 mov edx,[edi+16]
 xor ebx,ebx
 lea ebx,[edi+32]
 mov [edi+80],ebx
 bt dword ptr [edi+24],0
 
 pushfd
 pop dword ptr [edi+88]
.globl mark_sar
mark_sar:
 sar eax,31
.globl done_sar
done_sar:
 pushfd
 pop dword ptr [edi+56]
 
 mov [edi+40],eax
 mov [edi+48],edx
 pop ebx
 pop edi
 ret

.globl _p_shr
_p_shr:
 push edi
 push ebx
 mov edi,[esp+12]
 mov eax,[edi]
 mov ecx,[edi+8]
 mov edx,[edi+16]
 xor ebx,ebx
 lea ebx,[edi+32]
 mov [edi+80],ebx
 bt dword ptr [edi+24],0
 
 pushfd
 pop dword ptr [edi+88]
.globl mark_shr
mark_shr:
 shr eax,cl
.globl done_shr
done_shr:
 pushfd
 pop dword ptr [edi+56]
 
 mov [edi+40],eax
 mov [edi+48],edx
 pop ebx
 pop edi
 ret

.globl _p_rot
_p_rot:
 push edi
 push ebx
 mov edi,[esp+12]
 mov eax,[edi]
 mov ecx,[edi+8]
 mov edx,[edi+16]
 xor ebx,ebx
 lea ebx,[edi+32]
 mov [edi+80],ebx
 bt dword ptr [edi+24],0
 
 pushfd
 pop dword ptr [edi+88]
.globl mark_rot
mark_rot:
 rol eax,cl
.globl done_rot
done_rot:
 pushfd
 pop dword ptr [edi+56]
 
 mov [edi+40],eax
 mov [edi+48],edx
 pop ebx
 pop edi
 ret

.globl _p_movzx
_p_movzx:
 push edi
 push ebx
 mov edi,[esp+12]
 mov eax,[edi]
 mov ecx,[edi+8]
 mov edx,[edi+16]
 xor ebx,ebx
 lea ebx,[edi+32]
 mov [edi+80],ebx
 bt dword ptr [edi+24],0
 
 pushfd
 pop dword ptr [edi+88]
.globl mark_movzx
mark_movzx:
 movzx eax,cl
.globl done_movzx
done_movzx:
 pushfd
 pop dword ptr [edi+56]
 
 mov [edi+40],eax
 mov [edi+48],edx
 pop ebx
 pop edi
 ret

.globl _p_lea
_p_lea:
 push edi
 push ebx
 mov edi,[esp+12]
 mov eax,[edi]
 mov ecx,[edi+8]
 mov edx,[edi+16]
 xor ebx,ebx
 lea ebx,[edi+32]
 mov [edi+80],ebx
 bt dword ptr [edi+24],0
 
 pushfd
 pop dword ptr [edi+88]
.globl mark_lea
mark_lea:
 lea eax,[ebx+ecx*4+16]
.globl done_lea
done_lea:
 pushfd
 pop dword ptr [edi+56]
 
 mov [edi+40],eax
 mov [edi+48],edx
 pop ebx
 pop edi
 ret

.globl _p_mode
_p_mode:
 push edi
 push ebx
 mov edi,[esp+12]
 mov eax,[edi]
 mov ecx,[edi+8]
 mov edx,[edi+16]
 xor ebx,ebx
 lea ebx,[edi+32]
 mov [edi+80],ebx
 bt dword ptr [edi+24],0
 
 pushfd
 pop dword ptr [edi+88]
.globl mark_mode
mark_mode:
 .byte 0x48,0x01,0xc8
.globl done_mode
done_mode:
 pushfd
 pop dword ptr [edi+56]
 
 mov [edi+40],eax
 mov [edi+48],edx
 pop ebx
 pop edi
 ret

.globl _p_load
_p_load:
 push edi
 push ebx
 mov edi,[esp+12]
 mov eax,[edi]
 mov ecx,[edi+8]
 mov edx,[edi+16]
 xor ebx,ebx
 lea ebx,[edi+32]
 mov [edi+80],ebx
 bt dword ptr [edi+24],0
 
 pushfd
 pop dword ptr [edi+88]
.globl mark_load
mark_load:
 mov eax,[ebx+ecx]
.globl done_load
done_load:
 pushfd
 pop dword ptr [edi+56]
 
 mov [edi+40],eax
 mov [edi+48],edx
 pop ebx
 pop edi
 ret

.globl _p_store
_p_store:
 push edi
 push ebx
 mov edi,[esp+12]
 mov eax,[edi]
 mov ecx,[edi+8]
 mov edx,[edi+16]
 xor ebx,ebx
 lea ebx,[edi+32]
 mov [edi+80],ebx
 bt dword ptr [edi+24],0
 
 pushfd
 pop dword ptr [edi+88]
.globl mark_store
mark_store:
 mov [ebx],eax
.globl done_store
done_store:
 pushfd
 pop dword ptr [edi+56]
 
 mov [edi+40],eax
 mov [edi+48],edx
 pop ebx
 pop edi
 ret

.globl _p_alias
_p_alias:
 push edi
 push ebx
 mov edi,[esp+12]
 mov eax,[edi]
 mov ecx,[edi+8]
 mov edx,[edi+16]
 xor ebx,ebx
 lea ebx,[edi+32]
 mov [edi+80],ebx
 bt dword ptr [edi+24],0
 
 pushfd
 pop dword ptr [edi+88]
.globl mark_alias
mark_alias:
 mov [ebx],eax
mov eax,[ebx+ecx]
.globl done_alias
done_alias:
 pushfd
 pop dword ptr [edi+56]
 
 mov [edi+40],eax
 mov [edi+48],edx
 pop ebx
 pop edi
 ret

.globl _p_div
_p_div:
 push edi
 push ebx
 mov edi,[esp+12]
 mov eax,[edi]
 mov ecx,[edi+8]
 mov edx,[edi+16]
 xor ebx,ebx
 lea ebx,[edi+32]
 mov [edi+80],ebx
 bt dword ptr [edi+24],0
 
 pushfd
 pop dword ptr [edi+88]
.globl mark_div
mark_div:
 idiv ecx
.globl done_div
done_div:
 pushfd
 pop dword ptr [edi+56]
 
 mov [edi+40],eax
 mov [edi+48],edx
 pop ebx
 pop edi
 ret

.globl _p_sse
_p_sse:
 push edi
 push ebx
 mov edi,[esp+12]
 mov eax,[edi]
 mov ecx,[edi+8]
 mov edx,[edi+16]
 xor ebx,ebx
 lea ebx,[edi+32]
 mov [edi+80],ebx
 bt dword ptr [edi+24],0
 ldmxcsr [edi+64]
movd xmm0,eax
movd xmm1,ecx
 pushfd
 pop dword ptr [edi+88]
.globl mark_sse
mark_sse:
 addss xmm0,xmm1
.globl done_sse
done_sse:
 pushfd
 pop dword ptr [edi+56]
 stmxcsr [edi+72]
movdqu [edi+104],xmm0
movd eax,xmm0
mov dword ptr [edi+64],0x1f80
ldmxcsr [edi+64]
 mov [edi+40],eax
 mov [edi+48],edx
 pop ebx
 pop edi
 ret

.globl _p_mul
_p_mul:
 push edi
 push ebx
 mov edi,[esp+12]
 mov eax,[edi]
 mov ecx,[edi+8]
 mov edx,[edi+16]
 xor ebx,ebx
 lea ebx,[edi+32]
 mov [edi+80],ebx
 bt dword ptr [edi+24],0
 ldmxcsr [edi+64]
movd xmm0,eax
movd xmm1,ecx
 pushfd
 pop dword ptr [edi+88]
.globl mark_mul
mark_mul:
 mulss xmm0,xmm1
.globl done_mul
done_mul:
 pushfd
 pop dword ptr [edi+56]
 stmxcsr [edi+72]
movdqu [edi+104],xmm0
movd eax,xmm0
mov dword ptr [edi+64],0x1f80
ldmxcsr [edi+64]
 mov [edi+40],eax
 mov [edi+48],edx
 pop ebx
 pop edi
 ret

.globl _p_cvt
_p_cvt:
 push edi
 push ebx
 mov edi,[esp+12]
 mov eax,[edi]
 mov ecx,[edi+8]
 mov edx,[edi+16]
 xor ebx,ebx
 lea ebx,[edi+32]
 mov [edi+80],ebx
 bt dword ptr [edi+24],0
 ldmxcsr [edi+64]
movd xmm0,eax
movd xmm1,ecx
 pushfd
 pop dword ptr [edi+88]
.globl mark_cvt
mark_cvt:
 cvtss2si eax,xmm0
.globl done_cvt
done_cvt:
 pushfd
 pop dword ptr [edi+56]
 stmxcsr [edi+72]
movdqu [edi+104],xmm0

mov dword ptr [edi+64],0x1f80
ldmxcsr [edi+64]
 mov [edi+40],eax
 mov [edi+48],edx
 pop ebx
 pop edi
 ret

.globl _p_simd
_p_simd:
 push edi
 push ebx
 mov edi,[esp+12]
 mov eax,[edi]
 mov ecx,[edi+8]
 mov edx,[edi+16]
 xor ebx,ebx
 lea ebx,[edi+32]
 mov [edi+80],ebx
 bt dword ptr [edi+24],0
 ldmxcsr [edi+64]
movd xmm0,eax
movd xmm1,ecx
 pushfd
 pop dword ptr [edi+88]
.globl mark_simd
mark_simd:
 paddd xmm0,xmm1
.globl done_simd
done_simd:
 pushfd
 pop dword ptr [edi+56]
 stmxcsr [edi+72]
movdqu [edi+104],xmm0
movd eax,xmm0
mov dword ptr [edi+64],0x1f80
ldmxcsr [edi+64]
 mov [edi+40],eax
 mov [edi+48],edx
 pop ebx
 pop edi
 ret

.globl _p_vadd
_p_vadd:
 push edi
 push ebx
 mov edi,[esp+12]
 mov eax,[edi]
 mov ecx,[edi+8]
 mov edx,[edi+16]
 xor ebx,ebx
 lea ebx,[edi+32]
 mov [edi+80],ebx
 bt dword ptr [edi+24],0
 ldmxcsr [edi+64]
movd xmm0,eax
movd xmm1,ecx
 pushfd
 pop dword ptr [edi+88]
.globl mark_vadd
mark_vadd:
 vaddps xmm0,xmm0,xmm1
.globl done_vadd
done_vadd:
 pushfd
 pop dword ptr [edi+56]
 stmxcsr [edi+72]
movdqu [edi+104],xmm0
movd eax,xmm0
mov dword ptr [edi+64],0x1f80
ldmxcsr [edi+64]
 mov [edi+40],eax
 mov [edi+48],edx
 pop ebx
 pop edi
 ret

.globl _p_x87
_p_x87:
 push edi
 push ebx
 mov edi,[esp+12]
 mov eax,[edi]
 mov ecx,[edi+8]
 mov edx,[edi+16]
 xor ebx,ebx
 lea ebx,[edi+32]
 mov [edi+80],ebx
 bt dword ptr [edi+24],0
 fninit
 pushfd
 pop dword ptr [edi+88]
.globl mark_x87
mark_x87:
 fld dword ptr [ebx]
fadd dword ptr [ebx+4]
fstp dword ptr [ebx]
.globl done_x87
done_x87:
 pushfd
 pop dword ptr [edi+56]
 fnstsw word ptr [edi+96]
fninit
 mov [edi+40],eax
 mov [edi+48],edx
 pop ebx
 pop edi
 ret
