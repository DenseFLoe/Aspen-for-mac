__int64 __fastcall sub_1802E8E80(
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        char a3)
{
  _BYTE v5[8]; // [rsp+28h] [rbp-60h] BYREF
  unsigned int v6; // [rsp+30h] [rbp-58h]
  unsigned int v7; // [rsp+34h] [rbp-54h]
  BOOL v8; // [rsp+38h] [rbp-50h]
  __int64 v9; // [rsp+40h] [rbp-48h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v10; // [rsp+48h] [rbp-40h]
  _BYTE v11[32]; // [rsp+50h] [rbp-38h] BYREF

  v8 = *((_QWORD *)a1 + 2) == 0;
  if ( v8 || a3 == 0 )
  {
    sub_180237C50(a2, 0);
    return 0;
  }
  else
  {
    v7 = 0;
    v6 = 0;
    v5[0] = a3;
    v6 = sub_180258D40((__int64)a1, v5, 0, 1);
    if ( v6 != 0 && (v9 = *((_QWORD *)a1 + 2), v6 < (unsigned __int64)(v9 + 1)) )
    {
      v10 = sub_1802583A0(
              a1,
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11,
              v7,
              v6);
      std::string::operator=(a2, v10);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11,
        1,
        0);
      std::string::erase(a1, v7, v6 + 1);
    }
    else
    {
      sub_1802495B0(a2, a1);
      sub_180237C50(a1, 0);
    }
    return 1;
  }
}
