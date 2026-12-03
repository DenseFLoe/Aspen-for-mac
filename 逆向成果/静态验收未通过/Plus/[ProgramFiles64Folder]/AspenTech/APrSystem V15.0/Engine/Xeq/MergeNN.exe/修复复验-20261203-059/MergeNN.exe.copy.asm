; MergeNN.exe / 41.0.0.605, editable AMD64 implementation.
bits 64

section .rva_52710 start=0x0 vstart=0x140052710 align=1
rva_67eb8 equ $$ + 0x157a8
rva_6a670 equ $$ + 0x17f60
table_alignment equ $$ + 0x1c8f0
table_short_and_tail equ $$ + 0x1c930
table_source_offset equ $$ + 0x1cef0
table_vector_count equ $$ + 0x1cf70
; Windows x64: RCX destination, RDX source, R8 byte count; RAX returns destination.
intel_copy:
    cmp r8, byte 1                                          ; RVA 52710
    mov rax, rcx                                            ; RVA 52714
    jne short rva_52720                                     ; RVA 52717
    mov r9b, [rdx]                                          ; RVA 52719
    mov [rcx], r9b                                          ; RVA 5271c
    ret                                                     ; RVA 5271f
; Short-length dispatch indexes the table with the remaining byte count.
rva_52720:
    lea r11, [rel table_short_and_tail]                     ; RVA 52720
    cmp r8, byte 8                                          ; RVA 52727
    jg short rva_52740                                      ; RVA 5272b
    add rcx, r8                                             ; RVA 5272d
    add rdx, r8                                             ; RVA 52730
    jmp qword [r11+r8*8]                                    ; RVA 52733
    times 9 nop                                             ; RVA 52737
; Misaligned destinations dispatch via low three address bits.
rva_52740:
    test rcx, 7                                             ; RVA 52740
    jne short rva_52767                                     ; RVA 52747
rva_52749:
    lea r11, [rel table_short_and_tail]                     ; RVA 52749
    cmp r8, qword 0xB0                                      ; RVA 52750
    jg near rva_52fe0                                       ; RVA 52757
    add rcx, r8                                             ; RVA 5275d
    add rdx, r8                                             ; RVA 52760
    jmp qword [r11+r8*8]                                    ; RVA 52763
; Alignment prologues update the source, destination and remaining count.
rva_52767:
    lea r11, [rel table_alignment]                          ; RVA 52767
    mov r9, rcx                                             ; RVA 5276e
    and r9, byte 7                                          ; RVA 52771
    jmp qword [r11+r9*8]                                    ; RVA 52775
    mov r11b, [rdx]                                         ; RVA 52779
    mov r10w, [rdx+1]                                       ; RVA 5277c
    mov r9d, [rdx+3]                                        ; RVA 52781
    mov [rcx], r11b                                         ; RVA 52785
    mov [rcx+1], r10w                                       ; RVA 52788
    mov [rcx+3], r9d                                        ; RVA 5278d
    sub r8, byte 7                                          ; RVA 52791
    add rcx, byte 7                                         ; RVA 52795
    add rdx, byte 7                                         ; RVA 52799
    jmp short rva_52749                                     ; RVA 5279d
    mov r10w, [rdx]                                         ; RVA 5279f
    mov r9d, [rdx+2]                                        ; RVA 527a3
    mov [rcx], r10w                                         ; RVA 527a7
    mov [rcx+2], r9d                                        ; RVA 527ab
    sub r8, byte 6                                          ; RVA 527af
    add rcx, byte 6                                         ; RVA 527b3
    add rdx, byte 6                                         ; RVA 527b7
    jmp short rva_52749                                     ; RVA 527bb
    mov r11b, [rdx]                                         ; RVA 527bd
    mov r9d, [rdx+1]                                        ; RVA 527c0
    mov [rcx], r11b                                         ; RVA 527c4
    mov [rcx+1], r9d                                        ; RVA 527c7
    sub r8, byte 5                                          ; RVA 527cb
    add rcx, byte 5                                         ; RVA 527cf
    add rdx, byte 5                                         ; RVA 527d3
    jmp near rva_52749                                      ; RVA 527d7
    mov r9d, [rdx]                                          ; RVA 527dc
    mov [rcx], r9d                                          ; RVA 527df
    sub r8, byte 4                                          ; RVA 527e2
    add rcx, byte 4                                         ; RVA 527e6
    add rdx, byte 4                                         ; RVA 527ea
    jmp near rva_52749                                      ; RVA 527ee
    mov r11b, [rdx]                                         ; RVA 527f3
    mov r10w, [rdx+1]                                       ; RVA 527f6
    mov [rcx], r11b                                         ; RVA 527fb
    mov [rcx+1], r10w                                       ; RVA 527fe
    sub r8, byte 3                                          ; RVA 52803
    add rcx, byte 3                                         ; RVA 52807
    add rdx, byte 3                                         ; RVA 5280b
    jmp near rva_52749                                      ; RVA 5280f
    mov r10w, [rdx]                                         ; RVA 52814
    mov [rcx], r10w                                         ; RVA 52818
    sub r8, byte 2                                          ; RVA 5281c
    add rcx, byte 2                                         ; RVA 52820
    add rdx, byte 2                                         ; RVA 52824
    jmp near rva_52749                                      ; RVA 52828
    mov r11b, [rdx]                                         ; RVA 5282d
    mov [rcx], r11b                                         ; RVA 52830
    dec r8                                                  ; RVA 52833
    inc rcx                                                 ; RVA 52836
    inc rdx                                                 ; RVA 52839
    jmp near rva_52749                                      ; RVA 5283c
    ret                                                     ; RVA 52841
    test rcx, 1                                             ; RVA 52842
    je short rva_5285d                                      ; RVA 52849
    mov r10b, [rdx]                                         ; RVA 5284b
    mov [rcx], r10b                                         ; RVA 5284e
    add rcx, byte 1                                         ; RVA 52851
    sub r8, byte 1                                          ; RVA 52855
    add rdx, byte 1                                         ; RVA 52859
rva_5285d:
    test rcx, 2                                             ; RVA 5285d
    je short rva_5287a                                      ; RVA 52864
    mov r10w, [rdx]                                         ; RVA 52866
    mov [rcx], r10w                                         ; RVA 5286a
    add rcx, byte 2                                         ; RVA 5286e
    sub r8, byte 2                                          ; RVA 52872
    add rdx, byte 2                                         ; RVA 52876
rva_5287a:
    test rcx, 4                                             ; RVA 5287a
    je near rva_52749                                       ; RVA 52881
    mov r10d, [rdx]                                         ; RVA 52887
    mov [rcx], r10d                                         ; RVA 5288a
    sub r8, byte 4                                          ; RVA 5288d
    add rdx, byte 4                                         ; RVA 52891
    add rcx, byte 4                                         ; RVA 52895
    jmp near rva_52749                                      ; RVA 52899
    times 2 nop                                             ; RVA 5289e
    mov r9, [rdx-0xB0]                                      ; RVA 528a0
    mov [rcx-0xB0], r9                                      ; RVA 528a7
    mov r11, [rdx-0xA8]                                     ; RVA 528ae
    mov [rcx-0xA8], r11                                     ; RVA 528b5
    mov r9, [rdx-0xA0]                                      ; RVA 528bc
    mov [rcx-0xA0], r9                                      ; RVA 528c3
    mov r10, [rdx-0x98]                                     ; RVA 528ca
    mov [rcx-0x98], r10                                     ; RVA 528d1
    mov r9, [rdx-0x90]                                      ; RVA 528d8
    mov [rcx-0x90], r9                                      ; RVA 528df
    mov r10, [rdx-0x88]                                     ; RVA 528e6
    mov [rcx-0x88], r10                                     ; RVA 528ed
    mov r9, [rdx-0x80]                                      ; RVA 528f4
    mov [rcx-0x80], r9                                      ; RVA 528f8
    mov r10, [rdx-0x78]                                     ; RVA 528fc
    mov [rcx-0x78], r10                                     ; RVA 52900
    mov r9, [rdx-0x70]                                      ; RVA 52904
    mov [rcx-0x70], r9                                      ; RVA 52908
    mov r10, [rdx-0x68]                                     ; RVA 5290c
    mov [rcx-0x68], r10                                     ; RVA 52910
    mov r9, [rdx-0x60]                                      ; RVA 52914
    mov [rcx-0x60], r9                                      ; RVA 52918
    mov r10, [rdx-0x58]                                     ; RVA 5291c
    mov [rcx-0x58], r10                                     ; RVA 52920
    mov r9, [rdx-0x50]                                      ; RVA 52924
    mov [rcx-0x50], r9                                      ; RVA 52928
    mov r10, [rdx-0x48]                                     ; RVA 5292c
    mov [rcx-0x48], r10                                     ; RVA 52930
    mov r9, [rdx-0x40]                                      ; RVA 52934
    mov [rcx-0x40], r9                                      ; RVA 52938
    mov r10, [rdx-0x38]                                     ; RVA 5293c
    mov [rcx-0x38], r10                                     ; RVA 52940
    mov r9, [rdx-0x30]                                      ; RVA 52944
    mov [rcx-0x30], r9                                      ; RVA 52948
    mov r10, [rdx-0x28]                                     ; RVA 5294c
    mov [rcx-0x28], r10                                     ; RVA 52950
    mov r9, [rdx-0x20]                                      ; RVA 52954
    mov [rcx-0x20], r9                                      ; RVA 52958
    mov r10, [rdx-0x18]                                     ; RVA 5295c
    mov [rcx-0x18], r10                                     ; RVA 52960
    mov r9, [rdx-0x10]                                      ; RVA 52964
    mov [rcx-0x10], r9                                      ; RVA 52968
    mov r10, [rdx-8]                                        ; RVA 5296c
    mov [rcx-8], r10                                        ; RVA 52970
    ret                                                     ; RVA 52974
    mov r9, [rdx-0xB1]                                      ; RVA 52975
    mov [rcx-0xB1], r9                                      ; RVA 5297c
    mov r9, [rdx-0xA9]                                      ; RVA 52983
    mov [rcx-0xA9], r9                                      ; RVA 5298a
    mov r9, [rdx-0xA1]                                      ; RVA 52991
    mov [rcx-0xA1], r9                                      ; RVA 52998
    mov r9, [rdx-0x99]                                      ; RVA 5299f
    mov [rcx-0x99], r9                                      ; RVA 529a6
    mov r9, [rdx-0x91]                                      ; RVA 529ad
    mov [rcx-0x91], r9                                      ; RVA 529b4
    mov r9, [rdx-0x89]                                      ; RVA 529bb
    mov [rcx-0x89], r9                                      ; RVA 529c2
    mov r9, [rdx-0x81]                                      ; RVA 529c9
    mov [rcx-0x81], r9                                      ; RVA 529d0
    mov r9, [rdx-0x79]                                      ; RVA 529d7
    mov [rcx-0x79], r9                                      ; RVA 529db
    mov r9, [rdx-0x71]                                      ; RVA 529df
    mov [rcx-0x71], r9                                      ; RVA 529e3
    mov r9, [rdx-0x69]                                      ; RVA 529e7
    mov [rcx-0x69], r9                                      ; RVA 529eb
    mov r9, [rdx-0x61]                                      ; RVA 529ef
    mov [rcx-0x61], r9                                      ; RVA 529f3
    mov r11, [rdx-0x59]                                     ; RVA 529f7
    mov [rcx-0x59], r11                                     ; RVA 529fb
    mov r10, [rdx-0x51]                                     ; RVA 529ff
    mov [rcx-0x51], r10                                     ; RVA 52a03
    mov r9, [rdx-0x49]                                      ; RVA 52a07
    mov [rcx-0x49], r9                                      ; RVA 52a0b
    mov r11, [rdx-0x41]                                     ; RVA 52a0f
    mov [rcx-0x41], r11                                     ; RVA 52a13
    mov r10, [rdx-0x39]                                     ; RVA 52a17
    mov [rcx-0x39], r10                                     ; RVA 52a1b
    mov r9, [rdx-0x31]                                      ; RVA 52a1f
    mov [rcx-0x31], r9                                      ; RVA 52a23
    mov r11, [rdx-0x29]                                     ; RVA 52a27
    mov [rcx-0x29], r11                                     ; RVA 52a2b
    mov r10, [rdx-0x21]                                     ; RVA 52a2f
    mov [rcx-0x21], r10                                     ; RVA 52a33
    mov r9, [rdx-0x19]                                      ; RVA 52a37
    mov [rcx-0x19], r9                                      ; RVA 52a3b
    mov r11, [rdx-0x11]                                     ; RVA 52a3f
    mov [rcx-0x11], r11                                     ; RVA 52a43
    mov r10, [rdx-9]                                        ; RVA 52a47
    mov [rcx-9], r10                                        ; RVA 52a4b
    mov r9b, [rdx-1]                                        ; RVA 52a4f
    mov [rcx-1], r9b                                        ; RVA 52a53
    ret                                                     ; RVA 52a57
    mov r9, [rdx-0xB2]                                      ; RVA 52a58
    mov [rcx-0xB2], r9                                      ; RVA 52a5f
    mov r9, [rdx-0xAA]                                      ; RVA 52a66
    mov [rcx-0xAA], r9                                      ; RVA 52a6d
    mov r9, [rdx-0xA2]                                      ; RVA 52a74
    mov [rcx-0xA2], r9                                      ; RVA 52a7b
    mov r9, [rdx-0x9A]                                      ; RVA 52a82
    mov [rcx-0x9A], r9                                      ; RVA 52a89
    mov r9, [rdx-0x92]                                      ; RVA 52a90
    mov [rcx-0x92], r9                                      ; RVA 52a97
    mov r9, [rdx-0x8A]                                      ; RVA 52a9e
    mov [rcx-0x8A], r9                                      ; RVA 52aa5
    mov r9, [rdx-0x82]                                      ; RVA 52aac
    mov [rcx-0x82], r9                                      ; RVA 52ab3
    mov r9, [rdx-0x7A]                                      ; RVA 52aba
    mov [rcx-0x7A], r9                                      ; RVA 52abe
    mov r9, [rdx-0x72]                                      ; RVA 52ac2
    mov [rcx-0x72], r9                                      ; RVA 52ac6
    mov r9, [rdx-0x6A]                                      ; RVA 52aca
    mov [rcx-0x6A], r9                                      ; RVA 52ace
    mov r9, [rdx-0x62]                                      ; RVA 52ad2
    mov [rcx-0x62], r9                                      ; RVA 52ad6
    mov r9, [rdx-0x5A]                                      ; RVA 52ada
    mov [rcx-0x5A], r9                                      ; RVA 52ade
    mov r9, [rdx-0x52]                                      ; RVA 52ae2
    mov [rcx-0x52], r9                                      ; RVA 52ae6
    mov r9, [rdx-0x4A]                                      ; RVA 52aea
    mov [rcx-0x4A], r9                                      ; RVA 52aee
    mov r9, [rdx-0x42]                                      ; RVA 52af2
    mov [rcx-0x42], r9                                      ; RVA 52af6
    mov r9, [rdx-0x3A]                                      ; RVA 52afa
    mov [rcx-0x3A], r9                                      ; RVA 52afe
    mov r9, [rdx-0x32]                                      ; RVA 52b02
    mov [rcx-0x32], r9                                      ; RVA 52b06
    mov r9, [rdx-0x2A]                                      ; RVA 52b0a
    mov [rcx-0x2A], r9                                      ; RVA 52b0e
    mov r9, [rdx-0x22]                                      ; RVA 52b12
    mov [rcx-0x22], r9                                      ; RVA 52b16
    mov r9, [rdx-0x1A]                                      ; RVA 52b1a
    mov [rcx-0x1A], r9                                      ; RVA 52b1e
    mov r9, [rdx-0x12]                                      ; RVA 52b22
    mov [rcx-0x12], r9                                      ; RVA 52b26
    mov r9, [rdx-0xA]                                       ; RVA 52b2a
    mov [rcx-0xA], r9                                       ; RVA 52b2e
    mov r9w, [rdx-2]                                        ; RVA 52b32
    mov [rcx-2], r9w                                        ; RVA 52b37
    ret                                                     ; RVA 52b3c
    mov r9, [rdx-0xB3]                                      ; RVA 52b3d
    mov [rcx-0xB3], r9                                      ; RVA 52b44
    mov r9, [rdx-0xAB]                                      ; RVA 52b4b
    mov [rcx-0xAB], r9                                      ; RVA 52b52
    mov r9, [rdx-0xA3]                                      ; RVA 52b59
    mov [rcx-0xA3], r9                                      ; RVA 52b60
    mov r9, [rdx-0x9B]                                      ; RVA 52b67
    mov [rcx-0x9B], r9                                      ; RVA 52b6e
    mov r9, [rdx-0x93]                                      ; RVA 52b75
    mov [rcx-0x93], r9                                      ; RVA 52b7c
    mov r9, [rdx-0x8B]                                      ; RVA 52b83
    mov [rcx-0x8B], r9                                      ; RVA 52b8a
    mov r9, [rdx-0x83]                                      ; RVA 52b91
    mov [rcx-0x83], r9                                      ; RVA 52b98
    mov r9, [rdx-0x7B]                                      ; RVA 52b9f
    mov [rcx-0x7B], r9                                      ; RVA 52ba3
    mov r9, [rdx-0x73]                                      ; RVA 52ba7
    mov [rcx-0x73], r9                                      ; RVA 52bab
    mov r9, [rdx-0x6B]                                      ; RVA 52baf
    mov [rcx-0x6B], r9                                      ; RVA 52bb3
    mov r9, [rdx-0x63]                                      ; RVA 52bb7
    mov [rcx-0x63], r9                                      ; RVA 52bbb
    mov r9, [rdx-0x5B]                                      ; RVA 52bbf
    mov [rcx-0x5B], r9                                      ; RVA 52bc3
    mov r9, [rdx-0x53]                                      ; RVA 52bc7
    mov [rcx-0x53], r9                                      ; RVA 52bcb
    mov r9, [rdx-0x4B]                                      ; RVA 52bcf
    mov [rcx-0x4B], r9                                      ; RVA 52bd3
    mov r9, [rdx-0x43]                                      ; RVA 52bd7
    mov [rcx-0x43], r9                                      ; RVA 52bdb
    mov r9, [rdx-0x3B]                                      ; RVA 52bdf
    mov [rcx-0x3B], r9                                      ; RVA 52be3
    mov r9, [rdx-0x33]                                      ; RVA 52be7
    mov [rcx-0x33], r9                                      ; RVA 52beb
    mov r9, [rdx-0x2B]                                      ; RVA 52bef
    mov [rcx-0x2B], r9                                      ; RVA 52bf3
    mov r9, [rdx-0x23]                                      ; RVA 52bf7
    mov [rcx-0x23], r9                                      ; RVA 52bfb
    mov r9, [rdx-0x1B]                                      ; RVA 52bff
    mov [rcx-0x1B], r9                                      ; RVA 52c03
    mov r9, [rdx-0x13]                                      ; RVA 52c07
    mov [rcx-0x13], r9                                      ; RVA 52c0b
    mov r9, [rdx-0xB]                                       ; RVA 52c0f
    mov [rcx-0xB], r9                                       ; RVA 52c13
    mov r9w, [rdx-3]                                        ; RVA 52c17
    mov r10b, [rdx-1]                                       ; RVA 52c1c
    mov [rcx-3], r9w                                        ; RVA 52c20
    mov [rcx-1], r10b                                       ; RVA 52c25
    ret                                                     ; RVA 52c29
    mov r9, [rdx-0xB4]                                      ; RVA 52c2a
    mov [rcx-0xB4], r9                                      ; RVA 52c31
    mov r9, [rdx-0xAC]                                      ; RVA 52c38
    mov [rcx-0xAC], r9                                      ; RVA 52c3f
    mov r9, [rdx-0xA4]                                      ; RVA 52c46
    mov [rcx-0xA4], r9                                      ; RVA 52c4d
    mov r9, [rdx-0x9C]                                      ; RVA 52c54
    mov [rcx-0x9C], r9                                      ; RVA 52c5b
    mov r9, [rdx-0x94]                                      ; RVA 52c62
    mov [rcx-0x94], r9                                      ; RVA 52c69
    mov r9, [rdx-0x8C]                                      ; RVA 52c70
    mov [rcx-0x8C], r9                                      ; RVA 52c77
    mov r9, [rdx-0x84]                                      ; RVA 52c7e
    mov [rcx-0x84], r9                                      ; RVA 52c85
    mov r9, [rdx-0x7C]                                      ; RVA 52c8c
    mov [rcx-0x7C], r9                                      ; RVA 52c90
    mov r9, [rdx-0x74]                                      ; RVA 52c94
    mov [rcx-0x74], r9                                      ; RVA 52c98
    mov r9, [rdx-0x6C]                                      ; RVA 52c9c
    mov [rcx-0x6C], r9                                      ; RVA 52ca0
    mov r9, [rdx-0x64]                                      ; RVA 52ca4
    mov [rcx-0x64], r9                                      ; RVA 52ca8
    mov r9, [rdx-0x5C]                                      ; RVA 52cac
    mov [rcx-0x5C], r9                                      ; RVA 52cb0
    mov r9, [rdx-0x54]                                      ; RVA 52cb4
    mov [rcx-0x54], r9                                      ; RVA 52cb8
    mov r9, [rdx-0x4C]                                      ; RVA 52cbc
    mov [rcx-0x4C], r9                                      ; RVA 52cc0
    mov r9, [rdx-0x44]                                      ; RVA 52cc4
    mov [rcx-0x44], r9                                      ; RVA 52cc8
    mov r9, [rdx-0x3C]                                      ; RVA 52ccc
    mov [rcx-0x3C], r9                                      ; RVA 52cd0
    mov r9, [rdx-0x34]                                      ; RVA 52cd4
    mov [rcx-0x34], r9                                      ; RVA 52cd8
    mov r9, [rdx-0x2C]                                      ; RVA 52cdc
    mov [rcx-0x2C], r9                                      ; RVA 52ce0
    mov r9, [rdx-0x24]                                      ; RVA 52ce4
    mov [rcx-0x24], r9                                      ; RVA 52ce8
    mov r9, [rdx-0x1C]                                      ; RVA 52cec
    mov [rcx-0x1C], r9                                      ; RVA 52cf0
    mov r9, [rdx-0x14]                                      ; RVA 52cf4
    mov [rcx-0x14], r9                                      ; RVA 52cf8
    mov r9, [rdx-0xC]                                       ; RVA 52cfc
    mov [rcx-0xC], r9                                       ; RVA 52d00
    mov r9d, [rdx-4]                                        ; RVA 52d04
    mov [rcx-4], r9d                                        ; RVA 52d08
    ret                                                     ; RVA 52d0c
    mov r9, [rdx-0xB5]                                      ; RVA 52d0d
    mov [rcx-0xB5], r9                                      ; RVA 52d14
    mov r9, [rdx-0xAD]                                      ; RVA 52d1b
    mov [rcx-0xAD], r9                                      ; RVA 52d22
    mov r9, [rdx-0xA5]                                      ; RVA 52d29
    mov [rcx-0xA5], r9                                      ; RVA 52d30
    mov r9, [rdx-0x9D]                                      ; RVA 52d37
    mov [rcx-0x9D], r9                                      ; RVA 52d3e
    mov r9, [rdx-0x95]                                      ; RVA 52d45
    mov [rcx-0x95], r9                                      ; RVA 52d4c
    mov r9, [rdx-0x8D]                                      ; RVA 52d53
    mov [rcx-0x8D], r9                                      ; RVA 52d5a
    mov r9, [rdx-0x85]                                      ; RVA 52d61
    mov [rcx-0x85], r9                                      ; RVA 52d68
    mov r9, [rdx-0x7D]                                      ; RVA 52d6f
    mov [rcx-0x7D], r9                                      ; RVA 52d73
    mov r9, [rdx-0x75]                                      ; RVA 52d77
    mov [rcx-0x75], r9                                      ; RVA 52d7b
    mov r9, [rdx-0x6D]                                      ; RVA 52d7f
    mov [rcx-0x6D], r9                                      ; RVA 52d83
    mov r9, [rdx-0x65]                                      ; RVA 52d87
    mov [rcx-0x65], r9                                      ; RVA 52d8b
    mov r9, [rdx-0x5D]                                      ; RVA 52d8f
    mov [rcx-0x5D], r9                                      ; RVA 52d93
    mov r9, [rdx-0x55]                                      ; RVA 52d97
    mov [rcx-0x55], r9                                      ; RVA 52d9b
    mov r9, [rdx-0x4D]                                      ; RVA 52d9f
    mov [rcx-0x4D], r9                                      ; RVA 52da3
    mov r9, [rdx-0x45]                                      ; RVA 52da7
    mov [rcx-0x45], r9                                      ; RVA 52dab
    mov r9, [rdx-0x3D]                                      ; RVA 52daf
    mov [rcx-0x3D], r9                                      ; RVA 52db3
    mov r9, [rdx-0x35]                                      ; RVA 52db7
    mov [rcx-0x35], r9                                      ; RVA 52dbb
    mov r9, [rdx-0x2D]                                      ; RVA 52dbf
    mov [rcx-0x2D], r9                                      ; RVA 52dc3
    mov r9, [rdx-0x25]                                      ; RVA 52dc7
    mov [rcx-0x25], r9                                      ; RVA 52dcb
    mov r9, [rdx-0x1D]                                      ; RVA 52dcf
    mov [rcx-0x1D], r9                                      ; RVA 52dd3
    mov r9, [rdx-0x15]                                      ; RVA 52dd7
    mov [rcx-0x15], r9                                      ; RVA 52ddb
    mov r9, [rdx-0xD]                                       ; RVA 52ddf
    mov [rcx-0xD], r9                                       ; RVA 52de3
    mov r9d, [rdx-5]                                        ; RVA 52de7
    mov r10b, [rdx-1]                                       ; RVA 52deb
    mov [rcx-5], r9d                                        ; RVA 52def
    mov [rcx-1], r10b                                       ; RVA 52df3
    ret                                                     ; RVA 52df7
    mov r9, [rdx-0xB6]                                      ; RVA 52df8
    mov [rcx-0xB6], r9                                      ; RVA 52dff
    mov r9, [rdx-0xAE]                                      ; RVA 52e06
    mov [rcx-0xAE], r9                                      ; RVA 52e0d
    mov r9, [rdx-0xA6]                                      ; RVA 52e14
    mov [rcx-0xA6], r9                                      ; RVA 52e1b
    mov r9, [rdx-0x9E]                                      ; RVA 52e22
    mov [rcx-0x9E], r9                                      ; RVA 52e29
    mov r9, [rdx-0x96]                                      ; RVA 52e30
    mov [rcx-0x96], r9                                      ; RVA 52e37
    mov r9, [rdx-0x8E]                                      ; RVA 52e3e
    mov [rcx-0x8E], r9                                      ; RVA 52e45
    mov r9, [rdx-0x86]                                      ; RVA 52e4c
    mov [rcx-0x86], r9                                      ; RVA 52e53
    mov r9, [rdx-0x7E]                                      ; RVA 52e5a
    mov [rcx-0x7E], r9                                      ; RVA 52e5e
    mov r9, [rdx-0x76]                                      ; RVA 52e62
    mov [rcx-0x76], r9                                      ; RVA 52e66
    mov r9, [rdx-0x6E]                                      ; RVA 52e6a
    mov [rcx-0x6E], r9                                      ; RVA 52e6e
    mov r9, [rdx-0x66]                                      ; RVA 52e72
    mov [rcx-0x66], r9                                      ; RVA 52e76
    mov r9, [rdx-0x5E]                                      ; RVA 52e7a
    mov [rcx-0x5E], r9                                      ; RVA 52e7e
    mov r9, [rdx-0x56]                                      ; RVA 52e82
    mov [rcx-0x56], r9                                      ; RVA 52e86
    mov r9, [rdx-0x4E]                                      ; RVA 52e8a
    mov [rcx-0x4E], r9                                      ; RVA 52e8e
    mov r9, [rdx-0x46]                                      ; RVA 52e92
    mov [rcx-0x46], r9                                      ; RVA 52e96
    mov r9, [rdx-0x3E]                                      ; RVA 52e9a
    mov [rcx-0x3E], r9                                      ; RVA 52e9e
    mov r9, [rdx-0x36]                                      ; RVA 52ea2
    mov [rcx-0x36], r9                                      ; RVA 52ea6
    mov r9, [rdx-0x2E]                                      ; RVA 52eaa
    mov [rcx-0x2E], r9                                      ; RVA 52eae
    mov r9, [rdx-0x26]                                      ; RVA 52eb2
    mov [rcx-0x26], r9                                      ; RVA 52eb6
    mov r9, [rdx-0x1E]                                      ; RVA 52eba
    mov [rcx-0x1E], r9                                      ; RVA 52ebe
    mov r9, [rdx-0x16]                                      ; RVA 52ec2
    mov [rcx-0x16], r9                                      ; RVA 52ec6
    mov r9, [rdx-0xE]                                       ; RVA 52eca
    mov [rcx-0xE], r9                                       ; RVA 52ece
    mov r9d, [rdx-6]                                        ; RVA 52ed2
    mov r10w, [rdx-2]                                       ; RVA 52ed6
    mov [rcx-6], r9d                                        ; RVA 52edb
    mov [rcx-2], r10w                                       ; RVA 52edf
    ret                                                     ; RVA 52ee4
    mov r9, [rdx-0xB7]                                      ; RVA 52ee5
    mov [rcx-0xB7], r9                                      ; RVA 52eec
    mov r9, [rdx-0xAF]                                      ; RVA 52ef3
    mov [rcx-0xAF], r9                                      ; RVA 52efa
    mov r9, [rdx-0xA7]                                      ; RVA 52f01
    mov [rcx-0xA7], r9                                      ; RVA 52f08
    mov r9, [rdx-0x9F]                                      ; RVA 52f0f
    mov [rcx-0x9F], r9                                      ; RVA 52f16
    mov r9, [rdx-0x97]                                      ; RVA 52f1d
    mov [rcx-0x97], r9                                      ; RVA 52f24
    mov r9, [rdx-0x8F]                                      ; RVA 52f2b
    mov [rcx-0x8F], r9                                      ; RVA 52f32
    mov r9, [rdx-0x87]                                      ; RVA 52f39
    mov [rcx-0x87], r9                                      ; RVA 52f40
    mov r9, [rdx-0x7F]                                      ; RVA 52f47
    mov [rcx-0x7F], r9                                      ; RVA 52f4b
    mov r9, [rdx-0x77]                                      ; RVA 52f4f
    mov [rcx-0x77], r9                                      ; RVA 52f53
    mov r9, [rdx-0x6F]                                      ; RVA 52f57
    mov [rcx-0x6F], r9                                      ; RVA 52f5b
    mov r9, [rdx-0x67]                                      ; RVA 52f5f
    mov [rcx-0x67], r9                                      ; RVA 52f63
    mov r9, [rdx-0x5F]                                      ; RVA 52f67
    mov [rcx-0x5F], r9                                      ; RVA 52f6b
    mov r9, [rdx-0x57]                                      ; RVA 52f6f
    mov [rcx-0x57], r9                                      ; RVA 52f73
    mov r9, [rdx-0x4F]                                      ; RVA 52f77
    mov [rcx-0x4F], r9                                      ; RVA 52f7b
    mov r9, [rdx-0x47]                                      ; RVA 52f7f
    mov [rcx-0x47], r9                                      ; RVA 52f83
    mov r9, [rdx-0x3F]                                      ; RVA 52f87
    mov [rcx-0x3F], r9                                      ; RVA 52f8b
    mov r9, [rdx-0x37]                                      ; RVA 52f8f
    mov [rcx-0x37], r9                                      ; RVA 52f93
    mov r9, [rdx-0x2F]                                      ; RVA 52f97
    mov [rcx-0x2F], r9                                      ; RVA 52f9b
    mov r9, [rdx-0x27]                                      ; RVA 52f9f
    mov [rcx-0x27], r9                                      ; RVA 52fa3
    mov r9, [rdx-0x1F]                                      ; RVA 52fa7
    mov [rcx-0x1F], r9                                      ; RVA 52fab
    mov r9, [rdx-0x17]                                      ; RVA 52faf
    mov [rcx-0x17], r9                                      ; RVA 52fb3
    mov r9, [rdx-0xF]                                       ; RVA 52fb7
    mov [rcx-0xF], r9                                       ; RVA 52fbb
    mov r9d, [rdx-7]                                        ; RVA 52fbf
    mov r10w, [rdx-3]                                       ; RVA 52fc3
    mov r11b, [rdx-1]                                       ; RVA 52fc8
    mov [rcx-7], r9d                                        ; RVA 52fcc
    mov [rcx-3], r10w                                       ; RVA 52fd0
    mov [rcx-1], r11b                                       ; RVA 52fd5
    ret                                                     ; RVA 52fd9
    times 6 nop                                             ; RVA 52fda
; Large transfer paths choose a vector or string-copy loop.
rva_52fe0:
    cmp dword [rel rva_6a670], byte 2                       ; RVA 52fe0
    jne near rva_53620                                      ; RVA 52fe7
    test rcx, 0xF                                           ; RVA 52fed
    jne near rva_53768                                      ; RVA 52ff4
rva_52ffa:
    xor r9, r9                                              ; RVA 52ffa
    cmp r8, [rel rva_67eb8]                                 ; RVA 52ffd
    jg near rva_53530                                       ; RVA 53004
    test rdx, 0xF                                           ; RVA 5300a
    je near rva_535a0                                       ; RVA 53011
; Dispatch by source offset within a 16-byte vector.
rva_53017:
    lea r10, [rel table_source_offset]                      ; RVA 53017
    mov r11, rdx                                            ; RVA 5301e
    and r11, byte 0xF                                       ; RVA 53021
    movdqu xmm0, [rdx]                                      ; RVA 53025
    movdqa [rcx], xmm0                                      ; RVA 53029
    add rdx, byte 0x10                                      ; RVA 5302d
    sub rdx, r11                                            ; RVA 53031
    add rcx, byte 0x10                                      ; RVA 53034
    sub r8, byte 0x10                                       ; RVA 53038
    movdqa xmm1, [rdx]                                      ; RVA 5303c
    jmp qword [r10+r11*8]                                   ; RVA 53040
; Dispatch by remaining full 16-byte vectors.
rva_53044:
    lea r10, [rel table_vector_count]                       ; RVA 53044
    mov r9, r8                                              ; RVA 5304b
    shr r9, 4                                               ; RVA 5304e
    shl r9, 4                                               ; RVA 53052
    add rcx, r9                                             ; RVA 53056
    add rdx, r9                                             ; RVA 53059
    sub r8, r9                                              ; RVA 5305c
    shr r9, 4                                               ; RVA 5305f
    jmp qword [r10+r9*8]                                    ; RVA 53063
    times 9 nop                                             ; RVA 53067
rva_53070:
    movdqa xmm3, [rdx+0x10]                                 ; RVA 53070
    movdqa xmm0, [rdx+0x20]                                 ; RVA 53075
    lea rdx, [rdx+0x20]                                     ; RVA 5307a
    lea r8, [r8-0x20]                                       ; RVA 5307e
    psrldq xmm1, 1                                          ; RVA 53082
    movdqa xmm2, xmm3                                       ; RVA 53087
    pslldq xmm3, 0xF                                        ; RVA 5308b
    por xmm3, xmm1                                          ; RVA 53090
    cmp r8, byte 0x20                                       ; RVA 53094
    psrldq xmm2, 1                                          ; RVA 53098
    movdqa xmm1, xmm0                                       ; RVA 5309d
    pslldq xmm0, 0xF                                        ; RVA 530a1
    por xmm0, xmm2                                          ; RVA 530a6
    movdqa [rcx], xmm3                                      ; RVA 530aa
    movdqa [rcx+0x10], xmm0                                 ; RVA 530ae
    lea rcx, [rcx+0x20]                                     ; RVA 530b3
    jge short rva_53070                                     ; RVA 530b7
    jmp near rva_53519                                      ; RVA 530b9
    times 2 nop                                             ; RVA 530be
rva_530c0:
    sub r8, byte 0x20                                       ; RVA 530c0
    movdqa xmm3, [rdx+0x10]                                 ; RVA 530c4
    movdqa xmm0, [rdx+0x20]                                 ; RVA 530c9
    add rdx, byte 0x20                                      ; RVA 530ce
    psrldq xmm1, 2                                          ; RVA 530d2
    movdqa xmm2, xmm3                                       ; RVA 530d7
    pslldq xmm3, 0xE                                        ; RVA 530db
    por xmm3, xmm1                                          ; RVA 530e0
    psrldq xmm2, 2                                          ; RVA 530e4
    movdqa xmm1, xmm0                                       ; RVA 530e9
    pslldq xmm0, 0xE                                        ; RVA 530ed
    por xmm0, xmm2                                          ; RVA 530f2
    movdqa [rcx], xmm3                                      ; RVA 530f6
    movdqa [rcx+0x10], xmm0                                 ; RVA 530fa
    add rcx, byte 0x20                                      ; RVA 530ff
    cmp r8, byte 0x20                                       ; RVA 53103
    jge short rva_530c0                                     ; RVA 53107
    jmp near rva_53519                                      ; RVA 53109
    times 2 nop                                             ; RVA 5310e
rva_53110:
    sub r8, byte 0x20                                       ; RVA 53110
    movdqa xmm3, [rdx+0x10]                                 ; RVA 53114
    movdqa xmm0, [rdx+0x20]                                 ; RVA 53119
    add rdx, byte 0x20                                      ; RVA 5311e
    psrldq xmm1, 3                                          ; RVA 53122
    movdqa xmm2, xmm3                                       ; RVA 53127
    pslldq xmm3, 0xD                                        ; RVA 5312b
    por xmm3, xmm1                                          ; RVA 53130
    psrldq xmm2, 3                                          ; RVA 53134
    movdqa xmm1, xmm0                                       ; RVA 53139
    pslldq xmm0, 0xD                                        ; RVA 5313d
    por xmm0, xmm2                                          ; RVA 53142
    movdqa [rcx], xmm3                                      ; RVA 53146
    movdqa [rcx+0x10], xmm0                                 ; RVA 5314a
    add rcx, byte 0x20                                      ; RVA 5314f
    cmp r8, byte 0x20                                       ; RVA 53153
    jge short rva_53110                                     ; RVA 53157
    jmp near rva_53519                                      ; RVA 53159
    times 2 nop                                             ; RVA 5315e
rva_53160:
    sub r8, byte 0x20                                       ; RVA 53160
    movdqa xmm3, [rdx+0x10]                                 ; RVA 53164
    movdqa xmm0, [rdx+0x20]                                 ; RVA 53169
    add rdx, byte 0x20                                      ; RVA 5316e
    psrldq xmm1, 4                                          ; RVA 53172
    movdqa xmm2, xmm3                                       ; RVA 53177
    pslldq xmm3, 0xC                                        ; RVA 5317b
    por xmm3, xmm1                                          ; RVA 53180
    psrldq xmm2, 4                                          ; RVA 53184
    movdqa xmm1, xmm0                                       ; RVA 53189
    pslldq xmm0, 0xC                                        ; RVA 5318d
    por xmm0, xmm2                                          ; RVA 53192
    movdqa [rcx], xmm3                                      ; RVA 53196
    movdqa [rcx+0x10], xmm0                                 ; RVA 5319a
    add rcx, byte 0x20                                      ; RVA 5319f
    cmp r8, byte 0x20                                       ; RVA 531a3
    jge short rva_53160                                     ; RVA 531a7
    jmp near rva_53519                                      ; RVA 531a9
    times 2 nop                                             ; RVA 531ae
rva_531b0:
    sub r8, byte 0x20                                       ; RVA 531b0
    movdqa xmm3, [rdx+0x10]                                 ; RVA 531b4
    movdqa xmm0, [rdx+0x20]                                 ; RVA 531b9
    add rdx, byte 0x20                                      ; RVA 531be
    psrldq xmm1, 5                                          ; RVA 531c2
    movdqa xmm2, xmm3                                       ; RVA 531c7
    pslldq xmm3, 0xB                                        ; RVA 531cb
    por xmm3, xmm1                                          ; RVA 531d0
    psrldq xmm2, 5                                          ; RVA 531d4
    movdqa xmm1, xmm0                                       ; RVA 531d9
    pslldq xmm0, 0xB                                        ; RVA 531dd
    por xmm0, xmm2                                          ; RVA 531e2
    movdqa [rcx], xmm3                                      ; RVA 531e6
    movdqa [rcx+0x10], xmm0                                 ; RVA 531ea
    add rcx, byte 0x20                                      ; RVA 531ef
    cmp r8, byte 0x20                                       ; RVA 531f3
    jge short rva_531b0                                     ; RVA 531f7
    jmp near rva_53519                                      ; RVA 531f9
    times 2 nop                                             ; RVA 531fe
rva_53200:
    sub r8, byte 0x20                                       ; RVA 53200
    movdqa xmm3, [rdx+0x10]                                 ; RVA 53204
    movdqa xmm0, [rdx+0x20]                                 ; RVA 53209
    add rdx, byte 0x20                                      ; RVA 5320e
    psrldq xmm1, 6                                          ; RVA 53212
    movdqa xmm2, xmm3                                       ; RVA 53217
    pslldq xmm3, 0xA                                        ; RVA 5321b
    por xmm3, xmm1                                          ; RVA 53220
    psrldq xmm2, 6                                          ; RVA 53224
    movdqa xmm1, xmm0                                       ; RVA 53229
    pslldq xmm0, 0xA                                        ; RVA 5322d
    por xmm0, xmm2                                          ; RVA 53232
    movdqa [rcx], xmm3                                      ; RVA 53236
    movdqa [rcx+0x10], xmm0                                 ; RVA 5323a
    add rcx, byte 0x20                                      ; RVA 5323f
    cmp r8, byte 0x20                                       ; RVA 53243
    jge short rva_53200                                     ; RVA 53247
    jmp near rva_53519                                      ; RVA 53249
    times 2 nop                                             ; RVA 5324e
rva_53250:
    sub r8, byte 0x20                                       ; RVA 53250
    movdqa xmm3, [rdx+0x10]                                 ; RVA 53254
    movdqa xmm0, [rdx+0x20]                                 ; RVA 53259
    add rdx, byte 0x20                                      ; RVA 5325e
    psrldq xmm1, 7                                          ; RVA 53262
    movdqa xmm2, xmm3                                       ; RVA 53267
    pslldq xmm3, 9                                          ; RVA 5326b
    por xmm3, xmm1                                          ; RVA 53270
    psrldq xmm2, 7                                          ; RVA 53274
    movdqa xmm1, xmm0                                       ; RVA 53279
    pslldq xmm0, 9                                          ; RVA 5327d
    por xmm0, xmm2                                          ; RVA 53282
    movdqa [rcx], xmm3                                      ; RVA 53286
    movdqa [rcx+0x10], xmm0                                 ; RVA 5328a
    add rcx, byte 0x20                                      ; RVA 5328f
    cmp r8, byte 0x20                                       ; RVA 53293
    jge short rva_53250                                     ; RVA 53297
    jmp near rva_53519                                      ; RVA 53299
    times 2 nop                                             ; RVA 5329e
rva_532a0:
    sub r8, byte 0x20                                       ; RVA 532a0
    movdqa xmm3, [rdx+0x10]                                 ; RVA 532a4
    movdqa xmm0, [rdx+0x20]                                 ; RVA 532a9
    add rdx, byte 0x20                                      ; RVA 532ae
    psrldq xmm1, 8                                          ; RVA 532b2
    movdqa xmm2, xmm3                                       ; RVA 532b7
    pslldq xmm3, 8                                          ; RVA 532bb
    por xmm3, xmm1                                          ; RVA 532c0
    psrldq xmm2, 8                                          ; RVA 532c4
    movdqa xmm1, xmm0                                       ; RVA 532c9
    pslldq xmm0, 8                                          ; RVA 532cd
    por xmm0, xmm2                                          ; RVA 532d2
    movdqa [rcx], xmm3                                      ; RVA 532d6
    movdqa [rcx+0x10], xmm0                                 ; RVA 532da
    add rcx, byte 0x20                                      ; RVA 532df
    cmp r8, byte 0x20                                       ; RVA 532e3
    jge short rva_532a0                                     ; RVA 532e7
    jmp near rva_53519                                      ; RVA 532e9
    times 2 nop                                             ; RVA 532ee
rva_532f0:
    sub r8, byte 0x20                                       ; RVA 532f0
    movdqa xmm3, [rdx+0x10]                                 ; RVA 532f4
    movdqa xmm0, [rdx+0x20]                                 ; RVA 532f9
    add rdx, byte 0x20                                      ; RVA 532fe
    psrldq xmm1, 9                                          ; RVA 53302
    movdqa xmm2, xmm3                                       ; RVA 53307
    pslldq xmm3, 7                                          ; RVA 5330b
    por xmm3, xmm1                                          ; RVA 53310
    psrldq xmm2, 9                                          ; RVA 53314
    movdqa xmm1, xmm0                                       ; RVA 53319
    pslldq xmm0, 7                                          ; RVA 5331d
    por xmm0, xmm2                                          ; RVA 53322
    movdqa [rcx], xmm3                                      ; RVA 53326
    movdqa [rcx+0x10], xmm0                                 ; RVA 5332a
    add rcx, byte 0x20                                      ; RVA 5332f
    cmp r8, byte 0x20                                       ; RVA 53333
    jge short rva_532f0                                     ; RVA 53337
    jmp near rva_53519                                      ; RVA 53339
    times 2 nop                                             ; RVA 5333e
rva_53340:
    sub r8, byte 0x20                                       ; RVA 53340
    movdqa xmm3, [rdx+0x10]                                 ; RVA 53344
    movdqa xmm0, [rdx+0x20]                                 ; RVA 53349
    add rdx, byte 0x20                                      ; RVA 5334e
    psrldq xmm1, 0xA                                        ; RVA 53352
    movdqa xmm2, xmm3                                       ; RVA 53357
    pslldq xmm3, 6                                          ; RVA 5335b
    por xmm3, xmm1                                          ; RVA 53360
    psrldq xmm2, 0xA                                        ; RVA 53364
    movdqa xmm1, xmm0                                       ; RVA 53369
    pslldq xmm0, 6                                          ; RVA 5336d
    por xmm0, xmm2                                          ; RVA 53372
    movdqa [rcx], xmm3                                      ; RVA 53376
    movdqa [rcx+0x10], xmm0                                 ; RVA 5337a
    add rcx, byte 0x20                                      ; RVA 5337f
    cmp r8, byte 0x20                                       ; RVA 53383
    jge short rva_53340                                     ; RVA 53387
    jmp near rva_53519                                      ; RVA 53389
    times 2 nop                                             ; RVA 5338e
rva_53390:
    sub r8, byte 0x20                                       ; RVA 53390
    movdqa xmm3, [rdx+0x10]                                 ; RVA 53394
    movdqa xmm0, [rdx+0x20]                                 ; RVA 53399
    add rdx, byte 0x20                                      ; RVA 5339e
    psrldq xmm1, 0xB                                        ; RVA 533a2
    movdqa xmm2, xmm3                                       ; RVA 533a7
    pslldq xmm3, 5                                          ; RVA 533ab
    por xmm3, xmm1                                          ; RVA 533b0
    psrldq xmm2, 0xB                                        ; RVA 533b4
    movdqa xmm1, xmm0                                       ; RVA 533b9
    pslldq xmm0, 5                                          ; RVA 533bd
    por xmm0, xmm2                                          ; RVA 533c2
    movdqa [rcx], xmm3                                      ; RVA 533c6
    movdqa [rcx+0x10], xmm0                                 ; RVA 533ca
    add rcx, byte 0x20                                      ; RVA 533cf
    cmp r8, byte 0x20                                       ; RVA 533d3
    jge short rva_53390                                     ; RVA 533d7
    jmp near rva_53519                                      ; RVA 533d9
    times 2 nop                                             ; RVA 533de
rva_533e0:
    sub r8, byte 0x20                                       ; RVA 533e0
    movdqa xmm3, [rdx+0x10]                                 ; RVA 533e4
    movdqa xmm0, [rdx+0x20]                                 ; RVA 533e9
    add rdx, byte 0x20                                      ; RVA 533ee
    psrldq xmm1, 0xC                                        ; RVA 533f2
    movdqa xmm2, xmm3                                       ; RVA 533f7
    pslldq xmm3, 4                                          ; RVA 533fb
    por xmm3, xmm1                                          ; RVA 53400
    psrldq xmm2, 0xC                                        ; RVA 53404
    movdqa xmm1, xmm0                                       ; RVA 53409
    pslldq xmm0, 4                                          ; RVA 5340d
    por xmm0, xmm2                                          ; RVA 53412
    movdqa [rcx], xmm3                                      ; RVA 53416
    movdqa [rcx+0x10], xmm0                                 ; RVA 5341a
    add rcx, byte 0x20                                      ; RVA 5341f
    cmp r8, byte 0x20                                       ; RVA 53423
    jge short rva_533e0                                     ; RVA 53427
    jmp near rva_53519                                      ; RVA 53429
    times 2 nop                                             ; RVA 5342e
rva_53430:
    sub r8, byte 0x20                                       ; RVA 53430
    movdqa xmm3, [rdx+0x10]                                 ; RVA 53434
    movdqa xmm0, [rdx+0x20]                                 ; RVA 53439
    add rdx, byte 0x20                                      ; RVA 5343e
    psrldq xmm1, 0xD                                        ; RVA 53442
    movdqa xmm2, xmm3                                       ; RVA 53447
    pslldq xmm3, 3                                          ; RVA 5344b
    por xmm3, xmm1                                          ; RVA 53450
    psrldq xmm2, 0xD                                        ; RVA 53454
    movdqa xmm1, xmm0                                       ; RVA 53459
    pslldq xmm0, 3                                          ; RVA 5345d
    por xmm0, xmm2                                          ; RVA 53462
    movdqa [rcx], xmm3                                      ; RVA 53466
    movdqa [rcx+0x10], xmm0                                 ; RVA 5346a
    add rcx, byte 0x20                                      ; RVA 5346f
    cmp r8, byte 0x20                                       ; RVA 53473
    jge short rva_53430                                     ; RVA 53477
    jmp near rva_53519                                      ; RVA 53479
    times 2 nop                                             ; RVA 5347e
rva_53480:
    sub r8, byte 0x20                                       ; RVA 53480
    movdqa xmm3, [rdx+0x10]                                 ; RVA 53484
    movdqa xmm0, [rdx+0x20]                                 ; RVA 53489
    add rdx, byte 0x20                                      ; RVA 5348e
    psrldq xmm1, 0xE                                        ; RVA 53492
    movdqa xmm2, xmm3                                       ; RVA 53497
    pslldq xmm3, 2                                          ; RVA 5349b
    por xmm3, xmm1                                          ; RVA 534a0
    psrldq xmm2, 0xE                                        ; RVA 534a4
    movdqa xmm1, xmm0                                       ; RVA 534a9
    pslldq xmm0, 2                                          ; RVA 534ad
    por xmm0, xmm2                                          ; RVA 534b2
    movdqa [rcx], xmm3                                      ; RVA 534b6
    movdqa [rcx+0x10], xmm0                                 ; RVA 534ba
    add rcx, byte 0x20                                      ; RVA 534bf
    cmp r8, byte 0x20                                       ; RVA 534c3
    jge short rva_53480                                     ; RVA 534c7
    jmp short rva_53519                                     ; RVA 534c9
    times 5 nop                                             ; RVA 534cb
rva_534d0:
    sub r8, byte 0x20                                       ; RVA 534d0
    movdqa xmm3, [rdx+0x10]                                 ; RVA 534d4
    movdqa xmm0, [rdx+0x20]                                 ; RVA 534d9
    add rdx, byte 0x20                                      ; RVA 534de
    psrldq xmm1, 0xF                                        ; RVA 534e2
    movdqa xmm2, xmm3                                       ; RVA 534e7
    pslldq xmm3, 1                                          ; RVA 534eb
    por xmm3, xmm1                                          ; RVA 534f0
    psrldq xmm2, 0xF                                        ; RVA 534f4
    movdqa xmm1, xmm0                                       ; RVA 534f9
    pslldq xmm0, 1                                          ; RVA 534fd
    por xmm0, xmm2                                          ; RVA 53502
    movdqa [rcx], xmm3                                      ; RVA 53506
    movdqa [rcx+0x10], xmm0                                 ; RVA 5350a
    add rcx, byte 0x20                                      ; RVA 5350f
    cmp r8, byte 0x20                                       ; RVA 53513
    jge short rva_534d0                                     ; RVA 53517
; Return to the short-tail table.
rva_53519:
    lea r10, [rel table_short_and_tail]                     ; RVA 53519
    add rdx, r11                                            ; RVA 53520
    add rcx, r8                                             ; RVA 53523
    add rdx, r8                                             ; RVA 53526
    jmp qword [r10+r8*8]                                    ; RVA 53529
    times 3 nop                                             ; RVA 5352d
rva_53530:
    lea rcx, [rcx+0x40]                                     ; RVA 53530
    lea rdx, [rdx+0x40]                                     ; RVA 53534
    lea r8, [r8-0x40]                                       ; RVA 53538
    prefetchnta [rdx+0x180]                                 ; RVA 5353c
    movdqu xmm0, [rdx-0x40]                                 ; RVA 53543
    movdqu xmm1, [rdx-0x30]                                 ; RVA 53548
    cmp r8, byte 0x40                                       ; RVA 5354d
    movntdq [rcx-0x40], xmm0                                ; RVA 53551
    movntdq [rcx-0x30], xmm1                                ; RVA 53556
    movdqu xmm2, [rdx-0x20]                                 ; RVA 5355b
    movdqu xmm3, [rdx-0x10]                                 ; RVA 53560
    movntdq [rcx-0x20], xmm2                                ; RVA 53565
    movntdq [rcx-0x10], xmm3                                ; RVA 5356a
    jge short rva_53530                                     ; RVA 5356f
    lea r10, [rel table_vector_count]                       ; RVA 53571
    mov r9, r8                                              ; RVA 53578
    shr r9, 4                                               ; RVA 5357b
    shl r9, 4                                               ; RVA 5357f
    add rcx, r9                                             ; RVA 53583
    add rdx, r9                                             ; RVA 53586
    sub r8, r9                                              ; RVA 53589
    shr r9, 4                                               ; RVA 5358c
    sfence                                                  ; RVA 53590
    jmp qword [r10+r9*8]                                    ; RVA 53593
    times 9 nop                                             ; RVA 53597
rva_535a0:
    movdqa xmm0, [rdx]                                      ; RVA 535a0
    movdqa xmm1, [rdx+0x10]                                 ; RVA 535a4
    movdqa [rcx], xmm0                                      ; RVA 535a9
    movdqa [rcx+0x10], xmm1                                 ; RVA 535ad
    lea r8, [r8-0x80]                                       ; RVA 535b2
    movdqa xmm2, [rdx+0x20]                                 ; RVA 535b6
    movdqa xmm3, [rdx+0x30]                                 ; RVA 535bb
    movdqa [rcx+0x20], xmm2                                 ; RVA 535c0
    movdqa [rcx+0x30], xmm3                                 ; RVA 535c5
    movdqa xmm0, [rdx+0x40]                                 ; RVA 535ca
    movdqa xmm1, [rdx+0x50]                                 ; RVA 535cf
    cmp r8, qword 0xA8                                      ; RVA 535d4
    movdqa [rcx+0x40], xmm0                                 ; RVA 535db
    movdqa [rcx+0x50], xmm1                                 ; RVA 535e0
    movdqa xmm2, [rdx+0x60]                                 ; RVA 535e5
    movdqa xmm3, [rdx+0x70]                                 ; RVA 535ea
    lea rdx, [rdx+0x80]                                     ; RVA 535ef
    movdqa [rcx+0x60], xmm2                                 ; RVA 535f6
    movdqa [rcx+0x70], xmm3                                 ; RVA 535fb
    lea rcx, [rcx+0x80]                                     ; RVA 53600
    jge short rva_535a0                                     ; RVA 53607
    lea r10, [rel table_short_and_tail]                     ; RVA 53609
    add rcx, r8                                             ; RVA 53610
    add rdx, r8                                             ; RVA 53613
    jmp qword [r10+r8*8]                                    ; RVA 53616
    times 6 nop                                             ; RVA 5361a
rva_53620:
    cmp r8, [rel rva_67eb8]                                 ; RVA 53620
    jg short rva_536a0                                      ; RVA 53627
    jmp short rva_53630                                     ; RVA 53629
    times 5 nop                                             ; RVA 5362b
rva_53630:
    mov r9, [rdx]                                           ; RVA 53630
    mov r10, [rdx+8]                                        ; RVA 53633
    lea r8, [r8-0x40]                                       ; RVA 53637
    mov [rcx], r9                                           ; RVA 5363b
    mov [rcx+8], r10                                        ; RVA 5363e
    mov r11, [rdx+0x10]                                     ; RVA 53642
    mov r9, [rdx+0x18]                                      ; RVA 53646
    mov [rcx+0x10], r11                                     ; RVA 5364a
    mov [rcx+0x18], r9                                      ; RVA 5364e
    cmp r8, byte 0x40                                       ; RVA 53652
    mov r10, [rdx+0x20]                                     ; RVA 53656
    mov r11, [rdx+0x28]                                     ; RVA 5365a
    mov [rcx+0x20], r10                                     ; RVA 5365e
    mov [rcx+0x28], r11                                     ; RVA 53662
    mov r9, [rdx+0x30]                                      ; RVA 53666
    mov r10, [rdx+0x38]                                     ; RVA 5366a
    lea rdx, [rdx+0x40]                                     ; RVA 5366e
    mov [rcx+0x30], r9                                      ; RVA 53672
    mov [rcx+0x38], r10                                     ; RVA 53676
    lea rcx, [rcx+0x40]                                     ; RVA 5367a
    jg short rva_53630                                      ; RVA 5367e
rva_53680:
    lea r10, [rel table_short_and_tail]                     ; RVA 53680
    lea rdx, [rdx+r8]                                       ; RVA 53687
    lea rcx, [rcx+r8]                                       ; RVA 5368b
    jmp qword [r10+r8*8]                                    ; RVA 5368f
    times 13 nop                                            ; RVA 53693
rva_536a0:
    sub r8, byte 0x40                                       ; RVA 536a0
    prefetchnta [rdx+0x180]                                 ; RVA 536a4
    mov r9, [rdx]                                           ; RVA 536ab
    movnti [rcx], r9                                        ; RVA 536ae
    mov r10, [rdx+8]                                        ; RVA 536b2
    movnti [rcx+8], r10                                     ; RVA 536b6
    mov r11, [rdx+0x10]                                     ; RVA 536bb
    movnti [rcx+0x10], r11                                  ; RVA 536bf
    mov r9, [rdx+0x18]                                      ; RVA 536c4
    movnti [rcx+0x18], r9                                   ; RVA 536c8
    mov r10, [rdx+0x20]                                     ; RVA 536cd
    movnti [rcx+0x20], r10                                  ; RVA 536d1
    mov r11, [rdx+0x28]                                     ; RVA 536d6
    movnti [rcx+0x28], r11                                  ; RVA 536da
    mov r9, [rdx+0x30]                                      ; RVA 536df
    movnti [rcx+0x30], r9                                   ; RVA 536e3
    mov r10, [rdx+0x38]                                     ; RVA 536e8
    movnti [rcx+0x38], r10                                  ; RVA 536ec
    lea rdx, [rdx+0x40]                                     ; RVA 536f1
    lea rcx, [rcx+0x40]                                     ; RVA 536f5
    cmp r8, byte 0x40                                       ; RVA 536f9
    jge short rva_536a0                                     ; RVA 536fd
    sfence                                                  ; RVA 536ff
    jmp near rva_53680                                      ; RVA 53702
    movdqu xmm0, [rdx-0x80]                                 ; RVA 53707
    movdqa [rcx-0x80], xmm0                                 ; RVA 5370c
    movdqu xmm1, [rdx-0x70]                                 ; RVA 53711
    movdqa [rcx-0x70], xmm1                                 ; RVA 53716
    movdqu xmm2, [rdx-0x60]                                 ; RVA 5371b
    movdqa [rcx-0x60], xmm2                                 ; RVA 53720
    movdqu xmm3, [rdx-0x50]                                 ; RVA 53725
    movdqa [rcx-0x50], xmm3                                 ; RVA 5372a
    movdqu xmm0, [rdx-0x40]                                 ; RVA 5372f
    movdqa [rcx-0x40], xmm0                                 ; RVA 53734
    movdqu xmm1, [rdx-0x30]                                 ; RVA 53739
    movdqa [rcx-0x30], xmm1                                 ; RVA 5373e
    movdqu xmm2, [rdx-0x20]                                 ; RVA 53743
    movdqa [rcx-0x20], xmm2                                 ; RVA 53748
    movdqu xmm3, [rdx-0x10]                                 ; RVA 5374d
    movdqa [rcx-0x10], xmm3                                 ; RVA 53752
    lea r10, [rel table_short_and_tail]                     ; RVA 53757
    add rdx, r8                                             ; RVA 5375e
    add rcx, r8                                             ; RVA 53761
    jmp qword [r10+r8*8]                                    ; RVA 53764
rva_53768:
    mov r9, [rdx]                                           ; RVA 53768
    mov [rcx], r9                                           ; RVA 5376b
    add rcx, byte 8                                         ; RVA 5376e
    add rdx, byte 8                                         ; RVA 53772
    sub r8, byte 8                                          ; RVA 53776
    jmp near rva_52ffa                                      ; RVA 5377a
    mov r9d, [rdx]                                          ; RVA 5377f
    mov [rcx], r9d                                          ; RVA 53782
    add rcx, byte 4                                         ; RVA 53785
    add rdx, byte 4                                         ; RVA 53789
    sub r8, byte 4                                          ; RVA 5378d
    mov r9d, [rdx]                                          ; RVA 53791
    mov [rcx], r9d                                          ; RVA 53794
    add rcx, byte 4                                         ; RVA 53797
    add rdx, byte 4                                         ; RVA 5379b
    sub r8, byte 4                                          ; RVA 5379f
    mov r9d, [rdx]                                          ; RVA 537a3
    mov [rcx], r9d                                          ; RVA 537a6
    add rdx, byte 4                                         ; RVA 537a9
    add rcx, byte 4                                         ; RVA 537ad
    sub r8, byte 4                                          ; RVA 537b1
    jmp near rva_52ffa                                      ; RVA 537b5
