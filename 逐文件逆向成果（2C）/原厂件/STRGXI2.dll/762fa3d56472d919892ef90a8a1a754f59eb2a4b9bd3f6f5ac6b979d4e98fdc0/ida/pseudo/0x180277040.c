// Hidden C++ exception states: #wind=2
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_180277040(
        __int64 a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // [rsp+28h] [rbp-90h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // [rsp+30h] [rbp-88h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // [rsp+38h] [rbp-80h]
  _BYTE v7[32]; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v8[32]; // [rsp+70h] [rbp-48h] BYREF
  _BYTE v9[40]; // [rsp+90h] [rbp-28h] BYREF

  v6 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243E50(
                                                                                               (__int64)v7,
                                                                                               a1 + 208,
                                                                                               ":");
  v5 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243D90(
                                                                                               (__int64)v8,
                                                                                               v6,
                                                                                               a3);
  std::string::operator=(a3, v5);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7);
  if ( (unsigned __int64)unknown_libname_263((__int64)a3) > 0x64 )
  {
    v4 = sub_1802583A0(
           a3,
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9,
           0,
           0x63u);
    std::string::operator=(a3, v4);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9);
  }
  sub_1802477E0(a2, (__int64)a3);
  std::string::~string(a3);
  return a2;
}
