// Hidden C++ exception states: #wind=1
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_1802A8140(
        __int64 a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        __int64 a3)
{
  _BYTE v4[40]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+70h] [rbp+18h] BYREF

  v6 = a3;
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4);
  if ( (unsigned int)sub_1802DCF10(&v6, v4) != 0 )
  {
    if ( (unsigned __int64)unknown_libname_263((__int64)v4) >= 3 )
    {
      if ( (unsigned __int64)unknown_libname_263((__int64)v4) <= 0x19 )
        sub_1802DC440(v4);
    }
    else
    {
      sub_180249650(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4,
        (const char *)&unk_1803DA81E);
    }
  }
  sub_1802477E0(a2, (__int64)v4);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4);
  return a2;
}
