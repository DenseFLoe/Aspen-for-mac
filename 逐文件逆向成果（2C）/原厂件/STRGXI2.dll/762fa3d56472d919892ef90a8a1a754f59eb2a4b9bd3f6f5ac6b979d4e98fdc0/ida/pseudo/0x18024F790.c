// Hidden C++ exception states: #wind=2
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_18024F790(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        __int64 a2,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // [rsp+30h] [rbp-38h]
  _BYTE v5[40]; // [rsp+40h] [rbp-28h] BYREF

  if ( (unsigned __int8)unknown_libname_254(a3) == 0 )
    std::string::append(a3, ": ");
  v4 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)std::error_code::message(
                                                                                               a2,
                                                                                               v5);
  std::string::append(a3, v4);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5);
  sub_1802477E0(a1, (__int64)a3);
  std::string::~string(a3);
  return a1;
}
