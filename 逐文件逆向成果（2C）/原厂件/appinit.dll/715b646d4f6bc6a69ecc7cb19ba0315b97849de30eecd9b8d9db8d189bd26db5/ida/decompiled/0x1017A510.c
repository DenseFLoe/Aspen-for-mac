void *__cdecl sub_1017A510(_BYTE *a1, _QWORD *a2, unsigned __int8 *a3)
{
  __int64 v3; // xmm0_8
  int v4; // ebx
  unsigned int v5; // ecx
  int v6; // esi
  int v7; // ebx
  int v8; // esi
  int v9; // edi
  int v10; // ebx
  int v11; // ebp
  __int64 v13; // [esp+4h] [ebp-140h] BYREF
  __int64 v14; // [esp+Ch] [ebp-138h]
  __int64 v15; // [esp+14h] [ebp-130h]
  __int64 v16; // [esp+1Ch] [ebp-128h]
  __int64 v17; // [esp+24h] [ebp-120h]
  __int64 v18; // [esp+2Ch] [ebp-118h] BYREF
  __int64 v19; // [esp+34h] [ebp-110h]
  __int64 v20; // [esp+3Ch] [ebp-108h]
  __int64 v21; // [esp+44h] [ebp-100h]
  __int64 v22; // [esp+4Ch] [ebp-F8h]
  __int64 v23; // [esp+54h] [ebp-F0h] BYREF
  __int64 v24; // [esp+5Ch] [ebp-E8h]
  __int64 v25; // [esp+64h] [ebp-E0h]
  __int64 v26; // [esp+6Ch] [ebp-D8h]
  __int64 v27; // [esp+74h] [ebp-D0h]
  int v28; // [esp+7Ch] [ebp-C8h] BYREF
  int v29; // [esp+80h] [ebp-C4h]
  int v30; // [esp+84h] [ebp-C0h]
  int v31; // [esp+88h] [ebp-BCh]
  int v32; // [esp+8Ch] [ebp-B8h]
  int v33; // [esp+90h] [ebp-B4h]
  int v34; // [esp+94h] [ebp-B0h]
  int v35; // [esp+98h] [ebp-ACh]
  int v36; // [esp+9Ch] [ebp-A8h]
  int v37; // [esp+A0h] [ebp-A4h]
  int v38; // [esp+A4h] [ebp-A0h] BYREF
  int v39; // [esp+A8h] [ebp-9Ch]
  int v40; // [esp+ACh] [ebp-98h]
  int v41; // [esp+B0h] [ebp-94h]
  int v42; // [esp+B4h] [ebp-90h]
  int v43; // [esp+B8h] [ebp-8Ch]
  int v44; // [esp+BCh] [ebp-88h]
  int v45; // [esp+C0h] [ebp-84h]
  int v46; // [esp+C4h] [ebp-80h]
  int v47; // [esp+C8h] [ebp-7Ch]
  int v48; // [esp+CCh] [ebp-78h] BYREF
  int v49; // [esp+D0h] [ebp-74h]
  int v50; // [esp+D4h] [ebp-70h]
  int v51; // [esp+D8h] [ebp-6Ch]
  int v52; // [esp+DCh] [ebp-68h]
  int v53; // [esp+E0h] [ebp-64h]
  int v54; // [esp+E4h] [ebp-60h]
  int v55; // [esp+E8h] [ebp-5Ch]
  int v56; // [esp+ECh] [ebp-58h]
  int v57; // [esp+F0h] [ebp-54h]
  int i; // [esp+F4h] [ebp-50h]
  int v59; // [esp+F8h] [ebp-4Ch]
  _QWORD v60[3]; // [esp+FCh] [ebp-48h] BYREF
  __int64 v61; // [esp+114h] [ebp-30h]
  int Src[10]; // [esp+11Ch] [ebp-28h] BYREF

  v60[0] = *a2;
  v3 = a2[1];
  LOBYTE(v60[0]) &= 0xF8u;
  v60[1] = v3;
  v60[2] = a2[2];
  v61 = a2[3];
  HIBYTE(v61) = HIBYTE(v61) & 0x3F | 0x40;
  v4 = 0;
  sub_1016E650(Src, a3);
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  v23 = 1;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  memmove(&v48, Src, 0x28u);
  v5 = 254;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  v18 = 1;
  for ( i = 254; i >= 0; --i )
  {
    v6 = (*((unsigned __int8 *)v60 + (v5 >> 3)) >> (v5 & 7)) & 1;
    v7 = v6 ^ v4;
    sub_1016E580(&v23, &v48, v7);
    sub_1016E580(&v13, &v18, v7);
    v28 = v48 - v18;
    v29 = v49 - HIDWORD(v18);
    v30 = v50 - v19;
    v59 = v6;
    v31 = v51 - HIDWORD(v19);
    v32 = v52 - v20;
    v33 = v53 - HIDWORD(v20);
    v34 = v54 - v21;
    v35 = v55 - HIDWORD(v21);
    v36 = v56 - v22;
    v37 = v57 - HIDWORD(v22);
    v38 = v23 - v13;
    v39 = HIDWORD(v23) - HIDWORD(v13);
    v40 = v24 - v14;
    v41 = HIDWORD(v24) - HIDWORD(v14);
    v42 = v25 - v15;
    v43 = HIDWORD(v25) - HIDWORD(v15);
    v44 = v26 - v16;
    v45 = HIDWORD(v26) - HIDWORD(v16);
    v46 = v27 - v17;
    v47 = HIDWORD(v27) - HIDWORD(v17);
    LODWORD(v23) = v13 + v23;
    LODWORD(v26) = v16 + v26;
    HIDWORD(v23) += HIDWORD(v13);
    HIDWORD(v26) += HIDWORD(v16);
    LODWORD(v24) = v14 + v24;
    LODWORD(v27) = v17 + v27;
    HIDWORD(v24) += HIDWORD(v14);
    HIDWORD(v27) += HIDWORD(v17);
    LODWORD(v25) = v15 + v25;
    HIDWORD(v25) += HIDWORD(v15);
    LODWORD(v13) = v48 + v18;
    HIDWORD(v13) = v49 + HIDWORD(v18);
    LODWORD(v14) = v50 + v19;
    HIDWORD(v14) = v51 + HIDWORD(v19);
    LODWORD(v15) = v52 + v20;
    HIDWORD(v15) = v53 + HIDWORD(v20);
    LODWORD(v16) = v54 + v21;
    HIDWORD(v16) = v55 + HIDWORD(v21);
    LODWORD(v17) = v56 + v22;
    HIDWORD(v17) = v57 + HIDWORD(v22);
    sub_1016ED10(&v18, &v28, (int *)&v23);
    sub_1016ED10(&v13, (int *)&v13, &v38);
    sub_101705F0(&v28, &v38);
    sub_101705F0(&v38, (int *)&v23);
    v48 = v18 + v13;
    v49 = HIDWORD(v18) + HIDWORD(v13);
    v50 = v19 + v14;
    v51 = HIDWORD(v19) + HIDWORD(v14);
    v52 = v20 + v15;
    v53 = HIDWORD(v20) + HIDWORD(v15);
    v54 = v21 + v16;
    v55 = HIDWORD(v16) + HIDWORD(v21);
    v56 = v17 + v22;
    v57 = HIDWORD(v17) + HIDWORD(v22);
    LODWORD(v13) = v18 - v13;
    HIDWORD(v13) = HIDWORD(v18) - HIDWORD(v13);
    LODWORD(v14) = v19 - v14;
    HIDWORD(v16) = HIDWORD(v21) - HIDWORD(v16);
    HIDWORD(v14) = HIDWORD(v19) - HIDWORD(v14);
    LODWORD(v17) = v22 - v17;
    LODWORD(v15) = v20 - v15;
    HIDWORD(v17) = HIDWORD(v22) - HIDWORD(v17);
    HIDWORD(v15) = HIDWORD(v20) - HIDWORD(v15);
    LODWORD(v16) = v21 - v16;
    sub_1016ED10(&v23, &v38, &v28);
    v42 -= v32;
    v8 = v28;
    v9 = v29;
    v10 = v30;
    v11 = v31;
    v38 -= v28;
    v39 -= v29;
    v40 -= v30;
    v41 -= v31;
    v43 -= v33;
    v44 -= v34;
    v45 -= v35;
    v46 -= v36;
    v47 -= v37;
    sub_101705F0(&v13, (int *)&v13);
    sub_10170030(&v18, &v38);
    sub_101705F0(&v48, &v48);
    v32 += v20;
    v33 += HIDWORD(v20);
    v34 += v21;
    v35 += HIDWORD(v21);
    v28 = v18 + v8;
    v36 += v22;
    v29 = HIDWORD(v18) + v9;
    v37 += HIDWORD(v22);
    v30 = v19 + v10;
    v31 = HIDWORD(v19) + v11;
    sub_1016ED10(&v18, Src, (int *)&v13);
    sub_1016ED10(&v13, &v38, &v28);
    v4 = v59;
    v5 = i - 1;
  }
  sub_1016EAB0((int)&v13, (int)&v13);
  sub_1016ED10(&v23, (int *)&v23, (int *)&v13);
  sub_10171CD0(a1, (int *)&v23);
  return sub_10141B90(v60, 0x20u);
}
