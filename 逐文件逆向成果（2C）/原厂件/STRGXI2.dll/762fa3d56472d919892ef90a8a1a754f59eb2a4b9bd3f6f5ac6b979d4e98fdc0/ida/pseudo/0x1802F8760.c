__int64 __fastcall sub_1802F8760(_BYTE *a1)
{
  char v1; // al
  unsigned __int8 v3; // [rsp+20h] [rbp-58h]
  const char *v4[4]; // [rsp+40h] [rbp-38h] BYREF

  v3 = 0;
  if ( !sub_1802F4DA0((__int64)&unk_18054B620) )
  {
    sub_1802F4560(
      (__int64)&unk_18054B620,
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4,
      (__int64)&unk_18054B3A8);
    if ( v4[2] != nullptr )
    {
      if ( v4[3] < (const char *)0x10 )
        v1 = atoi((const char *)v4);
      else
        v1 = atoi(v4[0]);
      *a1 = v1;
      v3 = 1;
    }
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4, 1, 0);
  }
  return v3;
}
