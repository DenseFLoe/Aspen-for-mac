std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_1802E8B90(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        int a2)
{
  char Str[40]; // [rsp+28h] [rbp-40h] BYREF

  sprintf(Str, "%d", a2);
  strlen(Str);
  sub_180234B70(a1, Str);
  return a1;
}
