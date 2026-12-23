__int64 __fastcall sub_1802DB000(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2)
{
  unsigned __int8 v3[16]; // [rsp+20h] [rbp-48h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // [rsp+40h] [rbp-28h]
  __int64 v5; // [rsp+48h] [rbp-20h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // [rsp+50h] [rbp-18h]

  memset(v3, 0, 1u);
  v3[8] = v3[0];
  v5 = (a2 - a1) >> 5;
  v4 = a2;
  v6 = a2;
  return sub_1802DA820(a1, a2, v5, v3[0]);
}
