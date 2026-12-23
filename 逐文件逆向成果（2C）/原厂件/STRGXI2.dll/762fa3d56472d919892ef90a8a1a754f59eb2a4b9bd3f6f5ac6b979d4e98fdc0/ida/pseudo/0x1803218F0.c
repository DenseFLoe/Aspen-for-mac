// Hidden C++ exception states: #wind=1
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_1803218F0(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1)
{
  int v2; // [rsp+20h] [rbp-68h] BYREF
  int v3; // [rsp+24h] [rbp-64h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // [rsp+28h] [rbp-60h]
  __int64 v5; // [rsp+30h] [rbp-58h]
  _BYTE v6[16]; // [rsp+38h] [rbp-50h] BYREF
  __int64 v7; // [rsp+48h] [rbp-40h]
  __int64 v8; // [rsp+50h] [rbp-38h]
  _BYTE v9[32]; // [rsp+58h] [rbp-30h] BYREF

  v5 = -2;
  v3 = 0;
  v7 = 0;
  v8 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6, 0, 0);
  v2 = 0;
  if ( (unsigned __int8)sub_1802E0FC0(&v2) != 0 )
  {
    v4 = sub_1802E8CA0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9, v2);
    std::string::operator=((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6, v4);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9, 1, 0);
  }
  *((_QWORD *)a1 + 2) = 0;
  *((_QWORD *)a1 + 3) = 0;
  std::string::_Tidy(a1, 0, 0);
  std::string::_Assign_rv(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6);
  v3 |= 1u;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6, 1, 0);
  return a1;
}
