// Hidden C++ exception states: #wind=1
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_1802BBA10(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2)
{
  unsigned int i; // [rsp+20h] [rbp-48h]
  __int64 v4[6]; // [rsp+38h] [rbp-30h] BYREF

  sub_180247840((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4, a2);
  for ( i = 0; i < (unsigned __int64)unknown_libname_263((__int64)v4); ++i )
  {
    if ( *(_BYTE *)sub_18024A1B0(v4, i) == 95 )
      *(_BYTE *)sub_18024A1B0(v4, i) = 32;
  }
  sub_1802477E0(a1, (__int64)v4);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4);
  return a1;
}
