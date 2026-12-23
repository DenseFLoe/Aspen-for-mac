// Hidden C++ exception states: #wind=1
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_1802F5F80(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        int *a2)
{
  _QWORD v3[2]; // [rsp+40h] [rbp-108h] BYREF
  _QWORD v4[17]; // [rsp+50h] [rbp-F8h] BYREF
  _QWORD v5[14]; // [rsp+D8h] [rbp-70h] BYREF

  sub_180247A80(v3, 3u, 1);
  sub_180274D30((__int64)v4, *a2);
  sub_180258350((__int64)v3, a1);
  sub_180248E40((__int64)v5);
  v5[0] = &std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor((std::ios_base *)v5);
  return a1;
}
