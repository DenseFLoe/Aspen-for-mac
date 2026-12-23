// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180287CD0(__int64 a1)
{
  const char *v1; // rax
  const char *v2; // rax
  const char *v3; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // [rsp+20h] [rbp-C8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // [rsp+38h] [rbp-B0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // [rsp+48h] [rbp-A0h]
  __int64 v8[5]; // [rsp+50h] [rbp-98h] BYREF
  _BYTE v9[32]; // [rsp+78h] [rbp-70h] BYREF
  _BYTE v10[32]; // [rsp+98h] [rbp-50h] BYREF
  _BYTE v11[48]; // [rsp+B8h] [rbp-30h] BYREF

  v8[4] = -2;
  v7 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10,
         "SLMLog:Entering DeleteOverrideSummaryFile");
  sub_1802E9DE0(v7);
  try
  {
    v6 = sub_180287800(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9);
    sub_180243DF0((__int64)v8, v6, "SlmOverrideSummary.txt");
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9);
    v1 = (const char *)sub_1802516D0(v8);
    if ( remove(v1) != 0 )
    {
      Sleep(0x64u);
      v2 = (const char *)sub_1802516D0(v8);
      if ( remove(v2) != 0 )
      {
        Sleep(0x64u);
        v3 = (const char *)sub_1802516D0(v8);
        remove(v3);
      }
    }
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8);
  }
  catch ( ... )
  {
  }
  v5 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11,
         "SLMLog:Exiting DeleteOverrideSummaryFile");
  return sub_1802E9DE0(v5);
}
