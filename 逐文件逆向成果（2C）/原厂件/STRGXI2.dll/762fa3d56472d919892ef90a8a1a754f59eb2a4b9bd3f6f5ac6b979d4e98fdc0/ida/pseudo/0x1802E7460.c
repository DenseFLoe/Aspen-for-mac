// Hidden C++ exception states: #wind=3
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_1802E7460(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **a2)
{
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *i; // [rsp+20h] [rbp-F8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // [rsp+48h] [rbp-D0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // [rsp+68h] [rbp-B0h]
  _BYTE v6[16]; // [rsp+A8h] [rbp-70h] BYREF
  __int64 v7; // [rsp+B8h] [rbp-60h]
  __int64 v8; // [rsp+C0h] [rbp-58h]
  _BYTE v9[32]; // [rsp+C8h] [rbp-50h] BYREF
  _BYTE v10[32]; // [rsp+E8h] [rbp-30h] BYREF

  v7 = 0;
  v8 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6, 0, 0);
  for ( i = *a2;
        i != a2[1];
        i = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)((char *)i + 32) )
  {
    if ( i == *a2 )
    {
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6,
        i,
        0,
        0xFFFFFFFFFFFFFFFFuLL);
    }
    else
    {
      v4 = sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10, ",");
      v5 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243D90(
                                                                                                   (__int64)v9,
                                                                                                   v4,
                                                                                                   i);
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6,
        v5,
        0,
        0xFFFFFFFFFFFFFFFFuLL);
      std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9, 1, 0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10,
        1,
        0);
    }
  }
  *((_QWORD *)a1 + 2) = 0;
  *((_QWORD *)a1 + 3) = 0;
  std::string::_Tidy(a1, 0, 0);
  std::string::_Assign_rv(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6, 1, 0);
  return a1;
}
