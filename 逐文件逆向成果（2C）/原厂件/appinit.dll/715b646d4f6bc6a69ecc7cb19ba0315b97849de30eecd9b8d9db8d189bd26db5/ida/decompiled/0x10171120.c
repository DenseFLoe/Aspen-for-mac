int __cdecl sub_10171120(_DWORD *a1, int *a2)
{
  int v2; // ebx
  int v3; // ebp
  __int64 v4; // kr38_8
  __int64 v5; // rdi
  unsigned __int64 v6; // kr08_8
  unsigned __int64 v7; // kr78_8
  unsigned __int64 v8; // kr90_8
  __int64 v9; // rdi
  __int64 v10; // krA0_8
  unsigned __int64 v11; // kr10_8
  __int64 v12; // krF0_8
  unsigned __int64 v13; // kr110_8
  unsigned __int64 v14; // kr118_8
  __int64 v15; // kr120_8
  __int64 v16; // kr130_8
  __int64 v17; // rax
  unsigned __int64 v18; // kr160_8
  signed __int64 v19; // kr168_8
  __int64 v20; // kr170_8
  unsigned __int64 v21; // kr180_8
  int result; // eax
  __int64 v23; // [esp+10h] [ebp-B4h]
  __int64 v24; // [esp+10h] [ebp-B4h]
  unsigned int v25; // [esp+18h] [ebp-ACh]
  int v26; // [esp+1Ch] [ebp-A8h]
  int v27; // [esp+24h] [ebp-A0h]
  unsigned int v28; // [esp+28h] [ebp-9Ch]
  unsigned int v29; // [esp+30h] [ebp-94h]
  unsigned int v30; // [esp+38h] [ebp-8Ch]
  int v31; // [esp+44h] [ebp-80h]
  unsigned int v32; // [esp+54h] [ebp-70h]
  int v33; // [esp+60h] [ebp-64h]
  unsigned int v34; // [esp+7Ch] [ebp-48h]
  __int64 v35; // [esp+80h] [ebp-44h]
  int v36; // [esp+90h] [ebp-34h]
  int v37; // [esp+ACh] [ebp-18h]
  int v38; // [esp+B8h] [ebp-Ch]
  int v39; // [esp+BCh] [ebp-8h]

  v27 = a2[5];
  v26 = a2[6];
  v36 = a2[7];
  v38 = a2[8];
  v39 = a2[9];
  v37 = 2 * a2[4];
  v33 = a2[3];
  v2 = a2[2];
  v23 = 19 * v38;
  v3 = a2[1];
  v30 = v37 * 19 * v26 + 2 * v33 * 38 * v36 + 2 * v2 * v23 + 2 * v3 * 38 * v39 + *a2 * *a2 + 38 * v27 * v27;
  v35 = a2[4];
  v31 = 2 * *a2;
  v34 = (unsigned __int64)(v37 * (__int64)(19 * v26)
                         + 2 * v33 * (__int64)(38 * v36)
                         + 2 * v2 * v23
                         + 2 * v3 * (__int64)(38 * v39)
                         + *a2 * (__int64)*a2
                         + 38 * v27 * (__int64)v27) >> 32;
  v4 = v23 * 2 * v33 + 2 * v27 * (__int64)(19 * v26) + v35 * 38 * v36 + v2 * (__int64)(38 * v39) + v3 * (__int64)v31;
  v5 = 38 * v36;
  v6 = v23 * v37
     + 38 * v39 * (__int64)(2 * v33)
     + 2 * v27 * v5
     + v26 * (__int64)(19 * v26)
     + v3 * (__int64)(2 * v3)
     + v31 * (__int64)v2;
  v29 = HIDWORD(v6);
  v32 = v6;
  v7 = 2 * v27 * v23 + v26 * v5 + v35 * 38 * v39 + v2 * (__int64)(2 * v3) + v33 * (__int64)v31;
  v8 = 2 * v3 * (__int64)(2 * v33)
     + 2 * v27 * (__int64)(38 * v39)
     + v36 * v5
     + v31 * v35
     + v2 * (__int64)v2
     + 2 * v26 * v23;
  v9 = 2 * v36;
  v10 = v31 * (__int64)v27 + v35 * 2 * v3 + v26 * (__int64)(38 * v39) + v33 * (__int64)(2 * v2) + v9 * v23;
  v11 = v35 * 2 * v2
      + 2 * v27 * (__int64)(2 * v3)
      + v33 * (__int64)(2 * v33)
      + v9 * 38 * v39
      + v26 * (__int64)v31
      + v38 * v23;
  v25 = HIDWORD(v11);
  v28 = v11;
  v24 = 2 * v27 * (__int64)(2 * v33)
      + v26 * (__int64)(2 * v2)
      + v35 * v35
      + v9 * 2 * v3
      + v39 * (__int64)(38 * v39)
      + v38 * (__int64)v31;
  v12 = 2 * v4 + ((__int64)(2 * __PAIR64__(v34, v30) + 0x2000000) >> 26);
  v13 = 2 * __PAIR64__(v25, v28) + ((2 * v10 + ((__int64)(2 * v8 + 0x2000000) >> 26) + 0x1000000) >> 25);
  v14 = 2 * __PAIR64__(v29, v32) + ((v12 + 0x1000000) >> 25) + 0x2000000;
  LODWORD(v9) = 2 * v7;
  HIDWORD(v9) = SHIDWORD(v14) >> 26;
  v15 = v9 + __PAIR64__(v7 >> 31, v14 >> 26);
  v16 = 2
      * (2 * v2 * (__int64)v27 + v35 * 2 * v33
                               + v26 * (__int64)(2 * v3)
                               + v38 * (__int64)(38 * v39)
                               + v36 * (__int64)v31)
      + ((__int64)(v13 + 0x2000000) >> 26);
  LODWORD(v9) = 2 * v8;
  HIDWORD(v9) = (((v15 + 0x1000000) >> 25) - __PAIR64__((2 * v8 + 0x2000000) >> 32, (2 * v8 + 0x2000000) & 0xFC000000)) >> 32;
  HIDWORD(v17) = (unsigned __int64)(2 * v27 * (__int64)(2 * v33)
                                  + v26 * (__int64)(2 * v2)
                                  + v35 * v35
                                  + 2 * v36 * (__int64)(2 * v3)
                                  + v39 * (__int64)(38 * v39)
                                  + v38 * (__int64)v31) >> 31;
  LODWORD(v17) = (unsigned __int64)(v16 + 0x1000000) >> 25;
  v18 = __PAIR64__(v8 >> 31, ((v15 + 0x1000000) >> 25) - ((2 * v8 + 0x2000000) & 0xFC000000)) + v9 + 0x2000000;
  v19 = __PAIR64__((int)((unsigned __int64)(v16 + 0x1000000) >> 32) >> 25, 2 * (int)v24) + v17 + 0x2000000;
  v20 = 2
      * (v37 * (__int64)v27
       + v26 * (__int64)(2 * v33)
       + v36 * (__int64)(2 * v2)
       + v38 * (__int64)(2 * v3)
       + v39 * (__int64)v31)
      + (v19 >> 26);
  v21 = 19 * ((v20 + 0x1000000) >> 25)
      - __PAIR64__((2 * __PAIR64__(v34, v30) + 0x2000000) >> 32, (2 * v30 + 0x2000000) & 0xFC000000)
      + 2 * __PAIR64__(v34, v30);
  *a1 = 19 * ((v20 + 0x1000000) >> 25)
      - ((2 * v30 + 0x2000000) & 0xFC000000)
      + 2 * v30
      - ((v21 + 0x2000000) & 0xFC000000);
  a1[1] = v12 + ((v21 + 0x2000000) >> 26) - ((v12 + 0x1000000) & 0xFE000000);
  a1[2] = 2 * v32 + ((v12 + 0x1000000) >> 25) - ((2 * v32 + ((v12 + 0x1000000) >> 25) + 0x2000000) & 0xFC000000);
  a1[3] = 2 * v7 + (v14 >> 26) - ((v15 + 0x1000000) & 0xFE000000);
  a1[4] = ((v15 + 0x1000000) >> 25) - ((2 * v8 + 0x2000000) & 0xFC000000) + 2 * v8 - (v18 & 0xFC000000);
  a1[6] = 2 * v28
        + ((2 * v10 + ((__int64)(2 * v8 + 0x2000000) >> 26) + 0x1000000) >> 25)
        - ((v13 + 0x2000000) & 0xFC000000);
  result = 2 * v24 + v17 - (v19 & 0xFC000000);
  a1[5] = 2 * v10
        + ((__int64)(2 * v8 + 0x2000000) >> 26)
        + (v18 >> 26)
        - ((2 * v10 + ((__int64)(2 * v8 + 0x2000000) >> 26) + 0x1000000) & 0xFE000000);
  a1[9] = v20 - ((v20 + 0x1000000) & 0xFE000000);
  a1[7] = v16 - ((v16 + 0x1000000) & 0xFE000000);
  a1[8] = result;
  return result;
}
