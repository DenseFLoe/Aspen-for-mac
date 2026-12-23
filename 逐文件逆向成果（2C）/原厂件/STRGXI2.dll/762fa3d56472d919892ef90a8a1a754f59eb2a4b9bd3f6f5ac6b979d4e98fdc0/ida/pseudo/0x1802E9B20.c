// Hidden C++ exception states: #wind=2
void __fastcall sub_1802E9B20(int a1)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v1; // [rsp+28h] [rbp-190h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v2; // [rsp+38h] [rbp-180h]
  _BYTE v3[32]; // [rsp+50h] [rbp-168h] BYREF
  _QWORD v4[17]; // [rsp+70h] [rbp-148h] BYREF
  _QWORD v5[13]; // [rsp+F8h] [rbp-C0h] BYREF
  _BYTE v6[16]; // [rsp+160h] [rbp-58h] BYREF
  __int64 v7; // [rsp+170h] [rbp-48h]
  __int64 v8; // [rsp+178h] [rbp-40h]
  _BYTE v9[32]; // [rsp+180h] [rbp-38h] BYREF

  v7 = 0;
  v8 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6, 0, 0);
  sub_180274240(v4, 2, 1);
  sub_180274D30((__int64)v4, a1);
  v2 = sub_18027E350(
         (__int64)v4,
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9);
  std::string::operator=((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6, v2);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9, 1, 0);
  v1 = sub_180247840(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v3,
         (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6);
  sub_1802E9DE0(v1);
  sub_180274850((__int64)v5);
  v5[0] = &std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor((std::ios_base *)v5);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6, 1, 0);
}
