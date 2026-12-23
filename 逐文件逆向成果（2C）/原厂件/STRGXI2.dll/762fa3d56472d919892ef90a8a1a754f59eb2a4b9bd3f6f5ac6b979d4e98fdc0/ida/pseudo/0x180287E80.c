HRESULT __fastcall sub_180287E80(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1)
{
  HRESULT result; // eax
  int i; // [rsp+30h] [rbp-238h]
  CHAR pszPath[272]; // [rsp+40h] [rbp-228h] BYREF
  char v4[280]; // [rsp+150h] [rbp-118h] BYREF

  result = SHGetFolderPathA(nullptr, 26, nullptr, 0, pszPath);
  if ( result >= 0 )
  {
    for ( i = 0; i < 260; ++i )
      v4[i] = pszPath[i];
    return (unsigned int)sub_180249650(a1, v4);
  }
  return result;
}
