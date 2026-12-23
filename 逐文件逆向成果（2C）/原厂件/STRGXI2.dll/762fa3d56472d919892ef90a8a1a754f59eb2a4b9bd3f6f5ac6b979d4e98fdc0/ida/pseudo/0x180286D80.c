// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180286D80(__int64 a1)
{
  const CHAR *v1; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v3; // [rsp+38h] [rbp-80h]
  __int64 v4; // [rsp+40h] [rbp-78h]
  __int64 v5[5]; // [rsp+48h] [rbp-70h] BYREF
  _BYTE v6[32]; // [rsp+70h] [rbp-48h] BYREF
  _BYTE v7[40]; // [rsp+90h] [rbp-28h] BYREF

  v5[4] = -2;
  sub_180286720(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5);
  v1 = (const CHAR *)sub_1802516D0(v5);
  if ( PathFileExistsA(v1) )
  {
    v4 = sub_180243F70((__int64)v6, "SLMLog:override usage log:", (__int64)v5);
    sub_1802E9DE0(v4);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5);
    return 1;
  }
  else
  {
    v3 = sub_180234B70(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7,
           "SLMLog:No override usage log.");
    sub_1802E9DE0(v3);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5);
    return 0;
  }
}
