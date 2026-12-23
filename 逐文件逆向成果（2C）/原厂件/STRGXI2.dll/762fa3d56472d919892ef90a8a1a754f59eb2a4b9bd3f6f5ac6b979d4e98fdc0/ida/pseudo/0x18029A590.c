// Hidden C++ exception states: #wind=6
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_18029A590(
        __int64 a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2)
{
  const char *v2; // rax
  const char *v3; // rax
  const char *v4; // rax
  int i; // [rsp+30h] [rbp-348h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // [rsp+48h] [rbp-330h]
  __int64 v8; // [rsp+50h] [rbp-328h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v9; // [rsp+58h] [rbp-320h]
  __int64 v10[4]; // [rsp+68h] [rbp-310h] BYREF
  _BYTE v11[32]; // [rsp+88h] [rbp-2F0h] BYREF
  __int64 v12; // [rsp+A8h] [rbp-2D0h]
  _BYTE v13[32]; // [rsp+B0h] [rbp-2C8h] BYREF
  _BYTE v14[32]; // [rsp+D0h] [rbp-2A8h] BYREF
  _BYTE v15[32]; // [rsp+F0h] [rbp-288h] BYREF
  _BYTE v16[32]; // [rsp+110h] [rbp-268h] BYREF
  _BYTE v17[32]; // [rsp+130h] [rbp-248h] BYREF
  CHAR pszPath[272]; // [rsp+150h] [rbp-228h] BYREF
  char v19[280]; // [rsp+260h] [rbp-118h] BYREF

  v12 = -2;
  v7 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16,
         "SLMLog: getLocalUsageFile ");
  sub_1802E9DE0(v7);
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15);
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11);
  if ( SHGetFolderPathA(nullptr, 46, nullptr, 0, pszPath) >= 0 )
  {
    for ( i = 0; i < 260; ++i )
      v19[i] = pszPath[i];
    sub_180249650((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11, v19);
  }
  sub_180247840(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10,
    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11);
  v2 = (const char *)sub_1802516D0(v10);
  mkdir(v2);
  sub_18024AC40(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10,
    "\\AspenTech");
  v3 = (const char *)sub_1802516D0(v10);
  mkdir(v3);
  sub_18024AC40((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10, "\\SLM");
  v4 = (const char *)sub_1802516D0(v10);
  mkdir(v4);
  v9 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243E50(
                                                                                               (__int64)v14,
                                                                                               (__int64)v11,
                                                                                               "\\AspenTech\\SLM\\");
  sub_180243DF0((__int64)v13, v9, "SlmLocalUsage.xml");
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14);
  v8 = sub_180243F70((__int64)v17, "SLMLog: getLocalUsageFile  ", (__int64)v13);
  sub_1802E9DE0(v8);
  sub_1802477E0(a2, (__int64)v13);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15);
  return a2;
}
