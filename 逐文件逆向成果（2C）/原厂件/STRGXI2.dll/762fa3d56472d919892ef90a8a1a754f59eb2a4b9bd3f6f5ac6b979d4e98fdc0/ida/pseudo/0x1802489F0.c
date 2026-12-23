// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1802489F0(_QWORD *a1, __int128 *a2, const char *a3)
{
  __int128 v4; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v5[56]; // [rsp+40h] [rbp-38h] BYREF

  sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5, a3);
  v4 = *a2;
  sub_180248300(
    (__int64)a1,
    &v4,
    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5);
  *a1 = &std::system_error::`vftable';
  return a1;
}
