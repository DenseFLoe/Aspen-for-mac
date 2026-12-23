// Hidden C++ exception states: #wind=1
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_1802E8340(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        const wchar_t *a2)
{
  int cchWideChar; // [rsp+40h] [rbp-78h]
  CHAR *Str; // [rsp+48h] [rbp-70h]
  size_t v5; // [rsp+58h] [rbp-60h]
  _BYTE v6[16]; // [rsp+80h] [rbp-38h] BYREF
  __int64 v7; // [rsp+90h] [rbp-28h]
  __int64 v8; // [rsp+98h] [rbp-20h]

  v7 = 0;
  v8 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6, 0, 0);
  if ( a2 != nullptr )
  {
    cchWideChar = wcslen(a2);
    Str = (CHAR *)operator new(cchWideChar + 1);
    WideCharToMultiByte(0, 0, a2, cchWideChar, Str, cchWideChar, nullptr, nullptr);
    Str[cchWideChar] = 0;
    if ( *Str != 0 )
    {
      v5 = strlen(Str);
      std::string::assign(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6,
        Str,
        v5);
    }
    else
    {
      std::string::assign(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6,
        Str,
        0);
    }
    j_free(Str);
  }
  *((_QWORD *)a1 + 2) = 0;
  *((_QWORD *)a1 + 3) = 0;
  std::string::_Tidy(a1, 0, 0);
  std::string::_Assign_rv(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6, 1, 0);
  return a1;
}
