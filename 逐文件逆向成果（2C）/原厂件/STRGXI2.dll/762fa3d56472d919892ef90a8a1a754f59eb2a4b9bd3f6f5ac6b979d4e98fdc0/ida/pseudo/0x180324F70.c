// Hidden C++ exception states: #wind=2
HMODULE sub_180324F70()
{
  HMODULE Library; // rax
  DWORD LastError; // eax
  HMODULE v3; // [rsp+28h] [rbp-B0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // [rsp+30h] [rbp-A8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // [rsp+48h] [rbp-90h]
  char v6[32]; // [rsp+68h] [rbp-70h] BYREF
  LPCSTR v7[4]; // [rsp+88h] [rbp-50h] BYREF
  _BYTE v8[32]; // [rsp+A8h] [rbp-30h] BYREF

  sub_1802E39C0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7);
  if ( v7[3] < (LPCSTR)0x10 )
    Library = LoadLibraryExA((LPCSTR)v7, nullptr, 0x22u);
  else
    Library = LoadLibraryExA(v7[0], nullptr, 0x22u);
  v3 = Library;
  if ( Library == nullptr )
  {
    LastError = GetLastError();
    v5 = sub_1802584D0(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8,
           LastError);
    v4 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10(
                                                                                                 (__int64)v6,
                                                                                                 (__int64)"SLMLog:LoadLibrary failed with ",
                                                                                                 (__int64)v5);
    sub_1802E9DE0(v4);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8, 1, 0);
  }
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7, 1, 0);
  return v3;
}
