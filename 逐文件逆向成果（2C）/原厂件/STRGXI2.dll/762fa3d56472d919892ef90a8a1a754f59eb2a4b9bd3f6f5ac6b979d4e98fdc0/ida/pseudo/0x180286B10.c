// Hidden C++ exception states: #wind=4
void __fastcall sub_180286B10(__int64 a1)
{
  const char *v1; // rax
  int i; // [rsp+40h] [rbp-318h]
  struct tm *v3; // [rsp+48h] [rbp-310h]
  __int64 v4[4]; // [rsp+70h] [rbp-2E8h] BYREF
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // [rsp+90h] [rbp-2C8h]
  char *NewFilename; // [rsp+98h] [rbp-2C0h]
  __time64_t v7; // [rsp+A0h] [rbp-2B8h] BYREF
  _BYTE v8[32]; // [rsp+A8h] [rbp-2B0h] BYREF
  __int64 v9; // [rsp+C8h] [rbp-290h]
  char Buffer[24]; // [rsp+D0h] [rbp-288h] BYREF
  __int64 v11[4]; // [rsp+E8h] [rbp-270h] BYREF
  CHAR v12[40]; // [rsp+108h] [rbp-250h] BYREF
  CHAR pszPath[272]; // [rsp+130h] [rbp-228h] BYREF
  char v14[280]; // [rsp+240h] [rbp-118h] BYREF

  v9 = -2;
  sub_180286720(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11);
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4);
  if ( SHGetFolderPathA(nullptr, 46, nullptr, 0, pszPath) >= 0 )
  {
    for ( i = 0; i < 260; ++i )
      v14[i] = pszPath[i];
    sub_180249650((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4, v14);
  }
  sub_18024AC40(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4,
    "\\Aspentech\\SLM\\");
  v5 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1802E4B90(v12);
  sub_18024AC10((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4, v5);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12);
  sub_18024AC40((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4, "\\");
  sub_180281D70(&v7);
  v3 = sub_180281D50(&v7);
  sprintf(
    Buffer,
    "%d-%02d-%02d_%02d_%02d_%02d",
    v3->tm_year + 1900,
    v3->tm_mon + 1,
    v3->tm_mday,
    v3->tm_hour,
    v3->tm_min,
    v3->tm_sec);
  sub_180234B70(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8,
    "SlmOverrideUsage-history-");
  sub_18024AC40((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8, Buffer);
  sub_18024AC40((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8, ".xml");
  sub_18024AC10(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4,
    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8);
  NewFilename = (char *)sub_1802516D0(v4);
  v1 = (const char *)sub_1802516D0(v11);
  rename(v1, NewFilename);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11);
}
