std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__cdecl sub_10215A70(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1)
{
  size_t Size; // [esp+8h] [ebp-438h]
  _DWORD v3[6]; // [esp+18h] [ebp-428h] BYREF
  char name[1024]; // [esp+30h] [ebp-410h] BYREF
  int v5; // [esp+43Ch] [ebp-4h]

  sub_102133B0(v3);
  v5 = 0;
  if ( gethostname(name, 1024) == 0 )
  {
    Size = strlen(name);
    std::string::assign(v3, name, Size);
  }
  std::string::string(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v3);
  v5 = -1;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v3);
  return a1;
}
