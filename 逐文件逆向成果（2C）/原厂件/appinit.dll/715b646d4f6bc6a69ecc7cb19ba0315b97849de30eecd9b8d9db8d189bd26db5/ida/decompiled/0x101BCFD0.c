int *__cdecl sub_101BCFD0(
        _BYTE *a1,
        _BYTE *a2,
        unsigned int a3,
        int a4,
        int a5,
        _DWORD *a6,
        int *a7,
        void (__cdecl *a8)(int, _DWORD *, int))
{
  _DWORD *v8; // ecx
  int i; // edi
  int v13; // edx
  int v14; // eax
  _BYTE *v15; // edi
  _BYTE *v16; // ebx
  _DWORD *v17; // eax
  int j; // edx
  int v19; // ecx
  _BYTE *v20; // ecx
  _BYTE *v21; // ebp
  _BYTE *v22; // ebx
  char v23; // al
  _BYTE *v25; // [esp+18h] [ebp-8h]
  _BYTE *v26; // [esp+1Ch] [ebp-4h]
  unsigned int v27; // [esp+2Ch] [ebp+Ch]

  v8 = a6;
  for ( i = *a7; i != 0; i = ((_BYTE)i + 1) & 0xF )
  {
    if ( a3 == 0 )
      break;
    *a2++ = *a1++ ^ *((_BYTE *)a6 + i);
    --a3;
  }
  v13 = a5;
  if ( a3 >= 0x10 )
  {
    v27 = a3 >> 4;
    v14 = 16 * (a3 >> 4);
    v15 = (_BYTE *)(a2 - (_BYTE *)a6);
    v25 = &a2[v14];
    v16 = (_BYTE *)(a1 - (_BYTE *)a6);
    v26 = &a1[v14];
    do
    {
      a8(v13, a6, a4);
      sub_101BD280(a5);
      v17 = a6;
      for ( j = 4; j != 0; --j )
      {
        v19 = *v17 ^ *(_DWORD *)((char *)v17 + (_DWORD)v16);
        *(_DWORD *)((char *)++v17 + (_DWORD)v15 - 4) = v19;
      }
      v13 = a5;
      a3 -= 16;
      v15 += 16;
      v16 += 16;
      --v27;
    }
    while ( v27 != 0 );
    i = 0;
    a2 = v25;
    a1 = v26;
    v8 = a6;
  }
  if ( a3 != 0 )
  {
    a8(v13, v8, a4);
    sub_101BD280(a5);
    v20 = (char *)a6 + i;
    v21 = (_BYTE *)(a1 - (_BYTE *)a6);
    v22 = (_BYTE *)(a2 - (_BYTE *)a6);
    i += a3;
    do
    {
      v23 = *v20 ^ v21[(_DWORD)v20];
      v22[(_DWORD)++v20 - 1] = v23;
      --a3;
    }
    while ( a3 != 0 );
  }
  *a7 = i;
  return a7;
}
