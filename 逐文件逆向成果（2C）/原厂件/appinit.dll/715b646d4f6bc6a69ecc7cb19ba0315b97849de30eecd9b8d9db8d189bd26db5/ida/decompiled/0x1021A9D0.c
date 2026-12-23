std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__cdecl sub_1021A9D0(
        int a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        unsigned __int8 *a3,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **a4,
        int a5)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // [esp-8h] [ebp-24h] BYREF
  _DWORD v7[8]; // [esp-4h] [ebp-20h] BYREF

  v7[7] = a2;
  v7[3] = a2;
  v7[2] = a5;
  v7[0] = a2;
  v7[1] = v7;
  v7[6] = a4;
  v6 = a2;
  v7[5] = &v6;
  v6 = *a4;
  v7[4] = a3;
  return sub_1021A530(a2, *a3, v6, (int)a2);
}
