; AMD64 optimized copy and fill routines.
; Inputs follow the original Win64 ABI. Bind the external dispatch and thresholds at final link.
; L_<original RVA> labels are shared with the _RDATA pointer-table source.
bits 64
default rel
%ifdef COORDINATE_CHECK
org 0x1800161e0
fill_stream_threshold equ $$ + 0x7970
copy_stream_threshold equ $$ + 0x7978
vector_dispatch_level equ $$ + 0x8b20
Table_22000 equ $$ + 0xbe20
Table_22040 equ $$ + 0xbe60
Table_22600 equ $$ + 0xc420
Table_22680 equ $$ + 0xc4a0
Table_226f0 equ $$ + 0xc510
Table_22730 equ $$ + 0xc550
Table_22b70 equ $$ + 0xc990
Table_22c00 equ $$ + 0xca20
%else
section .text
extern fill_stream_threshold
extern copy_stream_threshold
extern vector_dispatch_level
extern Table_22000
extern Table_22040
extern Table_22600
extern Table_22680
extern Table_226f0
extern Table_22730
extern Table_22b70
extern Table_22c00
global L_161e0
global L_161f0
global L_16210
global L_16219
global L_16237
global L_16249
global L_1626f
global L_1628d
global L_162ac
global L_162c3
global L_162e4
global L_162fd
global L_1632d
global L_1634a
global L_16370
global L_1637e
global L_1638c
global L_1639a
global L_163a8
global L_163b6
global L_163c4
global L_163cc
global L_163d4
global L_163dc
global L_163e4
global L_163ec
global L_163f4
global L_163fc
global L_16404
global L_1640c
global L_16414
global L_1641c
global L_16424
global L_1642c
global L_16434
global L_1643c
global L_16444
global L_16445
global L_16453
global L_16461
global L_1646f
global L_1647d
global L_1648b
global L_16499
global L_164a7
global L_164af
global L_164b7
global L_164bf
global L_164c7
global L_164cf
global L_164d7
global L_164df
global L_164e7
global L_164ef
global L_164f7
global L_164ff
global L_16507
global L_1650f
global L_16517
global L_1651f
global L_16528
global L_16536
global L_16544
global L_16552
global L_16560
global L_1656e
global L_1657c
global L_1658a
global L_16592
global L_1659a
global L_165a2
global L_165aa
global L_165b2
global L_165ba
global L_165c2
global L_165ca
global L_165d2
global L_165da
global L_165e2
global L_165ea
global L_165f2
global L_165fa
global L_16602
global L_1660d
global L_1661b
global L_16629
global L_16637
global L_16645
global L_16653
global L_16661
global L_1666f
global L_16677
global L_1667f
global L_16687
global L_1668f
global L_16697
global L_1669f
global L_166a7
global L_166af
global L_166b7
global L_166bf
global L_166c7
global L_166cf
global L_166d7
global L_166df
global L_166e7
global L_166fa
global L_16708
global L_16716
global L_16724
global L_16732
global L_16740
global L_1674e
global L_1675c
global L_16764
global L_1676c
global L_16774
global L_1677c
global L_16784
global L_1678c
global L_16794
global L_1679c
global L_167a4
global L_167ac
global L_167b4
global L_167bc
global L_167c4
global L_167cc
global L_167d4
global L_167dd
global L_167eb
global L_167f9
global L_16807
global L_16815
global L_16823
global L_16831
global L_1683f
global L_16847
global L_1684f
global L_16857
global L_1685f
global L_16867
global L_1686f
global L_16877
global L_1687f
global L_16887
global L_1688f
global L_16897
global L_1689f
global L_168a7
global L_168af
global L_168b7
global L_168c8
global L_168d6
global L_168e4
global L_168f2
global L_16900
global L_1690e
global L_1691c
global L_1692a
global L_16932
global L_1693a
global L_16942
global L_1694a
global L_16952
global L_1695a
global L_16962
global L_1696a
global L_16972
global L_1697a
global L_16982
global L_1698a
global L_16992
global L_1699a
global L_169a2
global L_169b5
global L_169c3
global L_169d1
global L_169df
global L_169ed
global L_169fb
global L_16a09
global L_16a17
global L_16a1f
global L_16a27
global L_16a2f
global L_16a37
global L_16a3f
global L_16a47
global L_16a4f
global L_16a57
global L_16a5f
global L_16a67
global L_16a6f
global L_16a77
global L_16a7f
global L_16a87
global L_16a8f
global L_16ab0
global L_16aca
global L_16b40
global L_16b90
global L_16be0
global L_16c30
global L_16c80
global L_16cd0
global L_16d20
global L_16d70
global L_16dc0
global L_16e10
global L_16e60
global L_16eb0
global L_16f00
global L_16f50
global L_16fa0
global L_16fe9
global L_17000
global L_17070
global L_170f0
global L_17100
global L_17150
global L_17170
global L_171d7
global L_171e1
global L_171eb
global L_171f5
global L_171ff
global L_17209
global L_17213
global L_1721d
global L_17227
global L_17238
global L_1724f
global L_17261
global L_17273
global L_17285
global L_17290
global L_1729c
global L_172bc
global L_172d7
global L_172e0
global L_17310
global L_17313
global L_17315
global L_17318
global L_1731d
global L_17320
global L_17326
global L_17329
global L_17332
global L_17339
global L_1733d
global L_17341
global L_17345
global L_17349
global L_1734d
global L_17351
global L_17355
global L_17359
global L_1735d
global L_17361
global L_17365
global L_17369
global L_1736d
global L_17371
global L_17375
global L_17379
global L_1737d
global L_17381
global L_17385
global L_17389
global L_1738d
global L_17391
global L_17395
global L_17399
global L_1739d
global L_173a1
global L_173a5
global L_173a9
global L_173ad
global L_173b1
global L_173b5
global L_173b9
global L_173ba
global L_173c1
global L_173c5
global L_173c9
global L_173cd
global L_173d1
global L_173d5
global L_173d9
global L_173dd
global L_173e1
global L_173e5
global L_173e9
global L_173ed
global L_173f1
global L_173f5
global L_173f9
global L_173fd
global L_17402
global L_17409
global L_1740d
global L_17411
global L_17415
global L_17419
global L_1741d
global L_17421
global L_17425
global L_17429
global L_1742d
global L_17431
global L_17435
global L_17439
global L_1743d
global L_17441
global L_17445
global L_1744d
global L_17454
global L_17458
global L_1745c
global L_17460
global L_17464
global L_17468
global L_1746c
global L_17470
global L_17474
global L_17478
global L_1747c
global L_17480
global L_17484
global L_17488
global L_1748c
global L_17490
global L_17494
global L_1749b
global L_1749f
global L_174a3
global L_174a7
global L_174ab
global L_174af
global L_174b3
global L_174b7
global L_174bb
global L_174bf
global L_174c3
global L_174c7
global L_174cb
global L_174cf
global L_174d3
global L_174d7
global L_174de
global L_174e5
global L_174e9
global L_174ed
global L_174f1
global L_174f5
global L_174f9
global L_174fd
global L_17501
global L_17505
global L_17509
global L_1750d
global L_17511
global L_17515
global L_17519
global L_1751d
global L_17521
global L_17529
global L_17530
global L_17534
global L_17538
global L_1753c
global L_17540
global L_17544
global L_17548
global L_1754c
global L_17550
global L_17554
global L_17558
global L_1755c
global L_17560
global L_17564
global L_17568
global L_1756c
global L_17577
global L_175b3
global L_175b5
global L_175b9
global L_175bb
global L_175bf
global L_175c4
global L_175c8
global L_175ce
global L_175d2
global L_175db
global L_175df
global L_175e4
global L_175e8
global L_175f0
global L_175f4
global L_175fd
global L_17601
global L_1760b
global L_17660
global L_17668
global L_17670
global L_17678
global L_1767d
global L_17682
global L_17687
global L_1768c
global L_17691
global L_17696
global L_1769b
global L_176a0
global L_176a1
global L_176a9
global L_176b1
global L_176b9
global L_176c1
global L_176c6
global L_176cb
global L_176d0
global L_176d5
global L_176da
global L_176df
global L_176e4
global L_176e8
global L_176f0
global L_176f8
global L_17700
global L_17708
global L_1770d
global L_17712
global L_17717
global L_1771c
global L_17721
global L_17726
global L_1772b
global L_17730
global L_17738
global L_17740
global L_17748
global L_17750
global L_17755
global L_1775a
global L_1775f
global L_17764
global L_17769
global L_1776e
global L_17773
global L_1777b
global L_17783
global L_1778b
global L_17793
global L_1779b
global L_177a0
global L_177a5
global L_177aa
global L_177af
global L_177b4
global L_177b9
global L_177be
global L_177c2
global L_177ca
global L_177d2
global L_177da
global L_177e2
global L_177e7
global L_177ec
global L_177f1
global L_177f6
global L_177fb
global L_17800
global L_17805
global L_1780c
global L_17814
global L_1781c
global L_17824
global L_1782c
global L_17831
global L_17836
global L_1783b
global L_17840
global L_17845
global L_1784a
global L_1784f
global L_17857
global L_1785f
global L_17867
global L_1786f
global L_17877
global L_1787c
global L_17881
global L_17886
global L_1788b
global L_17890
global L_17895
global L_1789a
global L_178a5
global L_178ad
global L_178b5
global L_178bd
global L_178c5
global L_178ca
global L_178cf
global L_178d4
global L_178d9
global L_178de
global L_178e3
global L_178e8
global L_178ee
global L_178f6
global L_178fe
global L_17906
global L_1790e
global L_17913
global L_17918
global L_1791d
global L_17922
global L_17927
global L_1792c
global L_17931
global L_1793a
global L_17942
global L_1794a
global L_17952
global L_1795a
global L_1795f
global L_17964
global L_17969
global L_1796e
global L_17973
global L_17978
global L_1797d
global L_17987
global L_1798f
global L_17997
global L_1799f
global L_179a7
global L_179ac
global L_179b1
global L_179b6
global L_179bb
global L_179c0
global L_179c5
global L_179ca
global L_179d7
global L_179df
global L_179e7
global L_179ef
global L_179f7
global L_179fc
global L_17a01
global L_17a06
global L_17a0b
global L_17a10
global L_17a15
global L_17a1a
global L_17a23
global L_17a2b
global L_17a33
global L_17a3b
global L_17a43
global L_17a48
global L_17a4d
global L_17a52
global L_17a57
global L_17a5c
global L_17a61
global L_17a66
global L_17a72
global L_17a7a
global L_17a82
global L_17a8a
global L_17a92
global L_17a97
global L_17a9c
global L_17aa1
global L_17aa6
global L_17aab
global L_17ab0
global L_17ab5
global L_17ac1
global L_17ac9
global L_17ad1
global L_17ad9
global L_17ae1
global L_17ae6
global L_17aeb
global L_17af0
global L_17af5
global L_17afa
global L_17aff
global L_17b04
global L_17b13
global L_17b20
global L_17b69
global L_17b80
global L_17bd0
global L_17be0
global L_17c20
global L_17c30
%endif
L_161e0:
    cmp r8,byte 1                                            ; 0x161e0
    mov rax,rcx                                              ; 0x161e4
    jne short L_161f0                                        ; 0x161e7
    mov r9b,[rdx]                                            ; 0x161e9
    mov [rcx],r9b                                            ; 0x161ec
    ret                                                      ; 0x161ef
L_161f0:
    lea r11,[rel Table_22040]                                ; 0x161f0
    cmp r8,byte 8                                            ; 0x161f7
    jg short L_16210                                         ; 0x161fb
    add rcx,r8                                               ; 0x161fd
    add rdx,r8                                               ; 0x16200
    jmp qword [r11+r8*8]                                     ; 0x16203
    nop word [rax+rax]                                       ; 0x16207
L_16210:
    test rcx,7                                               ; 0x16210
    jne short L_16237                                        ; 0x16217
L_16219:
    lea r11,[rel Table_22040]                                ; 0x16219
    cmp r8,qword 0xB0                                        ; 0x16220
    jg near L_16ab0                                          ; 0x16227
    add rcx,r8                                               ; 0x1622d
    add rdx,r8                                               ; 0x16230
    jmp qword [r11+r8*8]                                     ; 0x16233
L_16237:
    lea r11,[rel Table_22000]                                ; 0x16237
    mov r9,rcx                                               ; 0x1623e
    and r9,byte 7                                            ; 0x16241
    jmp qword [r11+r9*8]                                     ; 0x16245
L_16249:
    mov r11b,[rdx]                                           ; 0x16249
    mov r10w,[rdx+1]                                         ; 0x1624c
    mov r9d,[rdx+3]                                          ; 0x16251
    mov [rcx],r11b                                           ; 0x16255
    mov [rcx+1],r10w                                         ; 0x16258
    mov [rcx+3],r9d                                          ; 0x1625d
    sub r8,byte 7                                            ; 0x16261
    add rcx,byte 7                                           ; 0x16265
    add rdx,byte 7                                           ; 0x16269
    jmp short L_16219                                        ; 0x1626d
L_1626f:
    mov r10w,[rdx]                                           ; 0x1626f
    mov r9d,[rdx+2]                                          ; 0x16273
    mov [rcx],r10w                                           ; 0x16277
    mov [rcx+2],r9d                                          ; 0x1627b
    sub r8,byte 6                                            ; 0x1627f
    add rcx,byte 6                                           ; 0x16283
    add rdx,byte 6                                           ; 0x16287
    jmp short L_16219                                        ; 0x1628b
L_1628d:
    mov r11b,[rdx]                                           ; 0x1628d
    mov r9d,[rdx+1]                                          ; 0x16290
    mov [rcx],r11b                                           ; 0x16294
    mov [rcx+1],r9d                                          ; 0x16297
    sub r8,byte 5                                            ; 0x1629b
    add rcx,byte 5                                           ; 0x1629f
    add rdx,byte 5                                           ; 0x162a3
    jmp near L_16219                                         ; 0x162a7
L_162ac:
    mov r9d,[rdx]                                            ; 0x162ac
    mov [rcx],r9d                                            ; 0x162af
    sub r8,byte 4                                            ; 0x162b2
    add rcx,byte 4                                           ; 0x162b6
    add rdx,byte 4                                           ; 0x162ba
    jmp near L_16219                                         ; 0x162be
L_162c3:
    mov r11b,[rdx]                                           ; 0x162c3
    mov r10w,[rdx+1]                                         ; 0x162c6
    mov [rcx],r11b                                           ; 0x162cb
    mov [rcx+1],r10w                                         ; 0x162ce
    sub r8,byte 3                                            ; 0x162d3
    add rcx,byte 3                                           ; 0x162d7
    add rdx,byte 3                                           ; 0x162db
    jmp near L_16219                                         ; 0x162df
L_162e4:
    mov r10w,[rdx]                                           ; 0x162e4
    mov [rcx],r10w                                           ; 0x162e8
    sub r8,byte 2                                            ; 0x162ec
    add rcx,byte 2                                           ; 0x162f0
    add rdx,byte 2                                           ; 0x162f4
    jmp near L_16219                                         ; 0x162f8
L_162fd:
    mov r11b,[rdx]                                           ; 0x162fd
    mov [rcx],r11b                                           ; 0x16300
    dec r8                                                   ; 0x16303
    inc rcx                                                  ; 0x16306
    inc rdx                                                  ; 0x16309
    jmp near L_16219                                         ; 0x1630c
    ret                                                      ; 0x16311
    test rcx,1                                               ; 0x16312
    je short L_1632d                                         ; 0x16319
    mov r10b,[rdx]                                           ; 0x1631b
    mov [rcx],r10b                                           ; 0x1631e
    add rcx,byte 1                                           ; 0x16321
    sub r8,byte 1                                            ; 0x16325
    add rdx,byte 1                                           ; 0x16329
L_1632d:
    test rcx,2                                               ; 0x1632d
    je short L_1634a                                         ; 0x16334
    mov r10w,[rdx]                                           ; 0x16336
    mov [rcx],r10w                                           ; 0x1633a
    add rcx,byte 2                                           ; 0x1633e
    sub r8,byte 2                                            ; 0x16342
    add rdx,byte 2                                           ; 0x16346
L_1634a:
    test rcx,4                                               ; 0x1634a
    je near L_16219                                          ; 0x16351
    mov r10d,[rdx]                                           ; 0x16357
    mov [rcx],r10d                                           ; 0x1635a
    sub r8,byte 4                                            ; 0x1635d
    add rdx,byte 4                                           ; 0x16361
    add rcx,byte 4                                           ; 0x16365
    jmp near L_16219                                         ; 0x16369
    xchg ax,ax                                               ; 0x1636e
L_16370:
    mov r9,[rdx-0xB0]                                        ; 0x16370
    mov [rcx-0xB0],r9                                        ; 0x16377
L_1637e:
    mov r11,[rdx-0xA8]                                       ; 0x1637e
    mov [rcx-0xA8],r11                                       ; 0x16385
L_1638c:
    mov r9,[rdx-0xA0]                                        ; 0x1638c
    mov [rcx-0xA0],r9                                        ; 0x16393
L_1639a:
    mov r10,[rdx-0x98]                                       ; 0x1639a
    mov [rcx-0x98],r10                                       ; 0x163a1
L_163a8:
    mov r9,[rdx-0x90]                                        ; 0x163a8
    mov [rcx-0x90],r9                                        ; 0x163af
L_163b6:
    mov r10,[rdx-0x88]                                       ; 0x163b6
    mov [rcx-0x88],r10                                       ; 0x163bd
L_163c4:
    mov r9,[rdx-0x80]                                        ; 0x163c4
    mov [rcx-0x80],r9                                        ; 0x163c8
L_163cc:
    mov r10,[rdx-0x78]                                       ; 0x163cc
    mov [rcx-0x78],r10                                       ; 0x163d0
L_163d4:
    mov r9,[rdx-0x70]                                        ; 0x163d4
    mov [rcx-0x70],r9                                        ; 0x163d8
L_163dc:
    mov r10,[rdx-0x68]                                       ; 0x163dc
    mov [rcx-0x68],r10                                       ; 0x163e0
L_163e4:
    mov r9,[rdx-0x60]                                        ; 0x163e4
    mov [rcx-0x60],r9                                        ; 0x163e8
L_163ec:
    mov r10,[rdx-0x58]                                       ; 0x163ec
    mov [rcx-0x58],r10                                       ; 0x163f0
L_163f4:
    mov r9,[rdx-0x50]                                        ; 0x163f4
    mov [rcx-0x50],r9                                        ; 0x163f8
L_163fc:
    mov r10,[rdx-0x48]                                       ; 0x163fc
    mov [rcx-0x48],r10                                       ; 0x16400
L_16404:
    mov r9,[rdx-0x40]                                        ; 0x16404
    mov [rcx-0x40],r9                                        ; 0x16408
L_1640c:
    mov r10,[rdx-0x38]                                       ; 0x1640c
    mov [rcx-0x38],r10                                       ; 0x16410
L_16414:
    mov r9,[rdx-0x30]                                        ; 0x16414
    mov [rcx-0x30],r9                                        ; 0x16418
L_1641c:
    mov r10,[rdx-0x28]                                       ; 0x1641c
    mov [rcx-0x28],r10                                       ; 0x16420
L_16424:
    mov r9,[rdx-0x20]                                        ; 0x16424
    mov [rcx-0x20],r9                                        ; 0x16428
L_1642c:
    mov r10,[rdx-0x18]                                       ; 0x1642c
    mov [rcx-0x18],r10                                       ; 0x16430
L_16434:
    mov r9,[rdx-0x10]                                        ; 0x16434
    mov [rcx-0x10],r9                                        ; 0x16438
L_1643c:
    mov r10,[rdx-8]                                          ; 0x1643c
    mov [rcx-8],r10                                          ; 0x16440
L_16444:
    ret                                                      ; 0x16444
L_16445:
    mov r9,[rdx-0xB1]                                        ; 0x16445
    mov [rcx-0xB1],r9                                        ; 0x1644c
L_16453:
    mov r9,[rdx-0xA9]                                        ; 0x16453
    mov [rcx-0xA9],r9                                        ; 0x1645a
L_16461:
    mov r9,[rdx-0xA1]                                        ; 0x16461
    mov [rcx-0xA1],r9                                        ; 0x16468
L_1646f:
    mov r9,[rdx-0x99]                                        ; 0x1646f
    mov [rcx-0x99],r9                                        ; 0x16476
L_1647d:
    mov r9,[rdx-0x91]                                        ; 0x1647d
    mov [rcx-0x91],r9                                        ; 0x16484
L_1648b:
    mov r9,[rdx-0x89]                                        ; 0x1648b
    mov [rcx-0x89],r9                                        ; 0x16492
L_16499:
    mov r9,[rdx-0x81]                                        ; 0x16499
    mov [rcx-0x81],r9                                        ; 0x164a0
L_164a7:
    mov r9,[rdx-0x79]                                        ; 0x164a7
    mov [rcx-0x79],r9                                        ; 0x164ab
L_164af:
    mov r9,[rdx-0x71]                                        ; 0x164af
    mov [rcx-0x71],r9                                        ; 0x164b3
L_164b7:
    mov r9,[rdx-0x69]                                        ; 0x164b7
    mov [rcx-0x69],r9                                        ; 0x164bb
L_164bf:
    mov r9,[rdx-0x61]                                        ; 0x164bf
    mov [rcx-0x61],r9                                        ; 0x164c3
L_164c7:
    mov r11,[rdx-0x59]                                       ; 0x164c7
    mov [rcx-0x59],r11                                       ; 0x164cb
L_164cf:
    mov r10,[rdx-0x51]                                       ; 0x164cf
    mov [rcx-0x51],r10                                       ; 0x164d3
L_164d7:
    mov r9,[rdx-0x49]                                        ; 0x164d7
    mov [rcx-0x49],r9                                        ; 0x164db
L_164df:
    mov r11,[rdx-0x41]                                       ; 0x164df
    mov [rcx-0x41],r11                                       ; 0x164e3
L_164e7:
    mov r10,[rdx-0x39]                                       ; 0x164e7
    mov [rcx-0x39],r10                                       ; 0x164eb
L_164ef:
    mov r9,[rdx-0x31]                                        ; 0x164ef
    mov [rcx-0x31],r9                                        ; 0x164f3
L_164f7:
    mov r11,[rdx-0x29]                                       ; 0x164f7
    mov [rcx-0x29],r11                                       ; 0x164fb
L_164ff:
    mov r10,[rdx-0x21]                                       ; 0x164ff
    mov [rcx-0x21],r10                                       ; 0x16503
L_16507:
    mov r9,[rdx-0x19]                                        ; 0x16507
    mov [rcx-0x19],r9                                        ; 0x1650b
L_1650f:
    mov r11,[rdx-0x11]                                       ; 0x1650f
    mov [rcx-0x11],r11                                       ; 0x16513
L_16517:
    mov r10,[rdx-9]                                          ; 0x16517
    mov [rcx-9],r10                                          ; 0x1651b
L_1651f:
    mov r9b,[rdx-1]                                          ; 0x1651f
    mov [rcx-1],r9b                                          ; 0x16523
    ret                                                      ; 0x16527
L_16528:
    mov r9,[rdx-0xB2]                                        ; 0x16528
    mov [rcx-0xB2],r9                                        ; 0x1652f
L_16536:
    mov r9,[rdx-0xAA]                                        ; 0x16536
    mov [rcx-0xAA],r9                                        ; 0x1653d
L_16544:
    mov r9,[rdx-0xA2]                                        ; 0x16544
    mov [rcx-0xA2],r9                                        ; 0x1654b
L_16552:
    mov r9,[rdx-0x9A]                                        ; 0x16552
    mov [rcx-0x9A],r9                                        ; 0x16559
L_16560:
    mov r9,[rdx-0x92]                                        ; 0x16560
    mov [rcx-0x92],r9                                        ; 0x16567
L_1656e:
    mov r9,[rdx-0x8A]                                        ; 0x1656e
    mov [rcx-0x8A],r9                                        ; 0x16575
L_1657c:
    mov r9,[rdx-0x82]                                        ; 0x1657c
    mov [rcx-0x82],r9                                        ; 0x16583
L_1658a:
    mov r9,[rdx-0x7A]                                        ; 0x1658a
    mov [rcx-0x7A],r9                                        ; 0x1658e
L_16592:
    mov r9,[rdx-0x72]                                        ; 0x16592
    mov [rcx-0x72],r9                                        ; 0x16596
L_1659a:
    mov r9,[rdx-0x6A]                                        ; 0x1659a
    mov [rcx-0x6A],r9                                        ; 0x1659e
L_165a2:
    mov r9,[rdx-0x62]                                        ; 0x165a2
    mov [rcx-0x62],r9                                        ; 0x165a6
L_165aa:
    mov r9,[rdx-0x5A]                                        ; 0x165aa
    mov [rcx-0x5A],r9                                        ; 0x165ae
L_165b2:
    mov r9,[rdx-0x52]                                        ; 0x165b2
    mov [rcx-0x52],r9                                        ; 0x165b6
L_165ba:
    mov r9,[rdx-0x4A]                                        ; 0x165ba
    mov [rcx-0x4A],r9                                        ; 0x165be
L_165c2:
    mov r9,[rdx-0x42]                                        ; 0x165c2
    mov [rcx-0x42],r9                                        ; 0x165c6
L_165ca:
    mov r9,[rdx-0x3A]                                        ; 0x165ca
    mov [rcx-0x3A],r9                                        ; 0x165ce
L_165d2:
    mov r9,[rdx-0x32]                                        ; 0x165d2
    mov [rcx-0x32],r9                                        ; 0x165d6
L_165da:
    mov r9,[rdx-0x2A]                                        ; 0x165da
    mov [rcx-0x2A],r9                                        ; 0x165de
L_165e2:
    mov r9,[rdx-0x22]                                        ; 0x165e2
    mov [rcx-0x22],r9                                        ; 0x165e6
L_165ea:
    mov r9,[rdx-0x1A]                                        ; 0x165ea
    mov [rcx-0x1A],r9                                        ; 0x165ee
L_165f2:
    mov r9,[rdx-0x12]                                        ; 0x165f2
    mov [rcx-0x12],r9                                        ; 0x165f6
L_165fa:
    mov r9,[rdx-0xA]                                         ; 0x165fa
    mov [rcx-0xA],r9                                         ; 0x165fe
L_16602:
    mov r9w,[rdx-2]                                          ; 0x16602
    mov [rcx-2],r9w                                          ; 0x16607
    ret                                                      ; 0x1660c
L_1660d:
    mov r9,[rdx-0xB3]                                        ; 0x1660d
    mov [rcx-0xB3],r9                                        ; 0x16614
L_1661b:
    mov r9,[rdx-0xAB]                                        ; 0x1661b
    mov [rcx-0xAB],r9                                        ; 0x16622
L_16629:
    mov r9,[rdx-0xA3]                                        ; 0x16629
    mov [rcx-0xA3],r9                                        ; 0x16630
L_16637:
    mov r9,[rdx-0x9B]                                        ; 0x16637
    mov [rcx-0x9B],r9                                        ; 0x1663e
L_16645:
    mov r9,[rdx-0x93]                                        ; 0x16645
    mov [rcx-0x93],r9                                        ; 0x1664c
L_16653:
    mov r9,[rdx-0x8B]                                        ; 0x16653
    mov [rcx-0x8B],r9                                        ; 0x1665a
L_16661:
    mov r9,[rdx-0x83]                                        ; 0x16661
    mov [rcx-0x83],r9                                        ; 0x16668
L_1666f:
    mov r9,[rdx-0x7B]                                        ; 0x1666f
    mov [rcx-0x7B],r9                                        ; 0x16673
L_16677:
    mov r9,[rdx-0x73]                                        ; 0x16677
    mov [rcx-0x73],r9                                        ; 0x1667b
L_1667f:
    mov r9,[rdx-0x6B]                                        ; 0x1667f
    mov [rcx-0x6B],r9                                        ; 0x16683
L_16687:
    mov r9,[rdx-0x63]                                        ; 0x16687
    mov [rcx-0x63],r9                                        ; 0x1668b
L_1668f:
    mov r9,[rdx-0x5B]                                        ; 0x1668f
    mov [rcx-0x5B],r9                                        ; 0x16693
L_16697:
    mov r9,[rdx-0x53]                                        ; 0x16697
    mov [rcx-0x53],r9                                        ; 0x1669b
L_1669f:
    mov r9,[rdx-0x4B]                                        ; 0x1669f
    mov [rcx-0x4B],r9                                        ; 0x166a3
L_166a7:
    mov r9,[rdx-0x43]                                        ; 0x166a7
    mov [rcx-0x43],r9                                        ; 0x166ab
L_166af:
    mov r9,[rdx-0x3B]                                        ; 0x166af
    mov [rcx-0x3B],r9                                        ; 0x166b3
L_166b7:
    mov r9,[rdx-0x33]                                        ; 0x166b7
    mov [rcx-0x33],r9                                        ; 0x166bb
L_166bf:
    mov r9,[rdx-0x2B]                                        ; 0x166bf
    mov [rcx-0x2B],r9                                        ; 0x166c3
L_166c7:
    mov r9,[rdx-0x23]                                        ; 0x166c7
    mov [rcx-0x23],r9                                        ; 0x166cb
L_166cf:
    mov r9,[rdx-0x1B]                                        ; 0x166cf
    mov [rcx-0x1B],r9                                        ; 0x166d3
L_166d7:
    mov r9,[rdx-0x13]                                        ; 0x166d7
    mov [rcx-0x13],r9                                        ; 0x166db
L_166df:
    mov r9,[rdx-0xB]                                         ; 0x166df
    mov [rcx-0xB],r9                                         ; 0x166e3
L_166e7:
    mov r9w,[rdx-3]                                          ; 0x166e7
    mov r10b,[rdx-1]                                         ; 0x166ec
    mov [rcx-3],r9w                                          ; 0x166f0
    mov [rcx-1],r10b                                         ; 0x166f5
    ret                                                      ; 0x166f9
L_166fa:
    mov r9,[rdx-0xB4]                                        ; 0x166fa
    mov [rcx-0xB4],r9                                        ; 0x16701
L_16708:
    mov r9,[rdx-0xAC]                                        ; 0x16708
    mov [rcx-0xAC],r9                                        ; 0x1670f
L_16716:
    mov r9,[rdx-0xA4]                                        ; 0x16716
    mov [rcx-0xA4],r9                                        ; 0x1671d
L_16724:
    mov r9,[rdx-0x9C]                                        ; 0x16724
    mov [rcx-0x9C],r9                                        ; 0x1672b
L_16732:
    mov r9,[rdx-0x94]                                        ; 0x16732
    mov [rcx-0x94],r9                                        ; 0x16739
L_16740:
    mov r9,[rdx-0x8C]                                        ; 0x16740
    mov [rcx-0x8C],r9                                        ; 0x16747
L_1674e:
    mov r9,[rdx-0x84]                                        ; 0x1674e
    mov [rcx-0x84],r9                                        ; 0x16755
L_1675c:
    mov r9,[rdx-0x7C]                                        ; 0x1675c
    mov [rcx-0x7C],r9                                        ; 0x16760
L_16764:
    mov r9,[rdx-0x74]                                        ; 0x16764
    mov [rcx-0x74],r9                                        ; 0x16768
L_1676c:
    mov r9,[rdx-0x6C]                                        ; 0x1676c
    mov [rcx-0x6C],r9                                        ; 0x16770
L_16774:
    mov r9,[rdx-0x64]                                        ; 0x16774
    mov [rcx-0x64],r9                                        ; 0x16778
L_1677c:
    mov r9,[rdx-0x5C]                                        ; 0x1677c
    mov [rcx-0x5C],r9                                        ; 0x16780
L_16784:
    mov r9,[rdx-0x54]                                        ; 0x16784
    mov [rcx-0x54],r9                                        ; 0x16788
L_1678c:
    mov r9,[rdx-0x4C]                                        ; 0x1678c
    mov [rcx-0x4C],r9                                        ; 0x16790
L_16794:
    mov r9,[rdx-0x44]                                        ; 0x16794
    mov [rcx-0x44],r9                                        ; 0x16798
L_1679c:
    mov r9,[rdx-0x3C]                                        ; 0x1679c
    mov [rcx-0x3C],r9                                        ; 0x167a0
L_167a4:
    mov r9,[rdx-0x34]                                        ; 0x167a4
    mov [rcx-0x34],r9                                        ; 0x167a8
L_167ac:
    mov r9,[rdx-0x2C]                                        ; 0x167ac
    mov [rcx-0x2C],r9                                        ; 0x167b0
L_167b4:
    mov r9,[rdx-0x24]                                        ; 0x167b4
    mov [rcx-0x24],r9                                        ; 0x167b8
L_167bc:
    mov r9,[rdx-0x1C]                                        ; 0x167bc
    mov [rcx-0x1C],r9                                        ; 0x167c0
L_167c4:
    mov r9,[rdx-0x14]                                        ; 0x167c4
    mov [rcx-0x14],r9                                        ; 0x167c8
L_167cc:
    mov r9,[rdx-0xC]                                         ; 0x167cc
    mov [rcx-0xC],r9                                         ; 0x167d0
L_167d4:
    mov r9d,[rdx-4]                                          ; 0x167d4
    mov [rcx-4],r9d                                          ; 0x167d8
    ret                                                      ; 0x167dc
L_167dd:
    mov r9,[rdx-0xB5]                                        ; 0x167dd
    mov [rcx-0xB5],r9                                        ; 0x167e4
L_167eb:
    mov r9,[rdx-0xAD]                                        ; 0x167eb
    mov [rcx-0xAD],r9                                        ; 0x167f2
L_167f9:
    mov r9,[rdx-0xA5]                                        ; 0x167f9
    mov [rcx-0xA5],r9                                        ; 0x16800
L_16807:
    mov r9,[rdx-0x9D]                                        ; 0x16807
    mov [rcx-0x9D],r9                                        ; 0x1680e
L_16815:
    mov r9,[rdx-0x95]                                        ; 0x16815
    mov [rcx-0x95],r9                                        ; 0x1681c
L_16823:
    mov r9,[rdx-0x8D]                                        ; 0x16823
    mov [rcx-0x8D],r9                                        ; 0x1682a
L_16831:
    mov r9,[rdx-0x85]                                        ; 0x16831
    mov [rcx-0x85],r9                                        ; 0x16838
L_1683f:
    mov r9,[rdx-0x7D]                                        ; 0x1683f
    mov [rcx-0x7D],r9                                        ; 0x16843
L_16847:
    mov r9,[rdx-0x75]                                        ; 0x16847
    mov [rcx-0x75],r9                                        ; 0x1684b
L_1684f:
    mov r9,[rdx-0x6D]                                        ; 0x1684f
    mov [rcx-0x6D],r9                                        ; 0x16853
L_16857:
    mov r9,[rdx-0x65]                                        ; 0x16857
    mov [rcx-0x65],r9                                        ; 0x1685b
L_1685f:
    mov r9,[rdx-0x5D]                                        ; 0x1685f
    mov [rcx-0x5D],r9                                        ; 0x16863
L_16867:
    mov r9,[rdx-0x55]                                        ; 0x16867
    mov [rcx-0x55],r9                                        ; 0x1686b
L_1686f:
    mov r9,[rdx-0x4D]                                        ; 0x1686f
    mov [rcx-0x4D],r9                                        ; 0x16873
L_16877:
    mov r9,[rdx-0x45]                                        ; 0x16877
    mov [rcx-0x45],r9                                        ; 0x1687b
L_1687f:
    mov r9,[rdx-0x3D]                                        ; 0x1687f
    mov [rcx-0x3D],r9                                        ; 0x16883
L_16887:
    mov r9,[rdx-0x35]                                        ; 0x16887
    mov [rcx-0x35],r9                                        ; 0x1688b
L_1688f:
    mov r9,[rdx-0x2D]                                        ; 0x1688f
    mov [rcx-0x2D],r9                                        ; 0x16893
L_16897:
    mov r9,[rdx-0x25]                                        ; 0x16897
    mov [rcx-0x25],r9                                        ; 0x1689b
L_1689f:
    mov r9,[rdx-0x1D]                                        ; 0x1689f
    mov [rcx-0x1D],r9                                        ; 0x168a3
L_168a7:
    mov r9,[rdx-0x15]                                        ; 0x168a7
    mov [rcx-0x15],r9                                        ; 0x168ab
L_168af:
    mov r9,[rdx-0xD]                                         ; 0x168af
    mov [rcx-0xD],r9                                         ; 0x168b3
L_168b7:
    mov r9d,[rdx-5]                                          ; 0x168b7
    mov r10b,[rdx-1]                                         ; 0x168bb
    mov [rcx-5],r9d                                          ; 0x168bf
    mov [rcx-1],r10b                                         ; 0x168c3
    ret                                                      ; 0x168c7
L_168c8:
    mov r9,[rdx-0xB6]                                        ; 0x168c8
    mov [rcx-0xB6],r9                                        ; 0x168cf
L_168d6:
    mov r9,[rdx-0xAE]                                        ; 0x168d6
    mov [rcx-0xAE],r9                                        ; 0x168dd
L_168e4:
    mov r9,[rdx-0xA6]                                        ; 0x168e4
    mov [rcx-0xA6],r9                                        ; 0x168eb
L_168f2:
    mov r9,[rdx-0x9E]                                        ; 0x168f2
    mov [rcx-0x9E],r9                                        ; 0x168f9
L_16900:
    mov r9,[rdx-0x96]                                        ; 0x16900
    mov [rcx-0x96],r9                                        ; 0x16907
L_1690e:
    mov r9,[rdx-0x8E]                                        ; 0x1690e
    mov [rcx-0x8E],r9                                        ; 0x16915
L_1691c:
    mov r9,[rdx-0x86]                                        ; 0x1691c
    mov [rcx-0x86],r9                                        ; 0x16923
L_1692a:
    mov r9,[rdx-0x7E]                                        ; 0x1692a
    mov [rcx-0x7E],r9                                        ; 0x1692e
L_16932:
    mov r9,[rdx-0x76]                                        ; 0x16932
    mov [rcx-0x76],r9                                        ; 0x16936
L_1693a:
    mov r9,[rdx-0x6E]                                        ; 0x1693a
    mov [rcx-0x6E],r9                                        ; 0x1693e
L_16942:
    mov r9,[rdx-0x66]                                        ; 0x16942
    mov [rcx-0x66],r9                                        ; 0x16946
L_1694a:
    mov r9,[rdx-0x5E]                                        ; 0x1694a
    mov [rcx-0x5E],r9                                        ; 0x1694e
L_16952:
    mov r9,[rdx-0x56]                                        ; 0x16952
    mov [rcx-0x56],r9                                        ; 0x16956
L_1695a:
    mov r9,[rdx-0x4E]                                        ; 0x1695a
    mov [rcx-0x4E],r9                                        ; 0x1695e
L_16962:
    mov r9,[rdx-0x46]                                        ; 0x16962
    mov [rcx-0x46],r9                                        ; 0x16966
L_1696a:
    mov r9,[rdx-0x3E]                                        ; 0x1696a
    mov [rcx-0x3E],r9                                        ; 0x1696e
L_16972:
    mov r9,[rdx-0x36]                                        ; 0x16972
    mov [rcx-0x36],r9                                        ; 0x16976
L_1697a:
    mov r9,[rdx-0x2E]                                        ; 0x1697a
    mov [rcx-0x2E],r9                                        ; 0x1697e
L_16982:
    mov r9,[rdx-0x26]                                        ; 0x16982
    mov [rcx-0x26],r9                                        ; 0x16986
L_1698a:
    mov r9,[rdx-0x1E]                                        ; 0x1698a
    mov [rcx-0x1E],r9                                        ; 0x1698e
L_16992:
    mov r9,[rdx-0x16]                                        ; 0x16992
    mov [rcx-0x16],r9                                        ; 0x16996
L_1699a:
    mov r9,[rdx-0xE]                                         ; 0x1699a
    mov [rcx-0xE],r9                                         ; 0x1699e
L_169a2:
    mov r9d,[rdx-6]                                          ; 0x169a2
    mov r10w,[rdx-2]                                         ; 0x169a6
    mov [rcx-6],r9d                                          ; 0x169ab
    mov [rcx-2],r10w                                         ; 0x169af
    ret                                                      ; 0x169b4
L_169b5:
    mov r9,[rdx-0xB7]                                        ; 0x169b5
    mov [rcx-0xB7],r9                                        ; 0x169bc
L_169c3:
    mov r9,[rdx-0xAF]                                        ; 0x169c3
    mov [rcx-0xAF],r9                                        ; 0x169ca
L_169d1:
    mov r9,[rdx-0xA7]                                        ; 0x169d1
    mov [rcx-0xA7],r9                                        ; 0x169d8
L_169df:
    mov r9,[rdx-0x9F]                                        ; 0x169df
    mov [rcx-0x9F],r9                                        ; 0x169e6
L_169ed:
    mov r9,[rdx-0x97]                                        ; 0x169ed
    mov [rcx-0x97],r9                                        ; 0x169f4
L_169fb:
    mov r9,[rdx-0x8F]                                        ; 0x169fb
    mov [rcx-0x8F],r9                                        ; 0x16a02
L_16a09:
    mov r9,[rdx-0x87]                                        ; 0x16a09
    mov [rcx-0x87],r9                                        ; 0x16a10
L_16a17:
    mov r9,[rdx-0x7F]                                        ; 0x16a17
    mov [rcx-0x7F],r9                                        ; 0x16a1b
L_16a1f:
    mov r9,[rdx-0x77]                                        ; 0x16a1f
    mov [rcx-0x77],r9                                        ; 0x16a23
L_16a27:
    mov r9,[rdx-0x6F]                                        ; 0x16a27
    mov [rcx-0x6F],r9                                        ; 0x16a2b
L_16a2f:
    mov r9,[rdx-0x67]                                        ; 0x16a2f
    mov [rcx-0x67],r9                                        ; 0x16a33
L_16a37:
    mov r9,[rdx-0x5F]                                        ; 0x16a37
    mov [rcx-0x5F],r9                                        ; 0x16a3b
L_16a3f:
    mov r9,[rdx-0x57]                                        ; 0x16a3f
    mov [rcx-0x57],r9                                        ; 0x16a43
L_16a47:
    mov r9,[rdx-0x4F]                                        ; 0x16a47
    mov [rcx-0x4F],r9                                        ; 0x16a4b
L_16a4f:
    mov r9,[rdx-0x47]                                        ; 0x16a4f
    mov [rcx-0x47],r9                                        ; 0x16a53
L_16a57:
    mov r9,[rdx-0x3F]                                        ; 0x16a57
    mov [rcx-0x3F],r9                                        ; 0x16a5b
L_16a5f:
    mov r9,[rdx-0x37]                                        ; 0x16a5f
    mov [rcx-0x37],r9                                        ; 0x16a63
L_16a67:
    mov r9,[rdx-0x2F]                                        ; 0x16a67
    mov [rcx-0x2F],r9                                        ; 0x16a6b
L_16a6f:
    mov r9,[rdx-0x27]                                        ; 0x16a6f
    mov [rcx-0x27],r9                                        ; 0x16a73
L_16a77:
    mov r9,[rdx-0x1F]                                        ; 0x16a77
    mov [rcx-0x1F],r9                                        ; 0x16a7b
L_16a7f:
    mov r9,[rdx-0x17]                                        ; 0x16a7f
    mov [rcx-0x17],r9                                        ; 0x16a83
L_16a87:
    mov r9,[rdx-0xF]                                         ; 0x16a87
    mov [rcx-0xF],r9                                         ; 0x16a8b
L_16a8f:
    mov r9d,[rdx-7]                                          ; 0x16a8f
    mov r10w,[rdx-3]                                         ; 0x16a93
    mov r11b,[rdx-1]                                         ; 0x16a98
    mov [rcx-7],r9d                                          ; 0x16a9c
    mov [rcx-3],r10w                                         ; 0x16aa0
    mov [rcx-1],r11b                                         ; 0x16aa5
    ret                                                      ; 0x16aa9
    nop word [rax+rax]                                       ; 0x16aaa
L_16ab0:
    cmp dword [rel vector_dispatch_level],byte 2             ; 0x16ab0
    jne near L_170f0                                         ; 0x16ab7
    test rcx,0xF                                             ; 0x16abd
    jne near L_17238                                         ; 0x16ac4
L_16aca:
    xor r9,r9                                                ; 0x16aca
    cmp r8,[rel copy_stream_threshold]                       ; 0x16acd
    jg near L_17000                                          ; 0x16ad4
    test rdx,0xF                                             ; 0x16ada
    je near L_17070                                          ; 0x16ae1
    lea r10,[rel Table_22600]                                ; 0x16ae7
    mov r11,rdx                                              ; 0x16aee
    and r11,byte 0xF                                         ; 0x16af1
    movdqu xmm0,[rdx]                                        ; 0x16af5
    movdqa [rcx],xmm0                                        ; 0x16af9
    add rdx,byte 0x10                                        ; 0x16afd
    sub rdx,r11                                              ; 0x16b01
    add rcx,byte 0x10                                        ; 0x16b04
    sub r8,byte 0x10                                         ; 0x16b08
    movdqa xmm1,[rdx]                                        ; 0x16b0c
    jmp qword [r10+r11*8]                                    ; 0x16b10
    lea r10,[rel Table_22680]                                ; 0x16b14
    mov r9,r8                                                ; 0x16b1b
    shr r9,4                                                 ; 0x16b1e
    shl r9,4                                                 ; 0x16b22
    add rcx,r9                                               ; 0x16b26
    add rdx,r9                                               ; 0x16b29
    sub r8,r9                                                ; 0x16b2c
    shr r9,4                                                 ; 0x16b2f
    jmp qword [r10+r9*8]                                     ; 0x16b33
    nop word [rax+rax]                                       ; 0x16b37
L_16b40:
    movdqa xmm3,[rdx+0x10]                                   ; 0x16b40
    movdqa xmm0,[rdx+0x20]                                   ; 0x16b45
    lea rdx,[rdx+0x20]                                       ; 0x16b4a
    lea r8,[r8-0x20]                                         ; 0x16b4e
    psrldq xmm1,1                                            ; 0x16b52
    movdqa xmm2,xmm3                                         ; 0x16b57
    pslldq xmm3,0xF                                          ; 0x16b5b
    por xmm3,xmm1                                            ; 0x16b60
    cmp r8,byte 0x20                                         ; 0x16b64
    psrldq xmm2,1                                            ; 0x16b68
    movdqa xmm1,xmm0                                         ; 0x16b6d
    pslldq xmm0,0xF                                          ; 0x16b71
    por xmm0,xmm2                                            ; 0x16b76
    movdqa [rcx],xmm3                                        ; 0x16b7a
    movdqa [rcx+0x10],xmm0                                   ; 0x16b7e
    lea rcx,[rcx+0x20]                                       ; 0x16b83
    jge short L_16b40                                        ; 0x16b87
    jmp near L_16fe9                                         ; 0x16b89
    xchg ax,ax                                               ; 0x16b8e
L_16b90:
    sub r8,byte 0x20                                         ; 0x16b90
    movdqa xmm3,[rdx+0x10]                                   ; 0x16b94
    movdqa xmm0,[rdx+0x20]                                   ; 0x16b99
    add rdx,byte 0x20                                        ; 0x16b9e
    psrldq xmm1,2                                            ; 0x16ba2
    movdqa xmm2,xmm3                                         ; 0x16ba7
    pslldq xmm3,0xE                                          ; 0x16bab
    por xmm3,xmm1                                            ; 0x16bb0
    psrldq xmm2,2                                            ; 0x16bb4
    movdqa xmm1,xmm0                                         ; 0x16bb9
    pslldq xmm0,0xE                                          ; 0x16bbd
    por xmm0,xmm2                                            ; 0x16bc2
    movdqa [rcx],xmm3                                        ; 0x16bc6
    movdqa [rcx+0x10],xmm0                                   ; 0x16bca
    add rcx,byte 0x20                                        ; 0x16bcf
    cmp r8,byte 0x20                                         ; 0x16bd3
    jge short L_16b90                                        ; 0x16bd7
    jmp near L_16fe9                                         ; 0x16bd9
    xchg ax,ax                                               ; 0x16bde
L_16be0:
    sub r8,byte 0x20                                         ; 0x16be0
    movdqa xmm3,[rdx+0x10]                                   ; 0x16be4
    movdqa xmm0,[rdx+0x20]                                   ; 0x16be9
    add rdx,byte 0x20                                        ; 0x16bee
    psrldq xmm1,3                                            ; 0x16bf2
    movdqa xmm2,xmm3                                         ; 0x16bf7
    pslldq xmm3,0xD                                          ; 0x16bfb
    por xmm3,xmm1                                            ; 0x16c00
    psrldq xmm2,3                                            ; 0x16c04
    movdqa xmm1,xmm0                                         ; 0x16c09
    pslldq xmm0,0xD                                          ; 0x16c0d
    por xmm0,xmm2                                            ; 0x16c12
    movdqa [rcx],xmm3                                        ; 0x16c16
    movdqa [rcx+0x10],xmm0                                   ; 0x16c1a
    add rcx,byte 0x20                                        ; 0x16c1f
    cmp r8,byte 0x20                                         ; 0x16c23
    jge short L_16be0                                        ; 0x16c27
    jmp near L_16fe9                                         ; 0x16c29
    xchg ax,ax                                               ; 0x16c2e
L_16c30:
    sub r8,byte 0x20                                         ; 0x16c30
    movdqa xmm3,[rdx+0x10]                                   ; 0x16c34
    movdqa xmm0,[rdx+0x20]                                   ; 0x16c39
    add rdx,byte 0x20                                        ; 0x16c3e
    psrldq xmm1,4                                            ; 0x16c42
    movdqa xmm2,xmm3                                         ; 0x16c47
    pslldq xmm3,0xC                                          ; 0x16c4b
    por xmm3,xmm1                                            ; 0x16c50
    psrldq xmm2,4                                            ; 0x16c54
    movdqa xmm1,xmm0                                         ; 0x16c59
    pslldq xmm0,0xC                                          ; 0x16c5d
    por xmm0,xmm2                                            ; 0x16c62
    movdqa [rcx],xmm3                                        ; 0x16c66
    movdqa [rcx+0x10],xmm0                                   ; 0x16c6a
    add rcx,byte 0x20                                        ; 0x16c6f
    cmp r8,byte 0x20                                         ; 0x16c73
    jge short L_16c30                                        ; 0x16c77
    jmp near L_16fe9                                         ; 0x16c79
    xchg ax,ax                                               ; 0x16c7e
L_16c80:
    sub r8,byte 0x20                                         ; 0x16c80
    movdqa xmm3,[rdx+0x10]                                   ; 0x16c84
    movdqa xmm0,[rdx+0x20]                                   ; 0x16c89
    add rdx,byte 0x20                                        ; 0x16c8e
    psrldq xmm1,5                                            ; 0x16c92
    movdqa xmm2,xmm3                                         ; 0x16c97
    pslldq xmm3,0xB                                          ; 0x16c9b
    por xmm3,xmm1                                            ; 0x16ca0
    psrldq xmm2,5                                            ; 0x16ca4
    movdqa xmm1,xmm0                                         ; 0x16ca9
    pslldq xmm0,0xB                                          ; 0x16cad
    por xmm0,xmm2                                            ; 0x16cb2
    movdqa [rcx],xmm3                                        ; 0x16cb6
    movdqa [rcx+0x10],xmm0                                   ; 0x16cba
    add rcx,byte 0x20                                        ; 0x16cbf
    cmp r8,byte 0x20                                         ; 0x16cc3
    jge short L_16c80                                        ; 0x16cc7
    jmp near L_16fe9                                         ; 0x16cc9
    xchg ax,ax                                               ; 0x16cce
L_16cd0:
    sub r8,byte 0x20                                         ; 0x16cd0
    movdqa xmm3,[rdx+0x10]                                   ; 0x16cd4
    movdqa xmm0,[rdx+0x20]                                   ; 0x16cd9
    add rdx,byte 0x20                                        ; 0x16cde
    psrldq xmm1,6                                            ; 0x16ce2
    movdqa xmm2,xmm3                                         ; 0x16ce7
    pslldq xmm3,0xA                                          ; 0x16ceb
    por xmm3,xmm1                                            ; 0x16cf0
    psrldq xmm2,6                                            ; 0x16cf4
    movdqa xmm1,xmm0                                         ; 0x16cf9
    pslldq xmm0,0xA                                          ; 0x16cfd
    por xmm0,xmm2                                            ; 0x16d02
    movdqa [rcx],xmm3                                        ; 0x16d06
    movdqa [rcx+0x10],xmm0                                   ; 0x16d0a
    add rcx,byte 0x20                                        ; 0x16d0f
    cmp r8,byte 0x20                                         ; 0x16d13
    jge short L_16cd0                                        ; 0x16d17
    jmp near L_16fe9                                         ; 0x16d19
    xchg ax,ax                                               ; 0x16d1e
L_16d20:
    sub r8,byte 0x20                                         ; 0x16d20
    movdqa xmm3,[rdx+0x10]                                   ; 0x16d24
    movdqa xmm0,[rdx+0x20]                                   ; 0x16d29
    add rdx,byte 0x20                                        ; 0x16d2e
    psrldq xmm1,7                                            ; 0x16d32
    movdqa xmm2,xmm3                                         ; 0x16d37
    pslldq xmm3,9                                            ; 0x16d3b
    por xmm3,xmm1                                            ; 0x16d40
    psrldq xmm2,7                                            ; 0x16d44
    movdqa xmm1,xmm0                                         ; 0x16d49
    pslldq xmm0,9                                            ; 0x16d4d
    por xmm0,xmm2                                            ; 0x16d52
    movdqa [rcx],xmm3                                        ; 0x16d56
    movdqa [rcx+0x10],xmm0                                   ; 0x16d5a
    add rcx,byte 0x20                                        ; 0x16d5f
    cmp r8,byte 0x20                                         ; 0x16d63
    jge short L_16d20                                        ; 0x16d67
    jmp near L_16fe9                                         ; 0x16d69
    xchg ax,ax                                               ; 0x16d6e
L_16d70:
    sub r8,byte 0x20                                         ; 0x16d70
    movdqa xmm3,[rdx+0x10]                                   ; 0x16d74
    movdqa xmm0,[rdx+0x20]                                   ; 0x16d79
    add rdx,byte 0x20                                        ; 0x16d7e
    psrldq xmm1,8                                            ; 0x16d82
    movdqa xmm2,xmm3                                         ; 0x16d87
    pslldq xmm3,8                                            ; 0x16d8b
    por xmm3,xmm1                                            ; 0x16d90
    psrldq xmm2,8                                            ; 0x16d94
    movdqa xmm1,xmm0                                         ; 0x16d99
    pslldq xmm0,8                                            ; 0x16d9d
    por xmm0,xmm2                                            ; 0x16da2
    movdqa [rcx],xmm3                                        ; 0x16da6
    movdqa [rcx+0x10],xmm0                                   ; 0x16daa
    add rcx,byte 0x20                                        ; 0x16daf
    cmp r8,byte 0x20                                         ; 0x16db3
    jge short L_16d70                                        ; 0x16db7
    jmp near L_16fe9                                         ; 0x16db9
    xchg ax,ax                                               ; 0x16dbe
L_16dc0:
    sub r8,byte 0x20                                         ; 0x16dc0
    movdqa xmm3,[rdx+0x10]                                   ; 0x16dc4
    movdqa xmm0,[rdx+0x20]                                   ; 0x16dc9
    add rdx,byte 0x20                                        ; 0x16dce
    psrldq xmm1,9                                            ; 0x16dd2
    movdqa xmm2,xmm3                                         ; 0x16dd7
    pslldq xmm3,7                                            ; 0x16ddb
    por xmm3,xmm1                                            ; 0x16de0
    psrldq xmm2,9                                            ; 0x16de4
    movdqa xmm1,xmm0                                         ; 0x16de9
    pslldq xmm0,7                                            ; 0x16ded
    por xmm0,xmm2                                            ; 0x16df2
    movdqa [rcx],xmm3                                        ; 0x16df6
    movdqa [rcx+0x10],xmm0                                   ; 0x16dfa
    add rcx,byte 0x20                                        ; 0x16dff
    cmp r8,byte 0x20                                         ; 0x16e03
    jge short L_16dc0                                        ; 0x16e07
    jmp near L_16fe9                                         ; 0x16e09
    xchg ax,ax                                               ; 0x16e0e
L_16e10:
    sub r8,byte 0x20                                         ; 0x16e10
    movdqa xmm3,[rdx+0x10]                                   ; 0x16e14
    movdqa xmm0,[rdx+0x20]                                   ; 0x16e19
    add rdx,byte 0x20                                        ; 0x16e1e
    psrldq xmm1,0xA                                          ; 0x16e22
    movdqa xmm2,xmm3                                         ; 0x16e27
    pslldq xmm3,6                                            ; 0x16e2b
    por xmm3,xmm1                                            ; 0x16e30
    psrldq xmm2,0xA                                          ; 0x16e34
    movdqa xmm1,xmm0                                         ; 0x16e39
    pslldq xmm0,6                                            ; 0x16e3d
    por xmm0,xmm2                                            ; 0x16e42
    movdqa [rcx],xmm3                                        ; 0x16e46
    movdqa [rcx+0x10],xmm0                                   ; 0x16e4a
    add rcx,byte 0x20                                        ; 0x16e4f
    cmp r8,byte 0x20                                         ; 0x16e53
    jge short L_16e10                                        ; 0x16e57
    jmp near L_16fe9                                         ; 0x16e59
    xchg ax,ax                                               ; 0x16e5e
L_16e60:
    sub r8,byte 0x20                                         ; 0x16e60
    movdqa xmm3,[rdx+0x10]                                   ; 0x16e64
    movdqa xmm0,[rdx+0x20]                                   ; 0x16e69
    add rdx,byte 0x20                                        ; 0x16e6e
    psrldq xmm1,0xB                                          ; 0x16e72
    movdqa xmm2,xmm3                                         ; 0x16e77
    pslldq xmm3,5                                            ; 0x16e7b
    por xmm3,xmm1                                            ; 0x16e80
    psrldq xmm2,0xB                                          ; 0x16e84
    movdqa xmm1,xmm0                                         ; 0x16e89
    pslldq xmm0,5                                            ; 0x16e8d
    por xmm0,xmm2                                            ; 0x16e92
    movdqa [rcx],xmm3                                        ; 0x16e96
    movdqa [rcx+0x10],xmm0                                   ; 0x16e9a
    add rcx,byte 0x20                                        ; 0x16e9f
    cmp r8,byte 0x20                                         ; 0x16ea3
    jge short L_16e60                                        ; 0x16ea7
    jmp near L_16fe9                                         ; 0x16ea9
    xchg ax,ax                                               ; 0x16eae
L_16eb0:
    sub r8,byte 0x20                                         ; 0x16eb0
    movdqa xmm3,[rdx+0x10]                                   ; 0x16eb4
    movdqa xmm0,[rdx+0x20]                                   ; 0x16eb9
    add rdx,byte 0x20                                        ; 0x16ebe
    psrldq xmm1,0xC                                          ; 0x16ec2
    movdqa xmm2,xmm3                                         ; 0x16ec7
    pslldq xmm3,4                                            ; 0x16ecb
    por xmm3,xmm1                                            ; 0x16ed0
    psrldq xmm2,0xC                                          ; 0x16ed4
    movdqa xmm1,xmm0                                         ; 0x16ed9
    pslldq xmm0,4                                            ; 0x16edd
    por xmm0,xmm2                                            ; 0x16ee2
    movdqa [rcx],xmm3                                        ; 0x16ee6
    movdqa [rcx+0x10],xmm0                                   ; 0x16eea
    add rcx,byte 0x20                                        ; 0x16eef
    cmp r8,byte 0x20                                         ; 0x16ef3
    jge short L_16eb0                                        ; 0x16ef7
    jmp near L_16fe9                                         ; 0x16ef9
    xchg ax,ax                                               ; 0x16efe
L_16f00:
    sub r8,byte 0x20                                         ; 0x16f00
    movdqa xmm3,[rdx+0x10]                                   ; 0x16f04
    movdqa xmm0,[rdx+0x20]                                   ; 0x16f09
    add rdx,byte 0x20                                        ; 0x16f0e
    psrldq xmm1,0xD                                          ; 0x16f12
    movdqa xmm2,xmm3                                         ; 0x16f17
    pslldq xmm3,3                                            ; 0x16f1b
    por xmm3,xmm1                                            ; 0x16f20
    psrldq xmm2,0xD                                          ; 0x16f24
    movdqa xmm1,xmm0                                         ; 0x16f29
    pslldq xmm0,3                                            ; 0x16f2d
    por xmm0,xmm2                                            ; 0x16f32
    movdqa [rcx],xmm3                                        ; 0x16f36
    movdqa [rcx+0x10],xmm0                                   ; 0x16f3a
    add rcx,byte 0x20                                        ; 0x16f3f
    cmp r8,byte 0x20                                         ; 0x16f43
    jge short L_16f00                                        ; 0x16f47
    jmp near L_16fe9                                         ; 0x16f49
    xchg ax,ax                                               ; 0x16f4e
L_16f50:
    sub r8,byte 0x20                                         ; 0x16f50
    movdqa xmm3,[rdx+0x10]                                   ; 0x16f54
    movdqa xmm0,[rdx+0x20]                                   ; 0x16f59
    add rdx,byte 0x20                                        ; 0x16f5e
    psrldq xmm1,0xE                                          ; 0x16f62
    movdqa xmm2,xmm3                                         ; 0x16f67
    pslldq xmm3,2                                            ; 0x16f6b
    por xmm3,xmm1                                            ; 0x16f70
    psrldq xmm2,0xE                                          ; 0x16f74
    movdqa xmm1,xmm0                                         ; 0x16f79
    pslldq xmm0,2                                            ; 0x16f7d
    por xmm0,xmm2                                            ; 0x16f82
    movdqa [rcx],xmm3                                        ; 0x16f86
    movdqa [rcx+0x10],xmm0                                   ; 0x16f8a
    add rcx,byte 0x20                                        ; 0x16f8f
    cmp r8,byte 0x20                                         ; 0x16f93
    jge short L_16f50                                        ; 0x16f97
    jmp short L_16fe9                                        ; 0x16f99
    nop dword [rax+rax]                                      ; 0x16f9b
L_16fa0:
    sub r8,byte 0x20                                         ; 0x16fa0
    movdqa xmm3,[rdx+0x10]                                   ; 0x16fa4
    movdqa xmm0,[rdx+0x20]                                   ; 0x16fa9
    add rdx,byte 0x20                                        ; 0x16fae
    psrldq xmm1,0xF                                          ; 0x16fb2
    movdqa xmm2,xmm3                                         ; 0x16fb7
    pslldq xmm3,1                                            ; 0x16fbb
    por xmm3,xmm1                                            ; 0x16fc0
    psrldq xmm2,0xF                                          ; 0x16fc4
    movdqa xmm1,xmm0                                         ; 0x16fc9
    pslldq xmm0,1                                            ; 0x16fcd
    por xmm0,xmm2                                            ; 0x16fd2
    movdqa [rcx],xmm3                                        ; 0x16fd6
    movdqa [rcx+0x10],xmm0                                   ; 0x16fda
    add rcx,byte 0x20                                        ; 0x16fdf
    cmp r8,byte 0x20                                         ; 0x16fe3
    jge short L_16fa0                                        ; 0x16fe7
L_16fe9:
    lea r10,[rel Table_22040]                                ; 0x16fe9
    add rdx,r11                                              ; 0x16ff0
    add rcx,r8                                               ; 0x16ff3
    add rdx,r8                                               ; 0x16ff6
    jmp qword [r10+r8*8]                                     ; 0x16ff9
    nop dword [rax]                                          ; 0x16ffd
L_17000:
    lea rcx,[rcx+0x40]                                       ; 0x17000
    lea rdx,[rdx+0x40]                                       ; 0x17004
    lea r8,[r8-0x40]                                         ; 0x17008
    prefetchnta [rdx+0x180]                                  ; 0x1700c
    movdqu xmm0,[rdx-0x40]                                   ; 0x17013
    movdqu xmm1,[rdx-0x30]                                   ; 0x17018
    cmp r8,byte 0x40                                         ; 0x1701d
    movntdq [rcx-0x40],xmm0                                  ; 0x17021
    movntdq [rcx-0x30],xmm1                                  ; 0x17026
    movdqu xmm2,[rdx-0x20]                                   ; 0x1702b
    movdqu xmm3,[rdx-0x10]                                   ; 0x17030
    movntdq [rcx-0x20],xmm2                                  ; 0x17035
    movntdq [rcx-0x10],xmm3                                  ; 0x1703a
    jge short L_17000                                        ; 0x1703f
    lea r10,[rel Table_22680]                                ; 0x17041
    mov r9,r8                                                ; 0x17048
    shr r9,4                                                 ; 0x1704b
    shl r9,4                                                 ; 0x1704f
    add rcx,r9                                               ; 0x17053
    add rdx,r9                                               ; 0x17056
    sub r8,r9                                                ; 0x17059
    shr r9,4                                                 ; 0x1705c
    sfence                                                   ; 0x17060
    jmp qword [r10+r9*8]                                     ; 0x17063
    nop word [rax+rax]                                       ; 0x17067
L_17070:
    movdqa xmm0,[rdx]                                        ; 0x17070
    movdqa xmm1,[rdx+0x10]                                   ; 0x17074
    movdqa [rcx],xmm0                                        ; 0x17079
    movdqa [rcx+0x10],xmm1                                   ; 0x1707d
    lea r8,[r8-0x80]                                         ; 0x17082
    movdqa xmm2,[rdx+0x20]                                   ; 0x17086
    movdqa xmm3,[rdx+0x30]                                   ; 0x1708b
    movdqa [rcx+0x20],xmm2                                   ; 0x17090
    movdqa [rcx+0x30],xmm3                                   ; 0x17095
    movdqa xmm0,[rdx+0x40]                                   ; 0x1709a
    movdqa xmm1,[rdx+0x50]                                   ; 0x1709f
    cmp r8,qword 0xA8                                        ; 0x170a4
    movdqa [rcx+0x40],xmm0                                   ; 0x170ab
    movdqa [rcx+0x50],xmm1                                   ; 0x170b0
    movdqa xmm2,[rdx+0x60]                                   ; 0x170b5
    movdqa xmm3,[rdx+0x70]                                   ; 0x170ba
    lea rdx,[rdx+0x80]                                       ; 0x170bf
    movdqa [rcx+0x60],xmm2                                   ; 0x170c6
    movdqa [rcx+0x70],xmm3                                   ; 0x170cb
    lea rcx,[rcx+0x80]                                       ; 0x170d0
    jge short L_17070                                        ; 0x170d7
    lea r10,[rel Table_22040]                                ; 0x170d9
    add rcx,r8                                               ; 0x170e0
    add rdx,r8                                               ; 0x170e3
    jmp qword [r10+r8*8]                                     ; 0x170e6
    nop word [rax+rax]                                       ; 0x170ea
L_170f0:
    cmp r8,[rel copy_stream_threshold]                       ; 0x170f0
    jg short L_17170                                         ; 0x170f7
    jmp short L_17100                                        ; 0x170f9
    nop dword [rax+rax]                                      ; 0x170fb
L_17100:
    mov r9,[rdx]                                             ; 0x17100
    mov r10,[rdx+8]                                          ; 0x17103
    lea r8,[r8-0x40]                                         ; 0x17107
    mov [rcx],r9                                             ; 0x1710b
    mov [rcx+8],r10                                          ; 0x1710e
    mov r11,[rdx+0x10]                                       ; 0x17112
    mov r9,[rdx+0x18]                                        ; 0x17116
    mov [rcx+0x10],r11                                       ; 0x1711a
    mov [rcx+0x18],r9                                        ; 0x1711e
    cmp r8,byte 0x40                                         ; 0x17122
    mov r10,[rdx+0x20]                                       ; 0x17126
    mov r11,[rdx+0x28]                                       ; 0x1712a
    mov [rcx+0x20],r10                                       ; 0x1712e
    mov [rcx+0x28],r11                                       ; 0x17132
    mov r9,[rdx+0x30]                                        ; 0x17136
    mov r10,[rdx+0x38]                                       ; 0x1713a
    lea rdx,[rdx+0x40]                                       ; 0x1713e
    mov [rcx+0x30],r9                                        ; 0x17142
    mov [rcx+0x38],r10                                       ; 0x17146
    lea rcx,[rcx+0x40]                                       ; 0x1714a
    jg short L_17100                                         ; 0x1714e
L_17150:
    lea r10,[rel Table_22040]                                ; 0x17150
    lea rdx,[rdx+r8]                                         ; 0x17157
    lea rcx,[rcx+r8]                                         ; 0x1715b
    jmp qword [r10+r8*8]                                     ; 0x1715f
    nop word [rax+rax]                                       ; 0x17163
L_17170:
    sub r8,byte 0x40                                         ; 0x17170
    prefetchnta [rdx+0x180]                                  ; 0x17174
    mov r9,[rdx]                                             ; 0x1717b
    movnti [rcx],r9                                          ; 0x1717e
    mov r10,[rdx+8]                                          ; 0x17182
    movnti [rcx+8],r10                                       ; 0x17186
    mov r11,[rdx+0x10]                                       ; 0x1718b
    movnti [rcx+0x10],r11                                    ; 0x1718f
    mov r9,[rdx+0x18]                                        ; 0x17194
    movnti [rcx+0x18],r9                                     ; 0x17198
    mov r10,[rdx+0x20]                                       ; 0x1719d
    movnti [rcx+0x20],r10                                    ; 0x171a1
    mov r11,[rdx+0x28]                                       ; 0x171a6
    movnti [rcx+0x28],r11                                    ; 0x171aa
    mov r9,[rdx+0x30]                                        ; 0x171af
    movnti [rcx+0x30],r9                                     ; 0x171b3
    mov r10,[rdx+0x38]                                       ; 0x171b8
    movnti [rcx+0x38],r10                                    ; 0x171bc
    lea rdx,[rdx+0x40]                                       ; 0x171c1
    lea rcx,[rcx+0x40]                                       ; 0x171c5
    cmp r8,byte 0x40                                         ; 0x171c9
    jge short L_17170                                        ; 0x171cd
    sfence                                                   ; 0x171cf
    jmp near L_17150                                         ; 0x171d2
L_171d7:
    movdqu xmm0,[rdx-0x80]                                   ; 0x171d7
    movdqa [rcx-0x80],xmm0                                   ; 0x171dc
L_171e1:
    movdqu xmm1,[rdx-0x70]                                   ; 0x171e1
    movdqa [rcx-0x70],xmm1                                   ; 0x171e6
L_171eb:
    movdqu xmm2,[rdx-0x60]                                   ; 0x171eb
    movdqa [rcx-0x60],xmm2                                   ; 0x171f0
L_171f5:
    movdqu xmm3,[rdx-0x50]                                   ; 0x171f5
    movdqa [rcx-0x50],xmm3                                   ; 0x171fa
L_171ff:
    movdqu xmm0,[rdx-0x40]                                   ; 0x171ff
    movdqa [rcx-0x40],xmm0                                   ; 0x17204
L_17209:
    movdqu xmm1,[rdx-0x30]                                   ; 0x17209
    movdqa [rcx-0x30],xmm1                                   ; 0x1720e
L_17213:
    movdqu xmm2,[rdx-0x20]                                   ; 0x17213
    movdqa [rcx-0x20],xmm2                                   ; 0x17218
L_1721d:
    movdqu xmm3,[rdx-0x10]                                   ; 0x1721d
    movdqa [rcx-0x10],xmm3                                   ; 0x17222
L_17227:
    lea r10,[rel Table_22040]                                ; 0x17227
    add rdx,r8                                               ; 0x1722e
    add rcx,r8                                               ; 0x17231
    jmp qword [r10+r8*8]                                     ; 0x17234
L_17238:
    mov r9,[rdx]                                             ; 0x17238
    mov [rcx],r9                                             ; 0x1723b
    add rcx,byte 8                                           ; 0x1723e
    add rdx,byte 8                                           ; 0x17242
    sub r8,byte 8                                            ; 0x17246
    jmp near L_16aca                                         ; 0x1724a
L_1724f:
    mov r9d,[rdx]                                            ; 0x1724f
    mov [rcx],r9d                                            ; 0x17252
    add rcx,byte 4                                           ; 0x17255
    add rdx,byte 4                                           ; 0x17259
    sub r8,byte 4                                            ; 0x1725d
L_17261:
    mov r9d,[rdx]                                            ; 0x17261
    mov [rcx],r9d                                            ; 0x17264
    add rcx,byte 4                                           ; 0x17267
    add rdx,byte 4                                           ; 0x1726b
    sub r8,byte 4                                            ; 0x1726f
L_17273:
    mov r9d,[rdx]                                            ; 0x17273
    mov [rcx],r9d                                            ; 0x17276
    add rdx,byte 4                                           ; 0x17279
    add rcx,byte 4                                           ; 0x1727d
    sub r8,byte 4                                            ; 0x17281
L_17285:
    jmp near L_16aca                                         ; 0x17285
    int3                                                     ; 0x1728a
    int3                                                     ; 0x1728b
    int3                                                     ; 0x1728c
    int3                                                     ; 0x1728d
    int3                                                     ; 0x1728e
    int3                                                     ; 0x1728f
L_17290:
    cmp r8,byte 1                                            ; 0x17290
    mov rax,rcx                                              ; 0x17294
    jne short L_1729c                                        ; 0x17297
    mov [rcx],dl                                             ; 0x17299
    ret                                                      ; 0x1729b
L_1729c:
    mov r9,0x101010101010101                                 ; 0x1729c
    jl short L_172d7                                         ; 0x172a6
    and rdx,qword 0xFF                                       ; 0x172a8
    imul rdx,r9                                              ; 0x172af
    test rcx,7                                               ; 0x172b3
    jne short L_172e0                                        ; 0x172ba
L_172bc:
    lea r11,[rel Table_22730]                                ; 0x172bc
    cmp r8,qword 0x80                                        ; 0x172c3
    jge near L_17577                                         ; 0x172ca
    add rcx,r8                                               ; 0x172d0
    jmp qword [r11+r8*8]                                     ; 0x172d3
L_172d7:
    ret                                                      ; 0x172d7
    nop dword [rax+rax]                                      ; 0x172d8
L_172e0:
    cmp r8,byte 8                                            ; 0x172e0
    jle short L_172bc                                        ; 0x172e4
    lea r11,[rel Table_226f0]                                ; 0x172e6
    mov r9,rcx                                               ; 0x172ed
    and r9,byte 7                                            ; 0x172f0
    neg r9                                                   ; 0x172f4
    add r9,byte 8                                            ; 0x172f7
    add rcx,r9                                               ; 0x172fb
    sub r8,r9                                                ; 0x172fe
    jmp qword [r11+r9*8]                                     ; 0x17301
    nop word [rax+rax]                                       ; 0x17305
L_17310:
    mov [rcx-4],edx                                          ; 0x17310
L_17313:
    jmp short L_172bc                                        ; 0x17313
L_17315:
    mov [rcx-5],edx                                          ; 0x17315
L_17318:
    mov [rcx-1],dl                                           ; 0x17318
    jmp short L_172bc                                        ; 0x1731b
L_1731d:
    mov [rcx-6],edx                                          ; 0x1731d
L_17320:
    mov [rcx-2],dx                                           ; 0x17320
    jmp short L_172bc                                        ; 0x17324
L_17326:
    mov [rcx-7],edx                                          ; 0x17326
L_17329:
    mov [rcx-3],dx                                           ; 0x17329
    mov [rcx-1],dl                                           ; 0x1732d
    jmp short L_172bc                                        ; 0x17330
L_17332:
    mov [rcx-0x81],rdx                                       ; 0x17332
L_17339:
    mov [rcx-0x79],rdx                                       ; 0x17339
L_1733d:
    mov [rcx-0x71],rdx                                       ; 0x1733d
L_17341:
    mov [rcx-0x69],rdx                                       ; 0x17341
L_17345:
    mov [rcx-0x61],rdx                                       ; 0x17345
L_17349:
    mov [rcx-0x59],rdx                                       ; 0x17349
L_1734d:
    mov [rcx-0x51],rdx                                       ; 0x1734d
L_17351:
    mov [rcx-0x49],rdx                                       ; 0x17351
L_17355:
    mov [rcx-0x41],rdx                                       ; 0x17355
L_17359:
    mov [rcx-0x39],rdx                                       ; 0x17359
L_1735d:
    mov [rcx-0x31],rdx                                       ; 0x1735d
L_17361:
    mov [rcx-0x29],rdx                                       ; 0x17361
L_17365:
    mov [rcx-0x21],rdx                                       ; 0x17365
L_17369:
    mov [rcx-0x19],rdx                                       ; 0x17369
L_1736d:
    mov [rcx-0x11],rdx                                       ; 0x1736d
L_17371:
    mov [rcx-9],rdx                                          ; 0x17371
L_17375:
    mov [rcx-1],dl                                           ; 0x17375
    ret                                                      ; 0x17378
L_17379:
    mov [rcx-0x80],rdx                                       ; 0x17379
L_1737d:
    mov [rcx-0x78],rdx                                       ; 0x1737d
L_17381:
    mov [rcx-0x70],rdx                                       ; 0x17381
L_17385:
    mov [rcx-0x68],rdx                                       ; 0x17385
L_17389:
    mov [rcx-0x60],rdx                                       ; 0x17389
L_1738d:
    mov [rcx-0x58],rdx                                       ; 0x1738d
L_17391:
    mov [rcx-0x50],rdx                                       ; 0x17391
L_17395:
    mov [rcx-0x48],rdx                                       ; 0x17395
L_17399:
    mov [rcx-0x40],rdx                                       ; 0x17399
L_1739d:
    mov [rcx-0x38],rdx                                       ; 0x1739d
L_173a1:
    mov [rcx-0x30],rdx                                       ; 0x173a1
L_173a5:
    mov [rcx-0x28],rdx                                       ; 0x173a5
L_173a9:
    mov [rcx-0x20],rdx                                       ; 0x173a9
L_173ad:
    mov [rcx-0x18],rdx                                       ; 0x173ad
L_173b1:
    mov [rcx-0x10],rdx                                       ; 0x173b1
L_173b5:
    mov [rcx-8],rdx                                          ; 0x173b5
L_173b9:
    ret                                                      ; 0x173b9
L_173ba:
    mov [rcx-0x82],rdx                                       ; 0x173ba
L_173c1:
    mov [rcx-0x7A],rdx                                       ; 0x173c1
L_173c5:
    mov [rcx-0x72],rdx                                       ; 0x173c5
L_173c9:
    mov [rcx-0x6A],rdx                                       ; 0x173c9
L_173cd:
    mov [rcx-0x62],rdx                                       ; 0x173cd
L_173d1:
    mov [rcx-0x5A],rdx                                       ; 0x173d1
L_173d5:
    mov [rcx-0x52],rdx                                       ; 0x173d5
L_173d9:
    mov [rcx-0x4A],rdx                                       ; 0x173d9
L_173dd:
    mov [rcx-0x42],rdx                                       ; 0x173dd
L_173e1:
    mov [rcx-0x3A],rdx                                       ; 0x173e1
L_173e5:
    mov [rcx-0x32],rdx                                       ; 0x173e5
L_173e9:
    mov [rcx-0x2A],rdx                                       ; 0x173e9
L_173ed:
    mov [rcx-0x22],rdx                                       ; 0x173ed
L_173f1:
    mov [rcx-0x1A],rdx                                       ; 0x173f1
L_173f5:
    mov [rcx-0x12],rdx                                       ; 0x173f5
L_173f9:
    mov [rcx-0xA],rdx                                        ; 0x173f9
L_173fd:
    mov [rcx-2],dx                                           ; 0x173fd
    ret                                                      ; 0x17401
L_17402:
    mov [rcx-0x83],rdx                                       ; 0x17402
L_17409:
    mov [rcx-0x7B],rdx                                       ; 0x17409
L_1740d:
    mov [rcx-0x73],rdx                                       ; 0x1740d
L_17411:
    mov [rcx-0x6B],rdx                                       ; 0x17411
L_17415:
    mov [rcx-0x63],rdx                                       ; 0x17415
L_17419:
    mov [rcx-0x5B],rdx                                       ; 0x17419
L_1741d:
    mov [rcx-0x53],rdx                                       ; 0x1741d
L_17421:
    mov [rcx-0x4B],rdx                                       ; 0x17421
L_17425:
    mov [rcx-0x43],rdx                                       ; 0x17425
L_17429:
    mov [rcx-0x3B],rdx                                       ; 0x17429
L_1742d:
    mov [rcx-0x33],rdx                                       ; 0x1742d
L_17431:
    mov [rcx-0x2B],rdx                                       ; 0x17431
L_17435:
    mov [rcx-0x23],rdx                                       ; 0x17435
L_17439:
    mov [rcx-0x1B],rdx                                       ; 0x17439
L_1743d:
    mov [rcx-0x13],rdx                                       ; 0x1743d
L_17441:
    mov [rcx-0xB],rdx                                        ; 0x17441
L_17445:
    mov [rcx-3],dx                                           ; 0x17445
    mov [rcx-1],dl                                           ; 0x17449
    ret                                                      ; 0x1744c
L_1744d:
    mov [rcx-0x84],rdx                                       ; 0x1744d
L_17454:
    mov [rcx-0x7C],rdx                                       ; 0x17454
L_17458:
    mov [rcx-0x74],rdx                                       ; 0x17458
L_1745c:
    mov [rcx-0x6C],rdx                                       ; 0x1745c
L_17460:
    mov [rcx-0x64],rdx                                       ; 0x17460
L_17464:
    mov [rcx-0x5C],rdx                                       ; 0x17464
L_17468:
    mov [rcx-0x54],rdx                                       ; 0x17468
L_1746c:
    mov [rcx-0x4C],rdx                                       ; 0x1746c
L_17470:
    mov [rcx-0x44],rdx                                       ; 0x17470
L_17474:
    mov [rcx-0x3C],rdx                                       ; 0x17474
L_17478:
    mov [rcx-0x34],rdx                                       ; 0x17478
L_1747c:
    mov [rcx-0x2C],rdx                                       ; 0x1747c
L_17480:
    mov [rcx-0x24],rdx                                       ; 0x17480
L_17484:
    mov [rcx-0x1C],rdx                                       ; 0x17484
L_17488:
    mov [rcx-0x14],rdx                                       ; 0x17488
L_1748c:
    mov [rcx-0xC],rdx                                        ; 0x1748c
L_17490:
    mov [rcx-4],edx                                          ; 0x17490
    ret                                                      ; 0x17493
L_17494:
    mov [rcx-0x84],rdx                                       ; 0x17494
L_1749b:
    mov [rcx-0x7D],rdx                                       ; 0x1749b
L_1749f:
    mov [rcx-0x75],rdx                                       ; 0x1749f
L_174a3:
    mov [rcx-0x6D],rdx                                       ; 0x174a3
L_174a7:
    mov [rcx-0x65],rdx                                       ; 0x174a7
L_174ab:
    mov [rcx-0x5D],rdx                                       ; 0x174ab
L_174af:
    mov [rcx-0x55],rdx                                       ; 0x174af
L_174b3:
    mov [rcx-0x4D],rdx                                       ; 0x174b3
L_174b7:
    mov [rcx-0x45],rdx                                       ; 0x174b7
L_174bb:
    mov [rcx-0x3D],rdx                                       ; 0x174bb
L_174bf:
    mov [rcx-0x35],rdx                                       ; 0x174bf
L_174c3:
    mov [rcx-0x2D],rdx                                       ; 0x174c3
L_174c7:
    mov [rcx-0x25],rdx                                       ; 0x174c7
L_174cb:
    mov [rcx-0x1D],rdx                                       ; 0x174cb
L_174cf:
    mov [rcx-0x15],rdx                                       ; 0x174cf
L_174d3:
    mov [rcx-0xD],rdx                                        ; 0x174d3
L_174d7:
    mov [rcx-5],edx                                          ; 0x174d7
    mov [rcx-1],dl                                           ; 0x174da
    ret                                                      ; 0x174dd
L_174de:
    mov [rcx-0x86],rdx                                       ; 0x174de
L_174e5:
    mov [rcx-0x7E],rdx                                       ; 0x174e5
L_174e9:
    mov [rcx-0x76],rdx                                       ; 0x174e9
L_174ed:
    mov [rcx-0x6E],rdx                                       ; 0x174ed
L_174f1:
    mov [rcx-0x66],rdx                                       ; 0x174f1
L_174f5:
    mov [rcx-0x5E],rdx                                       ; 0x174f5
L_174f9:
    mov [rcx-0x56],rdx                                       ; 0x174f9
L_174fd:
    mov [rcx-0x4E],rdx                                       ; 0x174fd
L_17501:
    mov [rcx-0x46],rdx                                       ; 0x17501
L_17505:
    mov [rcx-0x3E],rdx                                       ; 0x17505
L_17509:
    mov [rcx-0x36],rdx                                       ; 0x17509
L_1750d:
    mov [rcx-0x2E],rdx                                       ; 0x1750d
L_17511:
    mov [rcx-0x26],rdx                                       ; 0x17511
L_17515:
    mov [rcx-0x1E],rdx                                       ; 0x17515
L_17519:
    mov [rcx-0x16],rdx                                       ; 0x17519
L_1751d:
    mov [rcx-0xE],rdx                                        ; 0x1751d
L_17521:
    mov [rcx-6],edx                                          ; 0x17521
    mov [rcx-2],dx                                           ; 0x17524
    ret                                                      ; 0x17528
L_17529:
    mov [rcx-0x87],rdx                                       ; 0x17529
L_17530:
    mov [rcx-0x7F],rdx                                       ; 0x17530
L_17534:
    mov [rcx-0x77],rdx                                       ; 0x17534
L_17538:
    mov [rcx-0x6F],rdx                                       ; 0x17538
L_1753c:
    mov [rcx-0x67],rdx                                       ; 0x1753c
L_17540:
    mov [rcx-0x5F],rdx                                       ; 0x17540
L_17544:
    mov [rcx-0x57],rdx                                       ; 0x17544
L_17548:
    mov [rcx-0x4F],rdx                                       ; 0x17548
L_1754c:
    mov [rcx-0x47],rdx                                       ; 0x1754c
L_17550:
    mov [rcx-0x3F],rdx                                       ; 0x17550
L_17554:
    mov [rcx-0x37],rdx                                       ; 0x17554
L_17558:
    mov [rcx-0x2F],rdx                                       ; 0x17558
L_1755c:
    mov [rcx-0x27],rdx                                       ; 0x1755c
L_17560:
    mov [rcx-0x1F],rdx                                       ; 0x17560
L_17564:
    mov [rcx-0x17],rdx                                       ; 0x17564
L_17568:
    mov [rcx-0xF],rdx                                        ; 0x17568
L_1756c:
    mov [rcx-7],edx                                          ; 0x1756c
    mov [rcx-3],dx                                           ; 0x1756f
    mov [rcx-1],dl                                           ; 0x17573
    ret                                                      ; 0x17576
L_17577:
    cmp dword [rel vector_dispatch_level],byte 2             ; 0x17577
    jl near L_17bd0                                          ; 0x1757e
    movq xmm0,rdx                                            ; 0x17584
    punpcklqdq xmm0,xmm0                                     ; 0x17589
    lea r11,[rel Table_22b70]                                ; 0x1758d
    mov r10,strict dword 0x10                                ; 0x17594
    mov r9,rcx                                               ; 0x1759b
    and r9,byte 0xF                                          ; 0x1759e
    sub r10,r9                                               ; 0x175a2
    and r10,byte 0xF                                         ; 0x175a5
    add rcx,r10                                              ; 0x175a9
    sub r8,r10                                               ; 0x175ac
    jmp qword [r11+r10*8]                                    ; 0x175af
L_175b3:
    jmp short L_1760b                                        ; 0x175b3
L_175b5:
    mov [rcx-8],rdx                                          ; 0x175b5
L_175b9:
    jmp short L_1760b                                        ; 0x175b9
L_175bb:
    mov [rcx-9],rdx                                          ; 0x175bb
L_175bf:
    mov [rcx-1],dl                                           ; 0x175bf
    jmp short L_1760b                                        ; 0x175c2
L_175c4:
    mov [rcx-0xA],rdx                                        ; 0x175c4
L_175c8:
    mov [rcx-2],dx                                           ; 0x175c8
    jmp short L_1760b                                        ; 0x175cc
L_175ce:
    mov [rcx-0xB],rdx                                        ; 0x175ce
L_175d2:
    mov [rcx-3],dx                                           ; 0x175d2
    mov [rcx-1],dl                                           ; 0x175d6
    jmp short L_1760b                                        ; 0x175d9
L_175db:
    mov [rcx-0xC],rdx                                        ; 0x175db
L_175df:
    mov [rcx-4],edx                                          ; 0x175df
    jmp short L_1760b                                        ; 0x175e2
L_175e4:
    mov [rcx-0xD],rdx                                        ; 0x175e4
L_175e8:
    mov [rcx-5],edx                                          ; 0x175e8
    mov [rcx-1],dl                                           ; 0x175eb
    jmp short L_1760b                                        ; 0x175ee
L_175f0:
    mov [rcx-0xE],rdx                                        ; 0x175f0
L_175f4:
    mov [rcx-6],edx                                          ; 0x175f4
    mov [rcx-2],dx                                           ; 0x175f7
    jmp short L_1760b                                        ; 0x175fb
L_175fd:
    mov [rcx-0xF],rdx                                        ; 0x175fd
L_17601:
    mov [rcx-7],edx                                          ; 0x17601
    mov [rcx-3],dx                                           ; 0x17604
    mov [rcx-1],dl                                           ; 0x17608
L_1760b:
    lea r11,[rel Table_22c00]                                ; 0x1760b
    cmp r8,qword 0xB0                                        ; 0x17612
    jge near L_17b13                                         ; 0x17619
    add rcx,r8                                               ; 0x1761f
    jmp qword [r11+r8*8]                                     ; 0x17622
    mov [rcx],edx                                            ; 0x17626
    add rcx,byte 4                                           ; 0x17628
    sub r8,byte 4                                            ; 0x1762c
    test rcx,0xF                                             ; 0x17630
    je short L_1760b                                         ; 0x17637
    mov [rcx],edx                                            ; 0x17639
    add rcx,byte 4                                           ; 0x1763b
    sub r8,byte 4                                            ; 0x1763f
    test rcx,0xF                                             ; 0x17643
    je short L_1760b                                         ; 0x1764a
    mov [rcx],edx                                            ; 0x1764c
    add rcx,byte 4                                           ; 0x1764e
    sub r8,byte 4                                            ; 0x17652
    jmp short L_1760b                                        ; 0x17656
    nop dword [rax+rax]                                      ; 0x17658
L_17660:
    movdqa [rcx-0xB0],xmm0                                   ; 0x17660
L_17668:
    movdqa [rcx-0xA0],xmm0                                   ; 0x17668
L_17670:
    movdqa [rcx-0x90],xmm0                                   ; 0x17670
L_17678:
    movdqa [rcx-0x80],xmm0                                   ; 0x17678
L_1767d:
    movdqa [rcx-0x70],xmm0                                   ; 0x1767d
L_17682:
    movdqa [rcx-0x60],xmm0                                   ; 0x17682
L_17687:
    movdqa [rcx-0x50],xmm0                                   ; 0x17687
L_1768c:
    movdqa [rcx-0x40],xmm0                                   ; 0x1768c
L_17691:
    movdqa [rcx-0x30],xmm0                                   ; 0x17691
L_17696:
    movdqa [rcx-0x20],xmm0                                   ; 0x17696
L_1769b:
    movdqa [rcx-0x10],xmm0                                   ; 0x1769b
L_176a0:
    ret                                                      ; 0x176a0
L_176a1:
    movdqa [rcx-0xB1],xmm0                                   ; 0x176a1
L_176a9:
    movdqa [rcx-0xA1],xmm0                                   ; 0x176a9
L_176b1:
    movdqa [rcx-0x91],xmm0                                   ; 0x176b1
L_176b9:
    movdqa [rcx-0x81],xmm0                                   ; 0x176b9
L_176c1:
    movdqa [rcx-0x71],xmm0                                   ; 0x176c1
L_176c6:
    movdqa [rcx-0x61],xmm0                                   ; 0x176c6
L_176cb:
    movdqa [rcx-0x51],xmm0                                   ; 0x176cb
L_176d0:
    movdqa [rcx-0x41],xmm0                                   ; 0x176d0
L_176d5:
    movdqa [rcx-0x31],xmm0                                   ; 0x176d5
L_176da:
    movdqa [rcx-0x21],xmm0                                   ; 0x176da
L_176df:
    movdqa [rcx-0x11],xmm0                                   ; 0x176df
L_176e4:
    mov [rcx-1],dl                                           ; 0x176e4
    ret                                                      ; 0x176e7
L_176e8:
    movdqa [rcx-0xB2],xmm0                                   ; 0x176e8
L_176f0:
    movdqa [rcx-0xA2],xmm0                                   ; 0x176f0
L_176f8:
    movdqa [rcx-0x92],xmm0                                   ; 0x176f8
L_17700:
    movdqa [rcx-0x82],xmm0                                   ; 0x17700
L_17708:
    movdqa [rcx-0x72],xmm0                                   ; 0x17708
L_1770d:
    movdqa [rcx-0x62],xmm0                                   ; 0x1770d
L_17712:
    movdqa [rcx-0x52],xmm0                                   ; 0x17712
L_17717:
    movdqa [rcx-0x42],xmm0                                   ; 0x17717
L_1771c:
    movdqa [rcx-0x32],xmm0                                   ; 0x1771c
L_17721:
    movdqa [rcx-0x22],xmm0                                   ; 0x17721
L_17726:
    movdqa [rcx-0x12],xmm0                                   ; 0x17726
L_1772b:
    mov [rcx-2],dx                                           ; 0x1772b
    ret                                                      ; 0x1772f
L_17730:
    movdqa [rcx-0xB3],xmm0                                   ; 0x17730
L_17738:
    movdqa [rcx-0xA3],xmm0                                   ; 0x17738
L_17740:
    movdqa [rcx-0x93],xmm0                                   ; 0x17740
L_17748:
    movdqa [rcx-0x83],xmm0                                   ; 0x17748
L_17750:
    movdqa [rcx-0x73],xmm0                                   ; 0x17750
L_17755:
    movdqa [rcx-0x63],xmm0                                   ; 0x17755
L_1775a:
    movdqa [rcx-0x53],xmm0                                   ; 0x1775a
L_1775f:
    movdqa [rcx-0x43],xmm0                                   ; 0x1775f
L_17764:
    movdqa [rcx-0x33],xmm0                                   ; 0x17764
L_17769:
    movdqa [rcx-0x23],xmm0                                   ; 0x17769
L_1776e:
    movdqa [rcx-0x13],xmm0                                   ; 0x1776e
L_17773:
    mov [rcx-3],dx                                           ; 0x17773
    mov [rcx-1],dl                                           ; 0x17777
    ret                                                      ; 0x1777a
L_1777b:
    movdqa [rcx-0xB4],xmm0                                   ; 0x1777b
L_17783:
    movdqa [rcx-0xA4],xmm0                                   ; 0x17783
L_1778b:
    movdqa [rcx-0x94],xmm0                                   ; 0x1778b
L_17793:
    movdqa [rcx-0x84],xmm0                                   ; 0x17793
L_1779b:
    movdqa [rcx-0x74],xmm0                                   ; 0x1779b
L_177a0:
    movdqa [rcx-0x64],xmm0                                   ; 0x177a0
L_177a5:
    movdqa [rcx-0x54],xmm0                                   ; 0x177a5
L_177aa:
    movdqa [rcx-0x44],xmm0                                   ; 0x177aa
L_177af:
    movdqa [rcx-0x34],xmm0                                   ; 0x177af
L_177b4:
    movdqa [rcx-0x24],xmm0                                   ; 0x177b4
L_177b9:
    movdqa [rcx-0x14],xmm0                                   ; 0x177b9
L_177be:
    mov [rcx-4],edx                                          ; 0x177be
    ret                                                      ; 0x177c1
L_177c2:
    movdqa [rcx-0xB5],xmm0                                   ; 0x177c2
L_177ca:
    movdqa [rcx-0xA5],xmm0                                   ; 0x177ca
L_177d2:
    movdqa [rcx-0x95],xmm0                                   ; 0x177d2
L_177da:
    movdqa [rcx-0x85],xmm0                                   ; 0x177da
L_177e2:
    movdqa [rcx-0x75],xmm0                                   ; 0x177e2
L_177e7:
    movdqa [rcx-0x65],xmm0                                   ; 0x177e7
L_177ec:
    movdqa [rcx-0x55],xmm0                                   ; 0x177ec
L_177f1:
    movdqa [rcx-0x45],xmm0                                   ; 0x177f1
L_177f6:
    movdqa [rcx-0x35],xmm0                                   ; 0x177f6
L_177fb:
    movdqa [rcx-0x25],xmm0                                   ; 0x177fb
L_17800:
    movdqa [rcx-0x15],xmm0                                   ; 0x17800
L_17805:
    mov [rcx-5],edx                                          ; 0x17805
    mov [rcx-1],dl                                           ; 0x17808
    ret                                                      ; 0x1780b
L_1780c:
    movdqa [rcx-0xB6],xmm0                                   ; 0x1780c
L_17814:
    movdqa [rcx-0xA6],xmm0                                   ; 0x17814
L_1781c:
    movdqa [rcx-0x96],xmm0                                   ; 0x1781c
L_17824:
    movdqa [rcx-0x86],xmm0                                   ; 0x17824
L_1782c:
    movdqa [rcx-0x76],xmm0                                   ; 0x1782c
L_17831:
    movdqa [rcx-0x66],xmm0                                   ; 0x17831
L_17836:
    movdqa [rcx-0x56],xmm0                                   ; 0x17836
L_1783b:
    movdqa [rcx-0x46],xmm0                                   ; 0x1783b
L_17840:
    movdqa [rcx-0x36],xmm0                                   ; 0x17840
L_17845:
    movdqa [rcx-0x26],xmm0                                   ; 0x17845
L_1784a:
    movdqa [rcx-0x16],xmm0                                   ; 0x1784a
L_1784f:
    mov [rcx-6],edx                                          ; 0x1784f
    mov [rcx-2],dx                                           ; 0x17852
    ret                                                      ; 0x17856
L_17857:
    movdqa [rcx-0xB7],xmm0                                   ; 0x17857
L_1785f:
    movdqa [rcx-0xA7],xmm0                                   ; 0x1785f
L_17867:
    movdqa [rcx-0x97],xmm0                                   ; 0x17867
L_1786f:
    movdqa [rcx-0x87],xmm0                                   ; 0x1786f
L_17877:
    movdqa [rcx-0x77],xmm0                                   ; 0x17877
L_1787c:
    movdqa [rcx-0x67],xmm0                                   ; 0x1787c
L_17881:
    movdqa [rcx-0x57],xmm0                                   ; 0x17881
L_17886:
    movdqa [rcx-0x47],xmm0                                   ; 0x17886
L_1788b:
    movdqa [rcx-0x37],xmm0                                   ; 0x1788b
L_17890:
    movdqa [rcx-0x27],xmm0                                   ; 0x17890
L_17895:
    movdqa [rcx-0x17],xmm0                                   ; 0x17895
L_1789a:
    mov [rcx-7],edx                                          ; 0x1789a
    mov [rcx-3],dx                                           ; 0x1789d
    mov [rcx-1],dl                                           ; 0x178a1
    ret                                                      ; 0x178a4
L_178a5:
    movdqa [rcx-0xB8],xmm0                                   ; 0x178a5
L_178ad:
    movdqa [rcx-0xA8],xmm0                                   ; 0x178ad
L_178b5:
    movdqa [rcx-0x98],xmm0                                   ; 0x178b5
L_178bd:
    movdqa [rcx-0x88],xmm0                                   ; 0x178bd
L_178c5:
    movdqa [rcx-0x78],xmm0                                   ; 0x178c5
L_178ca:
    movdqa [rcx-0x68],xmm0                                   ; 0x178ca
L_178cf:
    movdqa [rcx-0x58],xmm0                                   ; 0x178cf
L_178d4:
    movdqa [rcx-0x48],xmm0                                   ; 0x178d4
L_178d9:
    movdqa [rcx-0x38],xmm0                                   ; 0x178d9
L_178de:
    movdqa [rcx-0x28],xmm0                                   ; 0x178de
L_178e3:
    movdqa [rcx-0x18],xmm0                                   ; 0x178e3
L_178e8:
    movq [rcx-8],xmm0                                        ; 0x178e8
    ret                                                      ; 0x178ed
L_178ee:
    movdqa [rcx-0xB9],xmm0                                   ; 0x178ee
L_178f6:
    movdqa [rcx-0xA9],xmm0                                   ; 0x178f6
L_178fe:
    movdqa [rcx-0x99],xmm0                                   ; 0x178fe
L_17906:
    movdqa [rcx-0x89],xmm0                                   ; 0x17906
L_1790e:
    movdqa [rcx-0x79],xmm0                                   ; 0x1790e
L_17913:
    movdqa [rcx-0x69],xmm0                                   ; 0x17913
L_17918:
    movdqa [rcx-0x59],xmm0                                   ; 0x17918
L_1791d:
    movdqa [rcx-0x49],xmm0                                   ; 0x1791d
L_17922:
    movdqa [rcx-0x39],xmm0                                   ; 0x17922
L_17927:
    movdqa [rcx-0x29],xmm0                                   ; 0x17927
L_1792c:
    movdqa [rcx-0x19],xmm0                                   ; 0x1792c
L_17931:
    movq [rcx-9],xmm0                                        ; 0x17931
    mov [rcx-1],dl                                           ; 0x17936
    ret                                                      ; 0x17939
L_1793a:
    movdqa [rcx-0xBA],xmm0                                   ; 0x1793a
L_17942:
    movdqa [rcx-0xAA],xmm0                                   ; 0x17942
L_1794a:
    movdqa [rcx-0x9A],xmm0                                   ; 0x1794a
L_17952:
    movdqa [rcx-0x8A],xmm0                                   ; 0x17952
L_1795a:
    movdqa [rcx-0x7A],xmm0                                   ; 0x1795a
L_1795f:
    movdqa [rcx-0x6A],xmm0                                   ; 0x1795f
L_17964:
    movdqa [rcx-0x5A],xmm0                                   ; 0x17964
L_17969:
    movdqa [rcx-0x4A],xmm0                                   ; 0x17969
L_1796e:
    movdqa [rcx-0x3A],xmm0                                   ; 0x1796e
L_17973:
    movdqa [rcx-0x2A],xmm0                                   ; 0x17973
L_17978:
    movdqa [rcx-0x1A],xmm0                                   ; 0x17978
L_1797d:
    movq [rcx-0xA],xmm0                                      ; 0x1797d
    mov [rcx-2],dx                                           ; 0x17982
    ret                                                      ; 0x17986
L_17987:
    movdqa [rcx-0xBB],xmm0                                   ; 0x17987
L_1798f:
    movdqa [rcx-0xAB],xmm0                                   ; 0x1798f
L_17997:
    movdqa [rcx-0x9B],xmm0                                   ; 0x17997
L_1799f:
    movdqa [rcx-0x8B],xmm0                                   ; 0x1799f
L_179a7:
    movdqa [rcx-0x7B],xmm0                                   ; 0x179a7
L_179ac:
    movdqa [rcx-0x6B],xmm0                                   ; 0x179ac
L_179b1:
    movdqa [rcx-0x5B],xmm0                                   ; 0x179b1
L_179b6:
    movdqa [rcx-0x4B],xmm0                                   ; 0x179b6
L_179bb:
    movdqa [rcx-0x3B],xmm0                                   ; 0x179bb
L_179c0:
    movdqa [rcx-0x2B],xmm0                                   ; 0x179c0
L_179c5:
    movdqa [rcx-0x1B],xmm0                                   ; 0x179c5
L_179ca:
    movq [rcx-0xB],xmm0                                      ; 0x179ca
    mov [rcx-3],dx                                           ; 0x179cf
    mov [rcx-1],dl                                           ; 0x179d3
    ret                                                      ; 0x179d6
L_179d7:
    movdqa [rcx-0xBC],xmm0                                   ; 0x179d7
L_179df:
    movdqa [rcx-0xAC],xmm0                                   ; 0x179df
L_179e7:
    movdqa [rcx-0x9C],xmm0                                   ; 0x179e7
L_179ef:
    movdqa [rcx-0x8C],xmm0                                   ; 0x179ef
L_179f7:
    movdqa [rcx-0x7C],xmm0                                   ; 0x179f7
L_179fc:
    movdqa [rcx-0x6C],xmm0                                   ; 0x179fc
L_17a01:
    movdqa [rcx-0x5C],xmm0                                   ; 0x17a01
L_17a06:
    movdqa [rcx-0x4C],xmm0                                   ; 0x17a06
L_17a0b:
    movdqa [rcx-0x3C],xmm0                                   ; 0x17a0b
L_17a10:
    movdqa [rcx-0x2C],xmm0                                   ; 0x17a10
L_17a15:
    movdqa [rcx-0x1C],xmm0                                   ; 0x17a15
L_17a1a:
    movq [rcx-0xC],xmm0                                      ; 0x17a1a
    mov [rcx-4],edx                                          ; 0x17a1f
    ret                                                      ; 0x17a22
L_17a23:
    movdqa [rcx-0xBD],xmm0                                   ; 0x17a23
L_17a2b:
    movdqa [rcx-0xAD],xmm0                                   ; 0x17a2b
L_17a33:
    movdqa [rcx-0x9D],xmm0                                   ; 0x17a33
L_17a3b:
    movdqa [rcx-0x8D],xmm0                                   ; 0x17a3b
L_17a43:
    movdqa [rcx-0x7D],xmm0                                   ; 0x17a43
L_17a48:
    movdqa [rcx-0x6D],xmm0                                   ; 0x17a48
L_17a4d:
    movdqa [rcx-0x5D],xmm0                                   ; 0x17a4d
L_17a52:
    movdqa [rcx-0x4D],xmm0                                   ; 0x17a52
L_17a57:
    movdqa [rcx-0x3D],xmm0                                   ; 0x17a57
L_17a5c:
    movdqa [rcx-0x2D],xmm0                                   ; 0x17a5c
L_17a61:
    movdqa [rcx-0x1D],xmm0                                   ; 0x17a61
L_17a66:
    movq [rcx-0xD],xmm0                                      ; 0x17a66
    mov [rcx-5],edx                                          ; 0x17a6b
    mov [rcx-1],dl                                           ; 0x17a6e
    ret                                                      ; 0x17a71
L_17a72:
    movdqa [rcx-0xBE],xmm0                                   ; 0x17a72
L_17a7a:
    movdqa [rcx-0xAE],xmm0                                   ; 0x17a7a
L_17a82:
    movdqa [rcx-0x9E],xmm0                                   ; 0x17a82
L_17a8a:
    movdqa [rcx-0x8E],xmm0                                   ; 0x17a8a
L_17a92:
    movdqa [rcx-0x7E],xmm0                                   ; 0x17a92
L_17a97:
    movdqa [rcx-0x6E],xmm0                                   ; 0x17a97
L_17a9c:
    movdqa [rcx-0x5E],xmm0                                   ; 0x17a9c
L_17aa1:
    movdqa [rcx-0x4E],xmm0                                   ; 0x17aa1
L_17aa6:
    movdqa [rcx-0x3E],xmm0                                   ; 0x17aa6
L_17aab:
    movdqa [rcx-0x2E],xmm0                                   ; 0x17aab
L_17ab0:
    movdqa [rcx-0x1E],xmm0                                   ; 0x17ab0
L_17ab5:
    mov [rcx-0xE],rdx                                        ; 0x17ab5
    mov [rcx-6],edx                                          ; 0x17ab9
    mov [rcx-2],dx                                           ; 0x17abc
    ret                                                      ; 0x17ac0
L_17ac1:
    movdqa [rcx-0xBF],xmm0                                   ; 0x17ac1
L_17ac9:
    movdqa [rcx-0xAF],xmm0                                   ; 0x17ac9
L_17ad1:
    movdqa [rcx-0x9F],xmm0                                   ; 0x17ad1
L_17ad9:
    movdqa [rcx-0x8F],xmm0                                   ; 0x17ad9
L_17ae1:
    movdqa [rcx-0x7F],xmm0                                   ; 0x17ae1
L_17ae6:
    movdqa [rcx-0x6F],xmm0                                   ; 0x17ae6
L_17aeb:
    movdqa [rcx-0x5F],xmm0                                   ; 0x17aeb
L_17af0:
    movdqa [rcx-0x4F],xmm0                                   ; 0x17af0
L_17af5:
    movdqa [rcx-0x3F],xmm0                                   ; 0x17af5
L_17afa:
    movdqa [rcx-0x2F],xmm0                                   ; 0x17afa
L_17aff:
    movdqa [rcx-0x1F],xmm0                                   ; 0x17aff
L_17b04:
    mov [rcx-0xF],rdx                                        ; 0x17b04
    mov [rcx-7],edx                                          ; 0x17b08
    mov [rcx-3],dx                                           ; 0x17b0b
    mov [rcx-1],dl                                           ; 0x17b0f
    ret                                                      ; 0x17b12
L_17b13:
    cmp r8,[rel fill_stream_threshold]                       ; 0x17b13
    jg short L_17b69                                         ; 0x17b1a
    jmp short L_17b20                                        ; 0x17b1c
    xchg ax,ax                                               ; 0x17b1e
L_17b20:
    lea r8,[r8-0x80]                                         ; 0x17b20
    movdqa [rcx],xmm0                                        ; 0x17b24
    movdqa [rcx+0x10],xmm0                                   ; 0x17b28
    movdqa [rcx+0x20],xmm0                                   ; 0x17b2d
    movdqa [rcx+0x30],xmm0                                   ; 0x17b32
    cmp r8,qword 0x80                                        ; 0x17b37
    movdqa [rcx+0x40],xmm0                                   ; 0x17b3e
    movdqa [rcx+0x50],xmm0                                   ; 0x17b43
    movdqa [rcx+0x60],xmm0                                   ; 0x17b48
    movdqa [rcx+0x70],xmm0                                   ; 0x17b4d
    lea rcx,[rcx+0x80]                                       ; 0x17b52
    jge short L_17b20                                        ; 0x17b59
    lea r11,[rel Table_22c00]                                ; 0x17b5b
    add rcx,r8                                               ; 0x17b62
    jmp qword [r11+r8*8]                                     ; 0x17b65
L_17b69:
    cmp r9,byte 0                                            ; 0x17b69
    je short L_17b20                                         ; 0x17b6d
    jmp short L_17b80                                        ; 0x17b6f
    nop word [rax+rax]                                       ; 0x17b71
L_17b80:
    sub r8,qword 0x80                                        ; 0x17b80
    movntdq [rcx],xmm0                                       ; 0x17b87
    movntdq [rcx+0x10],xmm0                                  ; 0x17b8b
    movntdq [rcx+0x20],xmm0                                  ; 0x17b90
    movntdq [rcx+0x30],xmm0                                  ; 0x17b95
    movntdq [rcx+0x40],xmm0                                  ; 0x17b9a
    movntdq [rcx+0x50],xmm0                                  ; 0x17b9f
    movntdq [rcx+0x60],xmm0                                  ; 0x17ba4
    movntdq [rcx+0x70],xmm0                                  ; 0x17ba9
    add rcx,qword 0x80                                       ; 0x17bae
    cmp r8,qword 0x80                                        ; 0x17bb5
    jge short L_17b80                                        ; 0x17bbc
    sfence                                                   ; 0x17bbe
    lea r11,[rel Table_22c00]                                ; 0x17bc1
    add rcx,r8                                               ; 0x17bc8
    jmp qword [r11+r8*8]                                     ; 0x17bcb
    nop                                                      ; 0x17bcf
L_17bd0:
    cmp r8,[rel fill_stream_threshold]                       ; 0x17bd0
    jg short L_17c20                                         ; 0x17bd7
    jmp short L_17be0                                        ; 0x17bd9
    nop dword [rax+rax]                                      ; 0x17bdb
L_17be0:
    mov [rcx],rdx                                            ; 0x17be0
    mov [rcx+8],rdx                                          ; 0x17be3
    lea r8,[r8-0x40]                                         ; 0x17be7
    mov [rcx+0x10],rdx                                       ; 0x17beb
    mov [rcx+0x18],rdx                                       ; 0x17bef
    cmp r8,byte 0x40                                         ; 0x17bf3
    mov [rcx+0x20],rdx                                       ; 0x17bf7
    mov [rcx+0x28],rdx                                       ; 0x17bfb
    mov [rcx+0x30],rdx                                       ; 0x17bff
    mov [rcx+0x38],rdx                                       ; 0x17c03
    lea rcx,[rcx+0x40]                                       ; 0x17c07
    jg short L_17be0                                         ; 0x17c0b
    lea r11,[rel Table_22730]                                ; 0x17c0d
    lea rcx,[rcx+r8]                                         ; 0x17c14
    jmp qword [r11+r8*8]                                     ; 0x17c18
    nop dword [rax]                                          ; 0x17c1c
L_17c20:
    cmp r9,byte 0                                            ; 0x17c20
    je short L_17be0                                         ; 0x17c24
    jmp short L_17c30                                        ; 0x17c26
    nop dword [rax+rax]                                      ; 0x17c28
L_17c30:
    movnti [rcx],rdx                                         ; 0x17c30
    movnti [rcx+8],rdx                                       ; 0x17c34
    lea r8,[r8-0x40]                                         ; 0x17c39
    movnti [rcx+0x10],rdx                                    ; 0x17c3d
    movnti [rcx+0x18],rdx                                    ; 0x17c42
    movnti [rcx+0x20],rdx                                    ; 0x17c47
    cmp r8,byte 0x40                                         ; 0x17c4c
    movnti [rcx+0x28],rdx                                    ; 0x17c50
    movnti [rcx+0x30],rdx                                    ; 0x17c55
    movnti [rcx+0x38],rdx                                    ; 0x17c5a
    lea rcx,[rcx+0x40]                                       ; 0x17c5f
    jge short L_17c30                                        ; 0x17c63
    lea r11,[rel Table_22730]                                ; 0x17c65
    lea rcx,[rcx+r8]                                         ; 0x17c6c
    jmp qword [r11+r8*8]                                     ; 0x17c70
