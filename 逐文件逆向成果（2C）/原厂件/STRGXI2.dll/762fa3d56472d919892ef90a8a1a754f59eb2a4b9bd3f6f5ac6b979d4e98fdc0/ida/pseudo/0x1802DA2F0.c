// Hidden C++ exception states: #wind=1
void __fastcall sub_1802DA2F0(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // [rsp+30h] [rbp-48h]
  __int64 v4; // [rsp+38h] [rbp-40h]
  _BYTE v5[16]; // [rsp+48h] [rbp-30h] BYREF
  __int64 v6; // [rsp+58h] [rbp-20h]
  __int64 v7; // [rsp+60h] [rbp-18h]

  v4 = (a2 - a1) >> 5;
  v3 = v4 / 2;
  while ( v3 > 0 )
  {
    --v3;
    v6 = 0;
    v7 = 0;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5, 0, 0);
    std::string::_Assign_rv(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5,
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(32 * v3 + a1));
    sub_1802D85C0(a1, v3, v4, (__int64)v5, a3);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5, 1, 0);
  }
}
