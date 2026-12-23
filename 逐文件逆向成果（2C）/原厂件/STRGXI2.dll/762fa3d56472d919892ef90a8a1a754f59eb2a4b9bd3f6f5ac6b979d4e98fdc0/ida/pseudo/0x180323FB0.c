// Hidden C++ exception states: #wind=1
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_180323FB0(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        __int64 a2,
        unsigned int a3)
{
  char Str[4]; // [rsp+20h] [rbp-58h] BYREF
  unsigned int i; // [rsp+24h] [rbp-54h]
  int v6; // [rsp+28h] [rbp-50h]
  __int64 v7; // [rsp+30h] [rbp-48h]
  unsigned __int64 v8; // [rsp+38h] [rbp-40h]
  __int64 v9; // [rsp+40h] [rbp-38h]
  _BYTE v10[16]; // [rsp+48h] [rbp-30h] BYREF
  __int64 v11; // [rsp+58h] [rbp-20h]
  __int64 v12; // [rsp+60h] [rbp-18h]

  v9 = -2;
  v6 = 0;
  v11 = 0;
  v12 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10, 0, 0);
  v7 = 2;
  Str[2] = 0;
  for ( i = 0; i < a3; ++i )
  {
    sprintf(Str, "%x", *(unsigned __int8 *)(a2 + i));
    if ( Str[0] != 0 )
      v8 = strlen(Str);
    else
      v8 = 0;
    std::string::append(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10,
      Str,
      v8);
  }
  *((_QWORD *)a1 + 2) = 0;
  *((_QWORD *)a1 + 3) = 0;
  std::string::_Tidy(a1, 0, 0);
  std::string::_Assign_rv(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10);
  v6 |= 1u;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10, 1, 0);
  return a1;
}
