unsigned int __cdecl sub_1017C180(_DWORD *a1, unsigned __int16 *a2, int a3)
{
  unsigned int v3; // eax
  unsigned int v4; // edi
  unsigned int v5; // ebp
  unsigned int v6; // ebx
  _DWORD *v7; // edx
  int v8; // esi
  int v9; // ebx
  int v10; // eax
  int v11; // ecx
  int v12; // esi
  int v13; // eax
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // edi
  _DWORD *v17; // esi
  _DWORD *v18; // ecx
  unsigned int v19; // edx
  unsigned int v21; // [esp+10h] [ebp-1Ch]
  int v22; // [esp+14h] [ebp-18h]
  int v23; // [esp+18h] [ebp-14h]
  int v24; // [esp+1Ch] [ebp-10h]
  unsigned int v25; // [esp+20h] [ebp-Ch]
  __int16 v26; // [esp+24h] [ebp-8h]
  int v27; // [esp+38h] [ebp+Ch]

  v3 = 0x1BEu / (a3 + 1);
  v4 = *a2;
  v5 = 0;
  v6 = 1;
  v24 = (1 << (a3 + 1)) - 1;
  v7 = a1;
  a1[2 * v3 + 4] = -1;
  a1[2 * v3 + 5] = 0;
  v26 = v4;
  v23 = 1;
  v22 = 0;
  v25 = v3 + 3;
  v8 = __ROL4__(1, a3);
  v21 = v3 + 1;
  v27 = v8;
  do
  {
    if ( v6 < 0x1C )
    {
      v7 = a1;
      v26 = v4;
      v5 = (__PAIR64__(v5, *(_DWORD *)&a2[2 * (v6 >> 1)] >> (16 * (v6 & 1)) << 16) + v4) >> 32;
      v4 += *(_DWORD *)&a2[2 * (v6 >> 1)] >> (16 * (v6 & 1)) << 16;
    }
    if ( v26 != 0 )
    {
      v9 = __ROL4__(v8, 1);
      do
      {
        v10 = v4;
        v11 = 31;
        if ( v4 != 0 )
        {
          if ( v4 << 16 != 0 )
          {
            v10 = v4 << 16;
            v11 = 15;
          }
          if ( v10 << 8 != 0 )
          {
            v10 <<= 8;
            v11 -= 8;
          }
          if ( 16 * v10 != 0 )
          {
            v10 *= 16;
            v11 -= 4;
          }
          if ( 4 * v10 != 0 )
          {
            v10 *= 4;
            v11 -= 2;
          }
          if ( (v10 & 0x7FFFFFFF) != 0 )
            --v11;
        }
        else
        {
          v11 = 32;
        }
        v12 = v24 & (v4 >> v11);
        if ( (v9 & (v4 >> v11)) != 0 )
          v12 -= v9;
        v5 = (__PAIR64__(v5, v4) - v12 * (1 << v11)) >> 32;
        v4 -= v12 * (1 << v11);
        v7 = a1;
        v13 = v11 + v22;
        v14 = v21 - 1;
        a1[2 * v14 + 2] = v13;
        a1[2 * v14 + 3] = v12;
        --v21;
      }
      while ( (_WORD)v4 != 0 );
      v6 = v23;
      v8 = v27;
    }
    else
    {
      v14 = v21;
    }
    v22 += 16;
    v4 = __PAIR64__(v5, v4) >> 16;
    ++v6;
    v5 >>= 16;
    v26 = v4;
    v23 = v6;
  }
  while ( v6 < 0x1E );
  v15 = v14 + 1;
  v16 = v25 - v15;
  if ( v25 != v15 )
  {
    v17 = a1;
    v18 = &v7[2 * v15];
    v19 = v16;
    do
    {
      *v17 = *v18;
      v17[1] = v18[1];
      v18 += 2;
      v17 += 2;
      --v19;
    }
    while ( v19 != 0 );
  }
  return v16 - 1;
}
