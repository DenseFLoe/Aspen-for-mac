int __cdecl sub_100B5D95(int a1, unsigned int a2, void *Src, unsigned int a4, int a5, unsigned int a6, int a7)
{
  unsigned int v7; // esi
  unsigned int v8; // esi
  char *v9; // ecx
  _BYTE v11[516]; // [esp+Ch] [ebp-224h] BYREF
  _BYTE v12[16]; // [esp+210h] [ebp-20h] BYREF
  _DWORD v13[4]; // [esp+220h] [ebp-10h] BYREF

  v7 = 0;
  if ( a1 == 0 || a2 < 0x10 || Src == nullptr || a4 < 0x10 || a5 == 0 || a6 == 0 || sub_100A95B6((int)v11, a1, 128) != 0 )
    return -2;
  memmove(v12, Src, 0x10u);
  do
  {
    sub_100B5D0F((int)v12);
    memmove(v13, v12, 0x10u);
    sub_100A967F((int)v11, (int)v13);
    if ( a6 - v7 < 0x10 )
    {
      if ( v7 >= a6 )
        break;
      v9 = (char *)v13 - v7;
      do
      {
        *(_BYTE *)(v7 + a5) ^= v9[v7];
        ++v7;
      }
      while ( v7 < a6 );
    }
    else
    {
      *(_DWORD *)(v7 + a5) ^= v13[0];
      v8 = v7 + 4;
      *(_DWORD *)(v8 + a5) ^= v13[1];
      v8 += 4;
      *(_DWORD *)(v8 + a5) ^= v13[2];
      v8 += 4;
      *(_DWORD *)(v8 + a5) ^= v13[3];
      v7 = v8 + 4;
    }
  }
  while ( v7 < a6 );
  if ( a7 == 1 )
    memmove(Src, v12, 0x10u);
  return 0;
}
