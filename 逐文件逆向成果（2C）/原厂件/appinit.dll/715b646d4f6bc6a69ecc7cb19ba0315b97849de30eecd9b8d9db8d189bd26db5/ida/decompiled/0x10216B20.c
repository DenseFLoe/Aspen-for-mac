std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__cdecl sub_10216B20(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        int a2,
        int a3)
{
  int v4; // [esp+8h] [ebp-1060h]
  int v5[6]; // [esp+10h] [ebp-1058h] BYREF
  _DWORD Src[6]; // [esp+28h] [ebp-1040h] BYREF
  _DWORD v7[6]; // [esp+40h] [ebp-1028h] BYREF
  char Str[4096]; // [esp+58h] [ebp-1010h] BYREF
  int v9; // [esp+1064h] [ebp-4h]

  sub_102133B0(v7);
  v9 = 0;
  sub_10212DD0(Str, "%3lX_%lX", a2, a3);
  strlen(Str);
  sub_101F83B0(Src, Str);
  LOBYTE(v9) = 1;
  v4 = sub_10217430((int)v5, Src);
  sub_10204270((int)v7, v4);
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v5);
  LOBYTE(v9) = 0;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(Src);
  std::string::string(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7);
  v9 = -1;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v7);
  return a1;
}
