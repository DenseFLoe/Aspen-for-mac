__int64 __fastcall sub_1800846B0(char a1, unsigned int a2)
{
  unsigned int v4; // r9d
  unsigned int v5; // r8d
  unsigned int v6; // r10d
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  __int64 i; // r11
  unsigned int v11; // ecx
  __int64 j; // r11
  int v13; // edx
  __int64 k; // rdx
  unsigned int v15; // ecx
  unsigned int v16; // r10d
  unsigned int v17; // ecx
  unsigned int v18; // r8d
  __int64 m; // rdx
  unsigned int v20; // ecx
  unsigned int v21; // r10d
  int v22; // eax
  unsigned int v23; // ecx
  unsigned int v24; // r9d
  unsigned int v25; // r8d
  int v26; // eax
  _BYTE v28[176]; // [rsp+20h] [rbp-E8h] BYREF
  _WORD v29[8]; // [rsp+D0h] [rbp-38h] BYREF

  if ( a1 >= 0 )
  {
    *(_DWORD *)v29 = 967988777;
    *(_DWORD *)&v29[2] = -2014589280;
    *(_DWORD *)&v29[4] = -76106670;
    v29[6] = -27636;
    qmemcpy(&v29[7], "7q", sizeof(_WORD));
    sub_1800FFA20(v28, v29);
    *(_DWORD *)v29 = a2;
    memset(&v29[2], (unsigned __int8)a1, 0xCu);
    sub_1800FFB70(v28, v29);
    sub_1800FFA20(v28, v29);
    return LOBYTE(v29[0]) | ((HIBYTE(v29[0]) | (v29[1] << 8)) << 8);
  }
  else
  {
    v4 = 0;
    v5 = ((a2 << 16) | a2 & 0xFF00) << 8;
    v6 = (HIWORD(a2) | a2 & 0xFF0000) >> 8;
    v7 = a1 & 0xF;
    if ( v7 != 0 )
    {
      v8 = v7 - 1;
      if ( v8 != 0 )
      {
        v9 = v8 - 1;
        if ( v9 != 0 )
        {
          if ( v9 == 1 )
          {
            for ( i = 32; i != 0; --i )
            {
              v4 = (v4 >> 1) | (((v5 ^ (32 * (v5 ^ (v6 << 11)))) & 0xFFFF0000) << 15);
              v11 = v6 ^ ((v5 ^ (v5 >> 18)) >> 7);
              v6 >>= 1;
              v5 = (v5 >> 1) | (v11 << 31);
            }
          }
        }
        else
        {
          for ( j = 32; j != 0; --j )
          {
            v13 = (v6 & 1) << 31;
            v6 >>= 1;
            v4 = (v4 >> 1) | (v13 ^ (v5 << 12)) & 0x80000000;
            v5 = (v5 >> 1) | v13 ^ ((v5 ^ (v5 >> 15)) >> 8 << 31);
          }
        }
      }
      else
      {
        for ( k = 16; k != 0; --k )
        {
          v15 = v6 ^ ((v5 ^ (v5 >> 8)) >> 12);
          v16 = v6 >> 1;
          v17 = (v5 >> 1) | (v15 << 31);
          v4 = (((v4 >> 1) | ((v5 & 0xFFFF0000) << 15)) >> 1) | ((v17 & 0xFFFF0000) << 15);
          v18 = v16 ^ ((v17 ^ (v17 >> 8)) >> 12);
          v6 = v16 >> 1;
          v5 = (v17 >> 1) | (v18 << 31);
        }
      }
    }
    else
    {
      for ( m = 16; m != 0; --m )
      {
        v20 = v6;
        v21 = v6 >> 1;
        v22 = ((v5 & 0x2000) != 0) << 31;
        v23 = (v5 >> 1) | v22 ^ (v20 << 31);
        v24 = (v22 | (v4 >> 1)) >> 1;
        v25 = v21 << 31;
        v6 = v21 >> 1;
        v26 = ((v23 & 0x2000) != 0) << 31;
        v4 = v26 | v24;
        v5 = (v23 >> 1) | v26 ^ v25;
      }
    }
    return v4 & 0xFFFF0000 | ((unsigned __int8)v4 << 8) | BYTE1(v4);
  }
}
