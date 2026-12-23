// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802F8DA0(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1)
{
  unsigned __int8 v2; // [rsp+20h] [rbp-1C8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v3; // [rsp+40h] [rbp-1A8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // [rsp+60h] [rbp-188h]
  _QWORD v5[21]; // [rsp+80h] [rbp-168h] BYREF
  _QWORD v6[13]; // [rsp+128h] [rbp-C0h] BYREF
  _BYTE v7[32]; // [rsp+190h] [rbp-58h] BYREF
  _BYTE v8[32]; // [rsp+1B0h] [rbp-38h] BYREF

  v2 = 0;
  std::string::assign(a1, &Default, 0);
  if ( sub_1802F4DA0((__int64)&unk_18054B620) )
  {
    return 1;
  }
  else
  {
    v3 = sub_1802F4560(
           (__int64)&unk_18054B620,
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7,
           (__int64)&unk_18054B3E8);
    sub_1802495B0(a1, v3);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7, 1, 0);
    if ( *((_QWORD *)a1 + 2) != 0 )
    {
      sub_18028B2C0(v5, 1);
      if ( *((_QWORD *)a1 + 3) < 0x10u )
        sub_18028EDD0((__int64)v5, (char *)a1);
      else
        sub_18028EDD0((__int64)v5, *(char **)a1);
      if ( v5[19] != 0 )
      {
        sub_18028E0D0((__int64)v5);
      }
      else
      {
        v4 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1802FBF70(v8);
        std::string::operator=(a1, v4);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8,
          1,
          0);
      }
      v2 = 1;
      sub_18028BD00((__int64)v6);
      v6[0] = &std::ios_base::`vftable';
      std::ios_base::_Ios_base_dtor((std::ios_base *)v6);
    }
  }
  return v2;
}
