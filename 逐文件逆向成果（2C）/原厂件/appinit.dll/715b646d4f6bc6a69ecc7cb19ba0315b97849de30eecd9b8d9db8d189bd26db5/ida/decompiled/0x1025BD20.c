unsigned int __cdecl sub_1025BD20(_DWORD *a1, int a2, unsigned int a3)
{
  unsigned int result; // eax
  int v4; // edx
  _DWORD *v5; // ebx
  unsigned int v6; // esi
  char *v7; // edx
  int v8; // ecx
  _DWORD *v9; // eax
  unsigned int v10; // edx
  int v11; // ecx
  unsigned int v12; // esi
  int v13; // edx
  int v14; // ecx
  int v15; // edi
  int v16; // eax
  int v17; // edx
  int v18; // ebx
  int v19; // edx
  int v20; // edx
  int v21; // edi
  int v22; // ebx
  int v23; // edx
  int v24; // edx
  int v25; // ebx
  int v26; // edx
  int v27; // edx
  int v28; // edi
  int v29; // edx
  int v30; // ecx
  int v31; // ebx
  int v32; // ecx
  bool v33; // cf
  _DWORD v34[94]; // [esp+0h] [ebp-190h] BYREF
  unsigned int v35; // [esp+178h] [ebp-18h]
  int v36; // [esp+17Ch] [ebp-14h]
  int v37; // [esp+180h] [ebp-10h]
  int v38; // [esp+184h] [ebp-Ch]
  int v39; // [esp+188h] [ebp-8h]
  int v40; // [esp+18Ch] [ebp-4h]

  result = 0;
  v35 = 0;
  if ( a3 != 0 )
  {
    v4 = a2;
    v5 = a1;
    do
    {
      *((_BYTE *)v5 + v5[16]++) = *(_BYTE *)(result + v4);
      if ( v5[16] == 64 )
      {
        v6 = 0;
        v7 = (char *)v5 + 2;
        do
        {
          v8 = (unsigned __int8)*(v7 - 2);
          v7 += 4;
          v34[v6++ + 14] = (unsigned __int8)*(v7 - 3)
                         + (((unsigned __int8)*(v7 - 4) + (((unsigned __int8)*(v7 - 5) + (v8 << 8)) << 8)) << 8);
        }
        while ( v6 < 0x10 );
        if ( v6 < 0x50 )
        {
          v9 = &v34[v6];
          v10 = 80 - v6;
          do
          {
            v11 = v9[11];
            ++v9;
            v9[13] = __ROL4__(*(v9 - 1) ^ *(v9 - 3) ^ v9[5] ^ v11, 1);
            --v10;
          }
          while ( v10 != 0 );
        }
        v12 = 0;
        v13 = v5[24];
        v14 = v5[20];
        v15 = v5[22];
        v38 = v5[21];
        v16 = v5[23];
        v39 = v13;
        v17 = v5[25];
        v18 = v38;
        v36 = v14;
        v40 = v16;
        v37 = v17;
        do
        {
          v19 = v34[v12++ + 14] + (v18 & v15 ^ v16 & ~v18) + __ROL4__(v14, 5);
          v20 = v39 + v37 + v19;
          v39 = v40;
          v14 = v20;
          v16 = v15;
          v21 = v18;
          v18 = v36;
          v15 = __ROR4__(v21, 2);
          v40 = v16;
          v36 = v20;
        }
        while ( v12 < 0x14 );
        v38 = v18;
        v5 = a1;
        if ( v12 < 0x28 )
        {
          v22 = v38;
          v37 = a1[26];
          v16 = v40;
          do
          {
            v23 = v34[v12++ + 14] + (v22 ^ v15 ^ v16) + __ROL4__(v20, 5);
            v20 = v39 + v37 + v23;
            v39 = v40;
            v16 = v15;
            v40 = v15;
            v15 = __ROR4__(v22, 2);
            v22 = v14;
            v14 = v20;
          }
          while ( v12 < 0x28 );
          v38 = v22;
          v5 = a1;
          v36 = v20;
        }
        if ( v12 < 0x3C )
        {
          v24 = v5[27];
          v25 = v38;
          v37 = v24;
          v26 = v14;
          do
          {
            v27 = v34[v12++ + 14] + (v25 & v15 ^ v16 & (v25 ^ v15)) + __ROL4__(v26, 5);
            v26 = v39 + v37 + v27;
            v39 = v40;
            v14 = v26;
            v16 = v15;
            v28 = v25;
            v25 = v36;
            v15 = __ROR4__(v28, 2);
            v40 = v16;
            v36 = v26;
          }
          while ( v12 < 0x3C );
          v38 = v25;
          v5 = a1;
        }
        v29 = v38;
        if ( v12 < 0x50 )
        {
          v30 = v5[28];
          v31 = v36;
          v37 = v30;
          v14 = v36;
          do
          {
            v32 = v34[v12++ + 14] + (v29 ^ v15 ^ v16) + __ROL4__(v14, 5);
            v14 = v39 + v37 + v32;
            v39 = v40;
            v16 = v15;
            v40 = v15;
            v15 = __ROR4__(v29, 2);
            v29 = v31;
            v31 = v14;
          }
          while ( v12 < 0x50 );
          v5 = a1;
        }
        v5[23] += v40;
        v5[21] += v29;
        v5[20] += v14;
        v5[22] += v15;
        v5[24] += v39;
        v33 = __CFADD__(v5[18], 512);
        v5[18] += 512;
        v4 = a2;
        v5[19] += v33;
        v5[16] = 0;
      }
      result = v35 + 1;
      v35 = result;
    }
    while ( result < a3 );
  }
  return result;
}
