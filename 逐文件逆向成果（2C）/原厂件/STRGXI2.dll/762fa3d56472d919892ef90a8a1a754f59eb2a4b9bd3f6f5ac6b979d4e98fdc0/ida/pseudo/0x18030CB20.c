// Hidden C++ exception states: #wind=1
char __fastcall sub_18030CB20(
        __int64 a1,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **a2)
{
  bool v3; // [rsp+20h] [rbp-98h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *i; // [rsp+30h] [rbp-88h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // [rsp+50h] [rbp-68h]
  _BYTE v6[32]; // [rsp+80h] [rbp-38h] BYREF

  for ( i = *a2;
        i != a2[1];
        i = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)((char *)i + 32) )
  {
    v5 = sub_1802583A0(
           i,
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6,
           0,
           3u);
    v3 = !sub_180243A50(v5, "AET");
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6, 1, 0);
    if ( v3 )
      return 0;
  }
  return 1;
}
