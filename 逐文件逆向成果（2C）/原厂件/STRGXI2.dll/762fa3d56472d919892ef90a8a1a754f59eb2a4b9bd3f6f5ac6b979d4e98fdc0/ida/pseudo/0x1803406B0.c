// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803406B0(
        __int64 a1,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        __int64 *a3)
{
  int v4; // eax
  int i; // [rsp+24h] [rbp-64h]
  int j; // [rsp+28h] [rbp-60h]
  int v7; // [rsp+30h] [rbp-58h]
  const char *v8[4]; // [rsp+58h] [rbp-30h] BYREF

  if ( *((_QWORD *)a2 + 2) == 44 )
  {
    for ( i = 0; i < 11; ++i )
    {
      sub_1802583A0(
        a2,
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8,
        4 * i,
        4u);
      if ( v8[3] < (const char *)0x10 )
        v4 = strtol((const char *)v8, nullptr, 16);
      else
        v4 = strtol(v8[0], nullptr, 16);
      v7 = v4;
      for ( j = 0; j < 16; ++j )
      {
        if ( ((v7 >> j) & 1) == 1 )
          sub_180256880(a3, (__int64)&unk_18054BAB0 + 512 * i + 32 * j);
      }
      std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8, 1, 0);
    }
    std::string::_Tidy(a2, 1, 0);
    return 1;
  }
  else
  {
    std::string::_Tidy(a2, 1, 0);
    return 0;
  }
}
