// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802F8900(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1)
{
  unsigned __int8 v2; // [rsp+20h] [rbp-A8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v3; // [rsp+28h] [rbp-A0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // [rsp+48h] [rbp-80h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // [rsp+58h] [rbp-70h]
  _BYTE v6[32]; // [rsp+70h] [rbp-58h] BYREF
  _BYTE v7[32]; // [rsp+90h] [rbp-38h] BYREF

  v2 = 0;
  if ( byte_18054B063 != 0 && unk_18054B5D8 != 0 )
  {
    sub_1802495B0(
      a1,
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&unk_18054B5C8);
    v2 = 1;
  }
  else if ( !sub_1802F4DA0((__int64)&unk_18054B620) )
  {
    v5 = sub_1802F4560(
           (__int64)&unk_18054B620,
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6,
           (__int64)&unk_18054B428);
    sub_1802495B0(a1, v5);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6, 1, 0);
    if ( *((_QWORD *)a1 + 2) != 0 )
      v2 = 1;
  }
  if ( v2 == 0 )
  {
    v4 = sub_1802DF6B0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7);
    std::string::operator=(a1, v4);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7, 1, 0);
    v2 = 1;
  }
  if ( *((_QWORD *)a1 + 3) < 0x10u )
    v3 = a1;
  else
    v3 = *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)a1;
  if ( *((_BYTE *)v3 + *((_QWORD *)a1 + 2) - 1) != 92 )
    std::string::append(a1, 1u, 92);
  return v2;
}
