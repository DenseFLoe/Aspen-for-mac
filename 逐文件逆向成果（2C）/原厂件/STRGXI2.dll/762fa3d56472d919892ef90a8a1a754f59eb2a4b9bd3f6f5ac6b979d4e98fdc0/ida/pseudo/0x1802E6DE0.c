std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_1802E6DE0(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        _QWORD *a2)
{
  __int64 v3; // [rsp+38h] [rbp-F0h]
  __int64 v4; // [rsp+48h] [rbp-E0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // [rsp+50h] [rbp-D8h]
  _BYTE v6[32]; // [rsp+60h] [rbp-C8h] BYREF
  _BYTE v7[32]; // [rsp+80h] [rbp-A8h] BYREF
  _BYTE v8[96]; // [rsp+A0h] [rbp-88h] BYREF
  _BYTE v9[16]; // [rsp+100h] [rbp-28h] BYREF

  v4 = sub_180243F70((__int64)v6, "Entering MD5String:", (__int64)a2);
  sub_1802E9DE0(v4);
  sub_1803371C0(v8);
  v3 = a2[2];
  if ( a2[3] < 0x10u )
    sub_1803375B0(v8, a2, (unsigned int)v3);
  else
    sub_1803375B0(v8, *a2, (unsigned int)v3);
  sub_180336DA0(v9, v8);
  v5 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7,
         "Exiting MD5String");
  sub_1802E9DE0(v5);
  sub_1802DEB50(a1, (__int64)v9, 0x10u);
  return a1;
}
