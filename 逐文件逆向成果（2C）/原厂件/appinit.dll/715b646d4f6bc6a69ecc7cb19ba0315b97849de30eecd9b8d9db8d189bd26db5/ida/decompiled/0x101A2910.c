int __cdecl sub_101A2910(int a1, _BYTE *a2, _BYTE *a3, int a4)
{
  _DWORD *v4; // ecx
  unsigned int v6; // edx
  int v8; // edi
  int v10; // eax
  unsigned int v11; // edi
  unsigned int *v12; // edx
  unsigned int v13; // eax
  unsigned int v14; // esi
  unsigned int v15; // eax
  unsigned int v16; // esi
  _DWORD *v17; // edi
  unsigned int v18; // edx
  int v19; // ebx
  _BYTE *v20; // ecx
  unsigned int v22; // [esp+Ch] [ebp-Ch]
  unsigned int v23; // [esp+10h] [ebp-8h]
  unsigned int *v24; // [esp+14h] [ebp-4h]
  _DWORD *v25; // [esp+1Ch] [ebp+4h]

  v4 = *(_DWORD **)(a1 + 96);
  v6 = v4[28];
  v8 = a4;
  v25 = v4;
  if ( v6 == 0 )
  {
LABEL_9:
    v10 = v8 & 0x3F;
    v11 = v8 - v10;
    v12 = v4 + 8;
    v22 = v10;
    v13 = v4[8];
    v24 = v4 + 8;
    while ( v11 >= 0x40 )
    {
      v14 = v11 >> 6;
      v15 = (v11 >> 6) + v13;
      v23 = v15;
      if ( v15 < v11 >> 6 )
      {
        v14 -= v15;
        v23 = 0;
      }
      v16 = v14 << 6;
      sub_101C2A00(a2, a3, v16, v4, v12);
      v13 = v23;
      v12 = v24;
      v4 = v25;
      v11 -= v16;
      a3 += v16;
      a2 += v16;
      *v24 = v23;
      if ( v23 == 0 )
        ++v25[9];
    }
    if ( v22 != 0 )
    {
      v17 = v4 + 12;
      memset(v4 + 12, 0, 0x40u);
      sub_101C2A00(v17, v17, 64, v25, v24);
      v18 = 0;
      v19 = a3 - a2;
      do
      {
        v20 = &a2[v18++];
        *v20 = *((_BYTE *)v17 + v18 - 1) ^ v20[v19];
      }
      while ( v18 < v22 );
      v25[28] = v22;
    }
    return 1;
  }
  if ( a4 != 0 )
  {
    do
    {
      if ( v6 >= 0x40 )
        break;
      *a2++ = *a3 ^ *((_BYTE *)v4 + v6 + 48);
      ++v6;
      ++a3;
      --v8;
    }
    while ( v8 != 0 );
  }
  v4[28] = v6;
  if ( v8 != 0 )
  {
    if ( v6 == 64 )
    {
      v4[28] = 0;
      if ( v4[8]++ == -1 )
        ++v4[9];
    }
    goto LABEL_9;
  }
  return 1;
}
