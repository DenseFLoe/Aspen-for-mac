// Hidden C++ exception states: #wind=1
__int64 sub_18030FAD0()
{
  unsigned __int8 v1; // [rsp+20h] [rbp-68h]
  char *v2[2]; // [rsp+58h] [rbp-30h] BYREF
  __int64 v3; // [rsp+68h] [rbp-20h]
  unsigned __int64 v4; // [rsp+70h] [rbp-18h]

  v1 = 0;
  v3 = 0;
  v4 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v2, 0, 0);
  if ( (unsigned __int8)sub_1802F8DA0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v2) != 0
    && v3 != 0 )
  {
    if ( v4 < 0x10 )
      sub_18001C190(0, (const char *)v2);
    else
      sub_18001C190(0, v2[0]);
    if ( v4 < 0x10 )
      sub_18001C2A0(0, (char *)v2);
    else
      sub_18001C2A0(0, v2[0]);
    sub_18001C090(7u);
    sub_18001C230(1u);
    v1 = 1;
  }
  else
  {
    sub_18001C230(0);
  }
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v2, 1, 0);
  return v1;
}
