// Hidden C++ exception states: #wind=1
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_180294FD0(
        void ***a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2)
{
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v2; // rax
  __int64 v3; // rax
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // rax
  __int64 v6[2]; // [rsp+28h] [rbp-50h] BYREF
  __int64 v7; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v8[8]; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v9[48]; // [rsp+48h] [rbp-30h] BYREF

  v6[1] = -2;
  sub_1802F0DE0(a1 + 3);
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9);
  sub_180251630(a1, (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v6);
  while ( 1 )
  {
    v2 = sub_1802533F0(
           (__int64)a1,
           (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v8);
    if ( !sub_18024ABC0(v6, v2) )
      break;
    v3 = sub_18024A510((__int64)v6);
    v4 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)unknown_libname_183(v3);
    sub_18024AC10((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9, v4);
    sub_18024AC40((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9, ":");
    sub_18024AAD0(v6, &v7);
  }
  sub_1802F1950(a1 + 3);
  sub_1802477E0(a2, (__int64)v9);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9);
  return a2;
}
