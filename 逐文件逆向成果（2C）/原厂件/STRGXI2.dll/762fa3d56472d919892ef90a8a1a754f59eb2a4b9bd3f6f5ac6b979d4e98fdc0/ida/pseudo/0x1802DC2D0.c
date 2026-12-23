// Hidden C++ exception states: #wind=2
void __fastcall sub_1802DC2D0(
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1)
{
  int v1; // [rsp+24h] [rbp-74h]
  int i; // [rsp+28h] [rbp-70h]
  int v3; // [rsp+2Ch] [rbp-6Ch]
  _BYTE v4[16]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v5; // [rsp+50h] [rbp-48h]
  __int64 v6; // [rsp+58h] [rbp-40h]
  _BYTE v7[32]; // [rsp+60h] [rbp-38h] BYREF

  v3 = *((_QWORD *)a1 + 2);
  sub_180247840((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7, a1);
  for ( i = 0; i <= v3 - 1; ++i )
  {
    v1 = *(char *)sub_18028DFB0((__int64 *)a1, i) + 2;
    if ( v1 > 254 )
      LOBYTE(v1) = -2;
    std::string::insert(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7,
      i,
      1u,
      v1);
  }
  v5 = 0;
  v6 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4, 0, 0);
  std::string::assign(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4,
    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7,
    0,
    v3);
  sub_1802495B0(a1, (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4, 1, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7, 1, 0);
}
