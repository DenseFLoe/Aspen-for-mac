// Hidden C++ exception states: #wind=3
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_18024B570(
        __int64 a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a4)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // [rsp+28h] [rbp-90h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // [rsp+30h] [rbp-88h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // [rsp+38h] [rbp-80h]
  _BYTE v8[32]; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v9[32]; // [rsp+70h] [rbp-48h] BYREF
  _BYTE v10[40]; // [rsp+90h] [rbp-28h] BYREF

  v7 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243E50(
                                                                                               (__int64)v8,
                                                                                               (__int64)a3,
                                                                                               ":");
  v6 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243D90(
                                                                                               (__int64)v9,
                                                                                               v7,
                                                                                               a4);
  std::string::operator=(a4, v6);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8);
  if ( (unsigned __int64)unknown_libname_263(a4) > 0x64 )
  {
    v5 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1802583A0(
                                                                                                 a4,
                                                                                                 v10,
                                                                                                 0,
                                                                                                 99);
    std::string::operator=(a4, v5);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10);
  }
  sub_1802477E0(a2, (__int64)a4);
  std::string::~string(a3);
  std::string::~string(a4);
  return a2;
}
