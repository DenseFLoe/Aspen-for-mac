__int64 __fastcall sub_18030F620(
        __int64 a1,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a4)
{
  unsigned __int8 v5; // [rsp+20h] [rbp-88h]
  char v6[8]; // [rsp+28h] [rbp-80h] BYREF
  int v7; // [rsp+30h] [rbp-78h]
  unsigned __int64 v8; // [rsp+38h] [rbp-70h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v9; // [rsp+40h] [rbp-68h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v10; // [rsp+48h] [rbp-60h]
  _BYTE v11[32]; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v12[32]; // [rsp+70h] [rbp-38h] BYREF

  v5 = 0;
  v6[0] = 124;
  v7 = sub_180258D40((__int64)a2, v6, 0, 1);
  if ( v7 == -1 )
  {
    sub_1802495B0(a3, a2);
    v8 = 0;
    std::string::assign(a4, &Default, 0);
  }
  else
  {
    v10 = sub_1802583A0(
            a2,
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11,
            0,
            v7);
    std::string::operator=(a3, v10);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11, 1, 0);
    v9 = sub_1802583A0(
           a2,
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12,
           v7 + 1,
           0xFFFFFFFFFFFFFFFFuLL);
    std::string::operator=(a4, v9);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12, 1, 0);
    return 1;
  }
  return v5;
}
