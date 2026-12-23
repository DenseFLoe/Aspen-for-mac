std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_1802E7780(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2)
{
  unsigned int i; // [rsp+20h] [rbp-78h]
  _BYTE *v4; // [rsp+28h] [rbp-70h]
  _QWORD *v5; // [rsp+30h] [rbp-68h]
  _BYTE *v6; // [rsp+38h] [rbp-60h]
  _QWORD v7[3]; // [rsp+60h] [rbp-38h] BYREF
  unsigned __int64 v8; // [rsp+78h] [rbp-20h]

  sub_180247840((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7, a2);
  for ( i = 0; (unsigned __int64)i < v7[2]; ++i )
  {
    v5 = v8 < 0x10 ? v7 : (_QWORD *)v7[0];
    if ( *((_BYTE *)v5 + i) == 95 )
      break;
    if ( v8 < 0x10 )
      v6 = v7;
    else
      v6 = (_BYTE *)v7[0];
    if ( v6[i] == 32 )
    {
      if ( v8 < 0x10 )
        v4 = v7;
      else
        v4 = (_BYTE *)v7[0];
      v4[i] = 48;
    }
  }
  *((_QWORD *)a1 + 2) = 0;
  *((_QWORD *)a1 + 3) = 0;
  std::string::_Tidy(a1, 0, 0);
  std::string::_Assign_rv(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7, 1, 0);
  return a1;
}
