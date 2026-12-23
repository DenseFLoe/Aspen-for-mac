// Hidden C++ exception states: #wind=1
void __fastcall sub_18029E200(__int64 a1)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v1; // [rsp+28h] [rbp-60h]
  _BYTE v2[32]; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v3[48]; // [rsp+58h] [rbp-30h] BYREF

  sub_1802E3C20(v2);
  try
  {
    if ( unknown_libname_263((__int64)v2) != 0 )
    {
      v1 = sub_180247840(
             (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v3,
             (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v2);
      sub_18029F1B0(v1, a1);
    }
  }
  catch ( ... )
  {
  }
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v2);
}
