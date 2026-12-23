// Hidden C++ exception states: #wind=1
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_1802E0DE0(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1)
{
  size_t v2; // [rsp+28h] [rbp-450h]
  _BYTE v3[16]; // [rsp+40h] [rbp-438h] BYREF
  __int64 v4; // [rsp+50h] [rbp-428h]
  __int64 v5; // [rsp+58h] [rbp-420h]
  char name[1024]; // [rsp+60h] [rbp-418h] BYREF

  v4 = 0;
  v5 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v3, 0, 0);
  if ( gethostname(name, 1024) == 0 )
  {
    if ( name[0] != 0 )
    {
      v2 = strlen(name);
      std::string::assign(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v3,
        name,
        v2);
    }
    else
    {
      std::string::assign(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v3,
        name,
        0);
    }
  }
  *((_QWORD *)a1 + 2) = 0;
  *((_QWORD *)a1 + 3) = 0;
  std::string::_Tidy(a1, 0, 0);
  std::string::_Assign_rv(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v3);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v3, 1, 0);
  return a1;
}
