// Hidden C++ exception states: #wind=1 #try_helpers=1
char __fastcall sub_18031C7A0(
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v2; // [rsp+28h] [rbp-70h]
  _BYTE v3[32]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v4[32]; // [rsp+60h] [rbp-38h] BYREF

  sub_1802583A0(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v3, 0, 3u);
  if ( (sub_180243A50((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v3, "SLM")
     || sub_180243A50((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v3, "AEA")
     || sub_180243A50((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v3, "AET"))
    && (v2 = sub_1802583A0(
               a1,
               (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4,
               3u,
               4u),
        std::string::operator=(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v3,
          v2),
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4,
          1,
          0),
        sub_180243A50((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v3, "_TR_")) )
  {
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v3, 1, 0);
    return 1;
  }
  else
  {
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v3, 1, 0);
    return 0;
  }
}
