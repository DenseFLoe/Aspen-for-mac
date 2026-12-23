// Hidden C++ exception states: #wind=1
const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_1803282C0(
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2)
{
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *result; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v3; // [rsp+20h] [rbp-78h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // [rsp+30h] [rbp-68h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *j; // [rsp+38h] [rbp-60h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *i; // [rsp+40h] [rbp-58h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // [rsp+48h] [rbp-50h]
  _BYTE v8[32]; // [rsp+58h] [rbp-40h] BYREF
  int v9; // [rsp+78h] [rbp-20h]

  result = a2;
  if ( a1 != a2 )
  {
    v4 = a1;
    while ( 1 )
    {
      v4 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)((char *)v4 + 40);
      result = a2;
      if ( v4 == a2 )
        break;
      v3 = v4;
      sub_180247840((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8, v4);
      v9 = *((_DWORD *)v4 + 8);
      if ( (unsigned int)sub_180329480(v8, a1) != 0 )
      {
        v7 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)((char *)v4 + 40);
        for ( i = v4; a1 != i; *((_DWORD *)v7 + 8) = *((_DWORD *)i + 8) )
        {
          i = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)((char *)i - 40);
          v7 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)((char *)v7 - 40);
          sub_1802495B0(v7, i);
        }
        sub_1802495B0(
          a1,
          (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8);
        *((_DWORD *)a1 + 8) = v9;
      }
      else
      {
        for ( j = v4; ; v3 = j )
        {
          j = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)((char *)j - 40);
          if ( (unsigned int)sub_180329480(v8, j) == 0 )
            break;
          sub_1802495B0(v3, j);
          *((_DWORD *)v3 + 8) = *((_DWORD *)j + 8);
        }
        sub_1802495B0(
          v3,
          (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8);
        *((_DWORD *)v3 + 8) = v9;
      }
      std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8, 1, 0);
    }
  }
  return result;
}
