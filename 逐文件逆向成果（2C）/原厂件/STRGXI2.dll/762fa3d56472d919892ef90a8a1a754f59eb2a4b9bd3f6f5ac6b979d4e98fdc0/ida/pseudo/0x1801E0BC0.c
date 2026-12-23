__int64 __fastcall sub_1801E0BC0(__int64 *a1, int a2)
{
  __int64 v5; // rax
  char v6; // al
  char j; // dl
  int v8; // r8d
  __int64 v9; // rcx
  __int64 v10; // r9
  int v11; // ebx
  __int64 v12; // r10
  int v13; // ecx
  __int64 v14; // rax
  char *i; // r11
  __int64 v16; // r9
  __int64 v17; // rax
  _BYTE *v18; // r10
  _BYTE *v19; // r11
  int v20; // edi
  __int64 v21; // rsi
  char m; // dl
  int v23; // ecx
  __int64 k; // rax
  __int64 v25; // r9
  __int64 v26; // rax
  char v27; // al
  __int64 v28; // [rsp+20h] [rbp-50h]
  __int64 v29; // [rsp+28h] [rbp-48h]
  __int64 v30; // [rsp+30h] [rbp-40h]
  __int64 v31; // [rsp+38h] [rbp-38h] BYREF
  __int64 v32; // [rsp+40h] [rbp-30h]
  char v33; // [rsp+48h] [rbp-28h]

  if ( a2 == 1 )
  {
    if ( dword_180559EC0 == 1 )
      return 0;
LABEL_5:
    if ( a1 == nullptr )
      return 805;
    v29 = 0;
    v30 = 0;
    v28 = 0;
    v31 = *a1;
    v5 = a1[1];
    v33 = 49;
    v32 = v5;
    sub_1801AFD40((char *)&v31, 0x11u, (__int64)&v31, 18);
    LODWORD(v29) = dword_1804DC324;
    if ( (v31 & 0x10000000000LL) != 0 )
    {
      v6 = byte_1804DC329;
      j = byte_1804DC328[0];
    }
    else
    {
      v6 = byte_1804DC328[0];
      j = byte_1804DC329;
    }
    BYTE4(v29) = v6;
    *(_WORD *)((char *)&v29 + 5) = word_1804DC32C;
    v8 = 9;
    LOBYTE(v28) = j;
    HIBYTE(v29) = byte_1804DC32E;
    v9 = 9;
    LOBYTE(v30) = byte_1804DC32F;
    v10 = BYTE4(v31) & 3;
    if ( (v31 & 0x300000000LL) != 0 )
    {
      v9 = 10;
      BYTE1(v30) = byte_1804DC330[0];
      v8 = 10;
      if ( v10 == 1 )
      {
        BYTE1(v28) = byte_1804DC331;
        goto LABEL_31;
      }
    }
    else
    {
      BYTE1(v28) = byte_1804DC330[0];
    }
    ++v9;
    ++v8;
    *((_BYTE *)&v28 + v9 + 7) = byte_1804DC331;
    if ( v10 == 2 )
    {
      BYTE1(v28) = byte_1804DC332;
      goto LABEL_14;
    }
LABEL_31:
    ++v9;
    ++v8;
    *((_BYTE *)&v28 + v9 + 7) = byte_1804DC332;
    if ( v10 == 3 )
    {
      BYTE1(v28) = byte_1804DC333;
      goto LABEL_15;
    }
LABEL_14:
    ++v8;
    *((_BYTE *)&v29 + v9) = byte_1804DC333;
LABEL_15:
    v11 = 0;
    *(_DWORD *)((char *)&v28 + 2) = dword_1804DC334;
    HIWORD(v28) = word_1804DC338;
    v12 = 0;
    while ( 1 )
    {
      v13 = 0;
      v14 = 0;
      for ( i = (char *)&v31 + v12; j == 88; ++v13 )
        j = *((_BYTE *)&v28 + ++v14);
      if ( (*((_BYTE *)&v31 + v12) & 7) != 0 )
      {
        v16 = *((_BYTE *)&v31 + v12) & 7;
        do
        {
          ++v14;
          ++v13;
          if ( v14 >= 8 )
          {
            v13 = 0;
            v14 = 0;
          }
          for ( j = *((_BYTE *)&v28 + v14); j == 88; j = *((_BYTE *)&v28 + v14) )
          {
            ++v14;
            ++v13;
            if ( v14 >= 8 )
            {
              v13 = 0;
              v14 = 0;
            }
          }
          --v16;
        }
        while ( v16 != 0 );
      }
      ++v12;
      i[v8 - 16] = j;
      *((_BYTE *)&v28 + v13) = 88;
      if ( v12 >= 4 )
        break;
      j = v28;
    }
    v31 = *a1;
    v17 = a1[1];
    v33 = 50;
    v32 = v17;
    sub_1801AFD40((char *)&v31, 0x11u, (__int64)&v31, 18);
    v18 = byte_180559ED0;
    v19 = byte_180559EE0;
    v20 = 0;
    v21 = 0;
    do
    {
      m = v29;
      v23 = 0;
      for ( k = 0; m == 88; ++v23 )
        m = *((_BYTE *)&v29 + ++k);
      if ( (*((_BYTE *)&v31 + v21) & 0xF) != 0 )
      {
        v25 = *((_BYTE *)&v31 + v21) & 0xF;
        do
        {
          ++k;
          ++v23;
          if ( k >= 16 )
          {
            v23 = 0;
            k = 0;
          }
          for ( m = *((_BYTE *)&v29 + k); m == 88; m = *((_BYTE *)&v29 + k) )
          {
            ++k;
            ++v23;
            if ( k >= 16 )
            {
              v23 = 0;
              k = 0;
            }
          }
          --v25;
        }
        while ( v25 != 0 );
      }
      ++v20;
      if ( a2 == 1 )
        *v19 = m;
      else
        *v18 = m;
      ++v21;
      ++v19;
      ++v18;
      *((_BYTE *)&v29 + v23) = 88;
    }
    while ( v21 < 15 );
    v26 = 0;
    while ( *((_BYTE *)&v29 + v26) == 88 )
    {
      ++v26;
      ++v11;
      if ( v26 >= 16 )
        goto LABEL_56;
    }
    v27 = *((_BYTE *)&v29 + v11);
    if ( a2 == 1 )
    {
      byte_180559EE0[v20] = v27;
      dword_180559EC0 = 1;
      return 0;
    }
    byte_180559ED0[v20] = v27;
LABEL_56:
    if ( a2 == 1 )
      dword_180559EC0 = 1;
    else
      dword_180559EBC = 1;
    return 0;
  }
  if ( dword_180559EBC != 1 )
    goto LABEL_5;
  return 0;
}
