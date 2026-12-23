__int64 __fastcall sub_1802BC7F0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a4)
{
  unsigned __int8 v5; // [rsp+20h] [rbp-18h]
  __int64 v6; // [rsp+28h] [rbp-10h]

  v5 = 0;
  sub_1802F0DE0(a1 + 88);
  if ( unknown_libname_263(a2) != 0 )
  {
    v6 = sub_1802BCCE0(a1, a2, a3);
    if ( v6 != 0 )
    {
      sub_180249650(a4, (const char *)(v6 + 354));
      v5 = 1;
    }
  }
  sub_1802F1950(a1 + 88);
  return v5;
}
