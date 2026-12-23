unsigned int *__cdecl sub_101BD2E0(
        _BYTE *a1,
        _BYTE *a2,
        unsigned int a3,
        int a4,
        int a5,
        unsigned int *a6,
        void (__cdecl *a7)(int, int, int))
{
  unsigned int i; // esi
  void (__cdecl *v11)(int, int, int); // edx
  int v12; // ecx
  int v13; // eax
  _BYTE *v14; // ebx
  _BYTE *v15; // ebp
  _DWORD *v16; // eax
  unsigned int v17; // edx
  int v18; // ecx
  _BYTE *v19; // ecx
  _BYTE *v20; // ebp
  _BYTE *v21; // ebx
  char v22; // al
  _BYTE *v24; // [esp+18h] [ebp-8h]
  _BYTE *v25; // [esp+1Ch] [ebp-4h]
  unsigned int v26; // [esp+2Ch] [ebp+Ch]

  for ( i = *a6; i != 0; i = ((_BYTE)i + 1) & 0xF )
  {
    if ( a3 == 0 )
      break;
    *a2++ = *a1++ ^ *(_BYTE *)(i + a5);
    --a3;
  }
  v11 = a7;
  if ( a3 >= 0x10 )
  {
    v12 = a5;
    v26 = a3 >> 4;
    v13 = 16 * (a3 >> 4);
    v24 = &a2[v13];
    v14 = &a2[-a5];
    v25 = &a1[v13];
    v15 = &a1[-a5];
    while ( 1 )
    {
      v11(v12, v12, a4);
      if ( i < 0x10 )
      {
        v16 = (_DWORD *)(i + a5);
        v17 = ((15 - i) >> 2) + 1;
        do
        {
          v18 = *v16 ^ *(_DWORD *)&v15[(_DWORD)v16];
          *(_DWORD *)((char *)++v16 + (_DWORD)v14 - 4) = v18;
          --v17;
        }
        while ( v17 != 0 );
      }
      v11 = a7;
      a3 -= 16;
      v14 += 16;
      v15 += 16;
      i = 0;
      if ( --v26 == 0 )
        break;
      v12 = a5;
    }
    a2 = v24;
    a1 = v25;
  }
  if ( a3 != 0 )
  {
    v11(a5, a5, a4);
    v19 = (_BYTE *)(i + a5);
    v20 = &a1[-a5];
    v21 = &a2[-a5];
    i += a3;
    do
    {
      v22 = *v19 ^ v20[(_DWORD)v19];
      v21[(_DWORD)++v19 - 1] = v22;
      --a3;
    }
    while ( a3 != 0 );
  }
  *a6 = i;
  return a6;
}
