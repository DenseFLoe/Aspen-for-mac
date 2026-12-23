std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_1802495B0(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2)
{
  __int64 v2; // rax
  char v4; // [rsp+20h] [rbp-18h] BYREF
  char v5; // [rsp+21h] [rbp-17h] BYREF
  __int64 v6; // [rsp+28h] [rbp-10h]

  if ( a1 != a2 )
  {
    v6 = sub_180235ED0((__int64)a2, (__int64)&v4);
    v2 = sub_180235ED0((__int64)a1, (__int64)&v5);
    sub_180243C00(v2, v6);
    std::string::assign(a1, a2);
  }
  return a1;
}
