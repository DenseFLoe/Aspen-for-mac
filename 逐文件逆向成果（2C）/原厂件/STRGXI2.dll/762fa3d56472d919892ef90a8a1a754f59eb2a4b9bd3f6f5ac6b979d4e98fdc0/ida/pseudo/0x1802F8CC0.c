__int64 __fastcall sub_1802F8CC0(_DWORD *a1)
{
  unsigned __int8 v2; // [rsp+20h] [rbp-58h]
  const char *v3[4]; // [rsp+40h] [rbp-38h] BYREF

  v2 = 0;
  *a1 = 0;
  if ( !sub_1802F4DA0((__int64)&unk_18054B620) )
  {
    sub_1802F4560(
      (__int64)&unk_18054B620,
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v3,
      (__int64)&unk_18054B4A8);
    if ( v3[2] != nullptr )
    {
      if ( v3[3] < (const char *)0x10 )
        sscanf((const char *const)v3, "%d", a1);
      else
        sscanf(v3[0], "%d", a1);
      v2 = 1;
    }
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v3, 1, 0);
  }
  return v2;
}
