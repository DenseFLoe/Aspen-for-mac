std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_180247840(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2)
{
  __int64 v2; // rax
  char v4; // [rsp+20h] [rbp-18h] BYREF
  _BYTE v5[23]; // [rsp+21h] [rbp-17h] BYREF

  v2 = sub_180235ED0((__int64)a2, (__int64)&v4);
  sub_180257CC0(v2, v5);
  sub_180234770((__int64)a1);
  std::string::_Tidy(a1, 0, 0);
  std::string::assign(a1, a2, 0, 0xFFFFFFFFFFFFFFFFuLL);
  return a1;
}
