__int64 __fastcall sub_1802E10E0(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1)
{
  int Value; // [rsp+24h] [rbp-44h]
  const char *Str; // [rsp+28h] [rbp-40h]
  size_t v4; // [rsp+30h] [rbp-38h]
  char Buffer[24]; // [rsp+38h] [rbp-30h] BYREF

  Value = GetSystemDefaultLangID();
  Str = itoa(Value, Buffer, 10);
  if ( *Str != 0 )
  {
    v4 = strlen(Str);
    std::string::assign(a1, Str, v4);
  }
  else
  {
    std::string::assign(a1, Str, 0);
  }
  return 0;
}
