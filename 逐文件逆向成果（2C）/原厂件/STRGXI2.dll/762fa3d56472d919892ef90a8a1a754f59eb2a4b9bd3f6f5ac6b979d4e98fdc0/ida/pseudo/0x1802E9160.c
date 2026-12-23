// Hidden C++ exception states: #wind=2
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_1802E9160(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2)
{
  _BYTE *v2; // rax
  int i; // [rsp+24h] [rbp-74h]
  int v5; // [rsp+30h] [rbp-68h]
  _BYTE v6[16]; // [rsp+48h] [rbp-50h] BYREF
  __int64 v7; // [rsp+58h] [rbp-40h]
  __int64 v8; // [rsp+60h] [rbp-38h]
  _BYTE v9[32]; // [rsp+68h] [rbp-30h] BYREF

  v5 = *((_QWORD *)a2 + 2);
  sub_180247840((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9, a2);
  for ( i = 0; i <= v5 - 1; ++i )
  {
    v2 = (_BYTE *)sub_18028DFB0((__int64 *)a2, i);
    std::string::insert(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9,
      i,
      1u,
      *v2 - 2);
  }
  v7 = 0;
  v8 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6, 0, 0);
  std::string::assign(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6,
    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9,
    0,
    v5);
  *((_QWORD *)a1 + 2) = 0;
  *((_QWORD *)a1 + 3) = 0;
  std::string::_Tidy(a1, 0, 0);
  std::string::_Assign_rv(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6, 1, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9, 1, 0);
  std::string::_Tidy(a2, 1, 0);
  return a1;
}
