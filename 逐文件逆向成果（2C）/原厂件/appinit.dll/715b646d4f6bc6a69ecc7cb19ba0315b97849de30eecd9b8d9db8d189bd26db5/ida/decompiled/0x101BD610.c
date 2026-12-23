unsigned int *__cdecl sub_101BD610(
        _BYTE *a1,
        _BYTE *a2,
        unsigned int a3,
        int a4,
        int a5,
        unsigned int *a6,
        int a7,
        void (__cdecl *a8)(int, int, int))
{
  unsigned int v8; // esi
  _BYTE *v9; // edx
  _BYTE *v10; // ebp
  unsigned int v11; // edi
  char v12; // cl
  int v13; // ecx
  int v14; // eax
  _BYTE *v15; // ebx
  _BYTE *v16; // ebp
  _DWORD *v17; // ecx
  unsigned int v18; // edx
  _BYTE *v19; // edx
  char v20; // cl
  unsigned int v22; // ebx
  _BYTE *v23; // ebp
  _BYTE *v24; // edi
  char v25; // cl
  void (__cdecl *v26)(int, int, int); // edx
  int v27; // ecx
  int v28; // ebx
  int *v29; // edi
  unsigned int v30; // ebp
  int v31; // eax
  int *v32; // ecx
  int v33; // edx
  bool v34; // zf
  int v35; // edi
  _BYTE *v36; // ebp
  char *v37; // esi
  char v38; // al
  _BYTE *v39; // ecx
  char v40; // dl
  _BYTE *v41; // [esp+10h] [ebp-10h]
  unsigned int v42; // [esp+10h] [ebp-10h]
  _BYTE *v43; // [esp+14h] [ebp-Ch]
  unsigned int v44; // [esp+18h] [ebp-8h]
  unsigned int v45; // [esp+18h] [ebp-8h]
  _BYTE *v46; // [esp+18h] [ebp-8h]
  unsigned int v47; // [esp+18h] [ebp-8h]
  unsigned int v48; // [esp+1Ch] [ebp-4h]
  _BYTE *j; // [esp+3Ch] [ebp+1Ch]
  _BYTE *i; // [esp+3Ch] [ebp+1Ch]

  v8 = *a6;
  if ( a7 == 0 )
  {
    v22 = a3;
    v23 = a2;
    v24 = a1;
    v42 = a3;
    v43 = a2;
    for ( i = a1; v8 != 0; v8 = ((_BYTE)v8 + 1) & 0xF )
    {
      if ( v22 == 0 )
        break;
      v25 = *v24;
      *v23 = *v24 ^ *(_BYTE *)(v8 + a5);
      *(_BYTE *)(v8 + a5) = v25;
      ++v23;
      ++v24;
      --v22;
      v43 = v23;
      i = v24;
      v42 = v22;
    }
    v26 = a8;
    if ( v22 >= 0x10 )
    {
      v27 = a5;
      v46 = &v23[-a5];
      v48 = v22 >> 4;
      while ( 1 )
      {
        v26(v27, v27, a4);
        if ( v8 < 0x10 )
        {
          v28 = i - v23;
          v29 = (int *)(v8 + a5);
          v30 = ((15 - v8) >> 2) + 1;
          do
          {
            v31 = *v29;
            v32 = (int *)((char *)v29++ + (_DWORD)v46);
            v33 = *(int *)((char *)v32 + v28);
            *v32 = v33 ^ v31;
            *(v29 - 1) = v33;
            --v30;
          }
          while ( v30 != 0 );
          v22 = v42;
          v23 = v43;
          v24 = i;
        }
        v46 += 16;
        v26 = a8;
        v22 -= 16;
        v23 += 16;
        v24 += 16;
        v8 = 0;
        v34 = v48-- == 1;
        v42 = v22;
        v43 = v23;
        i = v24;
        if ( v34 )
          break;
        v27 = a5;
      }
    }
    if ( v22 != 0 )
    {
      v26(a5, a5, a4);
      v35 = v24 - v23;
      v36 = &v23[-a5];
      v47 = v22 + v8;
      v37 = (char *)(v8 + a5);
      do
      {
        v38 = *v37;
        v39 = &v36[(_DWORD)v37++];
        v40 = v39[v35];
        *v39 = v40 ^ v38;
        *(v37 - 1) = v40;
        --v22;
      }
      while ( v22 != 0 );
      v8 = v47;
    }
    goto LABEL_31;
  }
  v9 = a2;
  v10 = a1;
  v11 = a3;
  v41 = a2;
  for ( j = a1; v8 != 0; v8 = ((_BYTE)v8 + 1) & 0xF )
  {
    if ( v11 == 0 )
      break;
    v12 = *v10 ^ *(_BYTE *)(v8 + a5);
    *(_BYTE *)(v8 + a5) = v12;
    *v9++ = v12;
    ++v10;
    --v11;
    v41 = v9;
    j = v10;
  }
  if ( v11 >= 0x10 )
  {
    v13 = a5;
    v44 = v11 >> 4;
    v14 = 16 * (v11 >> 4);
    v15 = &v9[-a5];
    v16 = &v10[-a5];
    j += v14;
    v41 = &v9[v14];
    while ( 1 )
    {
      a8(v13, v13, a4);
      if ( v8 < 0x10 )
      {
        v17 = (_DWORD *)(v8 + a5);
        v18 = ((15 - v8) >> 2) + 1;
        do
        {
          *v17 ^= *(_DWORD *)&v16[(_DWORD)v17];
          *(_DWORD *)((char *)v17 + (_DWORD)v15) = *v17;
          ++v17;
          --v18;
        }
        while ( v18 != 0 );
      }
      v11 -= 16;
      v15 += 16;
      v16 += 16;
      v8 = 0;
      if ( --v44 == 0 )
        break;
      v13 = a5;
    }
  }
  if ( v11 == 0 )
  {
LABEL_31:
    *a6 = v8;
    return a6;
  }
  a8(a5, a5, a4);
  v19 = (_BYTE *)(v8 + a5);
  v45 = v11 + v8;
  do
  {
    v20 = *v19 ^ j[(_DWORD)v19 - a5];
    *v19 = v20;
    v41[(_DWORD)v19++ - a5] = v20;
    --v11;
  }
  while ( v11 != 0 );
  *a6 = v45;
  return a6;
}
