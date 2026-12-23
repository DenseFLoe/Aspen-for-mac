__int64 __fastcall sub_18002F5C0(__int64 a1, char *a2, int a3)
{
  __int64 result; // rax
  unsigned int v4; // r15d
  int v5; // r14d
  __int64 v8; // rsi
  int v9; // edi
  int v10; // ebp
  unsigned __int8 v11; // bl
  unsigned __int8 v12; // r8
  unsigned __int8 v13; // r9
  unsigned __int8 v14; // r10
  unsigned __int8 v15; // r11
  __int64 v16; // rcx
  char v17; // dl
  char v18; // al
  int v19; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int8 v20; // [rsp+24h] [rbp-44h]

  result = 0;
  v4 = 0;
  v5 = a3;
  v19 = 0;
  v20 = 0;
  v8 = 0;
  if ( a3 > 0 )
  {
    do
    {
      v9 = v5;
      if ( v5 > 5 )
        v9 = 5;
      v10 = (8 * v9 + 4) / 5;
      memmove(&v19, a2, v9);
      a2 += v9;
      v5 -= v9;
      if ( v10 > 0 )
      {
        v11 = v20;
        v12 = HIBYTE(v19);
        v13 = BYTE2(v19);
        v14 = BYTE1(v19);
        v15 = v19;
        v16 = (unsigned int)v10;
        v4 += v10;
        do
        {
          *(_BYTE *)(++v8 + a1 - 1) = off_180491660[v15 & 0x1F];
          v15 = (8 * v14) | (v15 >> 5);
          v17 = 8 * v11;
          v11 >>= 5;
          v14 = (8 * v13) | (v14 >> 5);
          v18 = 8 * v12;
          v12 = v17 | (v12 >> 5);
          v13 = v18 | (v13 >> 5);
          --v16;
        }
        while ( v16 != 0 );
        HIBYTE(v19) = v12;
        BYTE2(v19) = v13;
        BYTE1(v19) = v14;
        LOBYTE(v19) = v15;
        v20 = v11;
      }
    }
    while ( v5 > 0 );
    return v4;
  }
  return result;
}
