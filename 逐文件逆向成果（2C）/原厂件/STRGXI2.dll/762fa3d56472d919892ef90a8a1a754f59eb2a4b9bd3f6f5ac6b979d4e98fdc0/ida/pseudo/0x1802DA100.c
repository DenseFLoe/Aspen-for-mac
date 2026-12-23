std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_1802DA100(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *result; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v3; // [rsp+20h] [rbp-68h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // [rsp+30h] [rbp-58h]
  __int64 *i; // [rsp+38h] [rbp-50h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *j; // [rsp+48h] [rbp-40h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // [rsp+50h] [rbp-38h]
  _BYTE v8[16]; // [rsp+58h] [rbp-30h] BYREF
  __int64 v9; // [rsp+68h] [rbp-20h]
  __int64 v10; // [rsp+70h] [rbp-18h]

  result = a2;
  if ( a1 != a2 )
  {
    v4 = a1;
    while ( 1 )
    {
      v4 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)((char *)v4 + 32);
      result = a2;
      if ( v4 == a2 )
        break;
      v3 = v4;
      v9 = 0;
      v10 = 0;
      std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8, 0, 0);
      std::string::_Assign_rv(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8,
        v4);
      if ( (int)sub_180251B10((__int64)v8, (__int64 *)a1) >= 0 )
      {
        for ( i = (__int64 *)v4;
              ;
              v3 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)i )
        {
          i -= 4;
          if ( (int)sub_180251B10((__int64)v8, i) >= 0 )
            break;
          std::string::operator=(
            v3,
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)i);
        }
        std::string::operator=(
          v3,
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8);
      }
      else
      {
        v7 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)((char *)v4 + 32);
        for ( j = v4; a1 != j; std::string::operator=(v7, j) )
        {
          j = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)((char *)j - 32);
          v7 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)((char *)v7 - 32);
        }
        std::string::operator=(
          a1,
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8);
      }
      std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8, 1, 0);
    }
  }
  return result;
}
