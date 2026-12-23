int __cdecl sub_10084E6C(int a1, int a2, char *a3, int a4, int a5, int a6, int a7)
{
  int v8; // ebp
  int v9; // eax
  __int64 v10; // rax
  unsigned int v11; // ebp
  unsigned int v12; // ebx
  unsigned __int64 v13; // kr00_8
  int v14; // edi
  __int64 v15; // kr08_8
  char *v16; // edi
  unsigned int v17; // edx
  unsigned int v18; // ecx
  int v19; // esi
  int v20; // eax
  char *v21; // ebx
  __int64 v22[40]; // [esp-140h] [ebp-1A0h]
  __int64 v23[40]; // [esp-140h] [ebp-1A0h]
  __int64 v24[40]; // [esp-140h] [ebp-1A0h]
  _DWORD v25[80]; // [esp-140h] [ebp-1A0h]
  _DWORD v26[80]; // [esp-140h] [ebp-1A0h]
  int v27[80]; // [esp-140h] [ebp-1A0h]
  int v28; // [esp-30h] [ebp-90h]
  __int64 v29; // [esp+14h] [ebp-4Ch]
  __int64 v30; // [esp+1Ch] [ebp-44h]
  int v31; // [esp+24h] [ebp-3Ch] BYREF
  void *Block; // [esp+28h] [ebp-38h]
  char *v33; // [esp+2Ch] [ebp-34h]
  int v34; // [esp+30h] [ebp-30h]
  int v35; // [esp+34h] [ebp-2Ch]
  int v36; // [esp+38h] [ebp-28h]
  int v37; // [esp+3Ch] [ebp-24h]
  int v38; // [esp+40h] [ebp-20h]
  char *Str1; // [esp+44h] [ebp-1Ch]
  char *v40; // [esp+48h] [ebp-18h]
  int v41; // [esp+4Ch] [ebp-14h]
  int v42[2]; // [esp+50h] [ebp-10h]
  __int64 v43; // [esp+58h] [ebp-8h] BYREF

  v41 = 0;
  v31 = 0;
  v40 = (char *)sub_10044D14(a1);
  if ( v40 == nullptr )
    return -1;
  Str1 = (char *)sub_10043C5F(a1);
  if ( Str1 == nullptr )
    return -1;
  v37 = sub_10044067(a1);
  if ( v37 != 0 )
    sub_1003D7A0(a1, &v31);
  if ( a4 == 1 && (dword_1051D010 & 0x4000) != 0 )
  {
    v36 = 11;
  }
  else
  {
    v8 = 2;
    if ( a6 != -1 )
      v8 = a6;
    v36 = v8;
  }
  v38 = sub_1004976A(a1);
  qmemcpy(v22, (const void *)a2, sizeof(v22));
  v29 = sub_1004ABF3(
          v22[0],
          SHIDWORD(v22[0]),
          v22[1],
          SHIDWORD(v22[1]),
          v22[2],
          SHIDWORD(v22[2]),
          v22[3],
          SHIDWORD(v22[3]),
          v22[4],
          SHIDWORD(v22[4]),
          v22[5],
          SHIDWORD(v22[5]),
          v22[6]);
  qmemcpy(v23, (const void *)a2, sizeof(v23));
  v30 = sub_1004C249(
          v23[0],
          SHIDWORD(v23[0]),
          v23[1],
          SHIDWORD(v23[1]),
          v23[2],
          SHIDWORD(v23[2]),
          v23[3],
          SHIDWORD(v23[3]),
          v23[4],
          SHIDWORD(v23[4]),
          v23[5],
          SHIDWORD(v23[5]),
          v23[6],
          SHIDWORD(v23[6]),
          v23[7],
          SHIDWORD(v23[7]),
          v23[8],
          SHIDWORD(v23[8]),
          v23[9],
          SHIDWORD(v23[9]),
          v23[10],
          SHIDWORD(v23[10]),
          v23[11],
          SHIDWORD(v23[11]),
          v23[12],
          SHIDWORD(v23[12]),
          v23[13],
          SHIDWORD(v23[13]),
          v23[14],
          SHIDWORD(v23[14]),
          v23[15],
          SHIDWORD(v23[15]),
          v23[16],
          SHIDWORD(v23[16]),
          v23[17],
          SHIDWORD(v23[17]),
          v23[18],
          SHIDWORD(v23[18]),
          v23[19],
          SHIDWORD(v23[19]),
          v23[20],
          SHIDWORD(v23[20]),
          v23[21],
          SHIDWORD(v23[21]),
          v23[22]);
  v9 = sub_10001000(&v43);
  qmemcpy(v24, (const void *)a2, sizeof(v24));
  if ( v9 != 0 )
  {
    v10 = sub_1004ABEA(
            v24[0],
            SHIDWORD(v24[0]),
            v24[1],
            SHIDWORD(v24[1]),
            v24[2],
            SHIDWORD(v24[2]),
            v24[3],
            SHIDWORD(v24[3]),
            v24[4],
            SHIDWORD(v24[4]),
            v24[5],
            SHIDWORD(v24[5]),
            v24[6],
            SHIDWORD(v24[6]),
            v24[7]);
  }
  else
  {
    v10 = sub_1004ABEA(
            v24[0],
            SHIDWORD(v24[0]),
            v24[1],
            SHIDWORD(v24[1]),
            v24[2],
            SHIDWORD(v24[2]),
            v24[3],
            SHIDWORD(v24[3]),
            v24[4],
            SHIDWORD(v24[4]),
            v24[5],
            SHIDWORD(v24[5]),
            v24[6],
            SHIDWORD(v24[6]),
            v24[7]);
    v11 = HIDWORD(v43);
    if ( SHIDWORD(v10) >= SHIDWORD(v43) )
    {
      v12 = v43;
      if ( SHIDWORD(v10) > SHIDWORD(v43) || (unsigned int)v10 > (unsigned int)v43 )
        goto LABEL_16;
    }
  }
  v11 = HIDWORD(v10);
  v12 = v10;
LABEL_16:
  if ( a7 <= 1 )
  {
    v34 = (__PAIR64__(v11, v12) - v29) >> 32;
    v35 = v12 - v29;
    v13 = __PAIR64__(v11, v12) - v29;
  }
  else
  {
    v13 = __PAIR64__(v11, v12) - v30;
    *(_QWORD *)v42 = 0;
    v34 = 0;
    v35 = 0;
  }
  qmemcpy(v25, (const void *)a2, sizeof(v25));
  Block = (void *)sub_10049677(v25[0], v25[1], v25[2], (char *)v25[3]);
  qmemcpy(v26, (const void *)a2, sizeof(v26));
  v33 = (char *)sub_10049610(
                  v26[0],
                  v26[1],
                  v26[2],
                  v26[3],
                  v26[4],
                  v26[5],
                  v26[6],
                  v26[7],
                  v26[8],
                  v26[9],
                  v26[10],
                  v26[11],
                  v26[12],
                  v26[13],
                  v26[14],
                  v26[15],
                  v26[16],
                  v26[17],
                  v26[18],
                  v26[19],
                  v26[20],
                  (char *)v26[21]);
  qmemcpy(v27, (const void *)a2, sizeof(v27));
  v14 = sub_10049682(
          v27[0],
          v27[1],
          v27[2],
          v27[3],
          v27[4],
          v27[5],
          v27[6],
          v27[7],
          v27[8],
          v27[9],
          v27[10],
          v27[11],
          v27[12],
          v27[13],
          v27[14],
          v27[15],
          v27[16],
          v27[17],
          v27[18]);
  v42[0] = v14;
  if ( dword_10551850 == 1 )
  {
    if ( *(_DWORD *)(a2 + 112) != 0 )
    {
      v16 = (char *)Block;
      goto LABEL_29;
    }
    if ( a7 > 1 )
      v15 = v30 + v13;
    else
      v15 = v29 + v13;
    v28 = v14;
    v16 = (char *)Block;
    v41 = sub_1005C5FB(
            v40,
            Str1,
            v36,
            v38,
            v15,
            v35,
            v34,
            (char *)Block,
            v33,
            a3,
            v28,
            -1,
            -1,
            -1,
            (char *)Default,
            -1,
            2,
            v37,
            v31,
            a5,
            *(_DWORD *)(a2 + 124),
            (char *)(a2 + 140));
    if ( dword_10551850 == 1 )
    {
LABEL_29:
      if ( *(int *)(a2 + 112) > 0 )
      {
        v17 = *(_DWORD *)(a2 + 60);
        v18 = *(_DWORD *)(a2 + 56);
        if ( __SPAIR64__(v17, v18) < v43 )
          sub_1005C5FB(
            v40,
            Str1,
            9,
            v38,
            __SPAIR64__(v17, v18),
            0,
            0,
            v16,
            v33,
            (char *)Default,
            v42[0],
            -1,
            -1,
            -1,
            (char *)Default,
            -1,
            2,
            v37,
            v31,
            0,
            0,
            (char *)(a2 + 140));
      }
    }
  }
  else
  {
    v16 = (char *)Block;
  }
  v19 = 7;
  if ( a4 == 1 )
    v19 = 3;
  v20 = sub_1004976A(a1);
  v21 = v33;
  sub_100422AB(a1, v19, v16, v33, v13, SHIDWORD(v13), v20, 0);
  free(v16);
  free(v21);
  return v41;
}
