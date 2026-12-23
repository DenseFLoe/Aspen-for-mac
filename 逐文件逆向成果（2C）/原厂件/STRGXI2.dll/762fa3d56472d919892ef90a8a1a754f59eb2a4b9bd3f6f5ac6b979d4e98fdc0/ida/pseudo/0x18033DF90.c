__int64 __fastcall sub_18033DF90(__int64 a1, __int64 a2)
{
  if ( a1 != a2 )
  {
    sub_1802495B0(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a1,
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a2);
    sub_1802495B0(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 32),
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 + 32));
    sub_1802495B0(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 64),
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 + 64));
    *(_DWORD *)(a1 + 112) = *(_DWORD *)(a2 + 112);
    *(_QWORD *)(a1 + 96) = *(_QWORD *)(a2 + 96);
    *(_QWORD *)(a1 + 104) = *(_QWORD *)(a2 + 104);
    *(_DWORD *)(a1 + 116) = *(_DWORD *)(a2 + 116);
  }
  return a1;
}
