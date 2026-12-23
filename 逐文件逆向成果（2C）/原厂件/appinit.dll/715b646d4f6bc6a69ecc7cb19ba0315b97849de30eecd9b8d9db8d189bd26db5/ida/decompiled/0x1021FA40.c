std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__cdecl sub_1021FA40(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1)
{
  size_t Size; // [esp+4h] [ebp-268h]
  size_t v3; // [esp+1Ch] [ebp-250h]
  size_t *v4; // [esp+2Ch] [ebp-240h]
  bool v5; // [esp+3Bh] [ebp-231h]
  size_t Src[5]; // [esp+3Ch] [ebp-230h] BYREF
  unsigned int v7; // [esp+50h] [ebp-21Ch]
  CHAR Buffer[260]; // [esp+54h] [ebp-218h] BYREF
  CHAR szLongPath[260]; // [esp+158h] [ebp-114h] BYREF
  int v10; // [esp+268h] [ebp-4h]

  sub_102133B0(Src);
  v10 = 0;
  if ( GetTempPathA(0x104u, Buffer) != 0 )
  {
    GetLongPathNameA(Buffer, szLongPath, 0x104u);
    v3 = strlen(szLongPath);
    std::string::assign(Src, szLongPath, v3);
    v4 = Src;
    v5 = v7 >= 0x10;
    if ( v7 >= 0x10 )
      v4 = (size_t *)Src[0];
    if ( *((_BYTE *)v4 + Src[4] - 1) != 92 )
      sub_10219340(Src, 92);
    Size = strlen("slm.log");
    sub_10200730(Src, (void *)"slm.log", Size);
  }
  std::string::string(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)Src);
  v10 = -1;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(Src);
  return a1;
}
