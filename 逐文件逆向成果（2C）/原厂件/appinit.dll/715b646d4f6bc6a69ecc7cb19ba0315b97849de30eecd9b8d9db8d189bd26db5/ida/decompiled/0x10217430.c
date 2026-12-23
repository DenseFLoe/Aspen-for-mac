std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__cdecl sub_10217430(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        _DWORD *Src)
{
  _BYTE *v3; // [esp+2Ch] [ebp-48h]
  _BYTE *v4; // [esp+34h] [ebp-40h]
  _BYTE *v5; // [esp+3Ch] [ebp-38h]
  unsigned int i; // [esp+50h] [ebp-24h]
  _DWORD v7[5]; // [esp+58h] [ebp-1Ch] BYREF
  unsigned int v8; // [esp+6Ch] [ebp-8h]

  sub_101F8270(v7, Src);
  for ( i = 0; i < v7[4]; ++i )
  {
    v5 = v7;
    if ( v8 >= 0x10 )
      v5 = (_BYTE *)v7[0];
    if ( v5[i] == 95 )
      break;
    v4 = v7;
    if ( v8 >= 0x10 )
      v4 = (_BYTE *)v7[0];
    if ( v4[i] == 32 )
    {
      v3 = v7;
      if ( v8 >= 0x10 )
        v3 = (_BYTE *)v7[0];
      v3[i] = 48;
    }
  }
  std::string::string(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7);
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v7);
  return a1;
}
