// Hidden C++ exception states: #wind=1
void __fastcall sub_18029E160(__int64 a1)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v1; // [rsp+30h] [rbp-58h]
  _BYTE v2[32]; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v3[40]; // [rsp+60h] [rbp-28h] BYREF

  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v2);
  try
  {
    if ( (unsigned __int8)sub_1802F8900(v2) != 0 && unknown_libname_263((__int64)v2) != 0 )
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
