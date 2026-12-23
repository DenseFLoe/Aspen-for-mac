// Hidden C++ exception states: #wind=2
_QWORD *__fastcall sub_1802D0560(
        _QWORD *a1,
        char a2,
        __int64 a3,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a4,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a5)
{
  sub_18025F8D0((__int64)a1, a2);
  *a1 = &ServerRefreshJob::`vftable';
  a1[8] = a3;
  sub_180247840((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 9), a4);
  sub_180247840((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 13), a5);
  return a1;
}
