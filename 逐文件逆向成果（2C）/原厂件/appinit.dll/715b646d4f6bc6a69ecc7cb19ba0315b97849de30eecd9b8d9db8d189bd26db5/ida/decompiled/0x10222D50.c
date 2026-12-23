std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__cdecl sub_10222D50(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        int a2,
        unsigned int a3)
{
  size_t Size; // [esp+4h] [ebp-40h]
  unsigned int i; // [esp+14h] [ebp-30h]
  char Str[4]; // [esp+18h] [ebp-2Ch] BYREF
  size_t Src[6]; // [esp+1Ch] [ebp-28h] BYREF
  int v8; // [esp+40h] [ebp-4h]

  sub_102133B0(Src);
  v8 = 0;
  Str[2] = 0;
  for ( i = 0; i < a3; ++i )
  {
    sub_1020DAB0((int)Str, "%x", *(unsigned __int8 *)(i + a2));
    Size = strlen(Str);
    sub_10200730(Src, Str, Size);
  }
  std::string::string(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)Src);
  v8 = -1;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(Src);
  return a1;
}
