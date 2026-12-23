int __cdecl sub_101705F0(_DWORD *a1, int *a2)
{
  int v2; // ebp
  int v3; // ebx
  __int64 v4; // kr38_8
  int v5; // ebx
  unsigned int v6; // esi
  unsigned int v7; // et0
  unsigned __int64 v8; // kr40_8
  unsigned __int64 v9; // kr90_8
  __int64 v10; // krA8_8
  __int64 v11; // rcx
  unsigned __int64 v12; // krF8_8
  signed __int64 v13; // kr140_8
  unsigned __int64 v14; // kr48_8
  signed __int64 v15; // kr150_8
  signed __int64 v16; // kr170_8
  signed __int64 v17; // rdi
  unsigned __int64 v18; // kr188_8
  unsigned int v20; // [esp+14h] [ebp-C8h]
  unsigned int v21; // [esp+14h] [ebp-C8h]
  int v22; // [esp+30h] [ebp-ACh]
  int v23; // [esp+3Ch] [ebp-A0h]
  int v24; // [esp+48h] [ebp-94h]
  unsigned int v25; // [esp+5Ch] [ebp-80h]
  unsigned int v26; // [esp+5Ch] [ebp-80h]
  int v27; // [esp+6Ch] [ebp-70h]
  int v28; // [esp+6Ch] [ebp-70h]
  int v29; // [esp+70h] [ebp-6Ch]
  int v30; // [esp+74h] [ebp-68h]
  int v31; // [esp+78h] [ebp-64h]
  int v32; // [esp+78h] [ebp-64h]
  int v33; // [esp+7Ch] [ebp-60h]
  int v34; // [esp+84h] [ebp-58h]
  int v35; // [esp+88h] [ebp-54h]
  int v36; // [esp+8Ch] [ebp-50h]
  int v37; // [esp+94h] [ebp-48h]
  __int64 v38; // [esp+98h] [ebp-44h]
  unsigned int v39; // [esp+A0h] [ebp-3Ch]
  int v40; // [esp+C0h] [ebp-1Ch]
  int v41; // [esp+D0h] [ebp-Ch]
  int v42; // [esp+D4h] [ebp-8h]

  v23 = a2[3];
  v31 = a2[5];
  v2 = a2[1];
  v36 = a2[8];
  v24 = a2[6];
  v3 = a2[7];
  v37 = a2[9];
  v27 = 2 * v3;
  v4 = v31;
  v34 = a2[4];
  v38 = 38 * v3;
  v5 = a2[2];
  v35 = 2 * v5;
  v30 = (2 * v5) >> 31;
  v7 = (unsigned __int64)(2 * v34 * (__int64)(19 * v24)
                        + 2 * v23 * v38
                        + 2 * v5 * (__int64)(19 * v36)
                        + 2 * v2 * (__int64)(38 * v37)
                        + *a2 * (__int64)*a2
                        + 38 * v31 * (__int64)v31) >> 32;
  v6 = 2 * v34 * 19 * v24 + 2 * v23 * v38 + 2 * v5 * 19 * v36 + 2 * v2 * 38 * v37 + *a2 * *a2 + 38 * v31 * v31;
  v29 = 2 * v31;
  v33 = (2 * v31) >> 31;
  v32 = a2[7];
  v22 = 2 * *a2;
  v39 = v6;
  v42 = v5 >> 31;
  v8 = 2 * v2 * (__int64)(2 * v23)
     + v32 * v38
     + v29 * (__int64)(38 * v37)
     + v34 * (__int64)v22
     + v5 * (__int64)v5
     + 2 * v24 * (__int64)(19 * v36);
  v20 = HIDWORD(v8);
  v25 = v8;
  v9 = ((__int64)(__PAIR64__(v7, v6) + 0x2000000) >> 26)
     + 19 * v36 * (__int64)(2 * v23)
     + __PAIR64__(v33, v29) * 19 * v24
     + v34 * v38
     + v5 * (__int64)(38 * v37)
     + v2 * (__int64)v22;
  v41 = v27;
  v40 = v27 >> 31;
  v10 = ((__int64)(__PAIR64__(v20, v25) + 0x2000000) >> 26)
      + v22 * v4
      + v34 * (__int64)(2 * v2)
      + v27 * (__int64)(19 * v36)
      + v24 * (__int64)(38 * v37)
      + v23 * (__int64)(2 * v5);
  LODWORD(v11) = 19 * v36 * 2 * v34 + 38 * v37 * 2 * v23 + v29 * v38 + v24 * 19 * v24 + v2 * 2 * v2 + v5 * v22;
  HIDWORD(v11) = (int)((v9 + 0x1000000) >> 32) >> 25;
  v12 = ((v10 + 0x1000000) >> 25)
      + __PAIR64__(v33, v29) * 2 * v2
      + v34 * __PAIR64__(v30, v35)
      + v23 * (__int64)(2 * v23)
      + v27 * (__int64)(38 * v37)
      + v36 * (__int64)(19 * v36)
      + v24 * (__int64)v22;
  v28 = ((__int64)(__PAIR64__(
                     (19 * v36 * (__int64)(2 * v34)
                    + 38 * v37 * (__int64)(2 * v23)
                    + __PAIR64__(v33, v29) * v38
                    + v24 * (__int64)(19 * v24)
                    + v2 * (__int64)(2 * v2)
                    + __PAIR64__(v42, a2[2]) * v22) >> 32,
                     (v9 + 0x1000000) >> 25)
                 + v11
                 + 0x2000000) >> 26)
      + v29 * 19 * v36
      + v34 * 38 * v37
      + a2[2] * 2 * v2
      + v24 * v38
      + v23 * v22;
  v13 = ((__int64)(__PAIR64__(
                     (19 * v36 * (__int64)(2 * v34)
                    + 38 * v37 * (__int64)(2 * v23)
                    + __PAIR64__(v33, v29) * v38
                    + v24 * (__int64)(19 * v24)
                    + v2 * (__int64)(2 * v2)
                    + __PAIR64__(v42, a2[2]) * v22) >> 32,
                     (v9 + 0x1000000) >> 25)
                 + v11
                 + 0x2000000) >> 26)
      + __PAIR64__(v33, v29) * 19 * v36
      + v34 * (__int64)(38 * v37)
      + __PAIR64__(v42, a2[2]) * 2 * v2
      + v24 * v38
      + v23 * (__int64)v22
      + 0x1000000;
  v14 = (v13 >> 25)
      - __PAIR64__((__PAIR64__(v20, v25) + 0x2000000) >> 32, (v25 + 0x2000000) & 0xFC000000)
      + __PAIR64__(v20, v25);
  v21 = HIDWORD(v14);
  v26 = v14;
  v15 = ((__int64)(v12 + 0x2000000) >> 26)
      + __PAIR64__(v30, v35) * v4
      + v34 * (__int64)(2 * v23)
      + v24 * (__int64)(2 * v2)
      + v22 * (__int64)v32
      + v36 * (__int64)(38 * v37)
      + 0x1000000;
  v16 = (v15 >> 25)
      + __PAIR64__(v33, v29) * 2 * v23
      + v24 * __PAIR64__(v30, v35)
      + __PAIR64__(v40, v41) * 2 * v2
      + v34 * (__int64)v34
      + v36 * (__int64)v22
      + v37 * (__int64)(38 * v37)
      + 0x2000000;
  v17 = (v16 >> 26)
      + 2 * v34 * v4
      + v32 * __PAIR64__(v30, v35)
      + v24 * (__int64)(2 * v23)
      + v36 * (__int64)(2 * v2)
      + v37 * (__int64)v22
      + 0x1000000;
  v18 = 19 * (v17 >> 25)
      - __PAIR64__((__PAIR64__(v7, v39) + 0x2000000) >> 32, (v39 + 0x2000000) & 0xFC000000)
      + __PAIR64__(v7, v39);
  a1[1] = v9 + ((v18 + 0x2000000) >> 26) - ((v9 + 0x1000000) & 0xFE000000);
  a1[2] = ((v9 + 0x1000000) >> 25) + v11 - ((((v9 + 0x1000000) >> 25) + v11 + 0x2000000) & 0xFC000000);
  a1[3] = v28 - (v13 & 0xFE000000);
  *a1 = v18 - ((v18 + 0x2000000) & 0xFC000000);
  a1[5] = v10 + ((__PAIR64__(v21, v26) + 0x2000000) >> 26) - ((v10 + 0x1000000) & 0xFE000000);
  a1[6] = v12 - ((v12 + 0x2000000) & 0xFC000000);
  a1[7] = ((__int64)(v12 + 0x2000000) >> 26)
        + v35 * v4
        + v34 * 2 * v23
        + v24 * 2 * v2
        + v22 * v32
        + v36 * 38 * v37
        - (v15 & 0xFE000000);
  a1[9] = (v16 >> 26) + 2 * v34 * v4 + v32 * v35 + v24 * 2 * v23 + v36 * 2 * v2 + v37 * v22 - (v17 & 0xFE000000);
  a1[4] = v26 - ((v26 + 0x2000000) & 0xFC000000);
  a1[8] = (v15 >> 25)
        + v29 * 2 * v23
        + v24 * v35
        + v41 * 2 * v2
        + v34 * v34
        + v36 * v22
        + v37 * 38 * v37
        - (v16 & 0xFC000000);
  return v16 & 0xFC000000;
}
