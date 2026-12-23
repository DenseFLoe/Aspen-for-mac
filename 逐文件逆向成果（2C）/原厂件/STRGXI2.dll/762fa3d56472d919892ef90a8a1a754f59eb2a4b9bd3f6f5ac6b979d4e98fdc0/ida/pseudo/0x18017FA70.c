__int64 __fastcall sub_18017FA70(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v4; // rbp
  _DWORD *v7; // rsi
  __int64 result; // rax
  unsigned __int16 v9; // r15
  unsigned __int16 v10; // r14
  __int64 v11; // rdx
  int v12; // eax
  int v13; // ecx
  _BYTE v14[4]; // [rsp+34h] [rbp-54h] BYREF
  char v15; // [rsp+38h] [rbp-50h] BYREF
  char v16; // [rsp+39h] [rbp-4Fh]
  _BYTE v17[3]; // [rsp+3Dh] [rbp-4Bh]
  _BYTE v18[4]; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v19[4]; // [rsp+44h] [rbp-44h] BYREF
  _BYTE v20[4]; // [rsp+48h] [rbp-40h] BYREF
  _BYTE v21[4]; // [rsp+4Ch] [rbp-3Ch] BYREF

  v4 = 4;
  v7 = sub_180145A10(4u);
  if ( v7 != nullptr )
  {
    result = 0;
    *v7 = 0;
    if ( a2 == 0 )
    {
      *a3 = 0;
      return result;
    }
    v9 = sub_180084010(a1, 8, a2, (__int64)v7, nullptr, 4u);
    if ( v9 != 0 )
      goto LABEL_6;
    v20[0] = 1;
    v9 = sub_180084010(a1, 8, (__int64)v7, (__int64)v18, nullptr, 4u);
    if ( v9 != 0
      || (v16 = 35, v20[1] = 16, (v9 = sub_180084010(a1, 8, (__int64)v18, (__int64)v19, nullptr, 4u)) != 0)
      || (v20[2] = 25, (v9 = sub_180084010(a1, 8, (__int64)v19, (__int64)&v15, nullptr, 4u)) != 0)
      || (v20[3] = 121, (v9 = sub_180084010(a1, 8, (__int64)v20, (__int64)v14, nullptr, 4u)) != 0) )
    {
LABEL_6:
      free(v7);
      *a3 = 0;
      return v9;
    }
    v16 = 51;
    v10 = sub_180084010(a1, 8, (__int64)v20, (__int64)v21, nullptr, 4u);
    if ( v10 != 0 )
    {
      free(v7);
      *a3 = 0;
      return v10;
    }
    free(v7);
    v11 = 0;
    do
    {
      ++a3;
      v12 = (unsigned __int8)v18[v11 + 2] << 8;
      v13 = (unsigned __int8)v18[v11] << 24;
      v11 += 4;
      *(a3 - 1) = (unsigned __int8)v17[v11 + 2] + ((unsigned __int8)v17[v11] << 16) + v12 + v13;
      --v4;
    }
    while ( v4 != 0 );
  }
  else
  {
    *a3 = 0;
  }
  return 0;
}
