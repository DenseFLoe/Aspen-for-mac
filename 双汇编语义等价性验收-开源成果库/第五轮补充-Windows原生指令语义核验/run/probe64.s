.intel_syntax noprefix
.text

.globl p_add
p_add:
 push rdi
 push rbx
 mov rdi,rcx
 mov rax,[rdi]
 mov rcx,[rdi+8]
 mov rdx,[rdi+16]
 xor ebx,ebx
 lea rbx,[rdi+32]
 mov [rdi+80],rbx
 bt dword ptr [rdi+24],0
 
 pushfq
 pop qword ptr [rdi+88]
.globl mark_add
mark_add:
 add eax,ecx
.globl done_add
done_add:
 pushfq
 pop qword ptr [rdi+56]
 
 mov [rdi+40],rax
 mov [rdi+48],rdx
 pop rbx
 pop rdi
 ret

.globl p_word
p_word:
 push rdi
 push rbx
 mov rdi,rcx
 mov rax,[rdi]
 mov rcx,[rdi+8]
 mov rdx,[rdi+16]
 xor ebx,ebx
 lea rbx,[rdi+32]
 mov [rdi+80],rbx
 bt dword ptr [rdi+24],0
 
 pushfq
 pop qword ptr [rdi+88]
.globl mark_word
mark_word:
 add ax,cx
.globl done_word
done_word:
 pushfq
 pop qword ptr [rdi+56]
 
 mov [rdi+40],rax
 mov [rdi+48],rdx
 pop rbx
 pop rdi
 ret

.globl p_low
p_low:
 push rdi
 push rbx
 mov rdi,rcx
 mov rax,[rdi]
 mov rcx,[rdi+8]
 mov rdx,[rdi+16]
 xor ebx,ebx
 lea rbx,[rdi+32]
 mov [rdi+80],rbx
 bt dword ptr [rdi+24],0
 
 pushfq
 pop qword ptr [rdi+88]
.globl mark_low
mark_low:
 add al,cl
.globl done_low
done_low:
 pushfq
 pop qword ptr [rdi+56]
 
 mov [rdi+40],rax
 mov [rdi+48],rdx
 pop rbx
 pop rdi
 ret

.globl p_hbyte
p_hbyte:
 push rdi
 push rbx
 mov rdi,rcx
 mov rax,[rdi]
 mov rcx,[rdi+8]
 mov rdx,[rdi+16]
 xor ebx,ebx
 lea rbx,[rdi+32]
 mov [rdi+80],rbx
 bt dword ptr [rdi+24],0
 
 pushfq
 pop qword ptr [rdi+88]
.globl mark_hbyte
mark_hbyte:
 add ah,cl
.globl done_hbyte
done_hbyte:
 pushfq
 pop qword ptr [rdi+56]
 
 mov [rdi+40],rax
 mov [rdi+48],rdx
 pop rbx
 pop rdi
 ret

.globl p_inc
p_inc:
 push rdi
 push rbx
 mov rdi,rcx
 mov rax,[rdi]
 mov rcx,[rdi+8]
 mov rdx,[rdi+16]
 xor ebx,ebx
 lea rbx,[rdi+32]
 mov [rdi+80],rbx
 bt dword ptr [rdi+24],0
 
 pushfq
 pop qword ptr [rdi+88]
.globl mark_inc
mark_inc:
 inc eax
.globl done_inc
done_inc:
 pushfq
 pop qword ptr [rdi+56]
 
 mov [rdi+40],rax
 mov [rdi+48],rdx
 pop rbx
 pop rdi
 ret

.globl p_adc
p_adc:
 push rdi
 push rbx
 mov rdi,rcx
 mov rax,[rdi]
 mov rcx,[rdi+8]
 mov rdx,[rdi+16]
 xor ebx,ebx
 lea rbx,[rdi+32]
 mov [rdi+80],rbx
 bt dword ptr [rdi+24],0
 
 pushfq
 pop qword ptr [rdi+88]
.globl mark_adc
mark_adc:
 adc eax,ecx
.globl done_adc
done_adc:
 pushfq
 pop qword ptr [rdi+56]
 
 mov [rdi+40],rax
 mov [rdi+48],rdx
 pop rbx
 pop rdi
 ret

.globl p_sub
p_sub:
 push rdi
 push rbx
 mov rdi,rcx
 mov rax,[rdi]
 mov rcx,[rdi+8]
 mov rdx,[rdi+16]
 xor ebx,ebx
 lea rbx,[rdi+32]
 mov [rdi+80],rbx
 bt dword ptr [rdi+24],0
 
 pushfq
 pop qword ptr [rdi+88]
.globl mark_sub
mark_sub:
 sub eax,ecx
.globl done_sub
done_sub:
 pushfq
 pop qword ptr [rdi+56]
 
 mov [rdi+40],rax
 mov [rdi+48],rdx
 pop rbx
 pop rdi
 ret

.globl p_cmp
p_cmp:
 push rdi
 push rbx
 mov rdi,rcx
 mov rax,[rdi]
 mov rcx,[rdi+8]
 mov rdx,[rdi+16]
 xor ebx,ebx
 lea rbx,[rdi+32]
 mov [rdi+80],rbx
 bt dword ptr [rdi+24],0
 
 pushfq
 pop qword ptr [rdi+88]
.globl mark_cmp
mark_cmp:
 cmp eax,ecx
.globl done_cmp
done_cmp:
 pushfq
 pop qword ptr [rdi+56]
 
 mov [rdi+40],rax
 mov [rdi+48],rdx
 pop rbx
 pop rdi
 ret

.globl p_neg
p_neg:
 push rdi
 push rbx
 mov rdi,rcx
 mov rax,[rdi]
 mov rcx,[rdi+8]
 mov rdx,[rdi+16]
 xor ebx,ebx
 lea rbx,[rdi+32]
 mov [rdi+80],rbx
 bt dword ptr [rdi+24],0
 
 pushfq
 pop qword ptr [rdi+88]
.globl mark_neg
mark_neg:
 neg eax
.globl done_neg
done_neg:
 pushfq
 pop qword ptr [rdi+56]
 
 mov [rdi+40],rax
 mov [rdi+48],rdx
 pop rbx
 pop rdi
 ret

.globl p_btest
p_btest:
 push rdi
 push rbx
 mov rdi,rcx
 mov rax,[rdi]
 mov rcx,[rdi+8]
 mov rdx,[rdi+16]
 xor ebx,ebx
 lea rbx,[rdi+32]
 mov [rdi+80],rbx
 bt dword ptr [rdi+24],0
 
 pushfq
 pop qword ptr [rdi+88]
.globl mark_btest
mark_btest:
 bt eax,ecx
.globl done_btest
done_btest:
 pushfq
 pop qword ptr [rdi+56]
 
 mov [rdi+40],rax
 mov [rdi+48],rdx
 pop rbx
 pop rdi
 ret

.globl p_logic
p_logic:
 push rdi
 push rbx
 mov rdi,rcx
 mov rax,[rdi]
 mov rcx,[rdi+8]
 mov rdx,[rdi+16]
 xor ebx,ebx
 lea rbx,[rdi+32]
 mov [rdi+80],rbx
 bt dword ptr [rdi+24],0
 
 pushfq
 pop qword ptr [rdi+88]
.globl mark_logic
mark_logic:
 xor eax,ecx
.globl done_logic
done_logic:
 pushfq
 pop qword ptr [rdi+56]
 
 mov [rdi+40],rax
 mov [rdi+48],rdx
 pop rbx
 pop rdi
 ret

.globl p_mask
p_mask:
 push rdi
 push rbx
 mov rdi,rcx
 mov rax,[rdi]
 mov rcx,[rdi+8]
 mov rdx,[rdi+16]
 xor ebx,ebx
 lea rbx,[rdi+32]
 mov [rdi+80],rbx
 bt dword ptr [rdi+24],0
 
 pushfq
 pop qword ptr [rdi+88]
.globl mark_mask
mark_mask:
 and eax,ecx
.globl done_mask
done_mask:
 pushfq
 pop qword ptr [rdi+56]
 
 mov [rdi+40],rax
 mov [rdi+48],rdx
 pop rbx
 pop rdi
 ret

.globl p_bor
p_bor:
 push rdi
 push rbx
 mov rdi,rcx
 mov rax,[rdi]
 mov rcx,[rdi+8]
 mov rdx,[rdi+16]
 xor ebx,ebx
 lea rbx,[rdi+32]
 mov [rdi+80],rbx
 bt dword ptr [rdi+24],0
 
 pushfq
 pop qword ptr [rdi+88]
.globl mark_bor
mark_bor:
 or eax,ecx
.globl done_bor
done_bor:
 pushfq
 pop qword ptr [rdi+56]
 
 mov [rdi+40],rax
 mov [rdi+48],rdx
 pop rbx
 pop rdi
 ret

.globl p_shift
p_shift:
 push rdi
 push rbx
 mov rdi,rcx
 mov rax,[rdi]
 mov rcx,[rdi+8]
 mov rdx,[rdi+16]
 xor ebx,ebx
 lea rbx,[rdi+32]
 mov [rdi+80],rbx
 bt dword ptr [rdi+24],0
 
 pushfq
 pop qword ptr [rdi+88]
.globl mark_shift
mark_shift:
 shl eax,32
.globl done_shift
done_shift:
 pushfq
 pop qword ptr [rdi+56]
 
 mov [rdi+40],rax
 mov [rdi+48],rdx
 pop rbx
 pop rdi
 ret

.globl p_sar
p_sar:
 push rdi
 push rbx
 mov rdi,rcx
 mov rax,[rdi]
 mov rcx,[rdi+8]
 mov rdx,[rdi+16]
 xor ebx,ebx
 lea rbx,[rdi+32]
 mov [rdi+80],rbx
 bt dword ptr [rdi+24],0
 
 pushfq
 pop qword ptr [rdi+88]
.globl mark_sar
mark_sar:
 sar eax,31
.globl done_sar
done_sar:
 pushfq
 pop qword ptr [rdi+56]
 
 mov [rdi+40],rax
 mov [rdi+48],rdx
 pop rbx
 pop rdi
 ret

.globl p_shr
p_shr:
 push rdi
 push rbx
 mov rdi,rcx
 mov rax,[rdi]
 mov rcx,[rdi+8]
 mov rdx,[rdi+16]
 xor ebx,ebx
 lea rbx,[rdi+32]
 mov [rdi+80],rbx
 bt dword ptr [rdi+24],0
 
 pushfq
 pop qword ptr [rdi+88]
.globl mark_shr
mark_shr:
 shr eax,cl
.globl done_shr
done_shr:
 pushfq
 pop qword ptr [rdi+56]
 
 mov [rdi+40],rax
 mov [rdi+48],rdx
 pop rbx
 pop rdi
 ret

.globl p_rot
p_rot:
 push rdi
 push rbx
 mov rdi,rcx
 mov rax,[rdi]
 mov rcx,[rdi+8]
 mov rdx,[rdi+16]
 xor ebx,ebx
 lea rbx,[rdi+32]
 mov [rdi+80],rbx
 bt dword ptr [rdi+24],0
 
 pushfq
 pop qword ptr [rdi+88]
.globl mark_rot
mark_rot:
 rol eax,cl
.globl done_rot
done_rot:
 pushfq
 pop qword ptr [rdi+56]
 
 mov [rdi+40],rax
 mov [rdi+48],rdx
 pop rbx
 pop rdi
 ret

.globl p_movzx
p_movzx:
 push rdi
 push rbx
 mov rdi,rcx
 mov rax,[rdi]
 mov rcx,[rdi+8]
 mov rdx,[rdi+16]
 xor ebx,ebx
 lea rbx,[rdi+32]
 mov [rdi+80],rbx
 bt dword ptr [rdi+24],0
 
 pushfq
 pop qword ptr [rdi+88]
.globl mark_movzx
mark_movzx:
 movzx eax,cl
.globl done_movzx
done_movzx:
 pushfq
 pop qword ptr [rdi+56]
 
 mov [rdi+40],rax
 mov [rdi+48],rdx
 pop rbx
 pop rdi
 ret

.globl p_lea
p_lea:
 push rdi
 push rbx
 mov rdi,rcx
 mov rax,[rdi]
 mov rcx,[rdi+8]
 mov rdx,[rdi+16]
 xor ebx,ebx
 lea rbx,[rdi+32]
 mov [rdi+80],rbx
 bt dword ptr [rdi+24],0
 
 pushfq
 pop qword ptr [rdi+88]
.globl mark_lea
mark_lea:
 lea eax,[rbx+rcx*4+16]
.globl done_lea
done_lea:
 pushfq
 pop qword ptr [rdi+56]
 
 mov [rdi+40],rax
 mov [rdi+48],rdx
 pop rbx
 pop rdi
 ret

.globl p_mode
p_mode:
 push rdi
 push rbx
 mov rdi,rcx
 mov rax,[rdi]
 mov rcx,[rdi+8]
 mov rdx,[rdi+16]
 xor ebx,ebx
 lea rbx,[rdi+32]
 mov [rdi+80],rbx
 bt dword ptr [rdi+24],0
 
 pushfq
 pop qword ptr [rdi+88]
.globl mark_mode
mark_mode:
 .byte 0x48,0x01,0xc8
.globl done_mode
done_mode:
 pushfq
 pop qword ptr [rdi+56]
 
 mov [rdi+40],rax
 mov [rdi+48],rdx
 pop rbx
 pop rdi
 ret

.globl p_load
p_load:
 push rdi
 push rbx
 mov rdi,rcx
 mov rax,[rdi]
 mov rcx,[rdi+8]
 mov rdx,[rdi+16]
 xor ebx,ebx
 lea rbx,[rdi+32]
 mov [rdi+80],rbx
 bt dword ptr [rdi+24],0
 
 pushfq
 pop qword ptr [rdi+88]
.globl mark_load
mark_load:
 mov eax,[rbx+rcx]
.globl done_load
done_load:
 pushfq
 pop qword ptr [rdi+56]
 
 mov [rdi+40],rax
 mov [rdi+48],rdx
 pop rbx
 pop rdi
 ret

.globl p_store
p_store:
 push rdi
 push rbx
 mov rdi,rcx
 mov rax,[rdi]
 mov rcx,[rdi+8]
 mov rdx,[rdi+16]
 xor ebx,ebx
 lea rbx,[rdi+32]
 mov [rdi+80],rbx
 bt dword ptr [rdi+24],0
 
 pushfq
 pop qword ptr [rdi+88]
.globl mark_store
mark_store:
 mov [rbx],eax
.globl done_store
done_store:
 pushfq
 pop qword ptr [rdi+56]
 
 mov [rdi+40],rax
 mov [rdi+48],rdx
 pop rbx
 pop rdi
 ret

.globl p_alias
p_alias:
 push rdi
 push rbx
 mov rdi,rcx
 mov rax,[rdi]
 mov rcx,[rdi+8]
 mov rdx,[rdi+16]
 xor ebx,ebx
 lea rbx,[rdi+32]
 mov [rdi+80],rbx
 bt dword ptr [rdi+24],0
 
 pushfq
 pop qword ptr [rdi+88]
.globl mark_alias
mark_alias:
 mov [rbx],eax
mov eax,[rbx+rcx]
.globl done_alias
done_alias:
 pushfq
 pop qword ptr [rdi+56]
 
 mov [rdi+40],rax
 mov [rdi+48],rdx
 pop rbx
 pop rdi
 ret

.globl p_div
p_div:
 push rdi
 push rbx
 mov rdi,rcx
 mov rax,[rdi]
 mov rcx,[rdi+8]
 mov rdx,[rdi+16]
 xor ebx,ebx
 lea rbx,[rdi+32]
 mov [rdi+80],rbx
 bt dword ptr [rdi+24],0
 
 pushfq
 pop qword ptr [rdi+88]
.globl mark_div
mark_div:
 idiv ecx
.globl done_div
done_div:
 pushfq
 pop qword ptr [rdi+56]
 
 mov [rdi+40],rax
 mov [rdi+48],rdx
 pop rbx
 pop rdi
 ret

.globl p_sse
p_sse:
 push rdi
 push rbx
 mov rdi,rcx
 mov rax,[rdi]
 mov rcx,[rdi+8]
 mov rdx,[rdi+16]
 xor ebx,ebx
 lea rbx,[rdi+32]
 mov [rdi+80],rbx
 bt dword ptr [rdi+24],0
 ldmxcsr [rdi+64]
movd xmm0,eax
movd xmm1,ecx
 pushfq
 pop qword ptr [rdi+88]
.globl mark_sse
mark_sse:
 addss xmm0,xmm1
.globl done_sse
done_sse:
 pushfq
 pop qword ptr [rdi+56]
 stmxcsr [rdi+72]
movdqu [rdi+104],xmm0
movd eax,xmm0
mov dword ptr [rdi+64],0x1f80
ldmxcsr [rdi+64]
 mov [rdi+40],rax
 mov [rdi+48],rdx
 pop rbx
 pop rdi
 ret

.globl p_mul
p_mul:
 push rdi
 push rbx
 mov rdi,rcx
 mov rax,[rdi]
 mov rcx,[rdi+8]
 mov rdx,[rdi+16]
 xor ebx,ebx
 lea rbx,[rdi+32]
 mov [rdi+80],rbx
 bt dword ptr [rdi+24],0
 ldmxcsr [rdi+64]
movd xmm0,eax
movd xmm1,ecx
 pushfq
 pop qword ptr [rdi+88]
.globl mark_mul
mark_mul:
 mulss xmm0,xmm1
.globl done_mul
done_mul:
 pushfq
 pop qword ptr [rdi+56]
 stmxcsr [rdi+72]
movdqu [rdi+104],xmm0
movd eax,xmm0
mov dword ptr [rdi+64],0x1f80
ldmxcsr [rdi+64]
 mov [rdi+40],rax
 mov [rdi+48],rdx
 pop rbx
 pop rdi
 ret

.globl p_cvt
p_cvt:
 push rdi
 push rbx
 mov rdi,rcx
 mov rax,[rdi]
 mov rcx,[rdi+8]
 mov rdx,[rdi+16]
 xor ebx,ebx
 lea rbx,[rdi+32]
 mov [rdi+80],rbx
 bt dword ptr [rdi+24],0
 ldmxcsr [rdi+64]
movd xmm0,eax
movd xmm1,ecx
 pushfq
 pop qword ptr [rdi+88]
.globl mark_cvt
mark_cvt:
 cvtss2si eax,xmm0
.globl done_cvt
done_cvt:
 pushfq
 pop qword ptr [rdi+56]
 stmxcsr [rdi+72]
movdqu [rdi+104],xmm0

mov dword ptr [rdi+64],0x1f80
ldmxcsr [rdi+64]
 mov [rdi+40],rax
 mov [rdi+48],rdx
 pop rbx
 pop rdi
 ret

.globl p_simd
p_simd:
 push rdi
 push rbx
 mov rdi,rcx
 mov rax,[rdi]
 mov rcx,[rdi+8]
 mov rdx,[rdi+16]
 xor ebx,ebx
 lea rbx,[rdi+32]
 mov [rdi+80],rbx
 bt dword ptr [rdi+24],0
 ldmxcsr [rdi+64]
movd xmm0,eax
movd xmm1,ecx
 pushfq
 pop qword ptr [rdi+88]
.globl mark_simd
mark_simd:
 paddd xmm0,xmm1
.globl done_simd
done_simd:
 pushfq
 pop qword ptr [rdi+56]
 stmxcsr [rdi+72]
movdqu [rdi+104],xmm0
movd eax,xmm0
mov dword ptr [rdi+64],0x1f80
ldmxcsr [rdi+64]
 mov [rdi+40],rax
 mov [rdi+48],rdx
 pop rbx
 pop rdi
 ret

.globl p_vadd
p_vadd:
 push rdi
 push rbx
 mov rdi,rcx
 mov rax,[rdi]
 mov rcx,[rdi+8]
 mov rdx,[rdi+16]
 xor ebx,ebx
 lea rbx,[rdi+32]
 mov [rdi+80],rbx
 bt dword ptr [rdi+24],0
 ldmxcsr [rdi+64]
movd xmm0,eax
movd xmm1,ecx
 pushfq
 pop qword ptr [rdi+88]
.globl mark_vadd
mark_vadd:
 vaddps xmm0,xmm0,xmm1
.globl done_vadd
done_vadd:
 pushfq
 pop qword ptr [rdi+56]
 stmxcsr [rdi+72]
movdqu [rdi+104],xmm0
movd eax,xmm0
mov dword ptr [rdi+64],0x1f80
ldmxcsr [rdi+64]
 mov [rdi+40],rax
 mov [rdi+48],rdx
 pop rbx
 pop rdi
 ret

.globl p_x87
p_x87:
 push rdi
 push rbx
 mov rdi,rcx
 mov rax,[rdi]
 mov rcx,[rdi+8]
 mov rdx,[rdi+16]
 xor ebx,ebx
 lea rbx,[rdi+32]
 mov [rdi+80],rbx
 bt dword ptr [rdi+24],0
 fninit
 pushfq
 pop qword ptr [rdi+88]
.globl mark_x87
mark_x87:
 fld dword ptr [rbx]
fadd dword ptr [rbx+4]
fstp dword ptr [rbx]
.globl done_x87
done_x87:
 pushfq
 pop qword ptr [rdi+56]
 fnstsw word ptr [rdi+96]
fninit
 mov [rdi+40],rax
 mov [rdi+48],rdx
 pop rbx
 pop rdi
 ret
