std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__cdecl sub_10215CA0(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1)
{
  size_t Size; // [esp+4h] [ebp-48h]
  DWORD nSize; // [esp+Ch] [ebp-40h] BYREF
  int v4; // [esp+10h] [ebp-3Ch]
  _DWORD v5[6]; // [esp+14h] [ebp-38h] BYREF
  CHAR Buffer[16]; // [esp+2Ch] [ebp-20h] BYREF
  int v7; // [esp+48h] [ebp-4h]

  v4 = 0;
  sub_102133B0(v5);
  v7 = 0;
  nSize = 16;
  if ( GetComputerNameA(Buffer, &nSize) )
  {
    Size = strlen(Buffer);
    std::string::assign(v5, Buffer, Size);
  }
  std::string::string(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5);
  v4 |= 1u;
  v7 = -1;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v5);
  return a1;
}
