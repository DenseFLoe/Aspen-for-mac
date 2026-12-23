__int64 sub_1802FF270()
{
  unsigned __int8 v1; // [rsp+20h] [rbp-A8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v2; // [rsp+28h] [rbp-A0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v3; // [rsp+38h] [rbp-90h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // [rsp+48h] [rbp-80h]
  _BYTE v5[32]; // [rsp+58h] [rbp-70h] BYREF
  _BYTE v6[32]; // [rsp+78h] [rbp-50h] BYREF
  _BYTE v7[48]; // [rsp+98h] [rbp-30h] BYREF

  v1 = 0;
  v4 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5,
         "SLMLog:Entering AlllowRemoteSession");
  sub_1802E9DE0(v4);
  if ( (unsigned int)sub_1800084F0(0) == 0 )
  {
    v2 = sub_180234B70(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6,
           "SLMLog:VLScontrolRemoteSession Succeeded");
    sub_1802E9DE0(v2);
    v1 = 1;
  }
  v3 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7,
         "SLMLog:Exiting AlllowRemoteSession");
  sub_1802E9DE0(v3);
  return v1;
}
