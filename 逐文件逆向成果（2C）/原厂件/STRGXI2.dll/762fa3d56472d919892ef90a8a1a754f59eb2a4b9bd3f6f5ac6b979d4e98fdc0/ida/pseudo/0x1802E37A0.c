// Hidden C++ exception states: #wind=4
__int64 sub_1802E37A0()
{
  unsigned int v1; // [rsp+24h] [rbp-104h]
  const char *v2[4]; // [rsp+70h] [rbp-B8h] BYREF
  _BYTE v3[32]; // [rsp+90h] [rbp-98h] BYREF
  _BYTE v4[32]; // [rsp+B0h] [rbp-78h] BYREF
  _BYTE v5[64]; // [rsp+D0h] [rbp-58h] BYREF

  v1 = 0;
  try
  {
    sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v3, "Offline");
    sub_180234B70(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4,
      "Software\\ASPENTECH\\SLM\\Configuration");
    sub_1802F3BC0(v5, -2147483647, v4);
    if ( (unsigned __int8)sub_1802F4DA0(v5) == 0 )
    {
      sub_1802F4560(v5, v2, v3);
      sub_1802E9320(v2);
      if ( v2[2] != nullptr )
      {
        if ( v2[3] < (const char *)0x10 )
          v1 = atoi((const char *)v2);
        else
          v1 = atoi(v2[0]);
      }
      std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v2, 1, 0);
    }
    sub_1802F3DE0(v5);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4, 1, 0);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v3, 1, 0);
  }
  catch ( ... )
  {
    return 0;
  }
  return v1;
}
