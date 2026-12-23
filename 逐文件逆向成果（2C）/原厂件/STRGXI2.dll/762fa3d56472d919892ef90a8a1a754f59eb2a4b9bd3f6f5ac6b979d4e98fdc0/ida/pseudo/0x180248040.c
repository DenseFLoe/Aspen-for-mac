// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180248040(__int64 a1, __int64 a2)
{
  *(_BYTE *)a1 = *(_BYTE *)a2;
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  sub_180247840(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 16),
    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 + 16));
  sub_180247C10((__int64 *)(a1 + 48), a2 + 48);
  return a1;
}
