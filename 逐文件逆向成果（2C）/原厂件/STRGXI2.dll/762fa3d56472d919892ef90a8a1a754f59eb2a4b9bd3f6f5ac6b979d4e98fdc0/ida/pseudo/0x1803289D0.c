__int64 __fastcall sub_1803289D0(
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        __int64 a3,
        unsigned __int8 a4)
{
  __int64 result; // rax
  __int64 i; // [rsp+30h] [rbp-38h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // [rsp+48h] [rbp-20h] BYREF
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // [rsp+50h] [rbp-18h]

  while ( 1 )
  {
    result = (a2 - a1) / 40;
    if ( result <= 32 || a3 <= 0 )
      break;
    sub_180328BF0(&v6, a1, a2, a4);
    a3 = a3 / 2 / 2 + a3 / 2;
    if ( (v6 - a1) / 40 >= (a2 - v7) / 40 )
    {
      sub_1803289D0(v7, a2, a3, a4);
      a2 = v6;
    }
    else
    {
      sub_1803289D0(a1, v6, a3, a4);
      a1 = v7;
    }
  }
  if ( result <= 32 )
  {
    if ( result > 1 )
      return (__int64)sub_1803282C0(a1, a2);
  }
  else
  {
    if ( (a2 - a1) / 40 > 1 )
      sub_1803284D0((__int64)a1, (__int64)a2, a4);
    for ( i = (__int64)a2; ; i -= 40 )
    {
      result = (i - (__int64)a1) / 40;
      if ( result <= 1 )
        break;
      sub_1803287D0(a1, i, a4);
    }
  }
  return result;
}
