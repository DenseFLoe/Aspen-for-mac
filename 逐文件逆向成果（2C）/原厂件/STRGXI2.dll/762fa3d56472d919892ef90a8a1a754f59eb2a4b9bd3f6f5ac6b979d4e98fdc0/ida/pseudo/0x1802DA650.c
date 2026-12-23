// Hidden C++ exception states: #wind=1
void __fastcall sub_1802DA650(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        __int64 a2,
        char a3)
{
  _BYTE v3[16]; // [rsp+38h] [rbp-30h] BYREF
  __int64 v4; // [rsp+48h] [rbp-20h]
  __int64 v5; // [rsp+50h] [rbp-18h]

  v4 = 0;
  v5 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v3, 0, 0);
  std::string::_Assign_rv(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v3,
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 - 32));
  std::string::operator=(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 - 32),
    a1);
  sub_1802D85C0((__int64)a1, 0, (a2 - 32 - (__int64)a1) >> 5, (__int64)v3, a3);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v3, 1, 0);
}
