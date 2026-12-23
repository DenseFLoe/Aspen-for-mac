// Hidden C++ exception states: #wind=1
void __fastcall sub_180329250(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2)
{
  _BYTE v2[32]; // [rsp+28h] [rbp-40h] BYREF
  int v3; // [rsp+48h] [rbp-20h]

  sub_1803292F0(v2, a1);
  sub_1802495B0(a1, a2);
  *((_DWORD *)a1 + 8) = *((_DWORD *)a2 + 8);
  sub_1802495B0(a2, (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v2);
  *((_DWORD *)a2 + 8) = v3;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v2, 1, 0);
}
