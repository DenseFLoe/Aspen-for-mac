int *__cdecl sub_101BD0F0(
        _BYTE *a1,
        _BYTE *a2,
        unsigned int a3,
        int a4,
        unsigned __int8 *a5,
        _QWORD *a6,
        int *a7,
        void (__cdecl *a8)(_BYTE *, _BYTE *, unsigned int, int, unsigned __int8 *))
{
  _BYTE *v8; // ecx
  int v11; // edi
  char v12; // al
  unsigned __int8 *v13; // ebx
  int v14; // edx
  unsigned int v15; // ebx
  unsigned int v16; // edx
  int v17; // edx
  int v18; // ecx
  int v19; // eax
  unsigned int v20; // ecx
  int v21; // ebx
  _BYTE *v22; // ecx
  int v23; // ebp
  char v24; // al
  _BYTE *v26; // [esp+10h] [ebp-8h]
  int i; // [esp+14h] [ebp-4h]
  int v28; // [esp+24h] [ebp+Ch]

  v8 = a1;
  v26 = a1;
  v11 = *a7;
  for ( i = *a7; v11 != 0; i = v11 )
  {
    if ( a3 == 0 )
      break;
    v12 = *v8++ ^ *((_BYTE *)a6 + v11);
    *a2++ = v12;
    --a3;
    v11 = ((_BYTE)v11 + 1) & 0xF;
    v26 = v8;
  }
  v13 = a5;
  v14 = a5[15] | ((a5[14] | ((a5[13] | (a5[12] << 8)) << 8)) << 8);
  v28 = v14;
  if ( a3 >= 0x10 )
  {
    do
    {
      v15 = a3 >> 4;
      v16 = (a3 >> 4) + v14;
      v28 = v16;
      if ( v16 < a3 >> 4 )
      {
        v15 -= v16;
        v28 = 0;
      }
      a8(v8, a2, v15, a4, a5);
      v14 = v28;
      a5[12] = HIBYTE(v28);
      a5[13] = BYTE2(v28);
      a5[14] = BYTE1(v28);
      a5[15] = v28;
      if ( v28 == 0 )
      {
        v17 = 12;
        v18 = 1;
        do
        {
          v19 = a5[--v17];
          v20 = v19 + v18;
          a5[v17] = v20;
          v18 = v20 >> 8;
        }
        while ( v17 != 0 );
        v14 = 0;
      }
      v21 = 16 * v15;
      a3 -= v21;
      v8 = &v26[v21];
      a2 += v21;
      v26 += v21;
    }
    while ( a3 >= 0x10 );
    v11 = i;
    v13 = a5;
  }
  if ( a3 != 0 )
  {
    *a6 = 0;
    a6[1] = 0;
    a8(a6, a6, 1u, a4, v13);
    v13[12] = (unsigned int)(v28 + 1) >> 24;
    v13[13] = (unsigned int)(v28 + 1) >> 16;
    v13[14] = (unsigned __int16)(v28 + 1) >> 8;
    v13[15] = v28 + 1;
    if ( v28 == -1 )
      sub_101BD2B0(v13);
    v22 = (char *)a6 + v11;
    v23 = a2 - (_BYTE *)a6;
    v11 += a3;
    do
    {
      v24 = *v22 ^ v22[v26 - (_BYTE *)a6];
      (++v22)[v23 - 1] = v24;
      --a3;
    }
    while ( a3 != 0 );
  }
  *a7 = v11;
  return a7;
}
