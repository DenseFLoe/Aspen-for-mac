std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__cdecl sub_102177E0(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        LPCWCH lpWideCharStr)
{
  size_t Size; // [esp+Ch] [ebp-40h]
  size_t cchWideChar; // [esp+1Ch] [ebp-30h]
  CHAR *lpMultiByteStr; // [esp+20h] [ebp-2Ch]
  _DWORD v6[6]; // [esp+24h] [ebp-28h] BYREF
  int v7; // [esp+48h] [ebp-4h]

  sub_102133B0(v6);
  v7 = 0;
  if ( lpWideCharStr != nullptr )
  {
    cchWideChar = wcslen(lpWideCharStr);
    lpMultiByteStr = (CHAR *)unknown_libname_37(cchWideChar + 1);
    WideCharToMultiByte(0, 0, lpWideCharStr, cchWideChar, lpMultiByteStr, cchWideChar, nullptr, nullptr);
    lpMultiByteStr[cchWideChar] = 0;
    Size = strlen(lpMultiByteStr);
    std::string::assign(v6, lpMultiByteStr, Size);
    operator delete(lpMultiByteStr);
  }
  std::string::string(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6);
  v7 = -1;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v6);
  return a1;
}
