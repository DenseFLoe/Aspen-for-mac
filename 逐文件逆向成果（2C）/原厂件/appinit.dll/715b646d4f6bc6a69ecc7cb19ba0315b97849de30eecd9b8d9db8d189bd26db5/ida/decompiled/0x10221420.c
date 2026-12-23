std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__cdecl sub_10221420(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1)
{
  int v2; // [esp+4h] [ebp-DCh]
  struct _OSVERSIONINFOA VersionInformation; // [esp+Ch] [ebp-D4h] BYREF
  _DWORD v4[6]; // [esp+A0h] [ebp-40h] BYREF
  _DWORD v5[6]; // [esp+B8h] [ebp-28h] BYREF
  int v6; // [esp+DCh] [ebp-4h]

  sub_102133B0(v5);
  v6 = 0;
  memset(&VersionInformation, 0, sizeof(VersionInformation));
  VersionInformation.dwOSVersionInfoSize = 148;
  if ( GetVersionExA(&VersionInformation) )
  {
    v2 = sub_10222D50(v4, &VersionInformation, 148);
    sub_10204270((int)v5, v2);
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v4);
  }
  std::string::string(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5);
  v6 = -1;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v5);
  return a1;
}
