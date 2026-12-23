// Hidden C++ exception states: #wind=1
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_1802E3C20(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1)
{
  unsigned __int64 v2; // [rsp+48h] [rbp-180h]
  size_t v3; // [rsp+50h] [rbp-178h]
  unsigned __int64 v4; // [rsp+58h] [rbp-170h]
  const char *v5[3]; // [rsp+80h] [rbp-148h] BYREF
  unsigned __int64 v6; // [rsp+98h] [rbp-130h]
  CHAR pszPath[272]; // [rsp+A0h] [rbp-128h] BYREF

  v5[2] = nullptr;
  v6 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5, 0, 0);
  memset(pszPath, 0, 0x106u);
  if ( SHGetSpecialFolderPathA(nullptr, pszPath, 35, true) )
  {
    if ( pszPath[0] != 0 )
    {
      v3 = strlen(pszPath);
      std::string::assign(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5,
        pszPath,
        v3);
    }
    else
    {
      std::string::assign(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5,
        pszPath,
        0);
    }
    if ( v6 < 0x10 )
      mkdir((const char *)v5);
    else
      mkdir(v5[0]);
    if ( aAspentech_5[0] != 0 )
    {
      v2 = strlen("\\AspenTech\\");
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5,
        "\\AspenTech\\",
        v2);
    }
    else
    {
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5,
        "\\AspenTech\\",
        0);
    }
    if ( v6 < 0x10 )
      mkdir((const char *)v5);
    else
      mkdir(v5[0]);
    if ( aSlm_22[0] != 0 )
    {
      v4 = strlen("SLM\\");
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5,
        "SLM\\",
        v4);
    }
    else
    {
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5,
        "SLM\\",
        0);
    }
    if ( v6 < 0x10 )
      mkdir((const char *)v5);
    else
      mkdir(v5[0]);
  }
  *((_QWORD *)a1 + 2) = 0;
  *((_QWORD *)a1 + 3) = 0;
  std::string::_Tidy(a1, 0, 0);
  std::string::_Assign_rv(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5, 1, 0);
  return a1;
}
