int __fastcall sub_18033B870(
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1)
{
  int result; // eax
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v2; // [rsp+20h] [rbp-98h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v3; // [rsp+28h] [rbp-90h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // [rsp+38h] [rbp-80h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // [rsp+50h] [rbp-68h]
  _BYTE v6[32]; // [rsp+68h] [rbp-50h] BYREF
  _BYTE v7[32]; // [rsp+88h] [rbp-30h] BYREF

  while ( 1 )
  {
    v2 = *((_QWORD *)a1 + 3) < 0x10u
       ? a1
       : *(const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)a1;
    if ( isspace(*(char *)v2) == 0 )
      break;
    v5 = sub_1802583A0(
           a1,
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6,
           1u,
           *((_QWORD *)a1 + 2) - 1LL);
    std::string::operator=(a1, v5);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6, 1, 0);
  }
  while ( 1 )
  {
    v3 = *((_QWORD *)a1 + 3) < 0x10u
       ? a1
       : *(const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)a1;
    result = isspace(*((char *)v3 + *((_QWORD *)a1 + 2) - 1));
    if ( result == 0 )
      break;
    v4 = sub_1802583A0(
           a1,
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7,
           0,
           *((_QWORD *)a1 + 2) - 1LL);
    std::string::operator=(a1, v4);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7, 1, 0);
  }
  return result;
}
