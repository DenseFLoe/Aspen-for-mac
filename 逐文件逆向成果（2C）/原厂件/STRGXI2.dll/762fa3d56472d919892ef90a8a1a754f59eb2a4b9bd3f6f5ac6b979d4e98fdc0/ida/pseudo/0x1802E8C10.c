std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_1802E8C10(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        double a2)
{
  char Str[40]; // [rsp+28h] [rbp-40h] BYREF

  sprintf(Str, "%f", a2);
  strlen(Str);
  sub_180234B70(a1, Str);
  return a1;
}
