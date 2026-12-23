void __fastcall sub_1802E9990(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1)
{
  unsigned __int64 v1; // [rsp+20h] [rbp-78h]
  __int64 v2; // [rsp+28h] [rbp-70h]
  size_t v3; // [rsp+38h] [rbp-60h]
  size_t v4; // [rsp+40h] [rbp-58h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // [rsp+50h] [rbp-48h]
  _BYTE v6[32]; // [rsp+68h] [rbp-30h] BYREF

  try
  {
    if ( asc_1803E5EA8[0] != 0 )
      v4 = strlen(" \t");
    else
      v4 = 0;
    v1 = sub_1802EFA20(a1, " \t", 0, v4);
    if ( asc_1803E5EA8[0] != 0 )
      v3 = strlen(" \t");
    else
      v3 = 0;
    v2 = sub_1802EFBC0(a1, " \t", -1, v3);
    if ( v1 == -1 || v2 == -1 )
    {
      std::string::assign(a1, &Default, 0);
    }
    else
    {
      v5 = sub_1802583A0(
             a1,
             (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6,
             v1,
             v2 - v1 + 1);
      std::string::operator=(a1, v5);
      std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6, 1, 0);
    }
  }
  catch ( ... )
  {
  }
}
