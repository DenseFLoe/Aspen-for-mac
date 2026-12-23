__int64 __fastcall sub_18033F5A0(__int64 a1, __int64 a2)
{
  sub_1802495B0(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a1,
    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a2);
  *(_BYTE *)(a1 + 32) = *(_BYTE *)(a2 + 32);
  *(_DWORD *)(a1 + 36) = *(_DWORD *)(a2 + 36);
  sub_1802495B0(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 40),
    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 + 40));
  return a1;
}
