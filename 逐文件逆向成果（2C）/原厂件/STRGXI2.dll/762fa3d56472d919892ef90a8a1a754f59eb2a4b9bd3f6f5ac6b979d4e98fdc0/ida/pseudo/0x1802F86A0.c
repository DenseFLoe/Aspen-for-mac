// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802F86A0(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1)
{
  unsigned __int8 v2; // [rsp+20h] [rbp-58h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v3; // [rsp+28h] [rbp-50h]
  _BYTE v4[32]; // [rsp+48h] [rbp-30h] BYREF

  v2 = 0;
  if ( !sub_1802F4DA0((__int64)&unk_18054B620) )
  {
    v3 = sub_1802F4560(
           (__int64)&unk_18054B620,
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4,
           (__int64)&unk_18054B448);
    sub_1802495B0(a1, v3);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4, 1, 0);
    return *((_QWORD *)a1 + 2) != 0;
  }
  return v2;
}
