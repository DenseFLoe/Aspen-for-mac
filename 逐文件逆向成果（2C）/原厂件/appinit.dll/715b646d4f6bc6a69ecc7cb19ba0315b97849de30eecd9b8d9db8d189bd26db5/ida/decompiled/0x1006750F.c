int __cdecl sub_1006750F(int a1, int a2, void *Src, int a4, char *a5, int a6)
{
  char *v6; // esi
  unsigned int v7; // edi
  int i; // ecx
  _BYTE v10[16]; // [esp+10h] [ebp-214h] BYREF
  _BYTE v11[516]; // [esp+20h] [ebp-204h] BYREF

  if ( a1 == 0 )
    return -2;
  v6 = a5;
  if ( a5 == nullptr || a2 % 16 != 0 || a6 < a2 )
    return -2;
  memset(v11, 0, sizeof(v11));
  memset(v10, 0, sizeof(v10));
  if ( Src != nullptr )
    memmove(v10, Src, 0x10u);
  if ( sub_100A95B6(v11, a4, 128) == -1 )
    return -2;
  if ( a2 > 0 )
  {
    v7 = ((unsigned int)(a2 - 1) >> 4) + 1;
    do
    {
      memmove(v6, &v6[a1 - (_DWORD)a5], 0x10u);
      for ( i = 0; i < 16; ++i )
        v6[i] ^= v10[i];
      sub_100A967F(v11, v6);
      memmove(v10, v6, 0x10u);
      v6 += 16;
      --v7;
    }
    while ( v7 != 0 );
  }
  return 0;
}
