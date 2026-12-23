std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_1802E8CA0(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        int a2)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v3; // [rsp+30h] [rbp-B8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // [rsp+40h] [rbp-A8h]
  _BYTE v5[32]; // [rsp+50h] [rbp-98h] BYREF
  _BYTE v6[32]; // [rsp+70h] [rbp-78h] BYREF
  char v7[32]; // [rsp+90h] [rbp-58h] BYREF
  char Str[40]; // [rsp+B0h] [rbp-38h] BYREF

  v4 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6,
         "SLMLOG: Entering SprintfHexNumber()");
  sub_1802E9DE0(v4);
  sprintf(Str, "%lx", a2);
  strlen(Str);
  v3 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5,
         "SLMLOG: Exiting SprintfHexNumber()");
  sub_1802E9DE0(v3);
  if ( a2 == 4354 )
  {
    sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7, Str);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7, 1, 0);
  }
  sub_180234B70(a1, Str);
  return a1;
}
