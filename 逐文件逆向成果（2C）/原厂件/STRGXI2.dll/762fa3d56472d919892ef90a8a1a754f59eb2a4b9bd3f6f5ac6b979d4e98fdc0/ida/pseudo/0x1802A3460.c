// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1802A3460(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // r9
  __int64 v4; // rax
  _BYTE v6[4]; // [rsp+20h] [rbp-E8h] BYREF
  int v7; // [rsp+24h] [rbp-E4h]
  unsigned int v8; // [rsp+28h] [rbp-E0h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v9; // [rsp+30h] [rbp-D8h]
  _BYTE *v10; // [rsp+38h] [rbp-D0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // [rsp+40h] [rbp-C8h]
  _BYTE *v12; // [rsp+48h] [rbp-C0h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v13; // [rsp+50h] [rbp-B8h]
  _BYTE v14[24]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v15[32]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v16; // [rsp+90h] [rbp-78h]
  _BYTE v17[32]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v18[32]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v19[48]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v20; // [rsp+118h] [rbp+10h] BYREF
  __int64 *v21; // [rsp+120h] [rbp+18h]

  v21 = a3;
  v20 = a2;
  v16 = -2;
  v7 = -2147024809;
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15);
  sub_1802DCF10(&v20, v15);
  if ( unknown_libname_263((__int64)v15) != 0 && v21 != nullptr )
  {
    v7 = 1;
    v10 = v18;
    v12 = v19;
    v13 = sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18,
            (const char *)&unk_1803DA743);
    v9 = v13;
    v11 = sub_180247840(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19,
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&unk_1804EDFB0);
    sub_1802909C0(v11, v13, 1);
    sub_180247F00((__int64)v14);
    unknown_libname_832(v6);
    LOBYTE(v3) = 1;
    if ( (unsigned __int8)sub_18030A9E0(v6, v15, v14, v3) != 0 )
    {
      sub_1802DCCA0(v14);
      sub_1802E7460(v17, v14);
      v4 = sub_1802DC840(v17);
      *v21 = v4;
      v7 = 0;
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17);
    }
    sub_1802FEDF0(v6);
    sub_180249010((__int64)v14);
  }
  v8 = v7;
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15);
  return v8;
}
