int __cdecl sub_100190B2(int a1, char *Src, int a3)
{
  int v3; // edi
  int v4; // ebx
  size_t v5; // esi
  int v6; // ebp
  int i; // edx
  _BYTE v9[8]; // [esp+Ch] [ebp-8h] BYREF

  v3 = 0;
  memset(v9, 0, 5u);
  v4 = a3;
  while ( v4 > 0 )
  {
    v5 = v4;
    if ( v4 > 5 )
      v5 = 5;
    v6 = (int)(8 * v5 + 4) / 5;
    memmove(v9, Src, v5);
    Src += v5;
    v4 -= v5;
    if ( v6 > 0 )
    {
      do
      {
        *(_BYTE *)(v3 + a1) = Str[v9[0] & 0x1F];
        ++v3;
        for ( i = 0; i < 4; ++i )
          v9[i] = (v9[i] >> 5) | (8 * v9[i + 1]);
        v9[i] >>= 5;
        --v6;
      }
      while ( v6 != 0 );
    }
  }
  return v3;
}
