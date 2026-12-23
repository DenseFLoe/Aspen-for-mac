void __fastcall sub_180335B50(__int64 a1, __int64 a2)
{
  std::string::_Tidy(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 + 32),
    1,
    0);
  j_free((void *)a2);
}
