void __cdecl sub_1025B790(_DWORD *a1, int a2, unsigned int a3)
{
  unsigned int v3; // edi
  _DWORD *v4; // ebx
  unsigned int v5; // esi
  char *v6; // edx
  int v7; // ecx
  _DWORD *v8; // eax
  unsigned int v9; // ebx
  unsigned int v10; // edx
  unsigned int v11; // edx
  int v12; // edi
  int v13; // eax
  int v14; // ebx
  int v15; // esi
  int v16; // eax
  int v17; // ecx
  int v18; // eax
  bool v19; // cf
  _DWORD v20[66]; // [esp+0h] [ebp-130h] BYREF
  int v21; // [esp+108h] [ebp-28h]
  int v22; // [esp+10Ch] [ebp-24h]
  unsigned int v23; // [esp+110h] [ebp-20h]
  int v24; // [esp+114h] [ebp-1Ch]
  int v25; // [esp+118h] [ebp-18h]
  int v26; // [esp+11Ch] [ebp-14h]
  int v27; // [esp+120h] [ebp-10h]
  int v28; // [esp+124h] [ebp-Ch]
  int v29; // [esp+128h] [ebp-8h]
  int v30; // [esp+12Ch] [ebp-4h]

  v3 = 0;
  v22 = 0;
  if ( a3 != 0 )
  {
    v4 = a1;
    do
    {
      *((_BYTE *)v4 + v4[16]++) = *(_BYTE *)(v3 + a2);
      if ( v4[16] == 64 )
      {
        v5 = 0;
        v6 = (char *)v4 + 2;
        do
        {
          v7 = (unsigned __int8)*(v6 - 2);
          v6 += 4;
          v20[v5++ + 2] = (unsigned __int8)*(v6 - 3)
                        | (((unsigned __int8)*(v6 - 4) | (((unsigned __int8)*(v6 - 5) | (v7 << 8)) << 8)) << 8);
        }
        while ( v5 < 0x10 );
        if ( v5 < 0x40 )
        {
          v8 = &v20[v5];
          v9 = 64 - v5;
          do
          {
            v10 = *(v8 - 13);
            ++v8;
            v8[1] = *(v8 - 6)
                  + *(v8 - 15)
                  + ((*(v8 - 1) >> 10) ^ __ROL4__(*(v8 - 1), 13) ^ __ROL4__(*(v8 - 1), 15))
                  + ((v10 >> 3) ^ __ROR4__(v10, 7) ^ __ROL4__(v10, 14));
            --v9;
          }
          while ( v9 != 0 );
          v4 = a1;
        }
        v11 = 0;
        v21 = v4[20];
        v12 = v21;
        v27 = v4[21];
        v30 = v4[22];
        v26 = v4[23];
        v25 = v4[24];
        v29 = v4[25];
        v28 = v4[26];
        v13 = v4[27];
        v14 = v25;
        v24 = v13;
        v23 = 0;
        do
        {
          v15 = v24
              + *(_DWORD *)((char *)&v20[2] + v11)
              + *(int *)((char *)&dword_102DCD48 + v11)
              + (v14 & v29 ^ v28 & ~v14)
              + (__ROR4__(v14, 6) ^ __ROL4__(v14, 7) ^ __ROR4__(v14, 11));
          v24 = v28;
          v16 = v29;
          v17 = v12;
          v29 = v14;
          v12 = (v12 & v27 ^ v30 & (v12 ^ v27)) + (__ROR4__(v12, 2) ^ __ROL4__(v12, 10) ^ __ROR4__(v12, 13)) + v15;
          v28 = v16;
          v14 = v15 + v26;
          v11 = v23 + 4;
          v26 = v30;
          v30 = v27;
          v27 = v17;
          v23 = v11;
        }
        while ( v11 < 0x100 );
        v18 = v12 + v21;
        v25 = v14;
        v4 = a1;
        v3 = v22;
        a1[21] += v17;
        a1[20] = v18;
        a1[22] += v30;
        a1[23] += v26;
        a1[24] += v25;
        a1[25] += v29;
        a1[26] += v28;
        a1[27] += v24;
        v19 = __CFADD__(a1[18], 512);
        a1[18] += 512;
        a1[16] = 0;
        a1[19] += v19;
      }
      v22 = ++v3;
    }
    while ( v3 < a3 );
  }
}
