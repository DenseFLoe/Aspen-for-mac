__int64 __fastcall sub_180130960(__int64 a1)
{
  int v1; // r11d
  int v2; // edx
  unsigned __int8 v3; // di
  int v4; // r8d
  __int64 i; // r10
  int v7; // r9d
  int v8; // r9d
  int v9; // r8d
  __int64 j; // r9
  int v11; // ecx
  int v12; // ecx
  int v13; // r11d
  unsigned __int8 v14; // r9
  unsigned __int8 v15; // r10
  __int64 v16; // r8
  int v17; // ecx
  int v18; // ecx
  __int64 result; // rax
  int v20; // edx

  LOBYTE(v1) = *(_BYTE *)(a1 + 6);
  LOBYTE(v2) = 6;
  v3 = *(_BYTE *)(a1 + 7);
  LOBYTE(v4) = 6;
  for ( i = 6; i != 0; --i )
  {
    v7 = (unsigned __int8)v1 + (unsigned __int8)v4;
    if ( (((_BYTE)v1 + (_BYTE)v4) & 1) == 0 )
      v7 ^= 0xBAu;
    v8 = v7 >> 1;
    LOBYTE(v1) = v8 ^ v1;
    v9 = v3 + (unsigned __int8)v8;
    if ( ((v3 + (_BYTE)v8) & 1) == 0 )
      v9 += 294;
    v4 = v9 >> 1;
    v3 = v4;
  }
  for ( j = 6; j != 0; *(_BYTE *)(j + a1) = v4 - v1 )
  {
    --j;
    v11 = v3 + (unsigned __int8)v4;
    if ( ((v3 + (_BYTE)v4) & 1) == 0 )
      v11 ^= 0xE4u;
    v12 = v11 >> 1;
    v3 ^= v12;
    v4 = (unsigned __int8)v1 + (unsigned __int8)v12;
    if ( (((_BYTE)v1 + (_BYTE)v12) & 1) == 0 )
      v4 += 328;
    v13 = v4;
    LOBYTE(v4) = *(_BYTE *)(j + a1);
    v1 = v13 >> 1;
  }
  v14 = *(_BYTE *)(a1 + 6);
  v15 = *(_BYTE *)(a1 + 7);
  v16 = 0;
  do
  {
    v17 = v14 + (unsigned __int8)v2;
    if ( ((v14 + (_BYTE)v2) & 1) == 0 )
      v17 ^= 0xBAu;
    v18 = v17 >> 1;
    result = v15;
    v14 ^= v18;
    v20 = v15 + (unsigned __int8)v18;
    if ( (v20 & 1) == 0 )
      v20 += 294;
    v2 = v20 >> 1;
    *(_BYTE *)(++v16 + a1 - 1) ^= v2;
    v15 = v2;
  }
  while ( v16 < 6 );
  return result;
}
