// Hidden C++ exception states: #wind=1
char __fastcall sub_180291D40(void ***a1)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v2; // [rsp+20h] [rbp-78h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v3; // [rsp+28h] [rbp-70h]
  _BYTE v4[32]; // [rsp+50h] [rbp-48h] BYREF
  _BYTE v5[40]; // [rsp+70h] [rbp-28h] BYREF

  sub_180291450(a1);
  if ( unknown_libname_263((__int64)&unk_1804EDFB0) == 0 )
    return 0;
  v2 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4,
         (const char *)&unk_1803D8667);
  v3 = sub_180247840(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5,
         (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&unk_1804EDFB0);
  sub_1802909C0(v3, v2, 1);
  return 1;
}
