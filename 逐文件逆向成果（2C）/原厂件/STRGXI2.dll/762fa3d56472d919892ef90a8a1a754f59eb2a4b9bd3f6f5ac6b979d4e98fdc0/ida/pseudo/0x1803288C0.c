__int64 __fastcall sub_1803288C0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a4)
{
  __int64 result; // rax
  __int64 i; // [rsp+20h] [rbp-28h]
  __int64 v7; // [rsp+58h] [rbp+10h]

  v7 = a2;
  for ( i = (a2 - 1) / 2; a3 < v7 && (unsigned int)sub_180329480(40 * i + a1, a4) != 0; i = (i - 1) / 2 )
  {
    sub_1802495B0(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(40 * v7 + a1),
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(40 * i + a1));
    *(_DWORD *)(40 * v7 + a1 + 32) = *(_DWORD *)(40 * i + a1 + 32);
    v7 = i;
  }
  sub_1802495B0(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(40 * v7 + a1),
    a4);
  result = 40 * v7 + a1;
  *(_DWORD *)(result + 32) = *((_DWORD *)a4 + 8);
  return result;
}
