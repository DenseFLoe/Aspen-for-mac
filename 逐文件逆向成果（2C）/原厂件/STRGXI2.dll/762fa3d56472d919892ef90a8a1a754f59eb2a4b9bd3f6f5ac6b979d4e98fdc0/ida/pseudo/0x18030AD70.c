// Hidden C++ exception states: #wind=12
__int64 __fastcall sub_18030AD70(__int64 a1, char *a2)
{
  int i; // [rsp+20h] [rbp-238h]
  unsigned int v4; // [rsp+24h] [rbp-234h]
  char *String2; // [rsp+38h] [rbp-220h]
  char *String1; // [rsp+48h] [rbp-210h]
  _QWORD v7[4]; // [rsp+C0h] [rbp-198h] BYREF
  _BYTE v8[32]; // [rsp+E0h] [rbp-178h] BYREF
  _BYTE v9[32]; // [rsp+100h] [rbp-158h] BYREF
  _BYTE v10[32]; // [rsp+120h] [rbp-138h] BYREF
  _BYTE v11[32]; // [rsp+140h] [rbp-118h] BYREF
  _BYTE v12[32]; // [rsp+160h] [rbp-F8h] BYREF
  _BYTE v13[32]; // [rsp+180h] [rbp-D8h] BYREF
  _BYTE v14[32]; // [rsp+1A0h] [rbp-B8h] BYREF
  _BYTE v15[32]; // [rsp+1C0h] [rbp-98h] BYREF
  _BYTE v16[32]; // [rsp+1E0h] [rbp-78h] BYREF
  _BYTE v17[32]; // [rsp+200h] [rbp-58h] BYREF
  _BYTE v18[32]; // [rsp+220h] [rbp-38h] BYREF

  v4 = 0;
  try
  {
    sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7, "jan");
    sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8, "feb");
    sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9, "mar");
    sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10, "apr");
    sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11, "may");
    sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12, "jun");
    sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13, "jul");
    sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14, "aug");
    sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15, "sep");
    sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16, "oct");
    sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17, "nov");
    sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18, "dec");
    for ( i = 0; i < 12; ++i )
    {
      if ( v7[4 * i + 3] < 0x10u )
        String2 = (char *)&v7[4 * i];
      else
        String2 = (char *)v7[4 * i];
      if ( *((_QWORD *)a2 + 3) < 0x10u )
        String1 = a2;
      else
        String1 = *(char **)a2;
      if ( stricmp(String1, String2) == 0 )
      {
        v4 = i + 1;
        break;
      }
    }
    `eh vector destructor iterator'(v7, 0x20u, 12, (void (*)(void *))std::string::~string);
  }
  catch ( ... )
  {
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a2, 1, 0);
    return 0;
  }
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a2, 1, 0);
  return v4;
}
