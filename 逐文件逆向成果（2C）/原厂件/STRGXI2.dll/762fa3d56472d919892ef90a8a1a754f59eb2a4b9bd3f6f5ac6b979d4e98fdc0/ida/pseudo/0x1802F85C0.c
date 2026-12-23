__int64 __fastcall sub_1802F85C0(_BYTE *a1)
{
  __int64 result; // rax
  unsigned __int8 v2; // [rsp+20h] [rbp-58h]
  char *String; // [rsp+28h] [rbp-50h]
  _QWORD v4[4]; // [rsp+48h] [rbp-30h] BYREF

  try
  {
    v2 = 0;
    if ( !sub_1802F4DA0((__int64)&unk_18054B620) )
    {
      sub_1802F4560(
        (__int64)&unk_18054B620,
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4,
        (__int64)&unk_18054B388);
      if ( v4[2] != 0 )
      {
        if ( v4[3] < 0x10u )
          String = (char *)v4;
        else
          String = (char *)v4[0];
        *a1 = atoi(String);
        v2 = 1;
      }
      std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4, 1, 0);
    }
    result = v2;
  }
  catch ( ... )
  {
    return 0;
  }
  return result;
}
