__int64 sub_1802FAC20()
{
  int v0; // eax
  const char *v1; // rax
  char v3; // [rsp+20h] [rbp-68h]
  int v4; // [rsp+24h] [rbp-64h]
  const char *v5[4]; // [rsp+58h] [rbp-30h] BYREF

  v4 = 2000000;
  v3 = 0;
  if ( !sub_1802F4DA0((__int64)&unk_18054B620) )
  {
    sub_1802F4560(
      (__int64)&unk_18054B620,
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5,
      (__int64)&unk_18054B088);
    if ( v5[2] != nullptr )
    {
      if ( v5[3] < (const char *)0x10 )
        v0 = atoi((const char *)v5);
      else
        v0 = atoi(v5[0]);
      v4 = v0;
      v3 = 1;
    }
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5, 1, 0);
  }
  if ( v3 == 0 )
  {
    v1 = unk_18054B0A0 < 0x10u ? getenv((const char *)&unk_18054B088) : getenv(unk_18054B088);
    if ( v1 != nullptr )
      v4 = atoi(v1);
  }
  if ( v4 <= 0 || v4 > 2000000 )
    return 2000000;
  return (unsigned int)v4;
}
