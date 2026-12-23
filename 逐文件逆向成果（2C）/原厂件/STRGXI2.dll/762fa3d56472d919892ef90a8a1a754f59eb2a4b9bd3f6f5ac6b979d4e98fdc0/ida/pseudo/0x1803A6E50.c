void __fastcall _mtold12(char *a1, int a2, __int64 *a3)
{
  int v4; // edi
  __int16 v6; // bx
  unsigned int v7; // r11d
  unsigned int v8; // r8d
  int v9; // r9d
  int v10; // r14d
  int v11; // r9d
  unsigned int v12; // ecx
  unsigned int v13; // r8d
  int v14; // eax
  int v15; // r9d
  unsigned int v16; // ecx
  unsigned int v17; // esi
  unsigned int v18; // eax
  int v19; // ecx
  int v20; // ecx
  unsigned int v21; // r11d
  int v22; // eax
  unsigned int v23; // ecx
  unsigned int v24; // eax
  int v25; // ecx
  unsigned int v26; // r8d
  int v27; // ecx
  unsigned int v28; // r9d
  int v29; // edx
  unsigned int v30; // r9d
  unsigned int v31; // r8d
  unsigned int v32; // ecx
  __int64 v33; // [rsp+0h] [rbp-28h]

  *(_DWORD *)a3 = 0;
  *((_DWORD *)a3 + 1) = 0;
  *((_DWORD *)a3 + 2) = 0;
  v4 = a2;
  v6 = 16462;
  if ( a2 != 0 )
  {
    v7 = 0;
    v8 = 0;
    v9 = 0;
    do
    {
      v10 = *((_DWORD *)a3 + 2);
      v33 = *a3;
      v11 = 2 * ((v8 >> 31) | (2 * v9));
      v12 = (v7 >> 31) | (2 * v8);
      v13 = ((2 * v7) >> 31) | (2 * v12);
      v14 = 0;
      v15 = (v12 >> 31) | v11;
      v16 = *a3;
      *(_DWORD *)a3 = 4 * v7;
      v17 = 4 * v7 + v16;
      *((_DWORD *)a3 + 1) = v13;
      *((_DWORD *)a3 + 2) = v15;
      if ( v17 < 4 * v7 || v17 < v16 )
        v14 = 1;
      *(_DWORD *)a3 = v17;
      if ( v14 != 0 )
      {
        v18 = v13++;
        v19 = 0;
        if ( v13 < v18 || v13 == 0 )
          v19 = 1;
        *((_DWORD *)a3 + 1) = v13;
        if ( v19 != 0 )
          *((_DWORD *)a3 + 2) = ++v15;
      }
      v20 = 0;
      v21 = v13 + HIDWORD(v33);
      if ( v13 + HIDWORD(v33) < v13 || v21 < HIDWORD(v33) )
        v20 = 1;
      *((_DWORD *)a3 + 1) = v21;
      if ( v20 != 0 )
        *((_DWORD *)a3 + 2) = ++v15;
      v9 = (v21 >> 31) | (2 * (v10 + v15));
      *(_DWORD *)a3 = 2 * v17;
      *((_DWORD *)a3 + 2) = v9;
      v8 = (v17 >> 31) | (2 * v21);
      v22 = 0;
      *((_DWORD *)a3 + 1) = v8;
      v23 = *a1;
      v7 = 2 * v17 + v23;
      if ( v7 < 2 * v17 || v7 < v23 )
        v22 = 1;
      *(_DWORD *)a3 = v7;
      if ( v22 != 0 )
      {
        v24 = v8++;
        v25 = 0;
        if ( v8 < v24 || v8 == 0 )
          v25 = 1;
        *((_DWORD *)a3 + 1) = v8;
        if ( v25 != 0 )
          *((_DWORD *)a3 + 2) = ++v9;
      }
      ++a1;
      *((_DWORD *)a3 + 1) = v8;
      *((_DWORD *)a3 + 2) = v9;
      --v4;
    }
    while ( v4 != 0 );
  }
  if ( *((_DWORD *)a3 + 2) == 0 )
  {
    v26 = *((_DWORD *)a3 + 1);
    do
    {
      v27 = HIWORD(*(_DWORD *)a3);
      v28 = HIWORD(v26);
      *(_DWORD *)a3 <<= 16;
      v26 = (v26 << 16) | v27;
      v6 -= 16;
    }
    while ( v28 == 0 );
    *((_DWORD *)a3 + 1) = v26;
    *((_DWORD *)a3 + 2) = v28;
  }
  v29 = *((_DWORD *)a3 + 2);
  if ( (v29 & 0x8000) == 0 )
  {
    v30 = *(_DWORD *)a3;
    v31 = *((_DWORD *)a3 + 1);
    do
    {
      v32 = v31 >> 31;
      v31 = (v30 >> 31) | (2 * v31);
      v29 = v32 | (2 * v29);
      --v6;
      v30 *= 2;
    }
    while ( (v29 & 0x8000) == 0 );
    *(_DWORD *)a3 = v30;
    *((_DWORD *)a3 + 1) = v31;
    *((_DWORD *)a3 + 2) = v29;
  }
  *((_WORD *)a3 + 5) = v6;
}
