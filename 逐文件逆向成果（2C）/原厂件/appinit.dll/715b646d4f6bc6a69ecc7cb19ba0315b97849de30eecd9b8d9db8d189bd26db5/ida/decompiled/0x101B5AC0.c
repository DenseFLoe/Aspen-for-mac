unsigned int __cdecl sub_101B5AC0(unsigned __int16 *a1, _DWORD *a2)
{
  int v2; // eax
  int v3; // ecx
  unsigned int v4; // eax
  unsigned int v5; // ebx
  int v6; // ecx
  unsigned int v7; // eax
  int v8; // ebx
  int v9; // ecx
  unsigned int v10; // ebx
  int v11; // eax
  int v12; // ecx
  int v13; // eax
  unsigned int v14; // ebx
  char *v15; // ecx
  unsigned int v16; // ebp
  unsigned int result; // eax
  int v18; // eax
  unsigned int v19; // ecx
  unsigned int v20; // ebp
  unsigned int v21; // ebx
  unsigned int v22; // esi
  _DWORD *v23; // ecx
  unsigned int v24; // edi
  char *v25; // [esp+14h] [ebp+4h]

  v2 = (*((unsigned __int8 *)a1 + 3) << 24) | (*((unsigned __int8 *)a1 + 2) << 16) | *a1;
  v3 = (v2 ^ (*((_DWORD *)a1 + 1) >> 4)) & 0xF0F0F0F;
  v4 = (v3 ^ v2 ^ ((v3 ^ v2) << 18)) & 0xCCCC0000 ^ (((v3 ^ v2 ^ ((v3 ^ v2) << 18)) & 0xCCCC0000) >> 18) ^ v3 ^ v2;
  v5 = ((16 * v3)
      ^ *((_DWORD *)a1 + 1)
      ^ (((16 * v3) ^ *((_DWORD *)a1 + 1)) << 18))
     & 0xCCCC0000
     ^ ((((16 * v3) ^ *((_DWORD *)a1 + 1) ^ (((16 * v3) ^ *((_DWORD *)a1 + 1)) << 18)) & 0xCCCC0000) >> 18)
     ^ (16 * v3)
     ^ *((_DWORD *)a1 + 1);
  v6 = (v4 ^ (v5 >> 1)) & 0x55555555;
  v7 = v6 ^ v4;
  v8 = (2 * v6) ^ v5;
  v9 = (v8 ^ (v7 >> 8)) & 0xFF00FF;
  v10 = v9 ^ v8;
  v11 = (v9 << 8) ^ v7;
  v12 = (v11 ^ (v10 >> 1)) & 0x55555555;
  v13 = v12 ^ v11;
  v14 = (2 * v12) ^ v10;
  v15 = (char *)&unk_103B2228;
  v16 = v14 & 0xFF00 | ((unsigned __int8)v14 << 16) | ((v13 & 0xF000000F | (v14 >> 12) & 0xFF0) >> 4);
  result = v13 & 0xFFFFFFF;
  v25 = (char *)&unk_103B2228;
  do
  {
    if ( *(_DWORD *)v15 != 0 )
    {
      v18 = (result << 26) | (result >> 2);
      v19 = v16 << 26;
      v20 = v16 >> 2;
    }
    else
    {
      v18 = (result << 27) | (result >> 1);
      v19 = v16 << 27;
      v20 = v16 >> 1;
    }
    result = v18 & 0xFFFFFFF;
    v16 = (v19 | v20) & 0xFFFFFFF;
    v21 = dword_103B1A28[result & 0x3F]
        | dword_103B1B28[(result & 0xC0 | (result >> 1) & 0xF00) >> 6]
        | dword_103B1C28[((result >> 1) & 0x60000 | result & 0x1E000) >> 13]
        | dword_103B1D28[(result & 0x100000 | ((result & 0xC00000 | (result >> 1) & 0x7000000) >> 1)) >> 20];
    v22 = (v16 & 0x1E00000 | (v16 >> 1) & 0x6000000) >> 21;
    v23 = a2;
    v24 = (dword_103B1E28[v16 & 0x3F]
         | dword_103B2028[(v16 >> 15) & 0x3F]
         | dword_103B2128[v22]
         | dword_103B1F28[(v16 & 0x180 | (v16 >> 1) & 0x1E00) >> 7])
        & 0xFFFF0000;
    *a2 = __ROR4__(
            ((dword_103B1E28[v16 & 0x3F]
            | dword_103B2028[(v16 >> 15) & 0x3F]
            | dword_103B2128[v22]
            | dword_103B1F28[(v16 & 0x180 | (v16 >> 1) & 0x1E00) >> 7]) << 16)
          | (unsigned __int16)v21,
            30);
    a2 += 2;
    v23[1] = __ROR4__(v24 | HIWORD(v21), 26);
    v15 = v25 + 4;
    v25 = v15;
  }
  while ( (int)v15 < (int)&byte_103B2268 );
  return result;
}
