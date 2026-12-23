__int64 __fastcall sub_1802F8FE0(_DWORD *a1)
{
  unsigned int v1; // eax
  int v3; // [rsp+24h] [rbp-54h]
  const char *v4[4]; // [rsp+40h] [rbp-38h] BYREF

  v3 = 1;
  if ( !sub_1802F4DA0((__int64)&unk_18054B620) )
  {
    sub_1802F4560(
      (__int64)&unk_18054B620,
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4,
      (__int64)&unk_18054B348);
    if ( v4[2] != nullptr )
    {
      if ( v4[3] < (const char *)0x10 )
        v1 = atoi((const char *)v4);
      else
        v1 = atoi(v4[0]);
      v3 = v1;
      if ( v1 > dword_1804D6610 )
        v3 = dword_1804D6610;
    }
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4, 1, 0);
  }
  *a1 = 86400 * v3;
  return 1;
}
