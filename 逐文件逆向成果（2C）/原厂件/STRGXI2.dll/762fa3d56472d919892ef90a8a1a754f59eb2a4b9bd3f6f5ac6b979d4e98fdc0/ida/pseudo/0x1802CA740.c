// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802CA740(__int64 a1, __int64 a2)
{
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v2; // rax
  unsigned int v4; // [rsp+20h] [rbp-38h]
  unsigned int v5; // [rsp+24h] [rbp-34h]
  _BYTE v6[40]; // [rsp+30h] [rbp-28h] BYREF

  v4 = 0;
  if ( a2 != 0 )
  {
    v5 = sub_1802CA300(a2);
    v2 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)unknown_libname_721(a2);
    sub_180247840((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6, v2);
    v4 = sub_1802CA5D0(a2);
    if ( v4 == 0 )
    {
      sub_1802F1E00(&unk_1804ED548, v5);
      sub_1802CFED0(a1, v6);
    }
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6);
  }
  return v4;
}
