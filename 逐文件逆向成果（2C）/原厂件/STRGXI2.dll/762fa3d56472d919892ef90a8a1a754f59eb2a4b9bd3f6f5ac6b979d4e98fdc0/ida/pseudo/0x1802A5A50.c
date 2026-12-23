// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1802A5A50(__int64 a1, __int64 a2, __int64 a3, _WORD *a4)
{
  _BYTE v5[4]; // [rsp+20h] [rbp-138h] BYREF
  int v6; // [rsp+24h] [rbp-134h]
  unsigned int v7; // [rsp+28h] [rbp-130h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v8; // [rsp+30h] [rbp-128h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v9; // [rsp+38h] [rbp-120h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v10; // [rsp+40h] [rbp-118h]
  _BYTE *v11; // [rsp+48h] [rbp-110h]
  _BYTE *v12; // [rsp+50h] [rbp-108h]
  _BYTE *v13; // [rsp+58h] [rbp-100h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v14; // [rsp+60h] [rbp-F8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v15; // [rsp+68h] [rbp-F0h]
  _BYTE *v16; // [rsp+70h] [rbp-E8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v17; // [rsp+78h] [rbp-E0h]
  _BYTE v18[32]; // [rsp+80h] [rbp-D8h] BYREF
  __int64 v19; // [rsp+A0h] [rbp-B8h]
  _BYTE v20[32]; // [rsp+A8h] [rbp-B0h] BYREF
  _BYTE v21[32]; // [rsp+C8h] [rbp-90h] BYREF
  _BYTE v22[32]; // [rsp+E8h] [rbp-70h] BYREF
  _BYTE v23[32]; // [rsp+108h] [rbp-50h] BYREF
  _BYTE v24[48]; // [rsp+128h] [rbp-30h] BYREF

  v19 = -2;
  v6 = -2147024809;
  sub_1802F0DE0(&unk_1804EE348);
  sub_1802A8140(a1 - 48, v18, a2);
  sub_1802A8200(a1 - 48, v20, a3);
  if ( unknown_libname_263((__int64)v18) != 0 && a4 != nullptr )
  {
    v16 = v23;
    v11 = v21;
    v15 = sub_180247840(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23,
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18);
    v17 = v15;
    v14 = sub_180247840(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21,
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&unk_1804EDFB0);
    sub_1802909C0(v14, v15, 0);
    v13 = v22;
    v12 = v24;
    v8 = sub_180247840(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22,
           (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18);
    v9 = v8;
    v10 = sub_180247840(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v24,
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&unk_1804EDFD0);
    sub_1802909C0(v10, v8, 0);
    v5[0] = 0;
    sub_180258FF0(
      qword_1804EE248,
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18,
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20,
      (__int64)v5);
    if ( v5[0] != 0 )
      *a4 = -1;
    else
      *a4 = 0;
    v6 = 0;
  }
  sub_1802F1950(&unk_1804EE348);
  v7 = v6;
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18);
  return v7;
}
