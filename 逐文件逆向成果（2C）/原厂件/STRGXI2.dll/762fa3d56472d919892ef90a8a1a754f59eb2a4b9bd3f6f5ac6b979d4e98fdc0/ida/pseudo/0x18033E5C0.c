// Hidden C++ exception states: #wind=3
char __fastcall sub_18033E5C0(
        __int64 a1,
        unsigned __int64 *a2,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3)
{
  char result; // al
  int i; // [rsp+24h] [rbp-144h]
  int j; // [rsp+28h] [rbp-140h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // [rsp+30h] [rbp-138h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // [rsp+38h] [rbp-130h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v8; // [rsp+48h] [rbp-120h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v9; // [rsp+70h] [rbp-F8h]
  _BYTE v10[32]; // [rsp+98h] [rbp-D0h] BYREF
  _BYTE v11[32]; // [rsp+B8h] [rbp-B0h] BYREF
  _BYTE v12[32]; // [rsp+D8h] [rbp-90h] BYREF
  __int64 v13[4]; // [rsp+F8h] [rbp-70h] BYREF
  _BYTE v14[32]; // [rsp+118h] [rbp-50h] BYREF
  _BYTE v15[32]; // [rsp+138h] [rbp-30h] BYREF

  try
  {
    if ( a2[2] != 0 )
    {
      v8 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                                   (__int64)v10,
                                                                                                   "SLMLog:Entering  GetB"
                                                                                                   "aseTokenFeature:",
                                                                                                   (__int64)a2);
      sub_1802E9DE0(v8);
      sub_1802583A0(
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a2,
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14,
        0,
        4u);
      sub_1802583A0(
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a2,
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
        4u,
        a2[2]);
      for ( i = 0; i < 10; ++i )
      {
        for ( j = 0; j < 2; ++j )
        {
          sub_180247840(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15,
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)((char *)&unk_18054B830 + 64 * (__int64)i));
          if ( (unsigned int)sub_180251B10((__int64)v15, v13) == 0 )
          {
            sub_1802495B0(
              a3,
              (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)((char *)&unk_18054B830 + 64 * (__int64)i + 32));
            v7 = std::string::append(
                   (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14,
                   a3,
                   0,
                   0xFFFFFFFFFFFFFFFFuLL);
            sub_1802495B0(a3, v7);
            v6 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70((__int64)v12, "SLMLog:Exiting  GetBaseTokenFeature: base load key =", (__int64)a3);
            sub_1802E9DE0(v6);
            std::string::_Tidy(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15,
              1,
              0);
            std::string::_Tidy(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
              1,
              0);
            std::string::_Tidy(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14,
              1,
              0);
            return 1;
          }
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15,
            1,
            0);
        }
      }
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14,
        1,
        0);
    }
    v9 = sub_180234B70(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11,
           "SLMLog:Exiting  GetBaseTokenFeature: not base load key");
    sub_1802E9DE0(v9);
    result = 0;
  }
  catch ( ... )
  {
    return 0;
  }
  return result;
}
