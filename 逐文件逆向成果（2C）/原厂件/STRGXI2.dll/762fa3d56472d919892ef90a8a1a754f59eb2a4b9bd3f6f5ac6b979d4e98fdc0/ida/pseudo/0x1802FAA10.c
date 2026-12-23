// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall sub_1802FAA10(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1)
{
  bool v2; // [rsp+20h] [rbp-58h]
  char v3[8]; // [rsp+28h] [rbp-50h] BYREF
  __int64 v4; // [rsp+30h] [rbp-48h]
  __int64 v5; // [rsp+38h] [rbp-40h]
  _BYTE v6[16]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v7; // [rsp+50h] [rbp-28h]

  v5 = -2;
  v2 = false;
  if ( !sub_1802F4DA0((__int64)&unk_18054B620) )
  {
    sub_1802F4560(
      (__int64)&unk_18054B620,
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6,
      (__int64)&unk_18054B0E8);
    v4 = v7;
    if ( v7 != 0 )
    {
      sub_1802495B0(a1, (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6);
      v3[0] = 58;
      v2 = sub_180258D40((__int64)a1, v3, 0, 1) == -1;
    }
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6, 1, 0);
  }
  return v2;
}
