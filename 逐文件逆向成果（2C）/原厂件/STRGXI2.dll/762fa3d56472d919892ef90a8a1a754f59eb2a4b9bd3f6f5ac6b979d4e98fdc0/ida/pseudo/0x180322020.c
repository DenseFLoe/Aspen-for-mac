// Hidden C++ exception states: #wind=5
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_180322020(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        __int64 a2,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> ***a3)
{
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **i; // [rsp+30h] [rbp-108h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // [rsp+38h] [rbp-100h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // [rsp+40h] [rbp-F8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // [rsp+58h] [rbp-E0h]
  _BYTE v8[16]; // [rsp+A0h] [rbp-98h] BYREF
  __int64 v9; // [rsp+B0h] [rbp-88h]
  __int64 v10; // [rsp+B8h] [rbp-80h]
  _BYTE v11[32]; // [rsp+C0h] [rbp-78h] BYREF
  _BYTE v12[32]; // [rsp+E0h] [rbp-58h] BYREF
  _BYTE v13[32]; // [rsp+100h] [rbp-38h] BYREF

  v9 = 0;
  v10 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8, 0, 0);
  if ( a3[1] - *a3 != 0 )
  {
    for ( i = *a3; i != a3[1]; ++i )
    {
      v5 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243E50(
                                                                                                   (__int64)v13,
                                                                                                   a2,
                                                                                                   ": ");
      v6 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243D90(
                                                                                                   (__int64)v12,
                                                                                                   v5,
                                                                                                   *i);
      v7 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243DF0(
                                                                                                   (__int64)v11,
                                                                                                   v6,
                                                                                                   "\n");
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8,
        v7,
        0,
        0xFFFFFFFFFFFFFFFFuLL);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
        1,
        0);
    }
  }
  *((_QWORD *)a1 + 2) = 0;
  *((_QWORD *)a1 + 3) = 0;
  std::string::_Tidy(a1, 0, 0);
  std::string::_Assign_rv(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8, 1, 0);
  sub_180324550(a3);
  return a1;
}
