; ============================================================================
; appinit.dll x64: IDA annotated lines for fchunk ranges seen after reopening the saved DB
; that are not wholly contained in a first-pass ida_functions.csv range.
; ============================================================================

; ---- chunk[1487] sub_18007D97C VA 0x180077dbc..0x180077e42 134 bytes flags 0x8000 tail=True ----
0000000180077DBC  mov     r11, r8
0000000180077DBF  cmp     rdx, r8
0000000180077DC2  jz      short locret_180077E40
0000000180077DC4  mov     r10d, [r9+4]
0000000180077DC8  movzx   eax, byte ptr [rdx]
0000000180077DCB  movzx   r8d, byte ptr [rax+rcx+88h]
0000000180077DD4  sub     r8d, 5
0000000180077DD8  jz      short loc_180077E30
0000000180077DDA  dec     r8d
0000000180077DDD  jz      short loc_180077E2A
0000000180077DDF  dec     r8d
0000000180077DE2  jz      short loc_180077E24
0000000180077DE4  sub     r8d, 2
0000000180077DE8  jz      short loc_180077DFF
0000000180077DEA  dec     r8d
0000000180077DED  jnz     short loc_180077DFA
0000000180077DEF  or      r10d, 0FFFFFFFFh
0000000180077DF3  or      [r9+4], r10d
0000000180077DF7  inc     dword ptr [r9]
0000000180077DFA  inc     rdx
0000000180077DFD  jmp     short loc_180077E34
0000000180077DFF  inc     dword ptr [r9]
0000000180077E02  inc     rdx
0000000180077E05  cmp     rdx, r11
0000000180077E08  jz      short loc_180077E1A
0000000180077E0A  movzx   eax, byte ptr [rdx]
0000000180077E0D  cmp     byte ptr [rax+rcx+88h], 0Ah
0000000180077E15  jnz     short loc_180077E1A
0000000180077E17  inc     rdx
0000000180077E1A  or      r10d, 0FFFFFFFFh
0000000180077E1E  or      [r9+4], r10d
0000000180077E22  jmp     short loc_180077E34
0000000180077E24  add     rdx, 4
0000000180077E28  jmp     short loc_180077E34
0000000180077E2A  add     rdx, 3
0000000180077E2E  jmp     short loc_180077E34
0000000180077E30  add     rdx, 2
0000000180077E34  inc     r10d
0000000180077E37  mov     [r9+4], r10d
0000000180077E3B  cmp     rdx, r11
0000000180077E3E  jnz     short loc_180077DC8
0000000180077E40  rep retn
; [iterator stopped with 1 bytes remaining]

; ---- chunk[1602] sub_180080BD0 VA 0x180080bd0..0x180080bf8 40 bytes flags 0x4200 tail=False ----
0000000180080BD0  cmp     edx, 0Fh
0000000180080BD3  jz      short loc_180080BF2
0000000180080BD5  cmp     edx, 17h
0000000180080BD8  jz      short loc_180080BE8
0000000180080BDA  lea     rax, sub_18000EB60
0000000180080BE1  mov     [rcx], rax
0000000180080BE4  or      eax, 0FFFFFFFFh
0000000180080BE7  retn
0000000180080BE8  lea     rax, sub_180080BF8
0000000180080BEF  mov     [rcx], rax
0000000180080BF2  mov     eax, 21h ; '!'
0000000180080BF7  retn

; ---- chunk[1604] sub_180080C28 VA 0x180080c28..0x180080c5e 54 bytes flags 0x4200 tail=False ----
0000000180080C28  cmp     edx, 0Fh
0000000180080C2B  jz      short loc_180080C58
0000000180080C2D  cmp     edx, 15h
0000000180080C30  jz      short loc_180080C4E
0000000180080C32  cmp     edx, 18h
0000000180080C35  jz      short loc_180080C45
0000000180080C37  lea     rax, sub_18000EB60
0000000180080C3E  mov     [rcx], rax
0000000180080C41  or      eax, 0FFFFFFFFh
0000000180080C44  retn
0000000180080C45  lea     rax, sub_180080C60
0000000180080C4C  jmp     short loc_180080C55
0000000180080C4E  lea     rax, sub_180080BF8
0000000180080C55  mov     [rcx], rax
0000000180080C58  mov     eax, 21h ; '!'
0000000180080C5D  retn

; ---- chunk[1606] sub_180080D44 VA 0x180080d44..0x180080d72 46 bytes flags 0x4200 tail=False ----
0000000180080D44  cmp     edx, 0Fh
0000000180080D47  jz      short loc_180080D6C
0000000180080D49  cmp     edx, 1Bh
0000000180080D4C  jz      short loc_180080D5C
0000000180080D4E  lea     rax, sub_18000EB60
0000000180080D55  mov     [rcx], rax
0000000180080D58  or      eax, 0FFFFFFFFh
0000000180080D5B  retn
0000000180080D5C  lea     rax, sub_180080A4C
0000000180080D63  mov     [rcx], rax
0000000180080D66  mov     eax, 26h ; '&'
0000000180080D6B  retn
0000000180080D6C  mov     eax, 21h ; '!'
0000000180080D71  retn

; ---- chunk[1608] sub_180080D9C VA 0x180080d9c..0x180080dc9 45 bytes flags 0x4200 tail=False ----
0000000180080D9C  cmp     edx, 0Fh
0000000180080D9F  jz      short __std_atomic_set_api_level_0
0000000180080DA1  cmp     edx, 12h
0000000180080DA4  jz      short loc_180080DB9
0000000180080DA6  cmp     edx, 29h ; ')'
0000000180080DA9  jz      short loc_180080DB9
0000000180080DAB  lea     rax, sub_18000EB60
0000000180080DB2  mov     [rcx], rax
0000000180080DB5  or      eax, 0FFFFFFFFh
0000000180080DB8  retn
0000000180080DB9  lea     rax, sub_180080DD0
0000000180080DC0  mov     [rcx], rax
0000000180080DC3  mov     eax, 4
0000000180080DC8  retn

; ---- chunk[1612] sub_180080EC4 VA 0x180080ec4..0x180080eec 40 bytes flags 0x4200 tail=False ----
0000000180080EC4  cmp     edx, 0Fh
0000000180080EC7  jz      short __std_atomic_set_api_level_1
0000000180080EC9  cmp     edx, 1Bh
0000000180080ECC  jz      short loc_180080EDC
0000000180080ECE  lea     rax, sub_18000EB60
0000000180080ED5  mov     [rcx], rax
0000000180080ED8  or      eax, 0FFFFFFFFh
0000000180080EDB  retn
0000000180080EDC  lea     rax, loc_180080EF4
0000000180080EE3  mov     [rcx], rax
0000000180080EE6  mov     eax, 5
0000000180080EEB  retn

; ---- chunk[1615] sub_180080F38 VA 0x180080f38..0x180080f60 40 bytes flags 0x4200 tail=False ----
0000000180080F38  cmp     edx, 0Fh
0000000180080F3B  jz      short __std_atomic_set_api_level_3
0000000180080F3D  cmp     edx, 11h
0000000180080F40  jz      short loc_180080F50
0000000180080F42  lea     rax, sub_18000EB60
0000000180080F49  mov     [rcx], rax
0000000180080F4C  or      eax, 0FFFFFFFFh
0000000180080F4F  retn
0000000180080F50  lea     rax, sub_180081AD8
0000000180080F57  mov     [rcx], rax
0000000180080F5A  mov     eax, 8
0000000180080F5F  retn

; ---- chunk[1617] sub_180080F68 VA 0x180080f68..0x180080f9b 51 bytes flags 0x4200 tail=False ----
0000000180080F68  cmp     edx, 0Fh
0000000180080F6B  jz      short loc_180080F95
0000000180080F6D  cmp     edx, 12h
0000000180080F70  jz      short loc_180080F85
0000000180080F72  cmp     edx, 29h ; ')'
0000000180080F75  jz      short loc_180080F85
0000000180080F77  lea     rax, sub_18000EB60
0000000180080F7E  mov     [rcx], rax
0000000180080F81  or      eax, 0FFFFFFFFh
0000000180080F84  retn
0000000180080F85  lea     rax, sub_180080F9C
0000000180080F8C  mov     [rcx], rax
0000000180080F8F  mov     eax, 28h ; '('
0000000180080F94  retn
0000000180080F95  mov     eax, 27h ; '''
0000000180080F9A  retn

; ---- chunk[1620] sub_180081128 VA 0x180081128..0x180081178 80 bytes flags 0x4200 tail=False ----
0000000180081128  cmp     edx, 0Fh
000000018008112B  jz      short loc_180081172
000000018008112D  cmp     edx, 15h
0000000180081130  jz      short loc_180081168
0000000180081132  cmp     edx, 18h
0000000180081135  jz      short loc_180081151
0000000180081137  cmp     edx, 24h ; '$'
000000018008113A  jz      short loc_18008114A
000000018008113C  lea     rax, sub_18000EB60
0000000180081143  mov     [rcx], rax
0000000180081146  or      eax, 0FFFFFFFFh
0000000180081149  retn
000000018008114A  mov     eax, 2Eh ; '.'
000000018008114F  jmp     short loc_180081156
0000000180081151  mov     eax, 2Dh ; '-'
0000000180081156  lea     rdx, sub_180080D74
000000018008115D  mov     dword ptr [rcx+0Ch], 27h ; '''
0000000180081164  mov     [rcx], rdx
0000000180081167  retn
0000000180081168  lea     rax, sub_180081178
000000018008116F  mov     [rcx], rax
0000000180081172  mov     eax, 27h ; '''
0000000180081177  retn

; ---- chunk[1622] sub_1800811AC VA 0x1800811ac..0x1800811f0 68 bytes flags 0x4200 tail=False ----
00000001800811AC  cmp     edx, 0Fh
00000001800811AF  jz      short loc_1800811EA
00000001800811B1  cmp     edx, 15h
00000001800811B4  jz      short loc_1800811E0
00000001800811B6  cmp     edx, 24h ; '$'
00000001800811B9  jz      short loc_1800811C9
00000001800811BB  lea     rax, sub_18000EB60
00000001800811C2  mov     [rcx], rax
00000001800811C5  or      eax, 0FFFFFFFFh
00000001800811C8  retn
00000001800811C9  lea     rax, sub_180080D74
00000001800811D0  mov     dword ptr [rcx+0Ch], 27h ; '''
00000001800811D7  mov     [rcx], rax
00000001800811DA  mov     eax, 2Eh ; '.'
00000001800811DF  retn
00000001800811E0  lea     rax, sub_180081178
00000001800811E7  mov     [rcx], rax
00000001800811EA  mov     eax, 27h ; '''
00000001800811EF  retn

; ---- chunk[1625] sub_180081318 VA 0x180081318..0x180081355 61 bytes flags 0x4200 tail=False ----
0000000180081318  cmp     edx, 0Fh
000000018008131B  jz      short loc_18008133F
000000018008131D  cmp     edx, 12h
0000000180081320  jz      short loc_180081345
0000000180081322  cmp     edx, 16h
0000000180081325  jz      short loc_180081335
0000000180081327  lea     rax, sub_18000EB60
000000018008132E  mov     [rcx], rax
0000000180081331  or      eax, 0FFFFFFFFh
0000000180081334  retn
0000000180081335  lea     rax, loc_180081358
000000018008133C  mov     [rcx], rax
000000018008133F  mov     eax, 0Bh
0000000180081344  retn
0000000180081345  lea     rax, sub_1800813B8
000000018008134C  mov     [rcx], rax
000000018008134F  mov     eax, 9
0000000180081354  retn

; ---- chunk[1628] sub_18008146C VA 0x18008146c..0x18008149a 46 bytes flags 0x4200 tail=False ----
000000018008146C  cmp     edx, 0Fh
000000018008146F  jz      short loc_180081494
0000000180081471  cmp     edx, 1Bh
0000000180081474  jz      short loc_180081484
0000000180081476  lea     rax, sub_18000EB60
000000018008147D  mov     [rcx], rax
0000000180081480  or      eax, 0FFFFFFFFh
0000000180081483  retn
0000000180081484  lea     rax, sub_18008149C
000000018008148B  mov     [rcx], rax
000000018008148E  mov     eax, 0Eh
0000000180081493  retn
0000000180081494  mov     eax, 0Bh
0000000180081499  retn

; ---- chunk[1629] sub_18008149C VA 0x18008149c..0x1800814ca 46 bytes flags 0x4200 tail=False ----
000000018008149C  cmp     edx, 0Fh
000000018008149F  jz      short loc_1800814C4
00000001800814A1  cmp     edx, 1Bh
00000001800814A4  jz      short loc_1800814B4
00000001800814A6  lea     rax, sub_18000EB60
00000001800814AD  mov     [rcx], rax
00000001800814B0  or      eax, 0FFFFFFFFh
00000001800814B3  retn
00000001800814B4  lea     rax, sub_1800814CC
00000001800814BB  mov     [rcx], rax
00000001800814BE  mov     eax, 0Dh
00000001800814C3  retn
00000001800814C4  mov     eax, 0Bh
00000001800814C9  retn

; ---- chunk[1631] sub_18008153C VA 0x18008153c..0x180081571 53 bytes flags 0x4200 tail=False ----
000000018008153C  cmp     edx, 0Fh
000000018008153F  jz      short loc_18008156B
0000000180081541  cmp     edx, 12h
0000000180081544  jz      short loc_180081554
0000000180081546  lea     rax, sub_18000EB60
000000018008154D  mov     [rcx], rax
0000000180081550  or      eax, 0FFFFFFFFh
0000000180081553  retn
0000000180081554  lea     rax, sub_180080D74
000000018008155B  mov     dword ptr [rcx+0Ch], 0Bh
0000000180081562  mov     [rcx], rax
0000000180081565  mov     eax, 10h
000000018008156A  retn
000000018008156B  mov     eax, 0Bh
0000000180081570  retn

; ---- chunk[1633] sub_180081628 VA 0x180081628..0x180081656 46 bytes flags 0x4200 tail=False ----
0000000180081628  cmp     edx, 0Fh
000000018008162B  jz      short loc_180081650
000000018008162D  cmp     edx, 1Bh
0000000180081630  jz      short loc_180081640
0000000180081632  lea     rax, sub_18000EB60
0000000180081639  mov     [rcx], rax
000000018008163C  or      eax, 0FFFFFFFFh
000000018008163F  retn
0000000180081640  lea     rax, sub_180081658
0000000180081647  mov     [rcx], rax
000000018008164A  mov     eax, 0Eh
000000018008164F  retn
0000000180081650  mov     eax, 0Bh
0000000180081655  retn

; ---- chunk[1634] sub_180081658 VA 0x180081658..0x180081686 46 bytes flags 0x4200 tail=False ----
0000000180081658  cmp     edx, 0Fh
000000018008165B  jz      short loc_180081680
000000018008165D  cmp     edx, 1Bh
0000000180081660  jz      short loc_180081670
0000000180081662  lea     rax, sub_18000EB60
0000000180081669  mov     [rcx], rax
000000018008166C  or      eax, 0FFFFFFFFh
000000018008166F  retn
0000000180081670  lea     rax, sub_180081388
0000000180081677  mov     [rcx], rax
000000018008167A  mov     eax, 0Dh
000000018008167F  retn
0000000180081680  mov     eax, 0Bh
0000000180081685  retn

; ---- chunk[1636] sub_180081804 VA 0x180081804..0x180081831 45 bytes flags 0x4200 tail=False ----
0000000180081804  cmp     edx, 0Fh
0000000180081807  jz      short loc_18008182B
0000000180081809  mov     eax, 12h
000000018008180E  cmp     edx, eax
0000000180081810  jz      short loc_180081820
0000000180081812  lea     rax, sub_18000EB60
0000000180081819  mov     [rcx], rax
000000018008181C  or      eax, 0FFFFFFFFh
000000018008181F  retn
0000000180081820  lea     rdx, sub_180081834
0000000180081827  mov     [rcx], rdx
000000018008182A  retn
000000018008182B  mov     eax, 11h
0000000180081830  retn

; ---- chunk[1638] sub_1800818CC VA 0x1800818cc..0x1800818fa 46 bytes flags 0x4200 tail=False ----
00000001800818CC  cmp     edx, 0Fh
00000001800818CF  jz      short loc_1800818F4
00000001800818D1  cmp     edx, 1Bh
00000001800818D4  jz      short loc_1800818E4
00000001800818D6  lea     rax, sub_18000EB60
00000001800818DD  mov     [rcx], rax
00000001800818E0  or      eax, 0FFFFFFFFh
00000001800818E3  retn
00000001800818E4  lea     rax, loc_180081934
00000001800818EB  mov     [rcx], rax
00000001800818EE  mov     eax, 15h
00000001800818F3  retn
00000001800818F4  mov     eax, 11h
00000001800818F9  retn

; ---- chunk[1639] sub_1800818FC VA 0x1800818fc..0x180081931 53 bytes flags 0x4200 tail=False ----
00000001800818FC  cmp     edx, 0Fh
00000001800818FF  jz      short loc_18008192B
0000000180081901  cmp     edx, 1Bh
0000000180081904  jz      short loc_180081914
0000000180081906  lea     rax, sub_18000EB60
000000018008190D  mov     [rcx], rax
0000000180081910  or      eax, 0FFFFFFFFh
0000000180081913  retn
0000000180081914  lea     rax, sub_180080D74
000000018008191B  mov     dword ptr [rcx+0Ch], 11h
0000000180081922  mov     [rcx], rax
0000000180081925  mov     eax, 13h
000000018008192A  retn
000000018008192B  mov     eax, 11h
0000000180081930  retn

; ---- chunk[1642] sub_180081AD8 VA 0x180081ad8..0x180081afa 34 bytes flags 0x4200 tail=False ----
0000000180081AD8  cmp     edx, 0Bh
0000000180081ADB  jz      short loc_180081B09
0000000180081ADD  cmp     edx, 0Dh
0000000180081AE0  jz      short loc_180081B03
0000000180081AE2  cmp     edx, 0Fh
0000000180081AE5  jz      short loc_180081B00
0000000180081AE7  lea     rax, sub_18000EB60
0000000180081AEE  mov     [rcx], rax
0000000180081AF1  cmp     edx, 1Dh
0000000180081AF4  jz      short __acrt_select_exit_lock(void)
0000000180081AF6  or      eax, 0FFFFFFFFh
0000000180081AF9  retn

; ---- chunk[2565] sub_180131B90 VA 0x180131b90..0x180131bac 28 bytes flags 0x4200 tail=False ----
0000000180131B90  mov     r8d, [rcx]
0000000180131B93  mov     ecx, [rdx]
0000000180131B95  cmp     r8d, ecx
0000000180131B98  jnz     short loc_180131B9D
0000000180131B9A  xor     eax, eax
0000000180131B9C  retn
0000000180131B9D  or      eax, 0FFFFFFFFh
0000000180131BA0  mov     edx, 1
0000000180131BA5  cmp     r8d, ecx
0000000180131BA8  cmova   eax, edx
0000000180131BAB  retn

; ---- chunk[2566] sub_180131BB0 VA 0x180131bb0..0x180131bed 61 bytes flags 0x4200 tail=False ----
0000000180131BB0  mov     eax, [rcx]
0000000180131BB2  mov     r8d, eax
0000000180131BB5  shr     r8d, 0Ch
0000000180131BB9  xor     r8d, eax
0000000180131BBC  shr     r8d, 0Ch
0000000180131BC0  and     r8d, 0FFFh
0000000180131BC7  xor     r8d, eax
0000000180131BCA  mov     eax, 0AF286BCBh
0000000180131BCF  mov     ecx, r8d
0000000180131BD2  mul     r8d
0000000180131BD5  sub     ecx, edx
0000000180131BD7  mov     eax, r8d
0000000180131BDA  shr     ecx, 1
0000000180131BDC  add     ecx, edx
0000000180131BDE  shr     ecx, 4
0000000180131BE1  imul    ecx, 13h
0000000180131BE4  sub     eax, ecx
0000000180131BE6  imul    eax, 0Dh
0000000180131BE9  xor     eax, r8d
0000000180131BEC  retn

; ---- chunk[2598] sub_18016F5E0 VA 0x18016f62b..0x18016f653 40 bytes flags 0x8000 tail=True ----
000000018016F62B  movzx   ecx, byte ptr [rdx+1]; this
000000018016F62F  test    cl, cl
000000018016F631  jns     short charNode::raw_length(void)
000000018016F633  cmp     al, 0EDh
000000018016F635  jnz     short loc_18016F641
000000018016F637  xor     eax, eax
000000018016F639  cmp     cl, 9Fh
000000018016F63C  setnbe  al
000000018016F63F  jmp     short loc_18016F64C
000000018016F641  xor     eax, eax
000000018016F643  and     cl, 0C0h; this
000000018016F646  cmp     cl, 0C0h
000000018016F649  setz    al
000000018016F64C  test    eax, eax
000000018016F64E  jnz     short charNode::raw_length(void)
000000018016F650  xor     eax, eax
000000018016F652  retn

; ---- chunk[2601] sub_18016F660 VA 0x18016f697..0x18016f6bf 40 bytes flags 0x8000 tail=True ----
000000018016F697  movzx   ecx, byte ptr [rdx+1]; this
000000018016F69B  test    cl, cl
000000018016F69D  jns     short charNode::raw_length(void)
000000018016F69F  cmp     al, 0F4h
000000018016F6A1  jnz     short loc_18016F6AD
000000018016F6A3  xor     eax, eax
000000018016F6A5  cmp     cl, 8Fh
000000018016F6A8  setnbe  al
000000018016F6AB  jmp     short loc_18016F6B8
000000018016F6AD  xor     eax, eax
000000018016F6AF  and     cl, 0C0h; this
000000018016F6B2  cmp     cl, 0C0h
000000018016F6B5  setz    al
000000018016F6B8  test    eax, eax
000000018016F6BA  jnz     short charNode::raw_length(void)
000000018016F6BC  xor     eax, eax
000000018016F6BE  retn

; ---- chunk[2624] sub_180172CA0 VA 0x180172d7c..0x180172d7f 3 bytes flags 0x8000 tail=True ----
0000000180172D7C  xor     eax, eax
0000000180172D7E  retn

; ---- chunk[2643] sub_1801745C0 VA 0x180174510..0x1801745b9 169 bytes flags 0x8000 tail=True ----
0000000180174510  cmp     rdx, r8
0000000180174513  mov     r11, rcx
0000000180174516  jz      loc_1801745B3
000000018017451C  movzx   eax, byte ptr [rdx+1]
0000000180174520  test    al, al
0000000180174522  jnz     short loc_180174596
0000000180174524  movzx   eax, byte ptr [rdx]
0000000180174527  movzx   r10d, byte ptr [rax+rcx+90h]
0000000180174530  cmp     r10d, 18h
0000000180174534  jl      short loc_1801745AD
0000000180174536  cmp     r10d, 19h
000000018017453A  jg      short loc_1801745AD
000000018017453C  add     rdx, 2
0000000180174540  cmp     rdx, r8
0000000180174543  jz      short loc_1801745B3
0000000180174545  movzx   eax, byte ptr [rdx+1]
0000000180174549  test    al, al
000000018017454B  jnz     short loc_180174577
000000018017454D  movzx   eax, byte ptr [rdx]
0000000180174550  movzx   ecx, byte ptr [rax+r11+90h]
0000000180174559  cmp     ecx, 12h
000000018017455C  jz      short loc_18017456A
000000018017455E  cmp     ecx, 17h
0000000180174561  jle     short loc_180174590
0000000180174563  cmp     ecx, 19h
0000000180174566  jg      short loc_180174590
0000000180174568  jmp     short loc_18017453C
000000018017456A  lea     rax, [rdx+2]
000000018017456E  mov     [r9], rax
0000000180174571  mov     eax, 0Ah
0000000180174576  retn
0000000180174577  cmp     al, 0D8h
0000000180174579  mov     cl, al
000000018017457B  jb      short loc_180174590
000000018017457D  cmp     al, 0DBh
000000018017457F  jbe     short loc_180174590
0000000180174581  cmp     al, 0DFh
0000000180174583  jbe     short loc_180174590
0000000180174585  cmp     al, 0FFh
0000000180174587  jnz     short loc_180174590
0000000180174589  movzx   eax, byte ptr [rdx]
000000018017458C  mov     [rsp+arg_8], al
0000000180174590  mov     [r9], rdx
0000000180174593  xor     eax, eax
0000000180174595  retn
0000000180174596  cmp     al, 0D8h
0000000180174598  jb      short loc_1801745AD
000000018017459A  cmp     al, 0DBh
000000018017459C  jbe     short loc_1801745AD
000000018017459E  cmp     al, 0DFh
00000001801745A0  jbe     short loc_1801745AD
00000001801745A2  cmp     al, 0FFh
00000001801745A4  jnz     short loc_1801745AD
00000001801745A6  movzx   eax, byte ptr [rdx]
00000001801745A9  mov     [rsp+arg_8], al
00000001801745AD  mov     [r9], rdx
00000001801745B0  xor     eax, eax
00000001801745B2  retn
00000001801745B3  mov     eax, 0FFFFFFFFh
00000001801745B8  retn

; ---- chunk[2669] sub_180178840 VA 0x180178790..0x18017883b 171 bytes flags 0x8000 tail=True ----
0000000180178790  cmp     rdx, r8
0000000180178793  mov     r11, rcx
0000000180178796  jz      loc_180178835
000000018017879C  movzx   eax, byte ptr [rdx]
000000018017879F  test    al, al
00000001801787A1  jnz     short loc_180178817
00000001801787A3  movzx   eax, byte ptr [rdx+1]
00000001801787A7  movzx   r10d, byte ptr [rax+rcx+90h]
00000001801787B0  cmp     r10d, 18h
00000001801787B4  jl      short loc_18017882F
00000001801787B6  cmp     r10d, 19h
00000001801787BA  jg      short loc_18017882F
00000001801787BC  add     rdx, 2
00000001801787C0  cmp     rdx, r8
00000001801787C3  jz      short loc_180178835
00000001801787C5  movzx   eax, byte ptr [rdx]
00000001801787C8  test    al, al
00000001801787CA  jnz     short loc_1801787F7
00000001801787CC  movzx   eax, byte ptr [rdx+1]
00000001801787D0  movzx   ecx, byte ptr [rax+r11+90h]
00000001801787D9  cmp     ecx, 12h
00000001801787DC  jz      short loc_1801787EA
00000001801787DE  cmp     ecx, 17h
00000001801787E1  jle     short loc_180178811
00000001801787E3  cmp     ecx, 19h
00000001801787E6  jg      short loc_180178811
00000001801787E8  jmp     short loc_1801787BC
00000001801787EA  lea     rax, [rdx+2]
00000001801787EE  mov     [r9], rax
00000001801787F1  mov     eax, 0Ah
00000001801787F6  retn
00000001801787F7  cmp     al, 0D8h
00000001801787F9  mov     cl, al
00000001801787FB  jb      short loc_180178811
00000001801787FD  cmp     al, 0DBh
00000001801787FF  jbe     short loc_180178811
0000000180178801  cmp     al, 0DFh
0000000180178803  jbe     short loc_180178811
0000000180178805  cmp     al, 0FFh
0000000180178807  jnz     short loc_180178811
0000000180178809  movzx   eax, byte ptr [rdx+1]
000000018017880D  mov     [rsp+arg_8], al
0000000180178811  mov     [r9], rdx
0000000180178814  xor     eax, eax
0000000180178816  retn
0000000180178817  cmp     al, 0D8h
0000000180178819  jb      short loc_18017882F
000000018017881B  cmp     al, 0DBh
000000018017881D  jbe     short loc_18017882F
000000018017881F  cmp     al, 0DFh
0000000180178821  jbe     short loc_18017882F
0000000180178823  cmp     al, 0FFh
0000000180178825  jnz     short loc_18017882F
0000000180178827  movzx   eax, byte ptr [rdx+1]
000000018017882B  mov     [rsp+arg_8], al
000000018017882F  mov     [r9], rdx
0000000180178832  xor     eax, eax
0000000180178834  retn
0000000180178835  mov     eax, 0FFFFFFFFh
000000018017883A  retn

; ---- chunk[2716] sub_18017D8B0 VA 0x18017d93e..0x18017d9b2 116 bytes flags 0x8000 tail=True ----
000000018017D93E  cmp     al, 3Bh ; ';'
000000018017D940  jz      short loc_18017D962
000000018017D942  lea     ecx, [r8+r8*4]; this
000000018017D946  movsx   eax, al
000000018017D949  lea     r8d, [rax+rcx*2-30h]
000000018017D94E  cmp     r8d, 110000h
000000018017D955  jge     short Concurrency::details::ExternalContextBase::GetVirtualProcessorId(void)
000000018017D957  mov     al, [rdx+1]
000000018017D95A  add     rdx, 1
000000018017D95E  cmp     al, 3Bh ; ';'
000000018017D960  jnz     short loc_18017D942
000000018017D962  mov     eax, r8d
000000018017D965  sar     eax, 8
000000018017D968  jz      short loc_18017D991
000000018017D96A  cmp     eax, 0D7h
000000018017D96F  jle     short loc_18017D9AE
000000018017D971  cmp     eax, 0DFh
000000018017D976  jle     short loc_18017D9A8
000000018017D978  cmp     eax, 0FFh
000000018017D97D  jnz     short loc_18017D9AE
000000018017D97F  cmp     r8d, 0FFFEh
000000018017D986  jz      short loc_18017D9A8
000000018017D988  cmp     r8d, 0FFFFh
000000018017D98F  jmp     short loc_18017D9A6
000000018017D991  cmp     r8d, 100h
000000018017D998  jnb     short loc_18017D9AE
000000018017D99A  movsxd  rax, r8d
000000018017D99D  cmp     byte ptr [rax+r11+41FAF0h], 0
000000018017D9A6  jnz     short loc_18017D9AE
000000018017D9A8  mov     r8d, 0FFFFFFFFh
000000018017D9AE  mov     eax, r8d
000000018017D9B1  retn

; ---- chunk[2724] sub_18017DE50 VA 0x18017de50..0x18017de8e 62 bytes flags 0x4200 tail=False ----
000000018017DE50  cmp     edx, 0Fh
000000018017DE53  jz      short loc_18017DE8B
000000018017DE55  cmp     edx, 19h
000000018017DE58  jz      short loc_18017DE7B
000000018017DE5A  cmp     dword ptr [rcx+14h], 0
000000018017DE5E  jnz     short loc_18017DE6B
000000018017DE60  cmp     edx, 1Ch
000000018017DE63  jnz     short loc_18017DE6B
000000018017DE65  mov     eax, 3Bh ; ';'
000000018017DE6A  retn
000000018017DE6B  lea     rax, sub_18000EB60
000000018017DE72  mov     [rcx], rax
000000018017DE75  mov     eax, 0FFFFFFFFh
000000018017DE7A  retn
000000018017DE7B  lea     rax, sub_18017F3D0
000000018017DE82  mov     [rcx], rax
000000018017DE85  mov     eax, 3Ah ; ':'
000000018017DE8A  retn
000000018017DE8B  xor     eax, eax
000000018017DE8D  retn

; ---- chunk[2725] sub_18017DE90 VA 0x18017de90..0x18017ded8 72 bytes flags 0x4200 tail=False ----
000000018017DE90  cmp     edx, 0Fh
000000018017DE93  jz      short loc_18017DED4
000000018017DE95  cmp     edx, 11h
000000018017DE98  jz      short loc_18017DEBB
000000018017DE9A  cmp     dword ptr [rcx+14h], 0
000000018017DE9E  jnz     short loc_18017DEAB
000000018017DEA0  cmp     edx, 1Ch
000000018017DEA3  jnz     short loc_18017DEAB
000000018017DEA5  mov     eax, 3Bh ; ';'
000000018017DEAA  retn
000000018017DEAB  lea     rax, sub_18000EB60
000000018017DEB2  mov     [rcx], rax
000000018017DEB5  mov     eax, 0FFFFFFFFh
000000018017DEBA  retn
000000018017DEBB  cmp     dword ptr [rcx+14h], 0
000000018017DEBF  lea     rax, sub_18017F3D0
000000018017DEC6  lea     rdx, sub_18017F1F0
000000018017DECD  cmovnz  rax, rdx
000000018017DED1  mov     [rcx], rax
000000018017DED4  mov     eax, [rcx+0Ch]
000000018017DED7  retn

; ---- chunk[2735] sub_18017E4A0 VA 0x18017e4a0..0x18017e4e1 65 bytes flags 0x4200 tail=False ----
000000018017E4A0  cmp     edx, 0Fh
000000018017E4A3  jz      short loc_18017E4DB
000000018017E4A5  cmp     edx, 1Bh
000000018017E4A8  jz      short loc_18017E4CB
000000018017E4AA  cmp     dword ptr [rcx+14h], 0
000000018017E4AE  jnz     short loc_18017E4BB
000000018017E4B0  cmp     edx, 1Ch
000000018017E4B3  jnz     short loc_18017E4BB
000000018017E4B5  mov     eax, 3Bh ; ';'
000000018017E4BA  retn
000000018017E4BB  lea     rax, sub_18000EB60
000000018017E4C2  mov     [rcx], rax
000000018017E4C5  mov     eax, 0FFFFFFFFh
000000018017E4CA  retn
000000018017E4CB  lea     rax, sub_18017DF30
000000018017E4D2  mov     [rcx], rax
000000018017E4D5  mov     eax, 0Eh
000000018017E4DA  retn
000000018017E4DB  mov     eax, 0Bh
000000018017E4E0  retn

; ---- chunk[2755] sub_18017F090 VA 0x18017f090..0x18017f0e0 80 bytes flags 0x4200 tail=False ----
000000018017F090  cmp     edx, 0Fh
000000018017F093  jz      short loc_18017F0CA
000000018017F095  cmp     edx, 12h
000000018017F098  jz      short loc_18017F0D0
000000018017F09A  cmp     edx, 16h
000000018017F09D  jz      short loc_18017F0C0
000000018017F09F  cmp     dword ptr [rcx+14h], 0
000000018017F0A3  jnz     short loc_18017F0B0
000000018017F0A5  cmp     edx, 1Ch
000000018017F0A8  jnz     short loc_18017F0B0
000000018017F0AA  mov     eax, 3Bh ; ';'
000000018017F0AF  retn
000000018017F0B0  lea     rax, sub_18000EB60
000000018017F0B7  mov     [rcx], rax
000000018017F0BA  mov     eax, 0FFFFFFFFh
000000018017F0BF  retn
000000018017F0C0  lea     rax, sub_18017EA60
000000018017F0C7  mov     [rcx], rax
000000018017F0CA  mov     eax, 0Bh
000000018017F0CF  retn
000000018017F0D0  lea     rax, sub_18017ED40
000000018017F0D7  mov     [rcx], rax
000000018017F0DA  mov     eax, 9
000000018017F0DF  retn

; ---- chunk[2756] sub_18017F0E0 VA 0x18017f0e0..0x18017f14b 107 bytes flags 0x4200 tail=False ----
000000018017F0E0  mov     r8d, edx
000000018017F0E3  sub     r8d, 0Fh
000000018017F0E7  jz      short loc_18017F145
000000018017F0E9  sub     r8d, 2
000000018017F0ED  jz      short loc_18017F12C
000000018017F0EF  sub     r8d, 1
000000018017F0F3  jz      short loc_18017F11C
000000018017F0F5  cmp     r8d, 17h
000000018017F0F9  jz      short loc_18017F11C
000000018017F0FB  cmp     dword ptr [rcx+14h], 0
000000018017F0FF  jnz     short loc_18017F10C
000000018017F101  cmp     edx, 1Ch
000000018017F104  jnz     short loc_18017F10C
000000018017F106  mov     eax, 3Bh ; ';'
000000018017F10B  retn
000000018017F10C  lea     rax, sub_18000EB60
000000018017F113  mov     [rcx], rax
000000018017F116  mov     eax, 0FFFFFFFFh
000000018017F11B  retn
000000018017F11C  lea     rax, sub_18017EE40
000000018017F123  mov     [rcx], rax
000000018017F126  mov     eax, 16h
000000018017F12B  retn
000000018017F12C  cmp     dword ptr [rcx+14h], 0
000000018017F130  lea     rax, sub_18017F3D0
000000018017F137  lea     rdx, sub_18017F1F0
000000018017F13E  cmovnz  rax, rdx
000000018017F142  mov     [rcx], rax
000000018017F145  mov     eax, 21h ; '!'
000000018017F14A  retn

; ---- chunk[5163] sub_180224290 VA 0x180224290..0x180224317 135 bytes flags 0x4200 tail=False ----
0000000180224290  mov     rax, [rcx]
0000000180224293  mov     r10, rdx
0000000180224296  xor     r8d, r8d
0000000180224299  mov     r9, [r10]
000000018022429C  mov     rdx, rcx
000000018022429F  cmp     rax, r9
00000001802242A2  jz      short loc_1802242C5
00000001802242A4  sub     r9, rax
00000001802242A7  movzx   ecx, byte ptr [rax]
00000001802242AA  cmp     cl, [rax+r9]
00000001802242AE  jnz     short loc_1802242BC
00000001802242B0  inc     rax
00000001802242B3  test    cl, cl
00000001802242B5  jnz     short loc_1802242A7
00000001802242B7  mov     eax, r8d
00000001802242BA  jmp     short loc_1802242C1
00000001802242BC  sbb     eax, eax
00000001802242BE  or      eax, 1
00000001802242C1  test    eax, eax
00000001802242C3  jnz     short locret_180224315
00000001802242C5  mov     rcx, [rdx+8]
00000001802242C9  test    rcx, rcx
00000001802242CC  jz      short loc_1802242FE
00000001802242CE  mov     rdx, [r10+8]
00000001802242D2  test    rdx, rdx
00000001802242D5  jz      short loc_1802242FE
00000001802242D7  sub     rdx, rcx
00000001802242DA  nop     word ptr [rax+rax+00h]
00000001802242E0  movzx   eax, byte ptr [rcx]
00000001802242E3  cmp     al, [rcx+rdx]
00000001802242E6  jnz     short loc_1802242F3
00000001802242E8  inc     rcx
00000001802242EB  test    al, al
00000001802242ED  jnz     short loc_1802242E0
00000001802242EF  mov     eax, r8d
00000001802242F2  retn
00000001802242F3  sbb     r8d, r8d
00000001802242F6  or      r8d, 1
00000001802242FA  mov     eax, r8d
00000001802242FD  retn
00000001802242FE  cmp     rcx, [r10+8]
0000000180224302  jnz     short loc_180224307
0000000180224304  xor     eax, eax
0000000180224306  retn
0000000180224307  or      edx, 0FFFFFFFFh
000000018022430A  mov     eax, 1
000000018022430F  test    rcx, rcx
0000000180224312  cmovz   eax, edx
0000000180224315  rep retn
; [iterator stopped with 1 bytes remaining]

; ---- chunk[5783] ?dtor$4@?0??_Putmfld@?$money_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@_NAEAVios_base@2@G1V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@G@Z@4HA VA 0x180248ee0..0x180248ef4 20 bytes flags 0x8040 tail=True ----
0000000180248EE0  mov     rcx, [rcx]
0000000180248EE3  test    rcx, rcx
0000000180248EE6  jz      short locret_180248EF3
0000000180248EE8  mov     rax, [rcx]
0000000180248EEB  mov     edx, 1
0000000180248EF0  jmp     qword ptr [rax]
0000000180248EF3  retn

; ---- chunk[6496] sub_18028E930 VA 0x180294060..0x180294067 7 bytes flags 0x8000 tail=True ----
0000000180294060  mov     eax, cs:dword_1804C1520
0000000180294066  retn

; ---- chunk[6735] sub_1802BA5C0 VA 0x1802ada20..0x1802ada30 16 bytes flags 0x8000 tail=True ----
00000001802ADA20  mov     r9d, edx
00000001802ADA23  xor     r8d, r8d
00000001802ADA26  mov     rdx, rcx
00000001802ADA29  xor     ecx, ecx
00000001802ADA2B  jmp     sub_1802ADCC0
; [iterator stopped with 4 bytes remaining]

; ---- chunk[6849] sub_1802BA5E0 VA 0x1802ba5e0..0x1802ba5fe 30 bytes flags 0x4200 tail=False ----
00000001802BA5E0  test    rcx, rcx
00000001802BA5E3  jz      short charNode::raw_length(void)
00000001802BA5E5  test    rdx, rdx
00000001802BA5E8  jz      short charNode::raw_length(void)
00000001802BA5EA  mov     ecx, [rcx+8]
00000001802BA5ED  test    ecx, ecx
00000001802BA5EF  jz      short loc_1802BA5FB
00000001802BA5F1  mov     eax, [rdx+8]
00000001802BA5F4  test    eax, eax
00000001802BA5F6  jz      short loc_1802BA5FB
00000001802BA5F8  sub     eax, ecx
00000001802BA5FA  retn
00000001802BA5FB  xor     eax, eax
00000001802BA5FD  retn

; ---- chunk[6881] sub_1802BE450 VA 0x1802be450..0x1802be491 65 bytes flags 0x4200 tail=False ----
00000001802BE450  test    rcx, rcx
00000001802BE453  jz      short charNode::raw_length(void)
00000001802BE455  test    rdx, rdx
00000001802BE458  jz      short charNode::raw_length(void)
00000001802BE45A  mov     r8, [rcx]
00000001802BE45D  test    r8, r8
00000001802BE460  jz      short loc_1802BE48E
00000001802BE462  mov     rdx, [rdx]
00000001802BE465  test    rdx, rdx
00000001802BE468  jz      short loc_1802BE48E
00000001802BE46A  mov     rcx, 0FFFFFFFFFFFFFFFFh
00000001802BE471  mov     rax, rcx
00000001802BE474  inc     rax
00000001802BE477  cmp     word ptr [rdx+rax*2], 0
00000001802BE47C  jnz     short loc_1802BE474
00000001802BE47E  xchg    ax, ax
00000001802BE480  inc     rcx
00000001802BE483  cmp     word ptr [r8+rcx*2], 0
00000001802BE489  jnz     short loc_1802BE480
00000001802BE48B  sub     eax, ecx
00000001802BE48D  retn
00000001802BE48E  xor     eax, eax
00000001802BE490  retn

; ---- chunk[6883] sub_1802BE4A0 VA 0x1802be4a0..0x1802be4e2 66 bytes flags 0x4200 tail=False ----
00000001802BE4A0  test    rcx, rcx
00000001802BE4A3  jz      short charNode::raw_length(void)
00000001802BE4A5  test    rdx, rdx
00000001802BE4A8  jz      short charNode::raw_length(void)
00000001802BE4AA  mov     r8, [rcx]
00000001802BE4AD  test    r8, r8
00000001802BE4B0  jz      short charNode::raw_length(void)
00000001802BE4B2  mov     r9, [rdx]
00000001802BE4B5  test    r9, r9
00000001802BE4B8  jz      short charNode::raw_length(void)
00000001802BE4BA  mov     eax, [rdx+20h]
00000001802BE4BD  cmp     [rcx+20h], eax
00000001802BE4C0  jnz     short charNode::raw_length(void)
00000001802BE4C2  sub     r9, r8
00000001802BE4C5  movzx   eax, word ptr [r8]
00000001802BE4C9  cmp     ax, [r8+r9]
00000001802BE4CE  jnz     short loc_1802BE4DC
00000001802BE4D0  add     r8, 2
00000001802BE4D4  test    ax, ax
00000001802BE4D7  jnz     short loc_1802BE4C5
00000001802BE4D9  xor     eax, eax
00000001802BE4DB  retn
00000001802BE4DC  sbb     eax, eax
00000001802BE4DE  or      eax, 1
00000001802BE4E1  retn

; ---- chunk[7464] sub_1802D0780 VA 0x1802d0780..0x1802d079b 27 bytes flags 0x4200 tail=False ----
00000001802D0780  sub     rdx, rcx
00000001802D0783  movzx   eax, byte ptr [rcx]
00000001802D0786  cmp     al, [rcx+rdx]
00000001802D0789  jnz     short loc_1802D0795
00000001802D078B  inc     rcx
00000001802D078E  test    al, al
00000001802D0790  jnz     short loc_1802D0783
00000001802D0792  xor     eax, eax
00000001802D0794  retn
00000001802D0795  sbb     eax, eax
00000001802D0797  or      eax, 1
00000001802D079A  retn

; ---- chunk[7483] sub_1802D1E10 VA 0x1802d1f50..0x1802d1f58 8 bytes flags 0x8000 tail=True ----
00000001802D1F50  xor     r9d, r9d
00000001802D1F53  jmp     sub_1802D1F60
; [iterator stopped with 4 bytes remaining]

; ---- chunk[8456] ?dtor$0@?0??_wcstombs_l_helper@@YA_KPEADPEB_W_KPEAU__crt_locale_pointers@@@Z@4HA_0 VA 0x18031a720..0x18031a731 17 bytes flags 0x8040 tail=True ----
000000018031A720  cmp     byte ptr [rcx+18h], 0
000000018031A724  jz      short locret_18031A730
000000018031A726  mov     rax, [rcx]
000000018031A729  and     dword ptr [rax+3A8h], 0FFFFFFFDh
000000018031A730  retn

; ---- chunk[9229] _pow_special VA 0x180348438..0x180348451 25 bytes flags 0x8040 tail=True ----
0000000180348438  mov     rax, 8000000000000h
0000000180348442  or      rcx, rax
0000000180348445  mov     [rsp+arg_0], rcx
000000018034844A  movsd   xmm0, [rsp+arg_0]
0000000180348450  retn

; ---- chunk[9290] __acrt_add_locale_ref VA 0x18034c298..0x18034c2bf 39 bytes flags 0x8040 tail=True ----
000000018034C298  test    rcx, rcx
000000018034C29B  jz      short loc_18034C2B9
000000018034C29D  lea     rax, __lc_time_c
000000018034C2A4  cmp     rcx, rax
000000018034C2A7  jz      short loc_18034C2B9
000000018034C2A9  mov     eax, 1
000000018034C2AE  lock xadd [rcx+15Ch], eax
000000018034C2B6  inc     eax
000000018034C2B8  retn
000000018034C2B9  mov     eax, 7FFFFFFFh
000000018034C2BE  retn

