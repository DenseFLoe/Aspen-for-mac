.intel_syntax noprefix
.text
T001An0:
 sub edx,edi
T001An1:
 inc bl
T001An2:
 adc edi,edx
T001An3:
 sar edx,1
T001An4:
 movzx edx,bl
T001Aend:
T001Bn0:
 add edi,esi
T001Bn1:
 inc dl
T001Bn2:
 adc esi,edi
T001Bn3:
 rol edi,33
T001Bn4:
 movzx edi,dl
T001Bend:
T002An0:
 cmp dl,dil
T002Aend:
T002Bn0:
 and ebp,r8d
T002Bend:
T003An0:
 add eax,ebx
T003An1:
 inc al
T003An2:
 adc ebx,eax
T003An3:
 shl eax,63
T003An4:
 movzx eax,al
T003Aend:
T003Bn0:
 sub eax,r14d
T003Bn1:
 inc ch
T003Bn2:
 adc r14d,eax
T003Bn3:
 rol eax,1
T003Bn4:
 movzx eax,ch
T003Bend:
T004An0:
 cdq
T004Aend:
T004Bn0:
 nop
T004Bend:
T007An0:
 divsd xmm4,xmm6
T007An1:
 cvtsd2si eax,xmm4
T007Aend:
T007Bn0:
 subss xmm6,xmm5
T007Bn1:
 cvtss2si edx,xmm6
T007Bend:
T008An0:
 sub esi,ecx
T008Aend:
T008Bn0:
 cmp esp,r13d
T008Bend:
T009An0:
 sub r10d,esi
T009An1:
 inc al
T009An2:
 adc esi,r10d
T009An3:
 shr r10d,17
T009An4:
 movzx r10d,al
T009Aend:
T009Bn0:
 add edx,r14d
T009Bn1:
 inc ch
T009Bn2:
 adc r14d,edx
T009Bn3:
 shl edx,32
T009Bn4:
 movzx edx,ch
T009Bend:
T010An0:
 add ebx,eax
T010An1:
 inc dl
T010An2:
 adc eax,ebx
T010An3:
 sar ebx,1
T010An4:
 movzx ebx,dl
T010Aend:
T010Bn0:
 sub ebx,ecx
T010Bn1:
 inc bl
T010Bn2:
 adc ecx,ebx
T010Bn3:
 shl ebx,63
T010Bn4:
 movzx ebx,bl
T010Bend:
T011An0:
 add r10d,r13d
T011An1:
 inc ch
T011An2:
 adc r13d,r10d
T011An3:
 shl r10d,1
T011An4:
 movzx r10d,ch
T011Aend:
T011Bn0:
 sub r8d,esi
T011Bn1:
 inc ah
T011Bn2:
 adc esi,r8d
T011Bn3:
 shl r8d,7
T011Bn4:
 movzx r8d,ah
T011Bend:
T012An0:
 call T012AL3
T012An1:
 adc edx,edi
T012An2:
 ret
T012AL3:
T012An3:
 neg edx
T012An4:
 ret
T012Aend:
T012Bn0:
 call T012BL3
T012Bn1:
 adc esi,ebx
T012Bn2:
 ret
T012BL3:
T012Bn3:
 dec esi
T012Bn4:
 ret
T012Bend:
T013An0:
 call T013AL3
T013An1:
 adc eax,edi
T013An2:
 ret
T013AL3:
T013An3:
 dec eax
T013An4:
 ret
T013Aend:
T013Bn0:
 call T013BL3
T013Bn1:
 adc edi,r13d
T013Bn2:
 ret
T013BL3:
T013Bn3:
 dec edi
T013Bn4:
 ret
T013Bend:
T014An0:
 sub r14w,dx
T014Aend:
T014Bn0:
 add rsi,rcx
T014Bend:
T015An0:
 div rdi
T015An1:
 inc ecx
T015Aend:
T015Bn0:
 idiv ebx
T015Bn1:
 inc esi
T015Bend:
T016An0:
 sub ecx,r13d
T016An1:
 inc dl
T016An2:
 adc r13d,ecx
T016An3:
 sar ecx,33
T016An4:
 movzx ecx,dl
T016Aend:
T016Bn0:
 sub esi,r14d
T016Bn1:
 inc dl
T016Bn2:
 adc r14d,esi
T016Bn3:
 shl esi,32
T016Bn4:
 movzx esi,dl
T016Bend:
T017An0:
 cmp ebx,r10d
T017An1:
 je T017AL7
T017An2:
 neg ebx
T017An3:
 jmp T017AL9
T017AL7:
T017An4:
 not r10d
T017AL9:
T017An5:
 ret
T017Aend:
T017Bn0:
 cmp r14d,r13d
T017Bn1:
 jb T017BL7
T017Bn2:
 neg r14d
T017Bn3:
 jmp T017BL9
T017BL7:
T017Bn4:
 not r13d
T017BL9:
T017Bn5:
 ret
T017Bend:
T018An0:
 mov dword ptr [rsi],ebx
T018An1:
 mov esi,dword ptr [rsi+7]
T018An2:
 lea rax,[rsi+rdx*4-16]
T018An3:
 mov word ptr [rax+2],dx
T018Aend:
T018Bn0:
 mov dword ptr [rdi],esi
T018Bn1:
 mov r8d,dword ptr [rdi+3]
T018Bn2:
 lea rax,[rdi+rcx*1-16]
T018Bn3:
 mov word ptr [rax+2],dx
T018Bend:
T019An0:
 cmp eax,r14d
T019An1:
 jge T019AL7
T019An2:
 neg eax
T019An3:
 jmp T019AL9
T019AL7:
T019An4:
 not r14d
T019AL9:
T019An5:
 ret
T019Aend:
T019Bn0:
 cmp edx,r14d
T019Bn1:
 jl T019BL7
T019Bn2:
 neg edx
T019Bn3:
 jmp T019BL9
T019BL7:
T019Bn4:
 not r14d
T019BL9:
T019Bn5:
 ret
T019Bend:
T021An0:
 adc esp,r13d
T021Aend:
T021Bn0:
 mov si,cx
T021Bend:
T022An0:
 call T022AL3
T022An1:
 adc edi,r10d
T022An2:
 ret
T022AL3:
T022An3:
 dec edi
T022An4:
 ret
T022Aend:
T022Bn0:
 call T022BL3
T022Bn1:
 adc edx,r13d
T022Bn2:
 ret
T022BL3:
T022Bn3:
 neg edx
T022Bn4:
 ret
T022Bend:
T023An0:
 sub r10d,edx
T023An1:
 inc ah
T023An2:
 adc edx,r10d
T023An3:
 shr r10d,32
T023An4:
 movzx r10d,ah
T023Aend:
T023Bn0:
 sub r13d,r8d
T023Bn1:
 inc ah
T023Bn2:
 adc r8d,r13d
T023Bn3:
 shl r13d,63
T023Bn4:
 movzx r13d,ah
T023Bend:
T025An0:
 mov dword ptr [rdi],edi
T025An1:
 mov r10d,dword ptr [rdi+3]
T025An2:
 lea rax,[rdi+rcx*1-16]
T025An3:
 mov word ptr [rax+2],dx
T025Aend:
T025Bn0:
 mov dword ptr [rbx],edx
T025Bn1:
 mov r13d,dword ptr [rbx+4]
T025Bn2:
 lea rax,[rbx+r9*8-16]
T025Bn3:
 mov word ptr [rax+2],dx
T025Bend:
T026An0:
 sub eax,r14d
T026An1:
 inc bl
T026An2:
 adc r14d,eax
T026An3:
 sar eax,7
T026An4:
 movzx eax,bl
T026Aend:
T026Bn0:
 sub r8d,r14d
T026Bn1:
 inc dl
T026Bn2:
 adc r14d,r8d
T026Bn3:
 shr r8d,1
T026Bn4:
 movzx r8d,dl
T026Bend:
T027An0:
 mov dword ptr [rsi],eax
T027An1:
 mov r14d,dword ptr [rsi+0]
T027An2:
 lea rax,[rsi+r9*1-16]
T027An3:
 mov word ptr [rax+2],dx
T027Aend:
T027Bn0:
 mov dword ptr [rdi],edx
T027Bn1:
 mov edi,dword ptr [rdi+0]
T027Bn2:
 lea rax,[rdi+rdx*4-16]
T027Bn3:
 mov word ptr [rax+2],dx
T027Bend:
T028An0:
 mov rsp,r13
T028Aend:
T028Bn0:
 sbb rbp,r8
T028Bend:
T029An0:
 sub esi,edx
T029An1:
 inc dl
T029An2:
 adc edx,esi
T029An3:
 rol esi,32
T029An4:
 movzx esi,dl
T029Aend:
T029Bn0:
 add r13d,esi
T029Bn1:
 inc al
T029Bn2:
 adc esi,r13d
T029Bn3:
 shr r13d,7
T029Bn4:
 movzx r13d,al
T029Bend:
T030An0:
 push r10
T030An1:
 push rsi
T030An2:
 mov r10,qword ptr [rsp+8]
T030An3:
 pop rsi
T030An4:
 pop r10
T030Aend:
T030Bn0:
 push r10
T030Bn1:
 push rsi
T030Bn2:
 mov r10,qword ptr [rsp+8]
T030Bn3:
 pop rsi
T030Bn4:
 pop r10
T030Bend:
T031An0:
 cmp rsp,r13
T031Aend:
T031Bn0:
 sub si,cx
T031Bend:
T032An0:
 xor ebp,r8d
T032Aend:
T032Bn0:
 sbb r9b,bl
T032Bend:
T033AL4:
T033An0:
 inc rbx
T033An1:
 jmp T033AL4
T033Aend:
T033BL5:
T033Bn0:
 dec rsi
T033Bn1:
 jmp T033BL5
T033Bend:
T034An0:
 call T034AL3
T034An1:
 adc r13d,ebx
T034An2:
 ret
T034AL3:
T034An3:
 inc r13d
T034An4:
 ret
T034Aend:
T034Bn0:
 call T034BL3
T034Bn1:
 adc edx,ebx
T034Bn2:
 ret
T034BL3:
T034Bn3:
 dec edx
T034Bn4:
 ret
T034Bend:
T035An0:
 fld dword ptr [rdi]
T035An1:
 fsub dword ptr [rcx+8]
T035An2:
 fstp dword ptr [rdi+4]
T035Aend:
T035Bn0:
 fld qword ptr [rcx]
T035Bn1:
 fmul qword ptr [rax+8]
T035Bn2:
 fstp qword ptr [rcx+4]
T035Bend:
T036An0:
 addsd xmm7,xmm2
T036An1:
 cvtsd2si r8d,xmm7
T036Aend:
T036Bn0:
 divsd xmm5,xmm3
T036Bn1:
 cvttsd2si ebx,xmm5
T036Bend:
T037An0:
 fld dword ptr [rax]
T037An1:
 fadd dword ptr [rbx+8]
T037An2:
 fstp dword ptr [rax+4]
T037Aend:
T037Bn0:
 fld qword ptr [rdi]
T037Bn1:
 fsub qword ptr [rbx+8]
T037Bn2:
 fstp qword ptr [rdi+4]
T037Bend:
T038An0:
 sub r14d,ecx
T038An1:
 inc ah
T038An2:
 adc ecx,r14d
T038An3:
 shr r14d,31
T038An4:
 movzx r14d,ah
T038Aend:
T038Bn0:
 sub r10d,ebx
T038Bn1:
 inc ch
T038Bn2:
 adc ebx,r10d
T038Bn3:
 shr r10d,63
T038Bn4:
 movzx r10d,ch
T038Bend:
T039An0:
 cpuid
T039Aend:
T039Bn0:
 nop
T039Bend:
T040An0:
 sub r14,rdx
T040Aend:
T040Bn0:
 or esi,ecx
T040Bend:
T041An0:
 cmp rsi,rcx
T041Aend:
T041Bn0:
 or r9d,ebx
T041Bend:
T042An0:
 sub ecx,r13d
T042An1:
 inc al
T042An2:
 adc r13d,ecx
T042An3:
 shl ecx,33
T042An4:
 movzx ecx,al
T042Aend:
T042Bn0:
 sub r14d,ebx
T042Bn1:
 inc ch
T042Bn2:
 adc ebx,r14d
T042Bn3:
 sar r14d,63
T042Bn4:
 movzx r14d,ch
T042Bend:
T043An0:
 mov dword ptr [rbx],r13d
T043An1:
 mov ecx,dword ptr [rbx+3]
T043An2:
 lea rax,[rbx+rdx*8-16]
T043An3:
 mov word ptr [rax+2],dx
T043Aend:
T043Bn0:
 mov dword ptr [rbx],esi
T043Bn1:
 mov ebx,dword ptr [rbx+4]
T043Bn2:
 lea rax,[rbx+rdx*1-16]
T043Bn3:
 mov word ptr [rax+2],dx
T043Bend:
T044An0:
 vaddps ymm0,ymm7,ymm5
T044An1:
 psubw xmm5,xmm7
T044Aend:
T044Bn0:
 vmulps ymm5,ymm1,ymm6
T044Bn1:
 paddd xmm6,xmm1
T044Bend:
T045An0:
 vmulpd ymm5,ymm2,ymm1
T045An1:
 pxor xmm1,xmm2
T045Aend:
T045Bn0:
 vsubpd ymm0,ymm6,ymm2
T045Bn1:
 paddd xmm2,xmm6
T045Bend:
T046An0:
 fld dword ptr [rbx]
T046An1:
 fsub dword ptr [rcx+8]
T046An2:
 fstp dword ptr [rbx+4]
T046Aend:
T046Bn0:
 fld qword ptr [rdi]
T046Bn1:
 fmul qword ptr [rcx+8]
T046Bn2:
 fstp qword ptr [rdi+4]
T046Bend:
T047An0:
 lahf
T047Aend:
T047Bn0:
 nop
T047Bend:
T048An0:
 idiv ecx
T048An1:
 inc r14d
T048Aend:
T048Bn0:
 div rdi
T048Bn1:
 inc edx
T048Bend:
T049An0:
 push r8
T049An1:
 push r10
T049An2:
 mov r8,qword ptr [rsp+8]
T049An3:
 pop r10
T049An4:
 pop r8
T049Aend:
T049Bn0:
 push rax
T049Bn1:
 push r10
T049Bn2:
 mov rax,qword ptr [rsp+8]
T049Bn3:
 pop r10
T049Bn4:
 pop rax
T049Bend:
T050An0:
 cmp ecx,esi
T050An1:
 jge T050AL7
T050An2:
 neg ecx
T050An3:
 jmp T050AL9
T050AL7:
T050An4:
 not esi
T050AL9:
T050An5:
 ret
T050Aend:
T050Bn0:
 cmp edx,r13d
T050Bn1:
 jge T050BL7
T050Bn2:
 neg edx
T050Bn3:
 jmp T050BL9
T050BL7:
T050Bn4:
 not r13d
T050BL9:
T050Bn5:
 ret
T050Bend:
T051An0:
 addss xmm6,xmm4
T051An1:
 cvttss2si r14d,xmm6
T051Aend:
T051Bn0:
 addss xmm6,xmm3
T051Bn1:
 cvttss2si eax,xmm6
T051Bend:
T052An0:
 add edi,ebx
T052An1:
 inc dl
T052An2:
 adc ebx,edi
T052An3:
 rol edi,32
T052An4:
 movzx edi,dl
T052Aend:
T052Bn0:
 add r13d,edx
T052Bn1:
 inc bl
T052Bn2:
 adc edx,r13d
T052Bn3:
 sar r13d,17
T052Bn4:
 movzx r13d,bl
T052Bend:
T053An0:
 ud2
T053An1:
 mov ecx,edx
T053Aend:
T053Bn0:
 neg rax
T053Bn1:
 ud2
T053Bend:
T054An0:
 idiv r10d
T054An1:
 inc r8d
T054Aend:
T054Bn0:
 idiv cx
T054Bn1:
 inc r13d
T054Bend:
T055An0:
 fld qword ptr [rdi]
T055An1:
 fdiv qword ptr [rcx+8]
T055An2:
 fstp qword ptr [rdi+4]
T055Aend:
T055Bn0:
 fld dword ptr [rax]
T055Bn1:
 fdiv dword ptr [rbx+8]
T055Bn2:
 fstp dword ptr [rax+4]
T055Bend:
T056AL2:
T056An0:
 add r13d,edi
T056An1:
 dec edi
T056An2:
 jne T056AL2
T056An3:
 ret
T056Aend:
T056BL2:
T056Bn0:
 add ebx,ecx
T056Bn1:
 dec ecx
T056Bn2:
 jne T056BL2
T056Bn3:
 ret
T056Bend:
T057An0:
 mov r8,r10
T057Aend:
T057Bn0:
 sub bp,r8w
T057Bend:
T058An0:
 sub esi,eax
T058An1:
 inc ch
T058An2:
 adc eax,esi
T058An3:
 rol esi,17
T058An4:
 movzx esi,ch
T058Aend:
T058Bn0:
 sub eax,r14d
T058Bn1:
 inc ch
T058Bn2:
 adc r14d,eax
T058Bn3:
 shl eax,32
T058Bn4:
 movzx eax,ch
T058Bend:
T059An0:
 vdivps ymm4,ymm0,ymm1
T059An1:
 pxor xmm1,xmm0
T059Aend:
T059Bn0:
 vsubpd xmm3,xmm2,xmm7
T059Bn1:
 psubw xmm7,xmm2
T059Bend:
T061An0:
 cmp r14d,ebx
T061An1:
 ja T061AL7
T061An2:
 neg r14d
T061An3:
 jmp T061AL9
T061AL7:
T061An4:
 not ebx
T061AL9:
T061An5:
 ret
T061Aend:
T061Bn0:
 cmp eax,esi
T061Bn1:
 jne T061BL7
T061Bn2:
 neg eax
T061Bn3:
 jmp T061BL9
T061BL7:
T061Bn4:
 not esi
T061BL9:
T061Bn5:
 ret
T061Bend:
T062An0:
 add r14d,ecx
T062An1:
 inc bl
T062An2:
 adc ecx,r14d
T062An3:
 shr r14d,33
T062An4:
 movzx r14d,bl
T062Aend:
T062Bn0:
 add esi,r8d
T062Bn1:
 inc ah
T062Bn2:
 adc r8d,esi
T062Bn3:
 rol esi,31
T062Bn4:
 movzx esi,ah
T062Bend:
T063AL2:
T063An0:
 add ebx,r8d
T063An1:
 dec r8d
T063An2:
 jne T063AL2
T063An3:
 ret
T063Aend:
T063BL2:
T063Bn0:
 add eax,r14d
T063Bn1:
 dec r14d
T063Bn2:
 jne T063BL2
T063Bn3:
 ret
T063Bend:
T064An0:
 cbw
T064Aend:
T064Bn0:
 nop
T064Bend:
T065An0:
 push rax
T065An1:
 push r14
T065An2:
 mov rax,qword ptr [rsp+8]
T065An3:
 pop r14
T065An4:
 pop rax
T065Aend:
T065Bn0:
 push rcx
T065Bn1:
 push r14
T065Bn2:
 mov rcx,qword ptr [rsp+8]
T065Bn3:
 pop r14
T065Bn4:
 pop rcx
T065Bend:
T066AL2:
T066An0:
 add r10d,edi
T066An1:
 dec edi
T066An2:
 jne T066AL2
T066An3:
 ret
T066Aend:
T066BL2:
T066Bn0:
 add esi,ecx
T066Bn1:
 dec ecx
T066Bn2:
 jne T066BL2
T066Bn3:
 ret
T066Bend:
T067An0:
 add r13d,r8d
T067An1:
 inc bl
T067An2:
 adc r8d,r13d
T067An3:
 rol r13d,31
T067An4:
 movzx r13d,bl
T067Aend:
T067Bn0:
 add r10d,r13d
T067Bn1:
 inc ch
T067Bn2:
 adc r13d,r10d
T067Bn3:
 sar r10d,7
T067Bn4:
 movzx r10d,ch
T067Bend:
T068An0:
 sub edx,r13d
T068An1:
 inc al
T068An2:
 adc r13d,edx
T068An3:
 shr edx,33
T068An4:
 movzx edx,al
T068Aend:
T068Bn0:
 add esi,edx
T068Bn1:
 inc dl
T068Bn2:
 adc edx,esi
T068Bn3:
 sar esi,17
T068Bn4:
 movzx esi,dl
T068Bend:
T069An0:
 add r10d,eax
T069An1:
 inc dl
T069An2:
 adc eax,r10d
T069An3:
 shl r10d,7
T069An4:
 movzx r10d,dl
T069Aend:
T069Bn0:
 sub ecx,edx
T069Bn1:
 inc ch
T069Bn2:
 adc edx,ecx
T069Bn3:
 shr ecx,63
T069Bn4:
 movzx ecx,ch
T069Bend:
T070An0:
 idiv rdi
T070An1:
 inc r8d
T070Aend:
T070Bn0:
 div cx
T070Bn1:
 inc r14d
T070Bend:
T071An0:
 std
T071Aend:
T071Bn0:
 nop
T071Bend:
T072An0:
 addss xmm4,xmm6
T072An1:
 cvttss2si eax,xmm4
T072Aend:
T072Bn0:
 mulsd xmm2,xmm0
T072Bn1:
 cvttsd2si esi,xmm2
T072Bend:
T073An0:
 add r13d,r8d
T073An1:
 inc dl
T073An2:
 adc r8d,r13d
T073An3:
 shr r13d,7
T073An4:
 movzx r13d,dl
T073Aend:
T073Bn0:
 sub eax,edi
T073Bn1:
 inc ah
T073Bn2:
 adc edi,eax
T073Bn3:
 shr eax,32
T073Bn4:
 movzx eax,ah
T073Bend:
T074An0:
 mov dword ptr [rbx],edx
T074An1:
 mov r14d,dword ptr [rbx+4]
T074An2:
 lea rax,[rbx+rcx*4-16]
T074An3:
 mov word ptr [rax+2],dx
T074Aend:
T074Bn0:
 mov dword ptr [rdi],r10d
T074Bn1:
 mov r14d,dword ptr [rdi+7]
T074Bn2:
 lea rax,[rdi+rcx*4-16]
T074Bn3:
 mov word ptr [rax+2],dx
T074Bend:
T075An0:
 add r13d,edx
T075An1:
 inc ah
T075An2:
 adc edx,r13d
T075An3:
 shr r13d,63
T075An4:
 movzx r13d,ah
T075Aend:
T075Bn0:
 add r13d,r14d
T075Bn1:
 inc ch
T075Bn2:
 adc r14d,r13d
T075Bn3:
 rol r13d,31
T075Bn4:
 movzx r13d,ch
T075Bend:
T076An0:
 addsd xmm7,xmm2
T076An1:
 cvtsd2si eax,xmm7
T076Aend:
T076Bn0:
 addsd xmm4,xmm7
T076Bn1:
 cvttsd2si edx,xmm4
T076Bend:
T077An0:
 sub esi,ecx
T077An1:
 inc dl
T077An2:
 adc ecx,esi
T077An3:
 rol esi,1
T077An4:
 movzx esi,dl
T077Aend:
T077Bn0:
 add r8d,r10d
T077Bn1:
 inc ch
T077Bn2:
 adc r10d,r8d
T077Bn3:
 rol r8d,31
T077Bn4:
 movzx r8d,ch
T077Bend:
T078An0:
 vaddpd xmm5,xmm1,xmm4
T078An1:
 psubw xmm4,xmm1
T078Aend:
T078Bn0:
 vdivpd ymm2,ymm5,ymm7
T078Bn1:
 paddd xmm7,xmm5
T078Bend:
T079An0:
 stc
T079Aend:
T079Bn0:
 nop
T079Bend:
T080An0:
 adc r9,rbx
T080Aend:
T080Bn0:
 and dh,cl
T080Bend:
T081An0:
 cmp bp,r8w
T081Aend:
T081Bn0:
 sbb r8,r10
T081Bend:
T082An0:
 idiv ecx
T082An1:
 inc eax
T082Aend:
T082Bn0:
 div ecx
T082Bn1:
 inc edi
T082Bend:
T083An0:
 push r14
T083An1:
 push rcx
T083An2:
 mov r14,qword ptr [rsp+8]
T083An3:
 pop rcx
T083An4:
 pop r14
T083Aend:
T083Bn0:
 push rbx
T083Bn1:
 push r8
T083Bn2:
 mov rbx,qword ptr [rsp+8]
T083Bn3:
 pop r8
T083Bn4:
 pop rbx
T083Bend:
T084AL2:
T084An0:
 add ebx,ecx
T084An1:
 dec ecx
T084An2:
 jne T084AL2
T084An3:
 ret
T084Aend:
T084BL2:
T084Bn0:
 add ecx,eax
T084Bn1:
 dec eax
T084Bn2:
 jne T084BL2
T084Bn3:
 ret
T084Bend:
T085An0:
 vmulps ymm7,ymm2,ymm1
T085An1:
 paddd xmm1,xmm2
T085Aend:
T085Bn0:
 vsubps xmm6,xmm4,xmm2
T085Bn1:
 pxor xmm2,xmm4
T085Bend:
