int __cdecl sub_101A86B0(_DWORD *a1, int a2, unsigned int *a3)
{
  _DWORD *v4; // esi
  unsigned int v5; // ebx
  char *v6; // edi
  unsigned int v7; // ecx
  int v8; // eax
  int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // edx
  int v12; // eax
  int v13; // ecx
  unsigned int v14; // ebx
  _DWORD *v15; // edi
  unsigned int v16; // ecx
  int v17; // eax
  int v18; // ecx
  int *v19; // eax
  int v20; // edx
  unsigned int v21; // edx
  unsigned int v22; // esi
  int v23; // ecx
  int v24; // edx
  unsigned int v25; // ebx
  _DWORD *v26; // edi
  unsigned int v27; // ecx
  int v28; // eax
  int v29; // ecx
  int v30; // eax
  _DWORD *v31; // esi
  unsigned int v32; // ecx
  unsigned int v33; // edx
  int v34; // eax
  int v35; // ecx
  int v36; // edx
  int v37; // eax
  int v38; // ecx
  unsigned int v39; // edx
  int v40; // eax
  int v41; // ecx

  if ( a1 == nullptr || a3 == nullptr )
    return -1;
  if ( a2 == 128 )
  {
    a3[60] = 10;
  }
  else
  {
    if ( a2 != 192 && a2 != 256 )
      return -2;
    a3[60] = 2 * (a2 != 192) + 12;
  }
  *a3 = __ROL4__(*a1, 8) & 0xFF00FF | __ROR4__(*a1, 8) & 0xFF00FF00;
  v4 = a3 + 1;
  a3[1] = __ROL4__(a1[1], 8) & 0xFF00FF | __ROR4__(a1[1], 8) & 0xFF00FF00;
  a3[2] = __ROL4__(a1[2], 8) & 0xFF00FF | __ROR4__(a1[2], 8) & 0xFF00FF00;
  v5 = __ROL4__(a1[3], 8) & 0xFF00FF | __ROR4__(a1[3], 8) & 0xFF00FF00;
  a3[3] = v5;
  if ( a2 == 128 )
  {
    v6 = (char *)&unk_103AEE24;
    v7 = *a3
       ^ dword_103ACD20[(unsigned __int8)v5]
       & 0xFF00
       ^ LOBYTE(dword_103AD120[HIBYTE(v5)])
       ^ dword_103AD920[BYTE1(v5)]
       & 0xFF0000
       ^ (dword_103AD520[BYTE2(v5)]
        ^ 0x1000000)
       & 0xFF000000;
    v8 = v7 ^ *v4;
    a3[4] = v7;
    v9 = v8 ^ a3[2];
    a3[5] = v8;
    a3[6] = v9;
    a3[7] = v9 ^ v5;
    do
    {
      v10 = v4[6];
      v4 += 4;
      v6 += 4;
      v11 = *((_DWORD *)v6 - 1)
          ^ *(v4 - 1)
          ^ dword_103ACD20[(unsigned __int8)v10]
          & 0xFF00
          ^ LOBYTE(dword_103AD120[HIBYTE(v10)])
          ^ dword_103AD520[BYTE2(v10)]
          & 0xFF000000
          ^ dword_103AD920[BYTE1(v10)]
          & 0xFF0000;
      v4[3] = v11;
      v12 = v11 ^ *v4;
      v4[4] = v12;
      v13 = v12 ^ v4[1];
      v4[5] = v13;
      v4[6] = v13 ^ v4[2];
    }
    while ( v6 != "crypto\\cms\\cms_enc.c" );
    return 0;
  }
  else
  {
    a3[4] = __ROL4__(a1[4], 8) & 0xFF00FF | __ROR4__(a1[4], 8) & 0xFF00FF00;
    v14 = __ROL4__(a1[5], 8) & 0xFF00FF | __ROR4__(a1[5], 8) & 0xFF00FF00;
    a3[5] = v14;
    if ( a2 == 192 )
    {
      v15 = &unk_103AEE24;
      v16 = *a3
          ^ dword_103ACD20[(unsigned __int8)v14]
          & 0xFF00
          ^ LOBYTE(dword_103AD120[HIBYTE(v14)])
          ^ dword_103AD920[BYTE1(v14)]
          & 0xFF0000
          ^ (dword_103AD520[BYTE2(v14)]
           ^ 0x1000000)
          & 0xFF000000;
      v17 = v16 ^ *v4;
      a3[6] = v16;
      v18 = v17 ^ a3[2];
      a3[7] = v17;
      a3[9] = v18 ^ a3[3];
      a3[8] = v18;
      v19 = (int *)(a3 + 10);
      do
      {
        v20 = *(v19 - 1) ^ *(v19 - 6);
        v19[1] = v20 ^ *(v19 - 5);
        *v19 = v20;
        v21 = v19[1];
        v19 += 6;
        v22 = *v15++
            ^ *(v19 - 10)
            ^ dword_103ACD20[(unsigned __int8)v21]
            & 0xFF00
            ^ LOBYTE(dword_103AD120[HIBYTE(v21)])
            ^ dword_103AD520[BYTE2(v21)]
            & 0xFF000000
            ^ dword_103AD920[BYTE1(v21)]
            & 0xFF0000;
        *(v19 - 4) = v22;
        v23 = v22 ^ *(v19 - 9);
        *(v19 - 3) = v23;
        v24 = v23 ^ *(v19 - 8);
        *(v19 - 2) = v24;
        *(v19 - 1) = v24 ^ *(v19 - 7);
      }
      while ( v15 != (_DWORD *)&unk_103AEE40 );
      return 0;
    }
    else
    {
      a3[6] = __ROL4__(a1[6], 8) & 0xFF00FF | __ROR4__(a1[6], 8) & 0xFF00FF00;
      v25 = __ROL4__(a1[7], 8) & 0xFF00FF | __ROR4__(a1[7], 8) & 0xFF00FF00;
      a3[7] = v25;
      v26 = &unk_103AEE24;
      v27 = *a3
          ^ dword_103ACD20[(unsigned __int8)v25]
          & 0xFF00
          ^ LOBYTE(dword_103AD120[HIBYTE(v25)])
          ^ dword_103AD920[BYTE1(v25)]
          & 0xFF0000
          ^ (dword_103AD520[BYTE2(v25)]
           ^ 0x1000000)
          & 0xFF000000;
      v28 = v27 ^ *v4;
      a3[8] = v27;
      v29 = v28 ^ a3[2];
      a3[9] = v28;
      v30 = v29 ^ a3[3];
      a3[10] = v29;
      a3[11] = v30;
      v31 = a3 + 12;
      do
      {
        v32 = *(v31 - 1);
        v31 += 8;
        ++v26;
        v33 = dword_103AD520[HIBYTE(v32)]
            & 0xFF000000
            ^ dword_103ACD20[BYTE1(v32)]
            & 0xFF00
            ^ dword_103AD920[BYTE2(v32)]
            & 0xFF0000;
        v34 = (unsigned __int8)v32;
        v35 = *(v31 - 14);
        v36 = *(v31 - 16) ^ LOBYTE(dword_103AD120[v34]) ^ v33;
        v37 = v36 ^ *(v31 - 15);
        *(v31 - 7) = v37;
        v38 = v37 ^ v35;
        *(v31 - 5) = v38 ^ *(v31 - 13);
        *(v31 - 8) = v36;
        *(v31 - 6) = v38;
        v39 = *(v26 - 1)
            ^ *(v31 - 12)
            ^ dword_103ACD20[(unsigned __int8)*(v31 - 5)]
            & 0xFF00
            ^ LOBYTE(dword_103AD120[HIBYTE(*(v31 - 5))])
            ^ dword_103AD520[(unsigned __int8)BYTE2(*(v31 - 5))]
            & 0xFF000000
            ^ dword_103AD920[(unsigned __int8)BYTE1(*(v31 - 5))]
            & 0xFF0000;
        *(v31 - 4) = v39;
        v40 = v39 ^ *(v31 - 11);
        *(v31 - 3) = v40;
        v41 = v40 ^ *(v31 - 10);
        *(v31 - 2) = v41;
        *(v31 - 1) = v41 ^ *(v31 - 9);
      }
      while ( v26 != (_DWORD *)&unk_103AEE3C );
      return 0;
    }
  }
}
