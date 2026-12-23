char __fastcall sub_1802E8DD0(
        int a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2)
{
  size_t v3; // [rsp+20h] [rbp-A8h]
  char Str[128]; // [rsp+30h] [rbp-98h] BYREF

  sprintf(Str, "%lx", a1);
  strlen(Str);
  sub_1802E7700(Str);
  if ( Str[0] != 0 )
  {
    v3 = strlen(Str);
    std::string::assign(a2, Str, v3);
  }
  else
  {
    std::string::assign(a2, Str, 0);
  }
  return 1;
}
