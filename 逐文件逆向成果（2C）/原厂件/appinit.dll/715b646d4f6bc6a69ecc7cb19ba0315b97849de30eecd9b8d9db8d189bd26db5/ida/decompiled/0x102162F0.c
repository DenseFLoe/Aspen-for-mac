std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__cdecl sub_102162F0(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1)
{
  size_t Size; // [esp+8h] [ebp-438h]
  DWORD pcbBuffer; // [esp+14h] [ebp-42Ch] BYREF
  _DWORD v4[6]; // [esp+18h] [ebp-428h] BYREF
  CHAR Buffer[1024]; // [esp+30h] [ebp-410h] BYREF
  int v6; // [esp+43Ch] [ebp-4h]

  sub_102133B0(v4);
  v6 = 0;
  pcbBuffer = 1024;
  if ( GetUserNameA(Buffer, &pcbBuffer) && pcbBuffer != 0 )
  {
    Size = strlen(Buffer);
    std::string::assign(v4, Buffer, Size);
  }
  std::string::string(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4);
  v6 = -1;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v4);
  return a1;
}
