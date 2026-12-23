int __cdecl sub_100F3EE0(int a1)
{
  unsigned __int8 v1; // dl
  unsigned __int8 v2; // bl
  int v3; // eax
  int v4; // ecx
  int v5; // edi
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  unsigned __int8 v11; // bl
  unsigned __int8 v12; // dl
  int v13; // ecx
  int result; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax

  v1 = *(_BYTE *)(a1 + 6);
  v2 = *(_BYTE *)(a1 + 7);
  LOBYTE(v3) = 6;
  v4 = 6;
  v5 = 6;
  do
  {
    v6 = v1 + (unsigned __int8)v3;
    if ( (v6 & 1) == 0 )
      v6 ^= 0xBAu;
    v7 = v6 >> 1;
    v1 ^= v7;
    v8 = v2 + (unsigned __int8)v7;
    if ( (v8 & 1) == 0 )
      v8 += 294;
    v3 = v8 >> 1;
    --v4;
    v2 = v3;
  }
  while ( v4 != 0 );
  do
  {
    v9 = v2 + (unsigned __int8)v3;
    --v5;
    if ( (v9 & 1) == 0 )
      v9 ^= 0xE4u;
    v10 = v9 >> 1;
    v2 ^= v10;
    v3 = v1 + (unsigned __int8)v10;
    if ( (v3 & 1) == 0 )
      v3 += 328;
    v1 = v3 >> 1;
    LOBYTE(v3) = *(_BYTE *)(v5 + a1);
    *(_BYTE *)(v5 + a1) = v3 - v1;
  }
  while ( v5 != 0 );
  v11 = *(_BYTE *)(a1 + 6);
  v12 = *(_BYTE *)(a1 + 7);
  v13 = 0;
  LOBYTE(result) = 6;
  do
  {
    v15 = v11 + (unsigned __int8)result;
    if ( (v15 & 1) == 0 )
      v15 ^= 0xBAu;
    v16 = v15 >> 1;
    v11 ^= v16;
    v17 = v12 + (unsigned __int8)v16;
    if ( (v17 & 1) == 0 )
      v17 += 294;
    result = v17 >> 1;
    *(_BYTE *)(v13 + a1) ^= result;
    ++v13;
    v12 = result;
  }
  while ( v13 < 6 );
  return result;
}
