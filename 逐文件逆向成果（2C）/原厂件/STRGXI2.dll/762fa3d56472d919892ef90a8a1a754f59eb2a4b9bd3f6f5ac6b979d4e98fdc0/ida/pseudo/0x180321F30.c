std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_180321F30(
        __int64 a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2)
{
  int i; // [rsp+20h] [rbp-88h]
  size_t v4; // [rsp+30h] [rbp-78h]
  char Str[80]; // [rsp+40h] [rbp-68h] BYREF

  for ( i = 0; i < 16; ++i )
    sprintf(&Str[2 * i], "%02x", *(unsigned __int8 *)(a1 + i));
  Str[64] = 0;
  if ( Str[0] == 0 )
    return std::string::assign(a2, Str, 0);
  v4 = strlen(Str);
  return std::string::assign(a2, Str, v4);
}
