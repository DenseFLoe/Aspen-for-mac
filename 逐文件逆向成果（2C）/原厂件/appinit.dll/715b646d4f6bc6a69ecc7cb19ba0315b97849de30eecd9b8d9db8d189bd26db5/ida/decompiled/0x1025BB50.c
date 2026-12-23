int __cdecl sub_1025BB50(_DWORD *a1, int a2)
{
  unsigned int v2; // esi
  int v3; // edx
  int v4; // ecx
  _DWORD *v5; // eax
  unsigned int v6; // edx
  int v7; // ecx
  int v8; // ecx
  int v9; // edi
  int v10; // ebx
  int v11; // esi
  int v12; // eax
  int v13; // edx
  unsigned int v14; // edi
  int v15; // edx
  int v16; // edx
  int v17; // esi
  int v18; // edx
  int v19; // edx
  int v20; // edx
  int v21; // esi
  int v22; // edx
  int v23; // ecx
  int v24; // eax
  int result; // eax
  _DWORD v26[94]; // [esp+0h] [ebp-18Ch] BYREF
  int v27; // [esp+178h] [ebp-14h]
  int v28; // [esp+17Ch] [ebp-10h]
  int v29; // [esp+180h] [ebp-Ch]
  int v30; // [esp+184h] [ebp-8h]
  int v31; // [esp+188h] [ebp-4h]

  v2 = 0;
  v3 = a2 + 2;
  do
  {
    v4 = *(unsigned __int8 *)(v3 - 2);
    v3 += 4;
    v26[v2++ + 14] = *(unsigned __int8 *)(v3 - 3)
                   + ((*(unsigned __int8 *)(v3 - 4) + ((*(unsigned __int8 *)(v3 - 5) + (v4 << 8)) << 8)) << 8);
  }
  while ( v2 < 0x10 );
  if ( v2 < 0x50 )
  {
    v5 = &v26[v2];
    v6 = 80 - v2;
    do
    {
      v7 = v5[11];
      ++v5;
      v5[13] = __ROL4__(*(v5 - 1) ^ *(v5 - 3) ^ v5[5] ^ v7, 1);
      --v6;
    }
    while ( v6 != 0 );
  }
  v8 = a1[20];
  v9 = a1[24];
  v10 = a1[21];
  v11 = a1[22];
  v27 = v8;
  v12 = a1[23];
  v13 = a1[25];
  v30 = v9;
  v14 = 0;
  v29 = v8;
  v31 = v12;
  v28 = v13;
  do
  {
    v15 = v26[v14++ + 14] + (v10 & v11 ^ v12 & ~v10) + __ROL4__(v8, 5);
    v16 = v30 + v28 + v15;
    v30 = v31;
    v8 = v16;
    v12 = v11;
    v17 = v10;
    v10 = v29;
    v11 = __ROR4__(v17, 2);
    v31 = v12;
    v29 = v16;
  }
  while ( v14 < 0x14 );
  if ( v14 < 0x28 )
  {
    v28 = a1[26];
    v8 = v16;
    do
    {
      v18 = v26[v14++ + 14] + (v10 ^ v11 ^ v12) + __ROL4__(v16, 5);
      v16 = v30 + v28 + v18;
      v30 = v31;
      v12 = v11;
      v31 = v11;
      v11 = __ROR4__(v10, 2);
      v10 = v8;
      v8 = v16;
    }
    while ( v14 < 0x28 );
    v29 = v16;
  }
  if ( v14 < 0x3C )
  {
    v28 = a1[27];
    v19 = v8;
    do
    {
      v20 = v26[v14++ + 14] + (v10 & v11 ^ v12 & (v10 ^ v11)) + __ROL4__(v19, 5);
      v19 = v30 + v28 + v20;
      v30 = v31;
      v8 = v19;
      v12 = v11;
      v21 = v10;
      v10 = v29;
      v11 = __ROR4__(v21, 2);
      v31 = v12;
      v29 = v19;
    }
    while ( v14 < 0x3C );
  }
  if ( v14 < 0x50 )
  {
    v22 = v29;
    v28 = a1[28];
    v8 = v29;
    do
    {
      v23 = v26[v14++ + 14] + (v10 ^ v11 ^ v12) + __ROL4__(v8, 5);
      v8 = v30 + v28 + v23;
      v30 = v31;
      v12 = v11;
      v31 = v11;
      v11 = __ROR4__(v10, 2);
      v10 = v22;
      v22 = v8;
    }
    while ( v14 < 0x50 );
  }
  v24 = v8 + v27;
  a1[22] += v11;
  a1[21] += v10;
  a1[20] = v24;
  a1[23] += v31;
  result = v30;
  a1[24] += v30;
  return result;
}
