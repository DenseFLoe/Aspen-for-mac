__int64 sub_1802E4F20()
{
  __int64 v0; // rcx
  unsigned int v2; // [rsp+20h] [rbp-138h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v3; // [rsp+30h] [rbp-128h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // [rsp+38h] [rbp-120h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // [rsp+48h] [rbp-110h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // [rsp+50h] [rbp-108h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // [rsp+58h] [rbp-100h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v8; // [rsp+68h] [rbp-F0h]
  _BYTE v9[32]; // [rsp+88h] [rbp-D0h] BYREF
  _BYTE v10[32]; // [rsp+A8h] [rbp-B0h] BYREF
  _BYTE v11[32]; // [rsp+C8h] [rbp-90h] BYREF
  _BYTE v12[32]; // [rsp+E8h] [rbp-70h] BYREF
  _BYTE v13[32]; // [rsp+108h] [rbp-50h] BYREF
  _BYTE v14[48]; // [rsp+128h] [rbp-30h] BYREF

  v4 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9,
         "SLMLog: Entering GetWTSEnvironment.");
  sub_1802E9DE0(v4);
  if ( (unsigned int)sub_1802E65E0(v0) != 0 )
  {
    v5 = sub_180234B70(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11,
           "SLMLog: Entering GetWTSEnvironment Terminal Service is enabled.");
    sub_1802E9DE0(v5);
    if ( GetSystemMetrics(4096) != 0 )
    {
      v7 = sub_180234B70(
             (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
             "SLMLog: remote session on terminal server enabled.");
      sub_1802E9DE0(v7);
      v2 = 2;
    }
    else
    {
      v8 = sub_180234B70(
             (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10,
             "SLMLog: console session on terminal server enabled.");
      sub_1802E9DE0(v8);
      v2 = 1;
    }
  }
  else
  {
    v3 = sub_180234B70(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12,
           "SLMLog: non WTS session on desk top.");
    sub_1802E9DE0(v3);
    v2 = 0;
  }
  v6 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14,
         "SLMLog: Exiting GetWTSEnvironment.");
  sub_1802E9DE0(v6);
  return v2;
}
