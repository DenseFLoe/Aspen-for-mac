int __cdecl sub_100676EA(int a1, int a2, void *Src, int a4, char *a5, int a6)
{
  char *v6; // esi
  int v7; // ebx
  unsigned int v8; // edi
  int i; // ecx
  _BYTE v11[16]; // [esp+Ch] [ebp-214h] BYREF
  _BYTE v12[516]; // [esp+1Ch] [ebp-204h] BYREF

  if ( a1 == 0 )
    return -2;
  v6 = a5;
  if ( a5 == nullptr )
    return -2;
  if ( a2 % 16 != 0 )
    return -2;
  if ( a6 < a2 )
    return -2;
  memset(v12, 0, sizeof(v12));
  if ( sub_100A95B6(v12, a4, 128) == -1 )
    return -2;
  memset(v11, 0, sizeof(v11));
  if ( Src != nullptr )
    memmove(v11, Src, 0x10u);
  if ( a2 > 0 )
  {
    v7 = a1 - (_DWORD)a5;
    v8 = ((unsigned int)(a2 - 1) >> 4) + 1;
    do
    {
      memmove(v6, &v6[v7], 0x10u);
      sub_100A9B2A(v12, v6);
      for ( i = 0; i < 16; ++i )
        v6[i] ^= v11[i];
      memmove(v11, &v6[v7], 0x10u);
      v6 += 16;
      --v8;
    }
    while ( v8 != 0 );
  }
  return 0;
}
