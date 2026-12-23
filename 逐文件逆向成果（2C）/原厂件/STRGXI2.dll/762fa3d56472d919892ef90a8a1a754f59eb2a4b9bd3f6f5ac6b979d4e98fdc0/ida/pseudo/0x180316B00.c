std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_180316B00(
        __int64 a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v3; // [rsp+28h] [rbp-A0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // [rsp+38h] [rbp-90h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // [rsp+48h] [rbp-80h]
  _BYTE v6[32]; // [rsp+58h] [rbp-70h] BYREF
  _BYTE v7[32]; // [rsp+78h] [rbp-50h] BYREF
  _BYTE v8[48]; // [rsp+98h] [rbp-30h] BYREF

  v5 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6,
         "SLMLOG: Entering UsageLog::GetFullComment()");
  sub_1802E9DE0(v5);
  sub_180317580(a1);
  v3 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                               (__int64)v7,
                                                                                               "SLMLOG: myFullComment:",
                                                                                               a1 + 208);
  sub_1802E9DE0(v3);
  v4 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8,
         "SLMLOG: Exiting UsageLog::GetFullComment()");
  sub_1802E9DE0(v4);
  *((_QWORD *)a2 + 2) = 0;
  *((_QWORD *)a2 + 3) = 0;
  std::string::_Tidy(a2, 0, 0);
  std::string::assign(
    a2,
    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 208),
    0,
    0xFFFFFFFFFFFFFFFFuLL);
  return a2;
}
