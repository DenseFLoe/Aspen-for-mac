int __cdecl sub_1025B3D0(_DWORD *a1, int a2)
{
  unsigned int v2; // esi
  int v3; // edx
  int v4; // ecx
  _DWORD *v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // edx
  unsigned int v8; // edx
  int v9; // ebx
  int v10; // edi
  int v11; // esi
  int v12; // eax
  int v13; // ecx
  int v14; // eax
  int result; // eax
  _DWORD v16[66]; // [esp+4h] [ebp-12Ch] BYREF
  int v17; // [esp+10Ch] [ebp-24h]
  unsigned int v18; // [esp+110h] [ebp-20h]
  int v19; // [esp+114h] [ebp-1Ch]
  int v20; // [esp+118h] [ebp-18h]
  int v21; // [esp+11Ch] [ebp-14h]
  int v22; // [esp+120h] [ebp-10h]
  int v23; // [esp+124h] [ebp-Ch]
  int v24; // [esp+128h] [ebp-8h]
  int v25; // [esp+12Ch] [ebp-4h]

  v2 = 0;
  v3 = a2 + 2;
  do
  {
    v4 = *(unsigned __int8 *)(v3 - 2);
    v3 += 4;
    v16[v2++ + 2] = *(unsigned __int8 *)(v3 - 3)
                  | ((*(unsigned __int8 *)(v3 - 4) | ((*(unsigned __int8 *)(v3 - 5) | (v4 << 8)) << 8)) << 8);
  }
  while ( v2 < 0x10 );
  if ( v2 < 0x40 )
  {
    v5 = &v16[v2];
    v6 = 64 - v2;
    do
    {
      v7 = *(v5 - 13);
      ++v5;
      v5[1] = *(v5 - 6)
            + *(v5 - 15)
            + ((*(v5 - 1) >> 10) ^ __ROL4__(*(v5 - 1), 13) ^ __ROL4__(*(v5 - 1), 15))
            + ((v7 >> 3) ^ __ROR4__(v7, 7) ^ __ROL4__(v7, 14));
      --v6;
    }
    while ( v6 != 0 );
  }
  v8 = 0;
  v18 = 0;
  v9 = a1[20];
  v17 = v9;
  v22 = a1[21];
  v25 = a1[22];
  v21 = a1[23];
  v20 = a1[24];
  v24 = a1[25];
  v23 = a1[26];
  v10 = v20;
  v19 = a1[27];
  do
  {
    v11 = v19
        + *(_DWORD *)((char *)&v16[2] + v8)
        + *(int *)((char *)&dword_102DCD48 + v8)
        + (v10 & v24 ^ v23 & ~v10)
        + (__ROR4__(v10, 6) ^ __ROL4__(v10, 7) ^ __ROR4__(v10, 11));
    v19 = v23;
    v12 = v24;
    v13 = v9;
    v24 = v10;
    v9 = (v9 & v22 ^ v25 & (v9 ^ v22)) + (__ROR4__(v9, 2) ^ __ROL4__(v9, 10) ^ __ROR4__(v9, 13)) + v11;
    v23 = v12;
    v10 = v11 + v21;
    v8 = v18 + 4;
    v21 = v25;
    v25 = v22;
    v22 = v13;
    v18 = v8;
  }
  while ( v8 < 0x100 );
  v14 = v9 + v17;
  v20 = v10;
  a1[21] += v13;
  a1[20] = v14;
  a1[22] += v25;
  a1[23] += v21;
  a1[24] += v20;
  a1[25] += v24;
  a1[26] += v23;
  result = v19;
  a1[27] += v19;
  return result;
}
