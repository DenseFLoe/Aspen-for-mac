// Hidden C++ exception states: #wind=2
_QWORD *__fastcall sub_180258F10(
        _QWORD *a1,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3,
        __int64 a4)
{
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // [rsp+48h] [rbp+10h]

  v6 = a2;
  LOBYTE(a2) = 1;
  sub_18025F8D0(a1, a2);
  *a1 = &CheckJob::`vftable';
  sub_180247840((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 8), v6);
  sub_180247840((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 12), a3);
  a1[16] = a4;
  return a1;
}
