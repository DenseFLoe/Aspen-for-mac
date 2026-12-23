__int64 __fastcall sub_180328050(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  __int64 i; // [rsp+30h] [rbp-38h]
  __int64 v10; // [rsp+78h] [rbp+10h]

  v10 = a2;
  for ( i = 2 * a2 + 2; i < a3; i = 2 * i + 2 )
  {
    if ( (unsigned int)sub_180329480(40 * i + a1, 40 * (i - 1) + a1) != 0 )
      --i;
    sub_1802495B0(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(40 * v10 + a1),
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(40 * i + a1));
    *(_DWORD *)(40 * v10 + a1 + 32) = *(_DWORD *)(40 * i + a1 + 32);
    v10 = i;
  }
  if ( i == a3 )
  {
    sub_1802495B0(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(40 * v10 + a1),
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(40 * (a3 - 1) + a1));
    *(_DWORD *)(40 * v10 + a1 + 32) = *(_DWORD *)(40 * (a3 - 1) + a1 + 32);
    v10 = a3 - 1;
  }
  return sub_1803288C0(a1, v10, a2, a4, a5);
}
