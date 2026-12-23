__int64 __fastcall sub_1802F84B0(int *a1)
{
  int v1; // eax
  const char *v3[4]; // [rsp+40h] [rbp-38h] BYREF

  if ( sub_1802F4DA0((__int64)&unk_18054B620) )
  {
    *a1 = 10080;
  }
  else
  {
    sub_1802F4560(
      (__int64)&unk_18054B620,
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v3,
      (__int64)&unk_18054B328);
    if ( v3[2] != nullptr )
    {
      if ( v3[3] < (const char *)0x10 )
        v1 = atoi((const char *)v3);
      else
        v1 = atoi(v3[0]);
      *a1 = v1;
      if ( *a1 > (unsigned int)dword_1804D660C )
        *a1 = dword_1804D660C;
    }
    else
    {
      *a1 = 10080;
    }
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v3, 1, 0);
  }
  return 1;
}
