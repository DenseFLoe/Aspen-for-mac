// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18025A040(__int64 a1)
{
  _BYTE v2[6]; // [rsp+30h] [rbp-78h] BYREF
  char v3; // [rsp+32h] [rbp-76h]
  int v4[6]; // [rsp+38h] [rbp-70h] BYREF
  _BYTE v5[32]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v6; // [rsp+70h] [rbp-38h]
  _BYTE v7[48]; // [rsp+78h] [rbp-30h] BYREF

  v6 = -2;
  v2[1] = 0;
  sub_180247F00((__int64)v4);
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5);
  sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7, ",");
  v3 = sub_1802DDE30(a1 + 104, v4, v7);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7);
  if ( v3 != 0 )
  {
    unknown_libname_832(v2);
    if ( (unsigned int)sub_18025A1C0(*(unsigned int *)(a1 + 68)) != 0 )
      v2[1] = sub_180301D40(
                (int)v2,
                (int)a1 + 72,
                (int)v4,
                *(_DWORD *)(a1 + 64),
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5,
                0);
    else
      v2[1] = sub_180301810(
                (int)v2,
                (int)a1 + 72,
                (int)v4,
                *(_DWORD *)(a1 + 64),
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5,
                0);
    if ( *(_QWORD *)(a1 + 136) != 0 )
      sub_1802495B0(
        *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a1 + 136),
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5);
    sub_1802FEDF0(v2);
  }
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5);
  return sub_180249010((__int64)v4);
}
