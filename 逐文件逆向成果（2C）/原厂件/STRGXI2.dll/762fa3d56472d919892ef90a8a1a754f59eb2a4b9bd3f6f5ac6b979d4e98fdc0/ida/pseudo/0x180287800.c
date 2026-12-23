// Hidden C++ exception states: #wind=4
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_180287800(
        __int64 a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2)
{
  const char *v2; // rax
  const char *v3; // rax
  const char *v4; // rax
  int i; // [rsp+30h] [rbp-378h]
  __int64 v7[4]; // [rsp+38h] [rbp-370h] BYREF
  __int64 v8; // [rsp+58h] [rbp-350h]
  __int64 v9; // [rsp+60h] [rbp-348h]
  _BYTE *v10; // [rsp+68h] [rbp-340h]
  CHAR *v11; // [rsp+70h] [rbp-338h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v12; // [rsp+78h] [rbp-330h]
  __int64 v13; // [rsp+80h] [rbp-328h]
  _BYTE *v14; // [rsp+88h] [rbp-320h]
  _BYTE *v15; // [rsp+90h] [rbp-318h]
  _BYTE v16[32]; // [rsp+98h] [rbp-310h] BYREF
  __int64 v17; // [rsp+B8h] [rbp-2F0h]
  _BYTE v18[32]; // [rsp+C0h] [rbp-2E8h] BYREF
  _BYTE v19[32]; // [rsp+E0h] [rbp-2C8h] BYREF
  _BYTE v20[32]; // [rsp+100h] [rbp-2A8h] BYREF
  _BYTE v21[32]; // [rsp+120h] [rbp-288h] BYREF
  _BYTE v22[32]; // [rsp+140h] [rbp-268h] BYREF
  CHAR v23[32]; // [rsp+160h] [rbp-248h] BYREF
  CHAR pszPath[272]; // [rsp+180h] [rbp-228h] BYREF
  char v25[280]; // [rsp+290h] [rbp-118h] BYREF

  v17 = -2;
  v15 = v22;
  v12 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22,
          "SLMLog:Entering getOverrideSummaryFolder");
  sub_1802E9DE0(v12);
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19);
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16);
  if ( SHGetFolderPathA(nullptr, 46, nullptr, 0, pszPath) >= 0 )
  {
    for ( i = 0; i < 260; ++i )
      v25[i] = pszPath[i];
    sub_180249650((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16, v25);
    sub_180247840(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7,
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16);
    v2 = (const char *)sub_1802516D0(v7);
    mkdir(v2);
    sub_18024AC40(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7,
      "\\AspenTech");
    v3 = (const char *)sub_1802516D0(v7);
    mkdir(v3);
    v14 = v20;
    v8 = sub_180243F70((__int64)v20, "SLMLog:getOverrideSummaryFile:_mkdir ", (__int64)v7);
    sub_1802E9DE0(v8);
    sub_18024AC40((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7, "\\SLM");
    v4 = (const char *)sub_1802516D0(v7);
    mkdir(v4);
    v11 = v23;
    v9 = sub_180243F70((__int64)v23, "SLMLog:getOverrideUsageFile:_mkdir ", (__int64)v7);
    sub_1802E9DE0(v9);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7);
  }
  sub_180243E50((__int64)v18, (__int64)v16, "\\AspenTech\\SLM\\");
  v10 = v21;
  v13 = sub_180243F70((__int64)v21, "SLMLog:Exiting getOverrideSummaryFolder: ", (__int64)v18);
  sub_1802E9DE0(v13);
  sub_1802477E0(a2, (__int64)v18);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19);
  return a2;
}
