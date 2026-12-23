// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802BCE90(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a4)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // [rsp+30h] [rbp-38h]
  _BYTE v6[40]; // [rsp+40h] [rbp-28h] BYREF

  v5 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243E50(
                                                                                               (__int64)v6,
                                                                                               a3,
                                                                                               "_");
  sub_180243D90(a2, v5, a4);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6);
  return a2;
}
