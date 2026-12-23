__int64 __fastcall sub_180067690(int a1, unsigned int a2)
{
  int v2; // ebp
  int *v3; // rdi
  int v5; // ebx
  __int64 result; // rax
  int v7; // eax
  int *v8; // rcx
  __int64 i; // rdx
  int v10; // eax
  int v11; // ebx
  bool v12; // zf
  int v13; // eax
  __time64_t v14; // rbx
  __time64_t v15; // rbx
  int j; // ebx
  __time64_t v17; // rax
  DWORD v18; // edx
  int v19; // edx
  int v20; // ebx
  int *v21; // rsi
  int v22; // r9d
  unsigned int *k; // rbx
  unsigned int v24; // r9d
  int v25[4]; // [rsp+50h] [rbp-628h] BYREF
  _BYTE Src[208]; // [rsp+60h] [rbp-618h] BYREF
  unsigned __int8 v27[1296]; // [rsp+130h] [rbp-548h] BYREF

  v2 = 0;
  v3 = (int *)qword_1804FC650[a1];
  v5 = 0;
  if ( (unsigned int)v3[29] > 1 )
    return 0;
  v7 = v3[2800];
  if ( v7 > 0 )
  {
    v8 = v3 + 65;
    for ( i = (unsigned int)v7; i != 0; --i )
    {
      v10 = v8[11];
      v5 |= *v8++ | v10;
    }
  }
  if ( (v5 & 0x80u) != 0 )
    v5 ^= 0x80u;
  sub_18000BA70((__int64)Src);
  if ( v5 != 0 )
  {
    if ( v3[19] < 11 && (v5 & 4) != 0 )
    {
      v11 = v5 ^ 4;
      v25[0] = 0;
      if ( v11 != 0 )
      {
        result = sub_18000F130(v11, Src, v25, a2);
        if ( (_DWORD)result != 0 && (_DWORD)result != 147 && (_DWORD)result != 151 )
          return result;
      }
      v12 = (unsigned int)sub_18000FF90((__int64)Src) == 0;
      v13 = v25[0];
      if ( v12 )
      {
        v13 = v25[0] | 4;
        v25[0] |= 4u;
      }
      if ( v13 == 0 )
        return 151;
    }
    else
    {
      result = sub_18000F130(v5, Src, v25, a2);
      if ( (_DWORD)result != 0 )
        return result;
    }
  }
  v14 = j__time64(nullptr);
  v15 = v14 - sub_18000F8C0();
  if ( v15 >= (int)sub_18000F8E0() )
  {
    for ( j = 0; (unsigned int)sub_180010370() == 0; v27[0] = 0 )
    {
      sub_18000F820(v27, j);
      sub_18000F8B0(1);
      ++j;
    }
    sub_18000F820((unsigned __int8 *)&unk_1804FC621, j);
    v17 = j__time64(nullptr);
    sub_18000F8D0(v17);
  }
  if ( (unsigned int)sub_18000F7D0() == 1 )
    sub_18000F7E0((__int64)v27, v3[30]);
  v18 = v3[31];
  if ( v18 + 1 > 1 && (unsigned int)sub_180010390((__int64)Src, v18) != 0 )
    v3[31] = -1;
  v19 = v3[32];
  if ( (unsigned int)(v19 + 1) > 1 && (unsigned int)sub_180010540((__int64)Src, v19) != 0 )
    v3[32] = -1;
  v20 = 0;
  if ( v3[2800] > 0 )
  {
    v21 = v3 + 76;
    do
    {
      v22 = *(v21 - 11);
      if ( v22 != 0 && (unsigned int)sub_18000D5B0(Src, 0, (char *)v3 + 17 * v20 + 348, v22, a2) == 0 )
        return 0;
      if ( *v21 != 0 && (unsigned int)sub_18000D5B0(Src, 0, (char *)v3 + 17 * v20 + 535, *v21, a2) == 0 )
        return 0;
      ++v20;
      ++v21;
    }
    while ( v20 < v3[2800] );
  }
  if ( v3[2800] > 0 )
  {
    for ( k = (unsigned int *)(v3 + 76); ; ++k )
    {
      v24 = *(k - 11);
      if ( v24 != 0
        && (unsigned int)sub_1800108C0(
                           Src,
                           0,
                           (char *)v3 + 17 * v2 + 348,
                           v24,
                           v3 + 30,
                           v3 + 31,
                           (__int64)(v3 + 32),
                           (__int64)(v3 + 33),
                           a2) == 0 )
      {
        break;
      }
      if ( *k != 0
        && (unsigned int)sub_1800108C0(
                           Src,
                           0,
                           (char *)v3 + 17 * v2 + 535,
                           *k,
                           v3 + 30,
                           v3 + 31,
                           (__int64)(v3 + 32),
                           (__int64)(v3 + 33),
                           a2) == 0 )
      {
        break;
      }
      if ( ++v2 >= v3[2800] )
        return 1;
    }
    return 0;
  }
  return 1;
}
