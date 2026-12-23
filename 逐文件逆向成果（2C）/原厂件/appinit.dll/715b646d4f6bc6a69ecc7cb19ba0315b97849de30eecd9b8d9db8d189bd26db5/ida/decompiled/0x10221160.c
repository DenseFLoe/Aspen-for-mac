std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__cdecl sub_10221160(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1)
{
  _DWORD *v2; // [esp+4h] [ebp-4Ch]
  int v3; // [esp+Ch] [ebp-44h] BYREF
  _DWORD v4[6]; // [esp+10h] [ebp-40h] BYREF
  _DWORD v5[6]; // [esp+28h] [ebp-28h] BYREF
  int v6; // [esp+4Ch] [ebp-4h]

  sub_102133B0(v5);
  v6 = 0;
  v3 = 0;
  if ( sub_10215B70(&v3) != 0 )
  {
    v2 = sub_10217970(v4, v3);
    sub_10204270((int)v5, (int)v2);
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v4);
  }
  std::string::string(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5);
  v6 = -1;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v5);
  return a1;
}
