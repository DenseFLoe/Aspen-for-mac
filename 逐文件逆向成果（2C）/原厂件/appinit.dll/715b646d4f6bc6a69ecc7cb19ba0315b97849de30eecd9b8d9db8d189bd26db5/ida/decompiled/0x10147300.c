void __cdecl sub_10147300(unsigned int *a1, int a2, int a3)
{
  int v3; // ecx
  unsigned int *v4; // ebx
  unsigned __int8 *v5; // ebp
  unsigned int v6; // edx
  unsigned int v7; // eax
  unsigned int v8; // edx
  unsigned int v9; // eax
  unsigned int v10; // edx
  __int64 v11; // rdi
  unsigned int v12; // edx
  unsigned int v13; // eax
  unsigned int v14; // edx
  unsigned int v15; // eax
  unsigned int v16; // edx
  char *v17; // ecx
  __int64 v18; // rdi
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // kr30_8
  int v21; // ebx
  unsigned int v22; // esi
  __int64 v23; // rdi
  unsigned __int64 v24; // rax
  unsigned int v25; // kr08_4
  unsigned __int64 v26; // kr38_8
  int v27; // ebp
  unsigned int v28; // ebx
  unsigned __int64 v29; // kr48_8
  unsigned __int64 v30; // kr60_8
  int v31; // eax
  int v32; // edx
  bool v33; // cf
  int v34; // edx
  int v35; // eax
  int v36; // edx
  int v37; // eax
  int v38; // eax
  int v39; // edx
  int v40; // edx
  int v41; // eax
  int v42; // edx
  int v43; // eax
  int v44; // eax
  unsigned int v45; // [esp+0h] [ebp-300h]
  unsigned int v46; // [esp+4h] [ebp-2FCh]
  unsigned int v47; // [esp+Ch] [ebp-2F4h]
  unsigned int v48; // [esp+10h] [ebp-2F0h]
  unsigned int v49; // [esp+14h] [ebp-2ECh]
  unsigned __int8 *v50; // [esp+18h] [ebp-2E8h]
  unsigned int v51; // [esp+20h] [ebp-2E0h]
  int *v52; // [esp+20h] [ebp-2E0h]
  int v53; // [esp+24h] [ebp-2DCh]
  unsigned int v54; // [esp+28h] [ebp-2D8h]
  unsigned __int64 v55; // [esp+2Ch] [ebp-2D4h]
  unsigned int v56; // [esp+34h] [ebp-2CCh]
  char v57; // [esp+2B8h] [ebp-48h] BYREF
  unsigned int v58; // [esp+2C0h] [ebp-40h]
  unsigned int v59; // [esp+2C4h] [ebp-3Ch]
  unsigned int v60; // [esp+2C8h] [ebp-38h]
  unsigned int v61; // [esp+2CCh] [ebp-34h]
  unsigned int v62; // [esp+2D0h] [ebp-30h]
  unsigned int v63; // [esp+2D4h] [ebp-2Ch]
  unsigned int v64; // [esp+2E0h] [ebp-20h]
  unsigned int v65; // [esp+2E4h] [ebp-1Ch]
  unsigned int v66; // [esp+2E8h] [ebp-18h]
  unsigned int v67; // [esp+2ECh] [ebp-14h]
  unsigned int v68; // [esp+2F0h] [ebp-10h]
  unsigned int v69; // [esp+2F4h] [ebp-Ch]
  int v70; // [esp+30Ch] [ebp+Ch]
  unsigned __int64 v71; // 0:ebx.4,4:ebp.4

  v3 = a3;
  if ( a3 != 0 )
  {
    v4 = a1;
    v5 = (unsigned __int8 *)(a2 + 2);
    do
    {
      HIDWORD(v11) = v4[8];
      v56 = *v4;
      v45 = *v4;
      v54 = v4[1];
      v47 = v54;
      v6 = v4[3];
      v58 = v4[2];
      v7 = v4[4];
      v59 = v6;
      v8 = v4[5];
      v60 = v7;
      v9 = v4[6];
      v61 = v8;
      v10 = v4[7];
      v62 = v9;
      LODWORD(v11) = v4[9];
      v63 = v10;
      v12 = v4[11];
      v64 = v4[10];
      v13 = v4[12];
      v65 = v12;
      v14 = v4[13];
      v66 = v13;
      v15 = v4[14];
      v67 = v14;
      v16 = v4[15];
      v70 = v3 - 1;
      v17 = &v57;
      v55 = __PAIR64__(v11, HIDWORD(v11));
      v48 = HIDWORD(v11);
      v46 = v11;
      v68 = v15;
      v69 = v16;
      v53 = 0;
      v50 = v5;
      while ( 1 )
      {
        LODWORD(v71) = v50[1] | ((*v50 | ((*(v50 - 1) | (*(v5 - 2) << 8)) << 8)) << 8);
        HIDWORD(v71) = (unsigned __int64)(unsigned int)v71 >> 24;
        BYTE3(v71) = BYTE2(v71);
        *(_WORD *)((char *)&v71 + 1) = v71;
        LOBYTE(v71) = v50[2];
        HIDWORD(v71) = v71 >> 24;
        BYTE3(v71) = BYTE2(v71);
        *(_WORD *)((char *)&v71 + 1) = v71;
        LOBYTE(v71) = v50[3];
        HIDWORD(v71) = v71 >> 24;
        BYTE3(v71) = BYTE2(v71);
        *(_WORD *)((char *)&v71 + 1) = v71;
        LOBYTE(v71) = v50[4];
        HIDWORD(v71) = v71 >> 24;
        BYTE3(v71) = BYTE2(v71);
        *(_WORD *)((char *)&v71 + 1) = v71;
        LOBYTE(v71) = v50[5];
        *(_DWORD *)v17 = v45;
        *((_DWORD *)v17 + 1) = v47;
        v51 = HIDWORD(v71);
        *((_QWORD *)v17 + 8) = v71;
        v49 = v71;
        HIDWORD(v71) = v11 >> 9;
        *((_DWORD *)v17 + 9) = v11;
        *((_DWORD *)v17 + 8) = HIDWORD(v11);
        LODWORD(v71) = ((v46 >> 14) | (v48 << 18))
                     ^ ((v46 >> 18) | (HIDWORD(v11) << 14))
                     ^ (__PAIR64__(v11, HIDWORD(v11)) >> 9);
        LODWORD(v18) = v48 & *((_DWORD *)v17 + 10) ^ *((_DWORD *)v17 + 12) & ~v48;
        HIDWORD(v18) = v46 & *((_DWORD *)v17 + 11) ^ *((_DWORD *)v17 + 13) & ~v46;
        v19 = *((_QWORD *)v17 + 7)
            + __PAIR64__(dword_10380844[2 * v53], dword_10380840[2 * v53])
            + v18
            + __PAIR64__(v71, (__PAIR64__(v46, v48) >> 14) ^ (__PAIR64__(v46, v48) >> 18) ^ HIDWORD(v71))
            + __PAIR64__(v51, v49);
        v46 = (v19 + *((_QWORD *)v17 + 3)) >> 32;
        v48 = v19 + *((_DWORD *)v17 + 6);
        v20 = v19
            + __PAIR64__(
                v47 & *((_DWORD *)v17 + 3) ^ *((_DWORD *)v17 + 5) & (v47 ^ *((_DWORD *)v17 + 3)),
                ((v45 << 25) | (v47 >> 7)) ^ ((v45 << 30) | (v47 >> 2)) ^ (__PAIR64__(v47, v45) >> 28))
            + __PAIR64__(
                (__PAIR64__(v47, v45) >> 7) ^ (__PAIR64__(v47, v45) >> 2) ^ ((v47 >> 28) | (16 * v45)),
                v45 & *((_DWORD *)v17 + 2) ^ *((_DWORD *)v17 + 4) & (v45 ^ *((_DWORD *)v17 + 2)));
        v21 = v53 + 1;
        v5 = v50 + 8;
        v17 -= 8;
        v47 = HIDWORD(v20);
        v45 = v20;
        v53 = v21;
        v50 += 8;
        if ( v21 >= 16 )
          break;
        v11 = __PAIR64__(v48, v46);
      }
      if ( v21 < 80 )
      {
        v52 = &dword_10380840[2 * v21];
        do
        {
          v22 = *((_DWORD *)v17 + 46);
          LODWORD(v23) = v46;
          v24 = __PAIR64__(
                  (*((_DWORD *)v17 + 47) >> 7)
                ^ ((*((_DWORD *)v17 + 47) >> 1) | (v22 << 31))
                ^ ((*((_DWORD *)v17 + 47) >> 8) | (v22 << 24)),
                  (*((_QWORD *)v17 + 23) >> 7)
                ^ (*((_QWORD *)v17 + 23) >> 1)
                ^ (__PAIR64__(*((_DWORD *)v17 + 47), v22) >> 8))
              + __PAIR64__(
                  (*((_DWORD *)v17 + 21) >> 6)
                ^ (unsigned int)(*((_QWORD *)v17 + 10) >> 29)
                ^ ((*((_DWORD *)v17 + 21) >> 19) | (*((_DWORD *)v17 + 20) << 13)),
                  (*((_QWORD *)v17 + 10) >> 6)
                ^ ((8 * *((_DWORD *)v17 + 20)) | (*((_DWORD *)v17 + 21) >> 29))
                ^ (*((_QWORD *)v17 + 10) >> 19));
          v25 = *((_DWORD *)v17 + 48);
          *((_DWORD *)v17 + 1) = v47;
          HIDWORD(v23) = v48;
          v26 = *((_QWORD *)v17 + 15) + __PAIR64__(*((_DWORD *)v17 + 49), v25) + v24;
          *(_DWORD *)v17 = v45;
          *((_DWORD *)v17 + 8) = v48;
          *((_DWORD *)v17 + 9) = v46;
          *((_QWORD *)v17 + 8) = v26;
          v27 = v23 >> 9;
          v28 = ((v46 >> 14) | (v48 << 18))
              ^ (__SPAIR64__(HIDWORD(v23), v46) >> 18)
              ^ (__PAIR64__(v46, HIDWORD(v23)) >> 9);
          LODWORD(v23) = v48 & *((_DWORD *)v17 + 10) ^ *((_DWORD *)v17 + 12) & ~v48;
          HIDWORD(v23) = v46 & *((_DWORD *)v17 + 11) ^ *((_DWORD *)v17 + 13) & ~v46;
          v29 = *(_QWORD *)v52
              + *((_QWORD *)v17 + 7)
              + v23
              + __PAIR64__(v28, (__PAIR64__(v46, v48) >> 14) ^ (__PAIR64__(v46, v48) >> 18) ^ v27);
          v46 = (v29 + v26 + *((_QWORD *)v17 + 3)) >> 32;
          v48 = v29 + v26 + *((_DWORD *)v17 + 6);
          v30 = v29
              + v26
              + __PAIR64__(
                  (__PAIR64__(v47, v45) >> 7) ^ (__PAIR64__(v47, v45) >> 2) ^ ((v47 >> 28) | (16 * v45)),
                  v45 & *((_DWORD *)v17 + 2) ^ *((_DWORD *)v17 + 4) & (v45 ^ *((_DWORD *)v17 + 2)))
              + __PAIR64__(
                  v47 & *((_DWORD *)v17 + 3) ^ *((_DWORD *)v17 + 5) & (v47 ^ *((_DWORD *)v17 + 3)),
                  ((v45 << 25) | (v47 >> 7)) ^ ((v45 << 30) | (v47 >> 2)) ^ (__PAIR64__(v47, v45) >> 28));
          v45 = v29
              + v26
              + (v45 & *((_DWORD *)v17 + 2) ^ *((_DWORD *)v17 + 4) & (v45 ^ *((_DWORD *)v17 + 2)))
              + (((v45 << 25) | (v47 >> 7)) ^ ((v45 << 30) | (v47 >> 2)) ^ (__PAIR64__(v47, v45) >> 28));
          v17 -= 8;
          v47 = HIDWORD(v30);
          v52 += 2;
          v20 = v30;
        }
        while ( (int)v52 < (int)&unk_10380AC0 );
        v5 = v50;
      }
      v4 = a1;
      v31 = *((_DWORD *)v17 + 3);
      a1[1] = (v20 + __PAIR64__(v54, v56)) >> 32;
      v32 = *((_DWORD *)v17 + 2);
      v33 = __CFADD__(v32, a1[2]);
      a1[2] += v32;
      v34 = *((_DWORD *)v17 + 4);
      *a1 = v20 + v56;
      v35 = a1[3] + v33 + v31;
      v33 = __CFADD__(v34, a1[4]);
      a1[4] += v34;
      v36 = *((_DWORD *)v17 + 6);
      a1[3] = v35;
      v37 = a1[5] + v33 + *((_DWORD *)v17 + 5);
      v33 = __CFADD__(v36, a1[6]);
      a1[6] += v36;
      a1[5] = v37;
      a1[7] += v33 + *((_DWORD *)v17 + 7);
      a1[8] = v48 + v55;
      v38 = *((_DWORD *)v17 + 11);
      a1[9] = (__PAIR64__(v46, v48) + v55) >> 32;
      v39 = *((_DWORD *)v17 + 10);
      v33 = __CFADD__(v39, a1[10]);
      a1[10] += v39;
      v40 = *((_DWORD *)v17 + 12);
      v41 = a1[11] + v33 + v38;
      v33 = __CFADD__(v40, a1[12]);
      a1[12] += v40;
      v42 = *((_DWORD *)v17 + 14);
      a1[11] = v41;
      v43 = a1[13] + v33 + *((_DWORD *)v17 + 13);
      v33 = __CFADD__(v42, a1[14]);
      a1[14] += v42;
      a1[13] = v43;
      v44 = a1[15] + v33 + *((_DWORD *)v17 + 15);
      v3 = v70;
      a1[15] = v44;
    }
    while ( v70 != 0 );
  }
}
