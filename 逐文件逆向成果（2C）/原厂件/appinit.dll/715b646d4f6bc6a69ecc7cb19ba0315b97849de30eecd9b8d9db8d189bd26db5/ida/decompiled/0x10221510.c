int __cdecl sub_10221510(int a1)
{
  int v2; // [esp+4h] [ebp-34h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v3; // [esp+8h] [ebp-30h]
  _DWORD v4[6]; // [esp+10h] [ebp-28h] BYREF
  int v5; // [esp+34h] [ebp-4h]

  v3 = sub_10220E20((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4, a1);
  v5 = 0;
  v2 = sub_10213B80(v3);
  v5 = -1;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v4);
  return v2;
}
