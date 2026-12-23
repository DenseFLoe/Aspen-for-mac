// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18025A390(__int64 a1)
{
  char v2; // [rsp+30h] [rbp-78h] BYREF
  char v3; // [rsp+31h] [rbp-77h]
  char v4; // [rsp+32h] [rbp-76h]
  _BYTE v5[24]; // [rsp+38h] [rbp-70h] BYREF
  _BYTE v6[32]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v7; // [rsp+70h] [rbp-38h]
  _BYTE v8[48]; // [rsp+78h] [rbp-30h] BYREF

  v7 = -2;
  v3 = 0;
  sub_180247F00((__int64)v5);
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6);
  sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8, ",");
  v4 = sub_1802DDE30(a1 + 104, v5, v8);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8);
  if ( v4 != 0 )
  {
    unknown_libname_832(&v2);
    if ( (unsigned int)sub_18025A1C0() != 0 )
      v3 = sub_180310700(&v2, a1 + 72, v6);
    else
      v3 = sub_1803104A0((unsigned int)&v2, (int)a1 + 72, (unsigned int)v5, (unsigned int)v6, 0);
    if ( *(_QWORD *)(a1 + 136) != 0 )
      sub_1802495B0(
        *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a1 + 136),
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6);
    sub_1802FEDF0(&v2);
  }
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6);
  return sub_180249010((__int64)v5);
}
