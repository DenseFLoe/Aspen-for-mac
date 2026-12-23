// Hidden C++ exception states: #wind=2
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_180260AA0(
        __int64 a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2)
{
  _BYTE v3[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v4[40]; // [rsp+50h] [rbp-28h] BYREF

  sub_180247840(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4,
    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 128));
  sub_1802E9320(v4);
  sub_1802583A0(
    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4,
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v3,
    4u,
    0xFFFFFFFFFFFFFFFFuLL);
  sub_1802DC440(v3);
  sub_1802477E0(a2, (__int64)v3);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v3);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4);
  return a2;
}
