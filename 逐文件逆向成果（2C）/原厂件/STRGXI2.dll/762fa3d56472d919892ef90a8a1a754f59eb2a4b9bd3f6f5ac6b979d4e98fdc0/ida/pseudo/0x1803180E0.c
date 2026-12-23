std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_1803180E0(
        _QWORD *a1)
{
  _BYTE *i; // [rsp+28h] [rbp-130h]
  _BYTE *j; // [rsp+30h] [rbp-128h]
  _BYTE *v4; // [rsp+48h] [rbp-110h]
  _QWORD *v5; // [rsp+50h] [rbp-108h]
  _QWORD *v6; // [rsp+68h] [rbp-F0h]
  _BYTE *v7; // [rsp+70h] [rbp-E8h]
  _BYTE *v8; // [rsp+88h] [rbp-D0h]
  _BYTE *v9; // [rsp+C8h] [rbp-90h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v10; // [rsp+D0h] [rbp-88h]
  _BYTE v11[32]; // [rsp+120h] [rbp-38h] BYREF

  if ( a1[66] < 0x10u )
    v6 = a1 + 63;
  else
    v6 = (_QWORD *)a1[63];
  if ( a1[66] < 0x10u )
    v4 = a1 + 63;
  else
    v4 = (_BYTE *)a1[63];
  v8 = (char *)v6 + a1[65];
  for ( i = v4; i != v8; ++i )
  {
    if ( *i == 95 )
      *i = 46;
  }
  if ( a1[66] < 0x10u )
    v5 = a1 + 63;
  else
    v5 = (_QWORD *)a1[63];
  if ( a1[66] < 0x10u )
    v7 = a1 + 63;
  else
    v7 = (_BYTE *)a1[63];
  v9 = (char *)v5 + a1[65];
  for ( j = v7; j != v9; ++j )
  {
    if ( *j == 32 )
      *j = 46;
  }
  v10 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243E50(
                                                                                                (__int64)v11,
                                                                                                (__int64)(a1 + 63),
                                                                                                "_");
  std::string::operator=(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 34),
    v10);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11, 1, 0);
  return std::string::append(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 34),
           (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 67),
           0,
           0xFFFFFFFFFFFFFFFFuLL);
}
